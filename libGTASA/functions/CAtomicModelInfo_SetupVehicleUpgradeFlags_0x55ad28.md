# Function: `SetupVehicleUpgradeFlags`

> **Qualified Name:** `CAtomicModelInfo::SetupVehicleUpgradeFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ad28` |
| **Signature** | `void SetupVehicleUpgradeFlags(CAtomicModelInfo * this, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CAtomicModelInfo` |
| **Class** | `CAtomicModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x55ad28` .. `0x55b02f` |

## Function Metadata

**Comment:**

AtomicModelInfo.cpp:260
DWARF DIE: 7f1d23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetupVehicleUpgradeFlags(CAtomicModelInfo * this, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ad28
 * Qualified namespace: CAtomicModelInfo
 * Class / struct (namespace): CAtomicModelInfo
 * Signature: void SetupVehicleUpgradeFlags(CAtomicModelInfo * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 * TYPE: int | int
 */

/* AtomicModelInfo.cpp:260
   DWARF DIE: 7f1d23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetupVehicleUpgradeFlags(CAtomicModelInfo * this, char * pName) */

void __thiscall CAtomicModelInfo::SetupVehicleUpgradeFlags(CAtomicModelInfo *this,char *pName)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  
                    /* Unresolved local var: int32 i@[???] */
                    /* Begin: inline uint32 GetIsUpgrade(CAtomicModelInfo * this) */
  uVar2 = (this->super_CBaseModelInfo).m_flags;
  if ((short)uVar2 < 0) {
    return;
  }
  (this->super_CBaseModelInfo).m_flags = uVar2 & 0xff;
  iVar1 = strncmp("bnt_",pName,4);
  if (iVar1 == 0) {
    lVar3 = 0;
  }
  else {
    iVar1 = strncmp("bntl_",pName,5);
    if (iVar1 == 0) {
      lVar3 = 1;
    }
    else {
      iVar1 = strncmp("bntr_",pName,5);
      if (iVar1 == 0) {
        lVar3 = 2;
      }
      else {
        iVar1 = strncmp("spl_",pName,4);
        if (iVar1 == 0) {
          lVar3 = 3;
        }
        else {
          iVar1 = strncmp("wg_l_",pName,5);
          if (iVar1 == 0) {
            lVar3 = 4;
          }
          else {
            lVar3 = 5;
            iVar1 = strncmp("wg_r_",pName,5);
            if (iVar1 != 0) {
              iVar1 = strncmp("fbb_",pName,4);
              if (iVar1 == 0) {
                lVar3 = 6;
              }
              else {
                iVar1 = strncmp("bbb_",pName,4);
                if (iVar1 == 0) {
                  lVar3 = 7;
                }
                else {
                  iVar1 = strncmp("lgt_",pName,4);
                  if (iVar1 == 0) {
                    lVar3 = 8;
                  }
                  else {
                    iVar1 = strncmp("rf_",pName,3);
                    if (iVar1 == 0) {
                      lVar3 = 9;
                    }
                    else {
                      iVar1 = strncmp("nto_",pName,4);
                      if (iVar1 == 0) {
                        lVar3 = 10;
                      }
                      else {
                        iVar1 = strncmp("hydralics",pName,9);
                        if (iVar1 == 0) {
                          lVar3 = 0xb;
                        }
                        else {
                          iVar1 = strncmp("stereo",pName,6);
                          if (iVar1 != 0) {
                            iVar1 = strncmp("chss_",pName,5);
                            if (iVar1 == 0) {
                              lVar3 = 0;
                            }
                            else {
                              iVar1 = strncmp("wheel_",pName,6);
                              if (iVar1 == 0) {
                                lVar3 = 1;
                              }
                              else {
                                iVar1 = strncmp("exh_",pName,4);
                                if (iVar1 == 0) {
                                  lVar3 = 2;
                                }
                                else {
                                  iVar1 = strncmp("fbmp_",pName,5);
                                  if (iVar1 == 0) {
                                    lVar3 = 3;
                                  }
                                  else {
                                    iVar1 = strncmp("rbmp_",pName,5);
                                    if (iVar1 == 0) {
                                      lVar3 = 4;
                                    }
                                    else {
                                      iVar1 = strncmp("misc_a_",pName,7);
                                      if (iVar1 == 0) {
                                        lVar3 = 5;
                                      }
                                      else {
                                        iVar1 = strncmp("misc_b_",pName,7);
                                        if (iVar1 == 0) {
                                          lVar3 = 6;
                                        }
                                        else {
                                          lVar3 = 7;
                                          iVar1 = strncmp("misc_c_",pName,7);
                                          if (iVar1 != 0) {
                                            return;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            uVar2 = uVar2 & 0xff |
                                    (ushort)(SetupVehicleUpgradeFlags::pReplacementPrefixes[lVar3].
                                             id << 10) | 0x8100;
                            goto LAB_0055afc8;
                          }
                          lVar3 = 0xc;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar2 = uVar2 & 0xff | (ushort)(SetupVehicleUpgradeFlags::pUpgradePrefixes[lVar3].id << 10) |
          0x8000;
LAB_0055afc8:
  (this->super_CBaseModelInfo).m_flags = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ad3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x55ad3c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55ad3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55ad44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000243, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 4 | `0x55ad44` | **CBRANCH** | `` | `(ram, 0x55afcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55ad44` | **CAST** | `(unique, 0x10000243, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 6 | `0x55ad4c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xff, 2)` | Bitwise AND |
| 7 | `0x55ad5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 8 | `0x55ad5c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55ad5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55ad60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000109, 8), (register, 0x4008, 8), (...` | Direct function call |
| 11 | `0x55ad60` | **COPY** | `(unique, 0x10000109, 8)` | `(const, 0x8457e8, 8)` | Direct copy/assignment of a value |
| 12 | `0x55ad64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x55ad64` | **CBRANCH** | `` | `(ram, 0x55af54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55ad78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000111, 8), (register, 0x4008, 8), (...` | Direct function call |
| 15 | `0x55ad78` | **COPY** | `(unique, 0x10000111, 8)` | `(const, 0x8457ed, 8)` | Direct copy/assignment of a value |
| 16 | `0x55ad7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x55ad7c` | **CBRANCH** | `` | `(ram, 0x55af5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x55ad90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8), (...` | Direct function call |
| 19 | `0x55ad90` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x8457f3, 8)` | Direct copy/assignment of a value |
| 20 | `0x55ad94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x55ad94` | **CBRANCH** | `` | `(ram, 0x55af64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55ada8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000121, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x55ada8` | **COPY** | `(unique, 0x10000121, 8)` | `(const, 0x8457f9, 8)` | Direct copy/assignment of a value |
| 24 | `0x55adac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x55adac` | **CBRANCH** | `` | `(ram, 0x55af6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x55adc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000129, 8), (register, 0x4008, 8), (...` | Direct function call |
| 27 | `0x55adc0` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x8457fe, 8)` | Direct copy/assignment of a value |
| 28 | `0x55adc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x55adc4` | **CBRANCH** | `` | `(ram, 0x55af74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x55add8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 31 | `0x55addc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000131, 8), (register, 0x4008, 8), (...` | Direct function call |
| 32 | `0x55addc` | **COPY** | `(unique, 0x10000131, 8)` | `(const, 0x845804, 8)` | Direct copy/assignment of a value |
| 33 | `0x55ade0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x55ade0` | **CBRANCH** | `` | `(ram, 0x55afb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x55adf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000139, 8), (register, 0x4008, 8), (...` | Direct function call |
| 36 | `0x55adf4` | **COPY** | `(unique, 0x10000139, 8)` | `(const, 0x84580a, 8)` | Direct copy/assignment of a value |
| 37 | `0x55adf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x55adf8` | **CBRANCH** | `` | `(ram, 0x55af7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x55ae0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000141, 8), (register, 0x4008, 8), (...` | Direct function call |
| 40 | `0x55ae0c` | **COPY** | `(unique, 0x10000141, 8)` | `(const, 0x84580f, 8)` | Direct copy/assignment of a value |
| 41 | `0x55ae10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x55ae10` | **CBRANCH** | `` | `(ram, 0x55af84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x55ae24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000149, 8), (register, 0x4008, 8), (...` | Direct function call |
| 44 | `0x55ae24` | **COPY** | `(unique, 0x10000149, 8)` | `(const, 0x845814, 8)` | Direct copy/assignment of a value |
| 45 | `0x55ae28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x55ae28` | **CBRANCH** | `` | `(ram, 0x55af8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x55ae3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000151, 8), (register, 0x4008, 8), (...` | Direct function call |
| 48 | `0x55ae3c` | **COPY** | `(unique, 0x10000151, 8)` | `(const, 0x845819, 8)` | Direct copy/assignment of a value |
| 49 | `0x55ae40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x55ae40` | **CBRANCH** | `` | `(ram, 0x55af94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x55ae54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000159, 8), (register, 0x4008, 8), (...` | Direct function call |
| 52 | `0x55ae54` | **COPY** | `(unique, 0x10000159, 8)` | `(const, 0x84581d, 8)` | Direct copy/assignment of a value |
| 53 | `0x55ae58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x55ae58` | **CBRANCH** | `` | `(ram, 0x55af9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x55ae6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000161, 8), (register, 0x4008, 8), (...` | Direct function call |
| 56 | `0x55ae6c` | **COPY** | `(unique, 0x10000161, 8)` | `(const, 0x845822, 8)` | Direct copy/assignment of a value |
| 57 | `0x55ae70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x55ae70` | **CBRANCH** | `` | `(ram, 0x55afa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x55ae84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000101, 8), (register, 0x4008, 8), (...` | Direct function call |
| 60 | `0x55ae84` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x8342bd, 8)` | Direct copy/assignment of a value |
| 61 | `0x55ae88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x55ae88` | **CBRANCH** | `` | `(ram, 0x55afac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x55ae9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000169, 8), (register, 0x4008, 8), (...` | Direct function call |
| 64 | `0x55ae9c` | **COPY** | `(unique, 0x10000169, 8)` | `(const, 0x84582c, 8)` | Direct copy/assignment of a value |
| 65 | `0x55aea0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x55aea0` | **CBRANCH** | `` | `(ram, 0x55afdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x55aeb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000171, 8), (register, 0x4008, 8), (...` | Direct function call |
| 68 | `0x55aeb4` | **COPY** | `(unique, 0x10000171, 8)` | `(const, 0x845832, 8)` | Direct copy/assignment of a value |
| 69 | `0x55aeb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x55aeb8` | **CBRANCH** | `` | `(ram, 0x55afe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x55aecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000179, 8), (register, 0x4008, 8), (...` | Direct function call |
| 72 | `0x55aecc` | **COPY** | `(unique, 0x10000179, 8)` | `(const, 0x845839, 8)` | Direct copy/assignment of a value |
| 73 | `0x55aed0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x55aed0` | **CBRANCH** | `` | `(ram, 0x55afec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x55aee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000181, 8), (register, 0x4008, 8), (...` | Direct function call |
| 76 | `0x55aee4` | **COPY** | `(unique, 0x10000181, 8)` | `(const, 0x84583e, 8)` | Direct copy/assignment of a value |
| 77 | `0x55aee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x55aee8` | **CBRANCH** | `` | `(ram, 0x55aff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x55aefc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000189, 8), (register, 0x4008, 8), (...` | Direct function call |
| 80 | `0x55aefc` | **COPY** | `(unique, 0x10000189, 8)` | `(const, 0x845844, 8)` | Direct copy/assignment of a value |
| 81 | `0x55af00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x55af00` | **CBRANCH** | `` | `(ram, 0x55affc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x55af14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000191, 8), (register, 0x4008, 8), (...` | Direct function call |
| 84 | `0x55af14` | **COPY** | `(unique, 0x10000191, 8)` | `(const, 0x84584a, 8)` | Direct copy/assignment of a value |
| 85 | `0x55af18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x55af18` | **CBRANCH** | `` | `(ram, 0x55b004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x55af2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000199, 8), (register, 0x4008, 8), (...` | Direct function call |
| 88 | `0x55af2c` | **COPY** | `(unique, 0x10000199, 8)` | `(const, 0x845852, 8)` | Direct copy/assignment of a value |
| 89 | `0x55af30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x55af30` | **CBRANCH** | `` | `(ram, 0x55b00c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x55af44` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 92 | `0x55af48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100001a1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 93 | `0x55af48` | **COPY** | `(unique, 0x100001a1, 8)` | `(const, 0x84585a, 8)` | Direct copy/assignment of a value |
| 94 | `0x55af4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x55af4c` | **CBRANCH** | `` | `(ram, 0x55afcc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x55af54` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x55af58` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 98 | `0x55af5c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 99 | `0x55af60` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 100 | `0x55af64` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 101 | `0x55af68` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 102 | `0x55af6c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 103 | `0x55af70` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 104 | `0x55af74` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 105 | `0x55af78` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 106 | `0x55af7c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 107 | `0x55af80` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 108 | `0x55af84` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 109 | `0x55af88` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 110 | `0x55af8c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 111 | `0x55af90` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 112 | `0x55af94` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 113 | `0x55af98` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 114 | `0x55af9c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 115 | `0x55afa0` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 116 | `0x55afa4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 117 | `0x55afa8` | **BRANCH** | `` | `(ram, 0x55afb0, 1)` | Unconditional jump to target address |
| 118 | `0x55afac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 119 | `0x55afb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x55afbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x55afbc` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x92ed68, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x55afbc` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x55afbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x55afc0` | **INT_OR** | `(unique, 0x100000f9, 2)` | `(unique, 0x24300, 2), (unique, 0x100000ff, 2)` | Bitwise OR |
| 125 | `0x55afc0` | **INT_LEFT** | `(unique, 0x100000c5, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Left bit shift |
| 126 | `0x55afc4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x100000f9, 2), (const, 0x8000, 2)` | Bitwise OR |
| 127 | `0x55afc4` | **SUBPIECE** | `(unique, 0x100000ff, 2)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x55afc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 129 | `0x55afc8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x5a100, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x55afc8` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x55afc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55afd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x55afd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x55afd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x55afdc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x55afe0` | **BRANCH** | `` | `(ram, 0x55b010, 1)` | Unconditional jump to target address |
| 137 | `0x55afe4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 138 | `0x55afe8` | **BRANCH** | `` | `(ram, 0x55b010, 1)` | Unconditional jump to target address |
| 139 | `0x55afec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 140 | `0x55aff0` | **BRANCH** | `` | `(ram, 0x55b010, 1)` | Unconditional jump to target address |
| 141 | `0x55aff4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 142 | `0x55aff8` | **BRANCH** | `` | `(ram, 0x55b010, 1)` | Unconditional jump to target address |
| 143 | `0x55affc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 144 | `0x55b000` | **BRANCH** | `` | `(ram, 0x55b010, 1)` | Unconditional jump to target address |
| 145 | `0x55b004` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 146 | `0x55b008` | **BRANCH** | `` | `(ram, 0x55b010, 1)` | Unconditional jump to target address |
| 147 | `0x55b00c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 148 | `0x55b010` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x55b01c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x55b01c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0x92ee48, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x55b01c` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x100001b9, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x55b01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x55b020` | **INT_AND** | `(unique, 0x100000f1, 2)` | `(unique, 0x4bb00, 2), (const, 0xff, 2)` | Bitwise AND |
| 154 | `0x55b020` | **INT_OR** | `(unique, 0x100000ef, 2)` | `(unique, 0x100000f1, 2), (unique, 0x100000f3, 2)` | Bitwise OR |
| 155 | `0x55b020` | **INT_LEFT** | `(unique, 0x100000d1, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Left bit shift |
| 156 | `0x55b028` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x100000ef, 2), (const, 0x8100, 2)` | Bitwise OR |
| 157 | `0x55b028` | **SUBPIECE** | `(unique, 0x100000f3, 2)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x55b02c` | **BRANCH** | `` | `(ram, 0x55afc8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 51 | 347 | 296 |
| uVar2 | (unique, 0x4bb00, 2) | ? | — | 27 | 1238 | 1211 |
| uVar2 | (unique, 0x59b00, 2) | ? | — | 471 | 1027 | 556 |
| uVar2 | (unique, 0x5a100, 2) | ? | — | 388 | 1027 | 639 |
| uVar2 | (register, 0x4040, 2) | ? | — | 393 | 1027 | 634 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 961 | 1227 | 266 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 120 | 961 | 841 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 434 | 961 | 527 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 473 | 961 | 488 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 475 | 961 | 486 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 477 | 961 | 484 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 479 | 961 | 482 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 483 | 961 | 478 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 487 | 961 | 474 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 489 | 961 | 472 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 493 | 961 | 468 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 495 | 961 | 466 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 497 | 961 | 464 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 499 | 961 | 462 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 958 | 1229 | 271 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 417 | 958 | 541 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 418 | 958 | 540 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 420 | 958 | 538 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 424 | 958 | 534 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 426 | 958 | 532 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 428 | 958 | 530 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 430 | 958 | 528 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 345 | 958 | 613 |
| this | (register, 0x4000, 8) | ? | — | 1219 | 1224 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 93 | 94 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 107 | 108 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 122 | 123 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 136 | 137 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 150 | 151 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 180 | 181 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 194 | 195 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 208 | 209 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 224 | 225 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 238 | 239 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 254 | 255 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 268 | 269 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 282 | 283 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 296 | 297 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 312 | 313 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 328 | 329 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 347 | 348 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAtomicModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 2) | 0x55afc8 | STORE@0x55afc8 |
| lVar3 | (register, 0x40b0, 8) | 0x55afb0 | PTRADD@0x55afbc |
| lVar3 | (register, 0x40b0, 8) | 0x55b010 | PTRADD@0x55b01c |

### SSA Def-Use Graph

Nodes: 50 | Edges: 122

## Decompiler AST

Nodes: 365 | Edges: 364

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ad28 | — |
| block_1 | BlockNode | B1 | 0x55afcc | — |
| block_2 | BlockNode | B2 | 0x55ad48 | — |
| block_3 | BlockNode | B3 | 0x55af54 | — |
| block_4 | BlockNode | B4 | 0x55ad68 | — |
| block_5 | BlockNode | B5 | 0x55af5c | — |
| block_6 | BlockNode | B6 | 0x55ad80 | — |
| block_7 | BlockNode | B7 | 0x55af64 | — |
| block_8 | BlockNode | B8 | 0x55ad98 | — |
| block_9 | BlockNode | B9 | 0x55af6c | — |
| block_10 | BlockNode | B10 | 0x55adb0 | — |
| block_11 | BlockNode | B11 | 0x55af74 | — |
| block_12 | BlockNode | B12 | 0x55adc8 | — |
| block_13 | BlockNode | B13 | 0x55ade4 | — |
| block_14 | BlockNode | B14 | 0x55af7c | — |
| block_15 | BlockNode | B15 | 0x55adfc | — |
| block_16 | BlockNode | B16 | 0x55af84 | — |
| block_17 | BlockNode | B17 | 0x55ae14 | — |
| block_18 | BlockNode | B18 | 0x55af8c | — |
| block_19 | BlockNode | B19 | 0x55ae2c | — |
| block_20 | BlockNode | B20 | 0x55af94 | — |
| block_21 | BlockNode | B21 | 0x55ae44 | — |
| block_22 | BlockNode | B22 | 0x55af9c | — |
| block_23 | BlockNode | B23 | 0x55ae5c | — |
| block_24 | BlockNode | B24 | 0x55afa4 | — |
| block_25 | BlockNode | B25 | 0x55ae74 | — |
| block_26 | BlockNode | B26 | 0x55afac | — |
| block_27 | BlockNode | B27 | 0x55afb0 | — |
| block_28 | BlockNode | B28 | 0x55ae8c | — |
| block_29 | BlockNode | B29 | 0x55afdc | — |
| block_30 | BlockNode | B30 | 0x55aea4 | — |
| block_31 | BlockNode | B31 | 0x55afe4 | — |
| block_32 | BlockNode | B32 | 0x55aebc | — |
| block_33 | BlockNode | B33 | 0x55afec | — |
| block_34 | BlockNode | B34 | 0x55aed4 | — |
| block_35 | BlockNode | B35 | 0x55aff4 | — |
| block_36 | BlockNode | B36 | 0x55aeec | — |
| block_37 | BlockNode | B37 | 0x55affc | — |
| block_38 | BlockNode | B38 | 0x55af04 | — |
| block_39 | BlockNode | B39 | 0x55b004 | — |
| block_40 | BlockNode | B40 | 0x55af1c | — |
| block_41 | BlockNode | B41 | 0x55b00c | — |
| block_42 | BlockNode | B42 | 0x55af34 | — |
| block_43 | BlockNode | B43 | 0x55afcc | — |
| block_44 | BlockNode | B44 | 0x55b010 | — |
| block_45 | BlockNode | B45 | 0x55afc8 | — |
| stmt_0 | StmtNode | load | 0x55ad3c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ad3c | 1 |
| expr_3 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ad3c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c9, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ad44 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000243, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x55ad44 | 4 |
| expr_9 | ExprNode | None (ram, 0x55afcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55ad44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000243, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ad4c | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xff, 2) | — | — |
| stmt_14 | StmtNode | store | 0x55ad5c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x55ad5c | 8 |
| expr_17 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55ad5c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d9, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55ad60 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000109, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x55ad60 | 11 |
| expr_23 | ExprNode | (unique, 0x10000109, 8) (const, 0x8457e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55ad64 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x55ad64 | 13 |
| expr_27 | ExprNode | None (ram, 0x55af54, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x55ad78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000111, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x55ad78 | 15 |
| expr_31 | ExprNode | (unique, 0x10000111, 8) (const, 0x8457ed, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55ad7c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x55ad7c | 17 |
| expr_35 | ExprNode | None (ram, 0x55af5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x55ad90 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000119, 8), (register,... | — | — |
| stmt_38 | StmtNode | assignment | 0x55ad90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000119, 8) (const, 0x8457f3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55ad94 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x55ad94 | 21 |
| expr_43 | ExprNode | None (ram, 0x55af64, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x55ada8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000121, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x55ada8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000121, 8) (const, 0x8457f9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55adac | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x55adac | 25 |
| expr_51 | ExprNode | None (ram, 0x55af6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x55adc0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000129, 8), (register,... | — | — |
| stmt_54 | StmtNode | assignment | 0x55adc0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 8) (const, 0x8457fe, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55adc4 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x55adc4 | 29 |
| expr_59 | ExprNode | None (ram, 0x55af74, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55add8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_62 | StmtNode | call | 0x55addc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000131, 8), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x55addc | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (const, 0x845804, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55ade0 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x55ade0 | 34 |
| expr_69 | ExprNode | None (ram, 0x55afb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x55adf4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000139, 8), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x55adf4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000139, 8) (const, 0x84580a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55adf8 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x55adf8 | 38 |
| expr_77 | ExprNode | None (ram, 0x55af7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x55ae0c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000141, 8), (register,... | — | — |
| stmt_80 | StmtNode | assignment | 0x55ae0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000141, 8) (const, 0x84580f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55ae10 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x55ae10 | 42 |
| expr_85 | ExprNode | None (ram, 0x55af84, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x55ae24 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000149, 8), (register,... | — | — |
| stmt_88 | StmtNode | assignment | 0x55ae24 | 44 |
| expr_89 | ExprNode | (unique, 0x10000149, 8) (const, 0x845814, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55ae28 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x55ae28 | 46 |
| expr_93 | ExprNode | None (ram, 0x55af8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x55ae3c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000151, 8), (register,... | — | — |
| stmt_96 | StmtNode | assignment | 0x55ae3c | 48 |
| expr_97 | ExprNode | (unique, 0x10000151, 8) (const, 0x845819, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55ae40 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x55ae40 | 50 |
| expr_101 | ExprNode | None (ram, 0x55af94, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x55ae54 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000159, 8), (register,... | — | — |
| stmt_104 | StmtNode | assignment | 0x55ae54 | 52 |
| expr_105 | ExprNode | (unique, 0x10000159, 8) (const, 0x84581d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55ae58 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x55ae58 | 54 |
| expr_109 | ExprNode | None (ram, 0x55af9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | call | 0x55ae6c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000161, 8), (register,... | — | — |
| stmt_112 | StmtNode | assignment | 0x55ae6c | 56 |
| expr_113 | ExprNode | (unique, 0x10000161, 8) (const, 0x845822, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55ae70 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x55ae70 | 58 |
| expr_117 | ExprNode | None (ram, 0x55afa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x55ae84 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000101, 8), (register,... | — | — |
| stmt_120 | StmtNode | assignment | 0x55ae84 | 60 |
| expr_121 | ExprNode | (unique, 0x10000101, 8) (const, 0x8342bd, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55ae88 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x55ae88 | 62 |
| expr_125 | ExprNode | None (ram, 0x55afac, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x55ae9c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000169, 8), (register,... | — | — |
| stmt_128 | StmtNode | assignment | 0x55ae9c | 64 |
| expr_129 | ExprNode | (unique, 0x10000169, 8) (const, 0x84582c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55aea0 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x55aea0 | 66 |
| expr_133 | ExprNode | None (ram, 0x55afdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x55aeb4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000171, 8), (register,... | — | — |
| stmt_136 | StmtNode | assignment | 0x55aeb4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000171, 8) (const, 0x845832, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55aeb8 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x55aeb8 | 70 |
| expr_141 | ExprNode | None (ram, 0x55afe4, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x55aecc | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000179, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x55aecc | 72 |
| expr_145 | ExprNode | (unique, 0x10000179, 8) (const, 0x845839, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55aed0 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x55aed0 | 74 |
| expr_149 | ExprNode | None (ram, 0x55afec, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | call | 0x55aee4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000181, 8), (register,... | — | — |
| stmt_152 | StmtNode | assignment | 0x55aee4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000181, 8) (const, 0x84583e, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55aee8 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x55aee8 | 78 |
| expr_157 | ExprNode | None (ram, 0x55aff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | call | 0x55aefc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000189, 8), (register,... | — | — |
| stmt_160 | StmtNode | assignment | 0x55aefc | 80 |
| expr_161 | ExprNode | (unique, 0x10000189, 8) (const, 0x845844, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x55af00 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x55af00 | 82 |
| expr_165 | ExprNode | None (ram, 0x55affc, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | call | 0x55af14 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000191, 8), (register,... | — | — |
| stmt_168 | StmtNode | assignment | 0x55af14 | 84 |
| expr_169 | ExprNode | (unique, 0x10000191, 8) (const, 0x84584a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55af18 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x55af18 | 86 |
| expr_173 | ExprNode | None (ram, 0x55b004, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x55af2c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000199, 8), (register,... | — | — |
| stmt_176 | StmtNode | assignment | 0x55af2c | 88 |
| expr_177 | ExprNode | (unique, 0x10000199, 8) (const, 0x845852, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55af30 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x55af30 | 90 |
| expr_181 | ExprNode | None (ram, 0x55b00c, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x55af44 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (const, 0x7, 8) | — | — |
| stmt_184 | StmtNode | call | 0x55af48 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x100001a1, 8), (register,... | — | — |
| stmt_186 | StmtNode | assignment | 0x55af48 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a1, 8) (const, 0x84585a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55af4c | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x55af4c | 95 |
| expr_191 | ExprNode | None (ram, 0x55afcc, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x55af54 | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x55af58 | 97 |
| expr_195 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x55af5c | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x55af60 | 99 |
| expr_199 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x55af64 | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 8) (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x55af68 | 101 |
| expr_203 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x55af6c | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x55af70 | 103 |
| expr_207 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x55af74 | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 8) (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x55af78 | 105 |
| expr_211 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x55af7c | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (const, 0x6, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x55af80 | 107 |
| expr_215 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x55af84 | 108 |
| expr_217 | ExprNode | (register, 0x40b0, 8) (const, 0x7, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x55af88 | 109 |
| expr_219 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x55af8c | 110 |
| expr_221 | ExprNode | (register, 0x40b0, 8) (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x55af90 | 111 |
| expr_223 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x55af94 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 8) (const, 0x9, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x55af98 | 113 |
| expr_227 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x55af9c | 114 |
| expr_229 | ExprNode | (register, 0x40b0, 8) (const, 0xa, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x55afa0 | 115 |
| expr_231 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x55afa4 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (const, 0xb, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x55afa8 | 117 |
| expr_235 | ExprNode | None (ram, 0x55afb0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x55afac | 118 |
| expr_237 | ExprNode | (register, 0x40b0, 8) (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x55afb0 | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_240 | StmtNode | load | 0x55afbc | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55afbc | 121 |
| expr_243 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0x92ed68, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55afbc | 122 |
| expr_245 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100001a9, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x55afbc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000209, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55afc0 | 124 |
| expr_249 | ExprNode | (unique, 0x100000f9, 2) (unique, 0x24300, 2), (unique, 0x100000ff, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x55afc0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000c5, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x55afc4 | 126 |
| expr_253 | ExprNode | (unique, 0x59b00, 2) (unique, 0x100000f9, 2), (const, 0x8000, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x55afc4 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ff, 2) (unique, 0x100000c5, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x55afc8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x55afc8 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 2) (unique, 0x5a100, 2), (unique, 0x59b00, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x55afc8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x55afc8 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f1, 8), (const, 0x2c, 8) | — | — |
| stmt_264 | StmtNode | return | 0x55afd8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | return | 0x55afd8 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | return | 0x55afd8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x55afdc | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x55afe0 | 136 |
| expr_273 | ExprNode | None (ram, 0x55b010, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x55afe4 | 137 |
| expr_275 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x55afe8 | 138 |
| expr_277 | ExprNode | None (ram, 0x55b010, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x55afec | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 8) (const, 0x2, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x55aff0 | 140 |
| expr_281 | ExprNode | None (ram, 0x55b010, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x55aff4 | 141 |
| expr_283 | ExprNode | (register, 0x40b0, 8) (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x55aff8 | 142 |
| expr_285 | ExprNode | None (ram, 0x55b010, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x55affc | 143 |
| expr_287 | ExprNode | (register, 0x40b0, 8) (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x55b000 | 144 |
| expr_289 | ExprNode | None (ram, 0x55b010, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x55b004 | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x55b008 | 146 |
| expr_293 | ExprNode | None (ram, 0x55b010, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x55b00c | 147 |
| expr_295 | ExprNode | (register, 0x40b0, 8) (const, 0x6, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x55b010 | 148 |
| expr_297 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_298 | StmtNode | load | 0x55b01c | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x55b01c | 150 |
| expr_301 | ExprNode | (unique, 0x100001b9, 8) (const, 0x0, 8), (const, 0x92ee48, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x55b01c | 151 |
| expr_303 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001b9, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_304 | StmtNode | assignment | 0x55b01c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x55b020 | 153 |
| expr_307 | ExprNode | (unique, 0x100000f1, 2) (unique, 0x4bb00, 2), (const, 0xff, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x55b020 | 154 |
| expr_309 | ExprNode | (unique, 0x100000ef, 2) (unique, 0x100000f1, 2), (unique, 0x100000f3, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x55b020 | 155 |
| expr_311 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x55b028 | 156 |
| expr_313 | ExprNode | (unique, 0x5a100, 2) (unique, 0x100000ef, 2), (const, 0x8100, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x55b028 | 157 |
| expr_315 | ExprNode | (unique, 0x100000f3, 2) (unique, 0x100000d1, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x55b02c | 158 |
| expr_317 | ExprNode | None (ram, 0x55afc8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ad3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x55ad3c | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55ad3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c9, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x55ad44 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000243, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000243, 2), (const, 0x0, 2) | inferred |
| 4 | 0x55ad44 | if ((unique, 0x30c00, 1)) goto (ram, 0x55afcc, 1) |  | (ram, 0x55afcc, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x55ad44 | (unique, 0x10000243, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10000243, 2) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x55ad4c | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xff, 2) | inferred |
| 7 | 0x55ad5c | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 8 | 0x55ad5c | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55ad5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d9, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x55ad60 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000109, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000109, 8), (register, 0x4008, 8),... | inferred |
| 11 | 0x55ad60 | (unique, 0x10000109, 8) = copy((const, 0x8457e8, 8)) | (unique, 0x10000109, 8) | (const, 0x8457e8, 8) | inferred |
| 12 | 0x55ad64 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x55ad64 | if ((unique, 0x31500, 1)) goto (ram, 0x55af54, 1) |  | (ram, 0x55af54, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x55ad78 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000111, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000111, 8), (register, 0x4008, 8),... | inferred |
| 15 | 0x55ad78 | (unique, 0x10000111, 8) = copy((const, 0x8457ed, 8)) | (unique, 0x10000111, 8) | (const, 0x8457ed, 8) | inferred |
| 16 | 0x55ad7c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x55ad7c | if ((unique, 0x31500, 1)) goto (ram, 0x55af5c, 1) |  | (ram, 0x55af5c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x55ad90 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000119, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000119, 8), (register, 0x4008, 8),... | inferred |
| 19 | 0x55ad90 | (unique, 0x10000119, 8) = copy((const, 0x8457f3, 8)) | (unique, 0x10000119, 8) | (const, 0x8457f3, 8) | inferred |
| 20 | 0x55ad94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x55ad94 | if ((unique, 0x31500, 1)) goto (ram, 0x55af64, 1) |  | (ram, 0x55af64, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x55ada8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000121, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000121, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x55ada8 | (unique, 0x10000121, 8) = copy((const, 0x8457f9, 8)) | (unique, 0x10000121, 8) | (const, 0x8457f9, 8) | inferred |
| 24 | 0x55adac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x55adac | if ((unique, 0x31500, 1)) goto (ram, 0x55af6c, 1) |  | (ram, 0x55af6c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x55adc0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000129, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000129, 8), (register, 0x4008, 8),... | inferred |
| 27 | 0x55adc0 | (unique, 0x10000129, 8) = copy((const, 0x8457fe, 8)) | (unique, 0x10000129, 8) | (const, 0x8457fe, 8) | inferred |
| 28 | 0x55adc4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x55adc4 | if ((unique, 0x31500, 1)) goto (ram, 0x55af74, 1) |  | (ram, 0x55af74, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x55add8 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 31 | 0x55addc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000131, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000131, 8), (register, 0x4008, 8),... | inferred |
| 32 | 0x55addc | (unique, 0x10000131, 8) = copy((const, 0x845804, 8)) | (unique, 0x10000131, 8) | (const, 0x845804, 8) | inferred |
| 33 | 0x55ade0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x55ade0 | if ((unique, 0x31500, 1)) goto (ram, 0x55afb0, 1) |  | (ram, 0x55afb0, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x55adf4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000139, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000139, 8), (register, 0x4008, 8),... | inferred |
| 36 | 0x55adf4 | (unique, 0x10000139, 8) = copy((const, 0x84580a, 8)) | (unique, 0x10000139, 8) | (const, 0x84580a, 8) | inferred |
| 37 | 0x55adf8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x55adf8 | if ((unique, 0x31500, 1)) goto (ram, 0x55af7c, 1) |  | (ram, 0x55af7c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x55ae0c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000141, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000141, 8), (register, 0x4008, 8),... | inferred |
| 40 | 0x55ae0c | (unique, 0x10000141, 8) = copy((const, 0x84580f, 8)) | (unique, 0x10000141, 8) | (const, 0x84580f, 8) | inferred |
| 41 | 0x55ae10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x55ae10 | if ((unique, 0x31500, 1)) goto (ram, 0x55af84, 1) |  | (ram, 0x55af84, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x55ae24 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000149, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000149, 8), (register, 0x4008, 8),... | inferred |
| 44 | 0x55ae24 | (unique, 0x10000149, 8) = copy((const, 0x845814, 8)) | (unique, 0x10000149, 8) | (const, 0x845814, 8) | inferred |
| 45 | 0x55ae28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x55ae28 | if ((unique, 0x31500, 1)) goto (ram, 0x55af8c, 1) |  | (ram, 0x55af8c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x55ae3c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000151, 8), (register, 0x4008, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000151, 8), (register, 0x4008, 8),... | inferred |
| 48 | 0x55ae3c | (unique, 0x10000151, 8) = copy((const, 0x845819, 8)) | (unique, 0x10000151, 8) | (const, 0x845819, 8) | inferred |
| 49 | 0x55ae40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x55ae40 | if ((unique, 0x31500, 1)) goto (ram, 0x55af94, 1) |  | (ram, 0x55af94, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x55ae54 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000159, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000159, 8), (register, 0x4008, 8),... | inferred |
| 52 | 0x55ae54 | (unique, 0x10000159, 8) = copy((const, 0x84581d, 8)) | (unique, 0x10000159, 8) | (const, 0x84581d, 8) | inferred |
| 53 | 0x55ae58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x55ae58 | if ((unique, 0x31500, 1)) goto (ram, 0x55af9c, 1) |  | (ram, 0x55af9c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x55ae6c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000161, 8), (register, 0x4008, 8), (const, 0x9, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000161, 8), (register, 0x4008, 8),... | inferred |
| 56 | 0x55ae6c | (unique, 0x10000161, 8) = copy((const, 0x845822, 8)) | (unique, 0x10000161, 8) | (const, 0x845822, 8) | inferred |
| 57 | 0x55ae70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 58 | 0x55ae70 | if ((unique, 0x31500, 1)) goto (ram, 0x55afa4, 1) |  | (ram, 0x55afa4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x55ae84 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000101, 8), (register, 0x4008, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000101, 8), (register, 0x4008, 8),... | inferred |
| 60 | 0x55ae84 | (unique, 0x10000101, 8) = copy((const, 0x8342bd, 8)) | (unique, 0x10000101, 8) | (const, 0x8342bd, 8) | inferred |
| 61 | 0x55ae88 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x55ae88 | if ((unique, 0x31500, 1)) goto (ram, 0x55afac, 1) |  | (ram, 0x55afac, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x55ae9c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000169, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000169, 8), (register, 0x4008, 8),... | inferred |
| 64 | 0x55ae9c | (unique, 0x10000169, 8) = copy((const, 0x84582c, 8)) | (unique, 0x10000169, 8) | (const, 0x84582c, 8) | inferred |
| 65 | 0x55aea0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x55aea0 | if ((unique, 0x31500, 1)) goto (ram, 0x55afdc, 1) |  | (ram, 0x55afdc, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x55aeb4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000171, 8), (register, 0x4008, 8), (const, 0x6, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000171, 8), (register, 0x4008, 8),... | inferred |
| 68 | 0x55aeb4 | (unique, 0x10000171, 8) = copy((const, 0x845832, 8)) | (unique, 0x10000171, 8) | (const, 0x845832, 8) | inferred |
| 69 | 0x55aeb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x55aeb8 | if ((unique, 0x31500, 1)) goto (ram, 0x55afe4, 1) |  | (ram, 0x55afe4, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x55aecc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000179, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000179, 8), (register, 0x4008, 8),... | inferred |
| 72 | 0x55aecc | (unique, 0x10000179, 8) = copy((const, 0x845839, 8)) | (unique, 0x10000179, 8) | (const, 0x845839, 8) | inferred |
| 73 | 0x55aed0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x55aed0 | if ((unique, 0x31500, 1)) goto (ram, 0x55afec, 1) |  | (ram, 0x55afec, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x55aee4 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000181, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000181, 8), (register, 0x4008, 8),... | inferred |
| 76 | 0x55aee4 | (unique, 0x10000181, 8) = copy((const, 0x84583e, 8)) | (unique, 0x10000181, 8) | (const, 0x84583e, 8) | inferred |
| 77 | 0x55aee8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x55aee8 | if ((unique, 0x31500, 1)) goto (ram, 0x55aff4, 1) |  | (ram, 0x55aff4, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x55aefc | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000189, 8), (register, 0x4008, 8), (const, 0x5, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000189, 8), (register, 0x4008, 8),... | inferred |
| 80 | 0x55aefc | (unique, 0x10000189, 8) = copy((const, 0x845844, 8)) | (unique, 0x10000189, 8) | (const, 0x845844, 8) | inferred |
| 81 | 0x55af00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x55af00 | if ((unique, 0x31500, 1)) goto (ram, 0x55affc, 1) |  | (ram, 0x55affc, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x55af14 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000191, 8), (register, 0x4008, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000191, 8), (register, 0x4008, 8),... | inferred |
| 84 | 0x55af14 | (unique, 0x10000191, 8) = copy((const, 0x84584a, 8)) | (unique, 0x10000191, 8) | (const, 0x84584a, 8) | inferred |
| 85 | 0x55af18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x55af18 | if ((unique, 0x31500, 1)) goto (ram, 0x55b004, 1) |  | (ram, 0x55b004, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x55af2c | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000199, 8), (register, 0x4008, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000199, 8), (register, 0x4008, 8),... | inferred |
| 88 | 0x55af2c | (unique, 0x10000199, 8) = copy((const, 0x845852, 8)) | (unique, 0x10000199, 8) | (const, 0x845852, 8) | inferred |
| 89 | 0x55af30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 90 | 0x55af30 | if ((unique, 0x31500, 1)) goto (ram, 0x55b00c, 1) |  | (ram, 0x55b00c, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x55af44 | (register, 0x40b0, 8) = copy((const, 0x7, 8)) | (register, 0x40b0, 8) | (const, 0x7, 8) | inferred |
| 92 | 0x55af48 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x100001a1, 8), (register, 0x4008, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x100001a1, 8), (register, 0x4008, 8),... | inferred |
| 93 | 0x55af48 | (unique, 0x100001a1, 8) = copy((const, 0x84585a, 8)) | (unique, 0x100001a1, 8) | (const, 0x84585a, 8) | inferred |
| 94 | 0x55af4c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x55af4c | if ((unique, 0x31300, 1)) goto (ram, 0x55afcc, 1) |  | (ram, 0x55afcc, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x55af54 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x55af58 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 98 | 0x55af5c | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 99 | 0x55af60 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 100 | 0x55af64 | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 101 | 0x55af68 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 102 | 0x55af6c | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 103 | 0x55af70 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 104 | 0x55af74 | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 105 | 0x55af78 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 106 | 0x55af7c | (register, 0x40b0, 8) = copy((const, 0x6, 8)) | (register, 0x40b0, 8) | (const, 0x6, 8) | inferred |
| 107 | 0x55af80 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 108 | 0x55af84 | (register, 0x40b0, 8) = copy((const, 0x7, 8)) | (register, 0x40b0, 8) | (const, 0x7, 8) | inferred |
| 109 | 0x55af88 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 110 | 0x55af8c | (register, 0x40b0, 8) = copy((const, 0x8, 8)) | (register, 0x40b0, 8) | (const, 0x8, 8) | inferred |
| 111 | 0x55af90 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 112 | 0x55af94 | (register, 0x40b0, 8) = copy((const, 0x9, 8)) | (register, 0x40b0, 8) | (const, 0x9, 8) | inferred |
| 113 | 0x55af98 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 114 | 0x55af9c | (register, 0x40b0, 8) = copy((const, 0xa, 8)) | (register, 0x40b0, 8) | (const, 0xa, 8) | inferred |
| 115 | 0x55afa0 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 116 | 0x55afa4 | (register, 0x40b0, 8) = copy((const, 0xb, 8)) | (register, 0x40b0, 8) | (const, 0xb, 8) | inferred |
| 117 | 0x55afa8 | branch((ram, 0x55afb0, 1)) |  | (ram, 0x55afb0, 1) | inferred |
| 118 | 0x55afac | (register, 0x40b0, 8) = copy((const, 0xc, 8)) | (register, 0x40b0, 8) | (const, 0xc, 8) | inferred |
| 119 | 0x55afb0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 120 | 0x55afbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x55afbc | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0x92ed68, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0x92ed68, 8) | inferred |
| 122 | 0x55afbc | (unique, 0x10000209, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000209, 8) | (unique, 0x100001a9, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 123 | 0x55afbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 124 | 0x55afc0 | (unique, 0x100000f9, 2) = int_or((unique, 0x24300, 2), (unique, 0x100000ff, 2)) | (unique, 0x100000f9, 2) | (unique, 0x24300, 2), (unique, 0x100000ff, 2) | inferred |
| 125 | 0x55afc0 | (unique, 0x100000c5, 4) = int_left((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x100000c5, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 126 | 0x55afc4 | (unique, 0x59b00, 2) = int_or((unique, 0x100000f9, 2), (const, 0x8000, 2)) | (unique, 0x59b00, 2) | (unique, 0x100000f9, 2), (const, 0x8000, 2) | inferred |
| 127 | 0x55afc4 | (unique, 0x100000ff, 2) = subpiece((unique, 0x100000c5, 4), (const, 0x0, 4)) | (unique, 0x100000ff, 2) | (unique, 0x100000c5, 4), (const, 0x0, 4) | inferred |
| 128 | 0x55afc8 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 129 | 0x55afc8 | (register, 0x4040, 2) = phi((unique, 0x5a100, 2), (unique, 0x59b00, 2)) | (register, 0x4040, 2) | (unique, 0x5a100, 2), (unique, 0x59b00, 2) | inferred |
| 130 | 0x55afc8 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x55afc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f1, 8), (const, 0x2c, 8) | inferred |
| 132 | 0x55afd8 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x55afd8 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x55afd8 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x55afdc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x55afe0 | branch((ram, 0x55b010, 1)) |  | (ram, 0x55b010, 1) | inferred |
| 137 | 0x55afe4 | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 138 | 0x55afe8 | branch((ram, 0x55b010, 1)) |  | (ram, 0x55b010, 1) | inferred |
| 139 | 0x55afec | (register, 0x40b0, 8) = copy((const, 0x2, 8)) | (register, 0x40b0, 8) | (const, 0x2, 8) | inferred |
| 140 | 0x55aff0 | branch((ram, 0x55b010, 1)) |  | (ram, 0x55b010, 1) | inferred |
| 141 | 0x55aff4 | (register, 0x40b0, 8) = copy((const, 0x3, 8)) | (register, 0x40b0, 8) | (const, 0x3, 8) | inferred |
| 142 | 0x55aff8 | branch((ram, 0x55b010, 1)) |  | (ram, 0x55b010, 1) | inferred |
| 143 | 0x55affc | (register, 0x40b0, 8) = copy((const, 0x4, 8)) | (register, 0x40b0, 8) | (const, 0x4, 8) | inferred |
| 144 | 0x55b000 | branch((ram, 0x55b010, 1)) |  | (ram, 0x55b010, 1) | inferred |
| 145 | 0x55b004 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 146 | 0x55b008 | branch((ram, 0x55b010, 1)) |  | (ram, 0x55b010, 1) | inferred |
| 147 | 0x55b00c | (register, 0x40b0, 8) = copy((const, 0x6, 8)) | (register, 0x40b0, 8) | (const, 0x6, 8) | inferred |
| 148 | 0x55b010 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)... | inferred |
| 149 | 0x55b01c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x55b01c | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0x92ee48, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0x92ee48, 8) | inferred |
| 151 | 0x55b01c | (unique, 0x10000219, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001b9, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 152 | 0x55b01c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 153 | 0x55b020 | (unique, 0x100000f1, 2) = int_and((unique, 0x4bb00, 2), (const, 0xff, 2)) | (unique, 0x100000f1, 2) | (unique, 0x4bb00, 2), (const, 0xff, 2) | inferred |
| 154 | 0x55b020 | (unique, 0x100000ef, 2) = int_or((unique, 0x100000f1, 2), (unique, 0x100000f3, 2)) | (unique, 0x100000ef, 2) | (unique, 0x100000f1, 2), (unique, 0x100000f3, 2) | inferred |
| 155 | 0x55b020 | (unique, 0x100000d1, 4) = int_left((unique, 0x48f00, 4), (const, 0xa, 4)) | (unique, 0x100000d1, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 156 | 0x55b028 | (unique, 0x5a100, 2) = int_or((unique, 0x100000ef, 2), (const, 0x8100, 2)) | (unique, 0x5a100, 2) | (unique, 0x100000ef, 2), (const, 0x8100, 2) | inferred |
| 157 | 0x55b028 | (unique, 0x100000f3, 2) = subpiece((unique, 0x100000d1, 4), (const, 0x0, 4)) | (unique, 0x100000f3, 2) | (unique, 0x100000d1, 4), (const, 0x0, 4) | inferred |
| 158 | 0x55b02c | branch((ram, 0x55afc8, 1)) |  | (ram, 0x55afc8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x55ad28\n0x55ad44"]
    BB1["Block 1\n0x55afcc\n0x55afd8"]
    BB2["Block 2\n0x55ad48\n0x55ad64"]
    BB3["Block 3\n0x55af54\n0x55af58"]
    BB4["Block 4\n0x55ad68\n0x55ad7c"]
    BB5["Block 5\n0x55af5c\n0x55af60"]
    BB6["Block 6\n0x55ad80\n0x55ad94"]
    BB7["Block 7\n0x55af64\n0x55af68"]
    BB8["Block 8\n0x55ad98\n0x55adac"]
    BB9["Block 9\n0x55af6c\n0x55af70"]
    BB10["Block 10\n0x55adb0\n0x55adc4"]
    BB11["Block 11\n0x55af74\n0x55af78"]
    BB12["Block 12\n0x55adc8\n0x55ade0"]
    BB13["Block 13\n0x55ade4\n0x55adf8"]
    BB14["Block 14\n0x55af7c\n0x55af80"]
    BB15["Block 15\n0x55adfc\n0x55ae10"]
    BB16["Block 16\n0x55af84\n0x55af88"]
    BB17["Block 17\n0x55ae14\n0x55ae28"]
    BB18["Block 18\n0x55af8c\n0x55af90"]
    BB19["Block 19\n0x55ae2c\n0x55ae40"]
    BB20["Block 20\n0x55af94\n0x55af98"]
    BB21["Block 21\n0x55ae44\n0x55ae58"]
    BB22["Block 22\n0x55af9c\n0x55afa0"]
    BB23["Block 23\n0x55ae5c\n0x55ae70"]
    BB24["Block 24\n0x55afa4\n0x55afa8"]
    BB25["Block 25\n0x55ae74\n0x55ae88"]
    BB26["Block 26\n0x55afac\n0x55afac"]
    BB27["Block 27\n0x55afb0\n0x55afc4"]
    BB28["Block 28\n0x55ae8c\n0x55aea0"]
    BB29["Block 29\n0x55afdc\n0x55afe0"]
    BB30["Block 30\n0x55aea4\n0x55aeb8"]
    BB31["Block 31\n0x55afe4\n0x55afe8"]
    BB32["Block 32\n0x55aebc\n0x55aed0"]
    BB33["Block 33\n0x55afec\n0x55aff0"]
    BB34["Block 34\n0x55aed4\n0x55aee8"]
    BB35["Block 35\n0x55aff4\n0x55aff8"]
    BB36["Block 36\n0x55aeec\n0x55af00"]
    BB37["Block 37\n0x55affc\n0x55b000"]
    BB38["Block 38\n0x55af04\n0x55af18"]
    BB39["Block 39\n0x55b004\n0x55b008"]
    BB40["Block 40\n0x55af1c\n0x55af30"]
    BB41["Block 41\n0x55b00c\n0x55b00c"]
    BB42["Block 42\n0x55af34\n0x55af4c"]
    BB43["Block 43\n0x55afcc\n0x55afd8"]
    BB44["Block 44\n0x55b010\n0x55b02c"]
    BB45["Block 45\n0x55afc8\n0x55afd8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB43
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB27
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB45
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB44
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ad28 | 0x55ad44 | 0 | 2 |
| 1 | 0x55afcc | 0x55afd8 | 1 | 0 |
| 2 | 0x55ad48 | 0x55ad64 | 1 | 2 |
| 3 | 0x55af54 | 0x55af58 | 1 | 1 |
| 4 | 0x55ad68 | 0x55ad7c | 1 | 2 |
| 5 | 0x55af5c | 0x55af60 | 1 | 1 |
| 6 | 0x55ad80 | 0x55ad94 | 1 | 2 |
| 7 | 0x55af64 | 0x55af68 | 1 | 1 |
| 8 | 0x55ad98 | 0x55adac | 1 | 2 |
| 9 | 0x55af6c | 0x55af70 | 1 | 1 |
| 10 | 0x55adb0 | 0x55adc4 | 1 | 2 |
| 11 | 0x55af74 | 0x55af78 | 1 | 1 |
| 12 | 0x55adc8 | 0x55ade0 | 1 | 2 |
| 13 | 0x55ade4 | 0x55adf8 | 1 | 2 |
| 14 | 0x55af7c | 0x55af80 | 1 | 1 |
| 15 | 0x55adfc | 0x55ae10 | 1 | 2 |
| 16 | 0x55af84 | 0x55af88 | 1 | 1 |
| 17 | 0x55ae14 | 0x55ae28 | 1 | 2 |
| 18 | 0x55af8c | 0x55af90 | 1 | 1 |
| 19 | 0x55ae2c | 0x55ae40 | 1 | 2 |
| 20 | 0x55af94 | 0x55af98 | 1 | 1 |
| 21 | 0x55ae44 | 0x55ae58 | 1 | 2 |
| 22 | 0x55af9c | 0x55afa0 | 1 | 1 |
| 23 | 0x55ae5c | 0x55ae70 | 1 | 2 |
| 24 | 0x55afa4 | 0x55afa8 | 1 | 1 |
| 25 | 0x55ae74 | 0x55ae88 | 1 | 2 |
| 26 | 0x55afac | 0x55afac | 1 | 1 |
| 27 | 0x55afb0 | 0x55afc4 | 13 | 1 |
| 28 | 0x55ae8c | 0x55aea0 | 1 | 2 |
| 29 | 0x55afdc | 0x55afe0 | 1 | 1 |
| 30 | 0x55aea4 | 0x55aeb8 | 1 | 2 |
| 31 | 0x55afe4 | 0x55afe8 | 1 | 1 |
| 32 | 0x55aebc | 0x55aed0 | 1 | 2 |
| 33 | 0x55afec | 0x55aff0 | 1 | 1 |
| 34 | 0x55aed4 | 0x55aee8 | 1 | 2 |
| 35 | 0x55aff4 | 0x55aff8 | 1 | 1 |
| 36 | 0x55aeec | 0x55af00 | 1 | 2 |
| 37 | 0x55affc | 0x55b000 | 1 | 1 |
| 38 | 0x55af04 | 0x55af18 | 1 | 2 |
| 39 | 0x55b004 | 0x55b008 | 1 | 1 |
| 40 | 0x55af1c | 0x55af30 | 1 | 2 |
| 41 | 0x55b00c | 0x55b00c | 1 | 1 |
| 42 | 0x55af34 | 0x55af4c | 1 | 2 |
| 43 | 0x55afcc | 0x55afd8 | 1 | 0 |
| 44 | 0x55b010 | 0x55b02c | 8 | 1 |
| 45 | 0x55afc8 | 0x55afd8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x55ad28\n0x55ad47"]
    BB1["Block 1\n0x55ad48\n0x55ad67"]
    BB2["Block 2\n0x55ad68\n0x55ad7f"]
    BB3["Block 3\n0x55ad80\n0x55ad97"]
    BB4["Block 4\n0x55ad98\n0x55adaf"]
    BB5["Block 5\n0x55adb0\n0x55adc7"]
    BB6["Block 6\n0x55adc8\n0x55ade3"]
    BB7["Block 7\n0x55ade4\n0x55adfb"]
    BB8["Block 8\n0x55adfc\n0x55ae13"]
    BB9["Block 9\n0x55ae14\n0x55ae2b"]
    BB10["Block 10\n0x55ae2c\n0x55ae43"]
    BB11["Block 11\n0x55ae44\n0x55ae5b"]
    BB12["Block 12\n0x55ae5c\n0x55ae73"]
    BB13["Block 13\n0x55ae74\n0x55ae8b"]
    BB14["Block 14\n0x55ae8c\n0x55aea3"]
    BB15["Block 15\n0x55aea4\n0x55aebb"]
    BB16["Block 16\n0x55aebc\n0x55aed3"]
    BB17["Block 17\n0x55aed4\n0x55aeeb"]
    BB18["Block 18\n0x55aeec\n0x55af03"]
    BB19["Block 19\n0x55af04\n0x55af1b"]
    BB20["Block 20\n0x55af1c\n0x55af33"]
    BB21["Block 21\n0x55af34\n0x55af4f"]
    BB22["Block 22\n0x55af50\n0x55af53"]
    BB23["Block 23\n0x55af54\n0x55af5b"]
    BB24["Block 24\n0x55af5c\n0x55af63"]
    BB25["Block 25\n0x55af64\n0x55af6b"]
    BB26["Block 26\n0x55af6c\n0x55af73"]
    BB27["Block 27\n0x55af74\n0x55af7b"]
    BB28["Block 28\n0x55af7c\n0x55af83"]
    BB29["Block 29\n0x55af84\n0x55af8b"]
    BB30["Block 30\n0x55af8c\n0x55af93"]
    BB31["Block 31\n0x55af94\n0x55af9b"]
    BB32["Block 32\n0x55af9c\n0x55afa3"]
    BB33["Block 33\n0x55afa4\n0x55afab"]
    BB34["Block 34\n0x55afac\n0x55afaf"]
    BB35["Block 35\n0x55afb0\n0x55afc7"]
    BB36["Block 36\n0x55afc8\n0x55afcb"]
    BB37["Block 37\n0x55afcc\n0x55afdb"]
    BB38["Block 38\n0x55afdc\n0x55afe3"]
    BB39["Block 39\n0x55afe4\n0x55afeb"]
    BB40["Block 40\n0x55afec\n0x55aff3"]
    BB41["Block 41\n0x55aff4\n0x55affb"]
    BB42["Block 42\n0x55affc\n0x55b003"]
    BB43["Block 43\n0x55b004\n0x55b00b"]
    BB44["Block 44\n0x55b00c\n0x55b00f"]
    BB45["Block 45\n0x55b010\n0x55b02f"]
    BB0 -->|"CONDITIONAL JUMP"| BB37
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB35
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB29
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB32
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB34
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB40
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB41
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB44
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB45
    BB23 -->|"UNCONDITIONAL JUMP"| BB35
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"UNCONDITIONAL JUMP"| BB35
    BB26 -->|"UNCONDITIONAL JUMP"| BB35
    BB27 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"UNCONDITIONAL JUMP"| BB35
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB38 -->|"UNCONDITIONAL JUMP"| BB45
    BB39 -->|"UNCONDITIONAL JUMP"| BB45
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ad28 | 0x55ad47 | 8 |
| 1 | 0x55ad48 | 0x55ad67 | 8 |
| 2 | 0x55ad68 | 0x55ad7f | 6 |
| 3 | 0x55ad80 | 0x55ad97 | 6 |
| 4 | 0x55ad98 | 0x55adaf | 6 |
| 5 | 0x55adb0 | 0x55adc7 | 6 |
| 6 | 0x55adc8 | 0x55ade3 | 7 |
| 7 | 0x55ade4 | 0x55adfb | 6 |
| 8 | 0x55adfc | 0x55ae13 | 6 |
| 9 | 0x55ae14 | 0x55ae2b | 6 |
| 10 | 0x55ae2c | 0x55ae43 | 6 |
| 11 | 0x55ae44 | 0x55ae5b | 6 |
| 12 | 0x55ae5c | 0x55ae73 | 6 |
| 13 | 0x55ae74 | 0x55ae8b | 6 |
| 14 | 0x55ae8c | 0x55aea3 | 6 |
| 15 | 0x55aea4 | 0x55aebb | 6 |
| 16 | 0x55aebc | 0x55aed3 | 6 |
| 17 | 0x55aed4 | 0x55aeeb | 6 |
| 18 | 0x55aeec | 0x55af03 | 6 |
| 19 | 0x55af04 | 0x55af1b | 6 |
| 20 | 0x55af1c | 0x55af33 | 6 |
| 21 | 0x55af34 | 0x55af4f | 7 |
| 22 | 0x55af50 | 0x55af53 | 1 |
| 23 | 0x55af54 | 0x55af5b | 2 |
| 24 | 0x55af5c | 0x55af63 | 2 |
| 25 | 0x55af64 | 0x55af6b | 2 |
| 26 | 0x55af6c | 0x55af73 | 2 |
| 27 | 0x55af74 | 0x55af7b | 2 |
| 28 | 0x55af7c | 0x55af83 | 2 |
| 29 | 0x55af84 | 0x55af8b | 2 |
| 30 | 0x55af8c | 0x55af93 | 2 |
| 31 | 0x55af94 | 0x55af9b | 2 |
| 32 | 0x55af9c | 0x55afa3 | 2 |
| 33 | 0x55afa4 | 0x55afab | 2 |
| 34 | 0x55afac | 0x55afaf | 1 |
| 35 | 0x55afb0 | 0x55afc7 | 6 |
| 36 | 0x55afc8 | 0x55afcb | 1 |
| 37 | 0x55afcc | 0x55afdb | 4 |
| 38 | 0x55afdc | 0x55afe3 | 2 |
| 39 | 0x55afe4 | 0x55afeb | 2 |
| 40 | 0x55afec | 0x55aff3 | 2 |
| 41 | 0x55aff4 | 0x55affb | 2 |
| 42 | 0x55affc | 0x55b003 | 2 |
| 43 | 0x55b004 | 0x55b00b | 2 |
| 44 | 0x55b00c | 0x55b00f | 1 |
| 45 | 0x55b010 | 0x55b02f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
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
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 2 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 0 | 43 |
| 28 | 44 |
| 2 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupVehicleUpgradeFlags["SetupVehicleUpgradeFlags"]
    SetupVehicleUpgradeFlags_caller["SetupVehicleUpgradeFlags"]
    SetupVehicleUpgradeFlags_caller --> SetupVehicleUpgradeFlags
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    SetupVehicleUpgradeFlags -->|"call"| strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupVehicleUpgradeFlags` | `CAtomicModelInfo` | `0x329a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ad60` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ad78` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ad90` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ada8` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55adc0` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55addc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55adf4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae0c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae24` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae3c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae54` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae6c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae84` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55ae9c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55aeb4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55aecc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55aee4` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55aefc` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55af14` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55af2c` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x55af48` | No | Yes | strncmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945dd0` | — | — | DATA | No | Yes |
| `0x329a4c` | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875488` | — | — | INDIRECTION | No | Yes |
| `0x8c3168` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAtomicModelInfo::SetupVehicleUpgradeFlags | CAtomicModelInfo | WRITE | Yes | Yes |

## Class Context: `CAtomicModelInfo`

```mermaid
classDiagram
    class CAtomicModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        SetupVehicleUpgradeFlags()
        Init()
        virtual SetAtomic()
        virtual Init()
        virtual DeleteRwObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92eed8`
