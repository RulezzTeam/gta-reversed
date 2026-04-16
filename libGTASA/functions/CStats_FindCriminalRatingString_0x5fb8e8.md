# Function: `FindCriminalRatingString`

> **Qualified Name:** `CStats::FindCriminalRatingString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb8e8` |
| **Signature** | `GxtChar * FindCriminalRatingString(void)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 339 |
| **Body Range** | `0x5fb8e8` .. `0x5fbe33` |

## Function Metadata

**Comment:**

Stats.cpp:666
DWARF DIE: a98513
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fb8e8
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: GxtChar * FindCriminalRatingString(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindCriminalRatingNumber @ 0x5fbe34 | CStats
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:666
   DWARF DIE: a98513
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GxtChar * CStats::FindCriminalRatingString(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  Int32 IVar4;
  GxtChar *pGVar5;
  char *pcVar6;
  char *Ident;
  int iVar7;
  
                    /* Unresolved local var: Int32 CriminalRating@[???] */
  IVar4 = FindCriminalRatingNumber();
  if (IVar4 < 0) {
    if (IVar4 < -499) {
      if (IVar4 < -1999) {
        if (IVar4 < -3999) {
          Ident = "RATNG56";
          if (IVar4 < -5999) {
            Ident = "RATNG57";
          }
        }
        else {
          Ident = "RATNG55";
        }
      }
      else {
        Ident = "RATNG54";
      }
    }
    else {
      Ident = "RATNG53";
    }
  }
  else if (IVar4 < 0x14) {
    Ident = "RATNG1";
  }
  else if (IVar4 < 0x32) {
    Ident = "RATNG2";
  }
  else if (IVar4 < 0x4b) {
    Ident = "RATNG3";
  }
  else if (IVar4 < 100) {
    Ident = "RATNG4";
  }
  else if (IVar4 < 0x78) {
    Ident = "RATNG5";
  }
  else if (IVar4 < 0x96) {
    Ident = "RATNG6";
  }
  else if (IVar4 < 200) {
    Ident = "RATNG7";
  }
  else if (IVar4 < 0xf0) {
    Ident = "RATNG8";
  }
  else if (IVar4 < 0x10e) {
    Ident = "RATNG9";
  }
  else if (IVar4 < 300) {
    Ident = "RATNG10";
  }
  else if (IVar4 < 0x14f) {
    Ident = "RATNG11";
  }
  else if (IVar4 < 0x172) {
    Ident = "RATNG12";
  }
  else if (IVar4 < 400) {
    Ident = "RATNG13";
  }
  else if (IVar4 < 0x1c2) {
    Ident = "RATNG14";
  }
  else if (IVar4 < 500) {
    Ident = "RATNG15";
  }
  else if (IVar4 < 0x226) {
    Ident = "RATNG16";
  }
  else if (IVar4 < 600) {
    Ident = "RATNG17";
  }
  else if (IVar4 < 0x262) {
    Ident = "RATNG18";
  }
  else if (IVar4 < 0x28a) {
    Ident = "RATNG19";
  }
  else if (IVar4 < 700) {
    Ident = "RATNG20";
  }
  else if (IVar4 < 0x352) {
    Ident = "RATNG21";
  }
  else if (IVar4 < 1000) {
    Ident = "RATNG22";
  }
  else if (IVar4 < 0x3ed) {
    Ident = "RATNG23";
  }
  else {
    pcVar6 = "RATNG24";
    Ident = "RATNG24";
    if (0x47d < IVar4) {
      if (IVar4 < 0x514) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
        Ident = "RATNG25";
        bVar2 = StatTypesInt[0xd] < 0;
        bVar3 = StatTypesInt[0xd] == 0;
        bVar1 = false;
      }
      else {
        if (IVar4 < 0x5dc) {
          Ident = "RATNG26";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0x6a4) {
          Ident = "RATNG27";
          goto LAB_005fbde8;
        }
        if (IVar4 < 2000) {
          Ident = "RATNG28";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0x834) {
          Ident = "RATNG29";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0x8fc) {
          Ident = "RATNG30";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0x9c4) {
          Ident = "RATNG31";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0xabe) {
          Ident = "RATNG32";
          goto LAB_005fbde8;
        }
        if (IVar4 < 3000) {
          Ident = "RATNG33";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0xdac) {
          Ident = "RATNG34";
          goto LAB_005fbde8;
        }
        if (IVar4 < 4000) {
          Ident = "RATNG35";
          goto LAB_005fbde8;
        }
        if (IVar4 < 5000) {
          Ident = "RATNG36";
          goto LAB_005fbde8;
        }
        if (IVar4 < 0x1d4c) {
          Ident = "RATNG37";
          goto LAB_005fbde8;
        }
        if (IVar4 < 10000) {
          Ident = "RATNG38";
          goto LAB_005fbde8;
        }
        if (IVar4 < 20000) {
          Ident = "RATNG39";
          goto LAB_005fbde8;
        }
        if (IVar4 < 30000) {
          Ident = "RATNG40";
          goto LAB_005fbde8;
        }
        if (IVar4 < 40000) {
          Ident = "RATNG41";
          goto LAB_005fbde8;
        }
        if (IVar4 < 50000) {
          Ident = "RATNG42";
          goto LAB_005fbde8;
        }
        if (IVar4 < 65000) {
          Ident = "RATNG43";
          goto LAB_005fbde8;
        }
        if (IVar4 < 80000) {
          Ident = "RATNG44";
          goto LAB_005fbde8;
        }
        if (IVar4 < 100000) {
          Ident = "RATNG45";
          goto LAB_005fbde8;
        }
        if (IVar4 < 150000) {
          Ident = "RATNG46";
          goto LAB_005fbde8;
        }
        if (IVar4 < 200000) {
          Ident = "RATNG47";
          goto LAB_005fbde8;
        }
        if (IVar4 < 300000) {
          Ident = "RATNG48";
          goto LAB_005fbde8;
        }
        pcVar6 = "RATNG49";
        Ident = "RATNG49";
        if (IVar4 < 0x5b8d8) goto LAB_005fbde8;
        if (IVar4 < 500000) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 FlightHours@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
          Ident = "RATNG50";
          iVar7 = (int)(((float)StatTypesInt[0x31] / 60000.0) / 60.0);
          bVar1 = SBORROW4(iVar7,10);
          bVar2 = iVar7 + -10 < 0;
          bVar3 = iVar7 == 10;
        }
        else {
          pcVar6 = "RATNG51";
          Ident = "RATNG51";
          if (IVar4 < 1000000) goto LAB_005fbde8;
          iVar7 = CWorld::Players[CWorld::PlayerInFocus].DisplayScore;
          Ident = "RATNG52";
          bVar1 = SBORROW4(iVar7,10000000);
          bVar2 = iVar7 + -10000000 < 0;
          bVar3 = iVar7 == 10000000;
        }
      }
      if (bVar3 || bVar2 != bVar1) {
        Ident = pcVar6;
      }
    }
  }
LAB_005fbde8:
  pGVar5 = CText::Get(&TheText,Ident);
  return pGVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fb8f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5fbe34, 8)` | Direct function call |
| 1 | `0x5fb8f0` | **INDIRECT** | `(ram, 0xcd59d8, 4)` | `(ram, 0xcd59d8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5fb8f0` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5fb8f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5fb8f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x5fb8f4` | **CBRANCH** | `` | `(ram, 0x5fb90c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5fb8fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Signed integer less-than (<) |
| 7 | `0x5fb8fc` | **CBRANCH** | `` | `(ram, 0x5fb920, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5fb904` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851b64, 8)` | Direct copy/assignment of a value |
| 9 | `0x5fb908` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 10 | `0x5fb908` | **COPY** | `(unique, 0x1000013f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x5fb910` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0xfffffe0d, 4)` | Signed integer less-than (<) |
| 12 | `0x5fb910` | **CBRANCH** | `` | `(ram, 0x5fb934, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5fb918` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b3c, 8)` | Direct copy/assignment of a value |
| 14 | `0x5fb91c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 15 | `0x5fb91c` | **COPY** | `(unique, 0x100002c7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 16 | `0x5fb924` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x32, 4)` | Signed integer less-than (<) |
| 17 | `0x5fb924` | **CBRANCH** | `` | `(ram, 0x5fb948, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5fb92c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851b6b, 8)` | Direct copy/assignment of a value |
| 19 | `0x5fb930` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 20 | `0x5fb930` | **COPY** | `(unique, 0x10000147, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x5fb938` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0xfffff831, 4)` | Signed integer less-than (<) |
| 22 | `0x5fb938` | **CBRANCH** | `` | `(ram, 0x5fb95c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5fb940` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b44, 8)` | Direct copy/assignment of a value |
| 24 | `0x5fb944` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 25 | `0x5fb944` | **COPY** | `(unique, 0x100002cf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 26 | `0x5fb94c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x4b, 4)` | Signed integer less-than (<) |
| 27 | `0x5fb94c` | **CBRANCH** | `` | `(ram, 0x5fb970, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5fb954` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b72, 8)` | Direct copy/assignment of a value |
| 29 | `0x5fb958` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 30 | `0x5fb958` | **COPY** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 31 | `0x5fb960` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0xfffff061, 4)` | Signed integer less-than (<) |
| 32 | `0x5fb960` | **CBRANCH** | `` | `(ram, 0x5fb984, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5fb968` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b4c, 8)` | Direct copy/assignment of a value |
| 34 | `0x5fb96c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 35 | `0x5fb96c` | **COPY** | `(unique, 0x100002d7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 36 | `0x5fb974` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 37 | `0x5fb974` | **CBRANCH** | `` | `(ram, 0x5fb9a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5fb97c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b79, 8)` | Direct copy/assignment of a value |
| 39 | `0x5fb980` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 40 | `0x5fb980` | **COPY** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 41 | `0x5fb990` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851b5c, 8)` | Direct copy/assignment of a value |
| 42 | `0x5fb994` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851b54, 8)` | Direct copy/assignment of a value |
| 43 | `0x5fb99c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0xffffe891, 4)` | Signed integer less-than (<) |
| 44 | `0x5fb99c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5fb99c` | **COPY** | `(unique, 0x100002df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x5fb99c` | **COPY** | `(unique, 0x100002e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x5fb9a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 48 | `0x5fb9a8` | **CBRANCH** | `` | `(ram, 0x5fb9b8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5fb9b0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b80, 8)` | Direct copy/assignment of a value |
| 50 | `0x5fb9b4` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 51 | `0x5fb9b4` | **COPY** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 52 | `0x5fb9bc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x96, 4)` | Signed integer less-than (<) |
| 53 | `0x5fb9bc` | **CBRANCH** | `` | `(ram, 0x5fb9cc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5fb9c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b87, 8)` | Direct copy/assignment of a value |
| 55 | `0x5fb9c8` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 56 | `0x5fb9c8` | **COPY** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 57 | `0x5fb9d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Signed integer less-than (<) |
| 58 | `0x5fb9d0` | **CBRANCH** | `` | `(ram, 0x5fb9e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5fb9d8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b8e, 8)` | Direct copy/assignment of a value |
| 60 | `0x5fb9dc` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 61 | `0x5fb9dc` | **COPY** | `(unique, 0x1000016f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 62 | `0x5fb9e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xf0, 4)` | Signed integer less-than (<) |
| 63 | `0x5fb9e4` | **CBRANCH** | `` | `(ram, 0x5fb9f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5fb9ec` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b95, 8)` | Direct copy/assignment of a value |
| 65 | `0x5fb9f0` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 66 | `0x5fb9f0` | **COPY** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 67 | `0x5fb9f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x10e, 4)` | Signed integer less-than (<) |
| 68 | `0x5fb9f8` | **CBRANCH** | `` | `(ram, 0x5fba08, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5fba00` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851b9c, 8)` | Direct copy/assignment of a value |
| 70 | `0x5fba04` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 71 | `0x5fba04` | **COPY** | `(unique, 0x1000017f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 72 | `0x5fba0c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x12c, 4)` | Signed integer less-than (<) |
| 73 | `0x5fba0c` | **CBRANCH** | `` | `(ram, 0x5fba1c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5fba14` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851ba3, 8)` | Direct copy/assignment of a value |
| 75 | `0x5fba18` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 76 | `0x5fba18` | **COPY** | `(unique, 0x10000187, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 77 | `0x5fba20` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x14f, 4)` | Signed integer less-than (<) |
| 78 | `0x5fba20` | **CBRANCH** | `` | `(ram, 0x5fba30, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5fba28` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bab, 8)` | Direct copy/assignment of a value |
| 80 | `0x5fba2c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 81 | `0x5fba2c` | **COPY** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 82 | `0x5fba34` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x172, 4)` | Signed integer less-than (<) |
| 83 | `0x5fba34` | **CBRANCH** | `` | `(ram, 0x5fba44, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5fba3c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bb3, 8)` | Direct copy/assignment of a value |
| 85 | `0x5fba40` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 86 | `0x5fba40` | **COPY** | `(unique, 0x10000197, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 87 | `0x5fba48` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x190, 4)` | Signed integer less-than (<) |
| 88 | `0x5fba48` | **CBRANCH** | `` | `(ram, 0x5fba58, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5fba50` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bbb, 8)` | Direct copy/assignment of a value |
| 90 | `0x5fba54` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 91 | `0x5fba54` | **COPY** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 92 | `0x5fba5c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x1c2, 4)` | Signed integer less-than (<) |
| 93 | `0x5fba5c` | **CBRANCH** | `` | `(ram, 0x5fba6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5fba64` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bc3, 8)` | Direct copy/assignment of a value |
| 95 | `0x5fba68` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 96 | `0x5fba68` | **COPY** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 97 | `0x5fba70` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x1f4, 4)` | Signed integer less-than (<) |
| 98 | `0x5fba70` | **CBRANCH** | `` | `(ram, 0x5fba80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5fba78` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bcb, 8)` | Direct copy/assignment of a value |
| 100 | `0x5fba7c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 101 | `0x5fba7c` | **COPY** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 102 | `0x5fba84` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x226, 4)` | Signed integer less-than (<) |
| 103 | `0x5fba84` | **CBRANCH** | `` | `(ram, 0x5fba94, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5fba8c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bd3, 8)` | Direct copy/assignment of a value |
| 105 | `0x5fba90` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 106 | `0x5fba90` | **COPY** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 107 | `0x5fba98` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x258, 4)` | Signed integer less-than (<) |
| 108 | `0x5fba98` | **CBRANCH** | `` | `(ram, 0x5fbaa8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5fbaa0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bdb, 8)` | Direct copy/assignment of a value |
| 110 | `0x5fbaa4` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 111 | `0x5fbaa4` | **COPY** | `(unique, 0x100001bf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 112 | `0x5fbaac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x262, 4)` | Signed integer less-than (<) |
| 113 | `0x5fbaac` | **CBRANCH** | `` | `(ram, 0x5fbabc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5fbab4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851be3, 8)` | Direct copy/assignment of a value |
| 115 | `0x5fbab8` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 116 | `0x5fbab8` | **COPY** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 117 | `0x5fbac0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x28a, 4)` | Signed integer less-than (<) |
| 118 | `0x5fbac0` | **CBRANCH** | `` | `(ram, 0x5fbad0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5fbac8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851beb, 8)` | Direct copy/assignment of a value |
| 120 | `0x5fbacc` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 121 | `0x5fbacc` | **COPY** | `(unique, 0x100001cf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 122 | `0x5fbad4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Signed integer less-than (<) |
| 123 | `0x5fbad4` | **CBRANCH** | `` | `(ram, 0x5fbae4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5fbadc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bf3, 8)` | Direct copy/assignment of a value |
| 125 | `0x5fbae0` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 126 | `0x5fbae0` | **COPY** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 127 | `0x5fbae8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x352, 4)` | Signed integer less-than (<) |
| 128 | `0x5fbae8` | **CBRANCH** | `` | `(ram, 0x5fbaf8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5fbaf0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851bfb, 8)` | Direct copy/assignment of a value |
| 130 | `0x5fbaf4` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 131 | `0x5fbaf4` | **COPY** | `(unique, 0x100001df, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 132 | `0x5fbafc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 133 | `0x5fbafc` | **CBRANCH** | `` | `(ram, 0x5fbb0c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5fbb04` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c03, 8)` | Direct copy/assignment of a value |
| 135 | `0x5fbb08` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 136 | `0x5fbb08` | **COPY** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 137 | `0x5fbb10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x3ed, 4)` | Signed integer less-than (<) |
| 138 | `0x5fbb10` | **CBRANCH** | `` | `(ram, 0x5fbb20, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 139 | `0x5fbb18` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c0b, 8)` | Direct copy/assignment of a value |
| 140 | `0x5fbb1c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 141 | `0x5fbb1c` | **COPY** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 142 | `0x5fbb28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851c13, 8)` | Direct copy/assignment of a value |
| 143 | `0x5fbb28` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c13, 8)` | Direct copy/assignment of a value |
| 144 | `0x5fbb2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x47d, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 145 | `0x5fbb2c` | **CBRANCH** | `` | `(ram, 0x5fbde8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5fbb2c` | **COPY** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 147 | `0x5fbb34` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x514, 4)` | Signed integer less-than (<) |
| 148 | `0x5fbb34` | **CBRANCH** | `` | `(ram, 0x5fbb58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5fbb44` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851c1b, 8)` | Direct copy/assignment of a value |
| 150 | `0x5fbb4c` | **INT_SLESS** | `(register, 0x107, 1)` | `(ram, 0xcd59d8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 151 | `0x5fbb4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd59d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x5fbb4c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x5fbb50` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 154 | `0x5fbb50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5fbb50` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x107, 1), (register, 0x107, 1), (register, 0x107, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5fbb50` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5fbb50` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5fbb50` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5fbb50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5fbb50` | **BOOL_OR** | `(unique, 0x100000f4, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 161 | `0x5fbb50` | **COPY** | `(unique, 0x100002ef, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 162 | `0x5fbb50` | **COPY** | `(unique, 0x100002f7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 163 | `0x5fbb5c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x5dc, 4)` | Signed integer less-than (<) |
| 164 | `0x5fbb5c` | **CBRANCH** | `` | `(ram, 0x5fbb6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5fbb64` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c23, 8)` | Direct copy/assignment of a value |
| 166 | `0x5fbb68` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 167 | `0x5fbb68` | **COPY** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 168 | `0x5fbb70` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x6a4, 4)` | Signed integer less-than (<) |
| 169 | `0x5fbb70` | **CBRANCH** | `` | `(ram, 0x5fbb80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5fbb78` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c2b, 8)` | Direct copy/assignment of a value |
| 171 | `0x5fbb7c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 172 | `0x5fbb7c` | **COPY** | `(unique, 0x10000207, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 173 | `0x5fbb84` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x7d0, 4)` | Signed integer less-than (<) |
| 174 | `0x5fbb84` | **CBRANCH** | `` | `(ram, 0x5fbb94, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5fbb8c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c33, 8)` | Direct copy/assignment of a value |
| 176 | `0x5fbb90` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 177 | `0x5fbb90` | **COPY** | `(unique, 0x1000020f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 178 | `0x5fbb98` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x834, 4)` | Signed integer less-than (<) |
| 179 | `0x5fbb98` | **CBRANCH** | `` | `(ram, 0x5fbba8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5fbba0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c3b, 8)` | Direct copy/assignment of a value |
| 181 | `0x5fbba4` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 182 | `0x5fbba4` | **COPY** | `(unique, 0x10000217, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 183 | `0x5fbbac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x8fc, 4)` | Signed integer less-than (<) |
| 184 | `0x5fbbac` | **CBRANCH** | `` | `(ram, 0x5fbbbc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5fbbb4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c43, 8)` | Direct copy/assignment of a value |
| 186 | `0x5fbbb8` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 187 | `0x5fbbb8` | **COPY** | `(unique, 0x1000021f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 188 | `0x5fbbc0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x9c4, 4)` | Signed integer less-than (<) |
| 189 | `0x5fbbc0` | **CBRANCH** | `` | `(ram, 0x5fbbd0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 190 | `0x5fbbc8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c4b, 8)` | Direct copy/assignment of a value |
| 191 | `0x5fbbcc` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 192 | `0x5fbbcc` | **COPY** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 193 | `0x5fbbd4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xabe, 4)` | Signed integer less-than (<) |
| 194 | `0x5fbbd4` | **CBRANCH** | `` | `(ram, 0x5fbbe4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 195 | `0x5fbbdc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c53, 8)` | Direct copy/assignment of a value |
| 196 | `0x5fbbe0` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 197 | `0x5fbbe0` | **COPY** | `(unique, 0x1000022f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 198 | `0x5fbbe8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 199 | `0x5fbbe8` | **CBRANCH** | `` | `(ram, 0x5fbbf8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5fbbf0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c5b, 8)` | Direct copy/assignment of a value |
| 201 | `0x5fbbf4` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 202 | `0x5fbbf4` | **COPY** | `(unique, 0x10000237, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 203 | `0x5fbbfc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xdac, 4)` | Signed integer less-than (<) |
| 204 | `0x5fbbfc` | **CBRANCH** | `` | `(ram, 0x5fbc0c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5fbc04` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c63, 8)` | Direct copy/assignment of a value |
| 206 | `0x5fbc08` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 207 | `0x5fbc08` | **COPY** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 208 | `0x5fbc10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xfa0, 4)` | Signed integer less-than (<) |
| 209 | `0x5fbc10` | **CBRANCH** | `` | `(ram, 0x5fbc20, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5fbc18` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c6b, 8)` | Direct copy/assignment of a value |
| 211 | `0x5fbc1c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 212 | `0x5fbc1c` | **COPY** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 213 | `0x5fbc28` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x1388, 4)` | Signed integer less-than (<) |
| 214 | `0x5fbc28` | **CBRANCH** | `` | `(ram, 0x5fbc38, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5fbc30` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c73, 8)` | Direct copy/assignment of a value |
| 216 | `0x5fbc34` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 217 | `0x5fbc34` | **COPY** | `(unique, 0x1000024f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 218 | `0x5fbc40` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x1d4c, 4)` | Signed integer less-than (<) |
| 219 | `0x5fbc40` | **CBRANCH** | `` | `(ram, 0x5fbc50, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5fbc48` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c7b, 8)` | Direct copy/assignment of a value |
| 221 | `0x5fbc4c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 222 | `0x5fbc4c` | **COPY** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 223 | `0x5fbc58` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer less-than (<) |
| 224 | `0x5fbc58` | **CBRANCH** | `` | `(ram, 0x5fbc68, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 225 | `0x5fbc60` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c83, 8)` | Direct copy/assignment of a value |
| 226 | `0x5fbc64` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 227 | `0x5fbc64` | **COPY** | `(unique, 0x1000025f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 228 | `0x5fbc70` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 229 | `0x5fbc70` | **CBRANCH** | `` | `(ram, 0x5fbc80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5fbc78` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c8b, 8)` | Direct copy/assignment of a value |
| 231 | `0x5fbc7c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 232 | `0x5fbc7c` | **COPY** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 233 | `0x5fbc88` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x7530, 4)` | Signed integer less-than (<) |
| 234 | `0x5fbc88` | **CBRANCH** | `` | `(ram, 0x5fbc98, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5fbc90` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c93, 8)` | Direct copy/assignment of a value |
| 236 | `0x5fbc94` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 237 | `0x5fbc94` | **COPY** | `(unique, 0x1000026f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 238 | `0x5fbca0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x9c40, 4)` | Signed integer less-than (<) |
| 239 | `0x5fbca0` | **CBRANCH** | `` | `(ram, 0x5fbcb0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5fbca8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851c9b, 8)` | Direct copy/assignment of a value |
| 241 | `0x5fbcac` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 242 | `0x5fbcac` | **COPY** | `(unique, 0x10000277, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 243 | `0x5fbcb8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xc350, 4)` | Signed integer less-than (<) |
| 244 | `0x5fbcb8` | **CBRANCH** | `` | `(ram, 0x5fbcc8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5fbcc0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851ca3, 8)` | Direct copy/assignment of a value |
| 246 | `0x5fbcc4` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 247 | `0x5fbcc4` | **COPY** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 248 | `0x5fbcd0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xfde8, 4)` | Signed integer less-than (<) |
| 249 | `0x5fbcd0` | **CBRANCH** | `` | `(ram, 0x5fbce0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5fbcd8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851cab, 8)` | Direct copy/assignment of a value |
| 251 | `0x5fbcdc` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 252 | `0x5fbcdc` | **COPY** | `(unique, 0x10000287, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 253 | `0x5fbcec` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x13880, 4)` | Signed integer less-than (<) |
| 254 | `0x5fbcec` | **CBRANCH** | `` | `(ram, 0x5fbcfc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5fbcf4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851cb3, 8)` | Direct copy/assignment of a value |
| 256 | `0x5fbcf8` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 257 | `0x5fbcf8` | **COPY** | `(unique, 0x1000028f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 258 | `0x5fbd08` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x186a0, 4)` | Signed integer less-than (<) |
| 259 | `0x5fbd08` | **CBRANCH** | `` | `(ram, 0x5fbd18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5fbd10` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851cbb, 8)` | Direct copy/assignment of a value |
| 261 | `0x5fbd14` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 262 | `0x5fbd14` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 263 | `0x5fbd24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x249f0, 4)` | Signed integer less-than (<) |
| 264 | `0x5fbd24` | **CBRANCH** | `` | `(ram, 0x5fbd34, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5fbd2c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851cc3, 8)` | Direct copy/assignment of a value |
| 266 | `0x5fbd30` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 267 | `0x5fbd30` | **COPY** | `(unique, 0x1000029f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 268 | `0x5fbd40` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x30d40, 4)` | Signed integer less-than (<) |
| 269 | `0x5fbd40` | **CBRANCH** | `` | `(ram, 0x5fbd50, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 270 | `0x5fbd48` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851ccb, 8)` | Direct copy/assignment of a value |
| 271 | `0x5fbd4c` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 272 | `0x5fbd4c` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 273 | `0x5fbd5c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0x493e0, 4)` | Signed integer less-than (<) |
| 274 | `0x5fbd5c` | **CBRANCH** | `` | `(ram, 0x5fbd6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5fbd64` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851cd3, 8)` | Direct copy/assignment of a value |
| 276 | `0x5fbd68` | **BRANCH** | `` | `(ram, 0x5fbde8, 1)` | Unconditional jump to target address |
| 277 | `0x5fbd68` | **COPY** | `(unique, 0x100002af, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 278 | `0x5fbd7c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851cdb, 8)` | Direct copy/assignment of a value |
| 279 | `0x5fbd7c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851cdb, 8)` | Direct copy/assignment of a value |
| 280 | `0x5fbd80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x5b8d8, 4)` | Signed integer less-than (<) |
| 281 | `0x5fbd80` | **CBRANCH** | `` | `(ram, 0x5fbde8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 282 | `0x5fbd80` | **COPY** | `(unique, 0x100002b7, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 283 | `0x5fbd90` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x7a120, 4)` | Signed integer less-than (<) |
| 284 | `0x5fbd90` | **CBRANCH** | `` | `(ram, 0x5fbdd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 285 | `0x5fbdb4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851ce3, 8)` | Direct copy/assignment of a value |
| 286 | `0x5fbdb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a68, 4)` | P-code operation |
| 287 | `0x5fbdbc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x476a6000, 4)` | Floating-point division |
| 288 | `0x5fbdc0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point division |
| 289 | `0x5fbdc4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 290 | `0x5fbdc8` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Produce signed borrow flag from subtraction |
| 291 | `0x5fbdc8` | **INT_ADD** | `(unique, 0x38c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 292 | `0x5fbdc8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x38c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 293 | `0x5fbdc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 294 | `0x5fbdcc` | **BRANCH** | `` | `(ram, 0x5fbb50, 1)` | Unconditional jump to target address |
| 295 | `0x5fbde0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851ceb, 8)` | Direct copy/assignment of a value |
| 296 | `0x5fbde0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x851ceb, 8)` | Direct copy/assignment of a value |
| 297 | `0x5fbde4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xf4240, 4)` | Signed integer less-than (<) |
| 298 | `0x5fbde4` | **CBRANCH** | `` | `(ram, 0x5fbdf8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5fbde4` | **COPY** | `(unique, 0x100002bf, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 300 | `0x5fbde8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000013f, 8), (unique, 0x10000147, 8), (unique, 0x1000014f...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5fbdf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000011f, 8), (register, 0x4008, 8)` | Direct function call |
| 302 | `0x5fbdf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 303 | `0x5fbdf4` | **INDIRECT** | `(ram, 0xcd59d8, 4)` | `(ram, 0xcd59d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5fbdf4` | **COPY** | `(ram, 0xcd59d8, 4)` | `(ram, 0xcd59d8, 4)` | Direct copy/assignment of a value |
| 305 | `0x5fbdf4` | **INDIRECT** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5fbdf4` | **COPY** | `(ram, 0xcd5a68, 4)` | `(ram, 0xcd5a68, 4)` | Direct copy/assignment of a value |
| 307 | `0x5fbdf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5fbdf4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 309 | `0x5fbdf4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5fbe08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x5fbe18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x5fbe18` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5fbe18` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x5fbe18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5fbe28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x851cf3, 8)` | Direct copy/assignment of a value |
| 316 | `0x5fbe2c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(unique, 0x48f00, 4), (const, 0x989680, 4)` | Produce signed borrow flag from subtraction |
| 317 | `0x5fbe2c` | **INT_ADD** | `(unique, 0x39700, 4)` | `(unique, 0x48f00, 4), (const, 0xff676980, 4)` | Integer addition |
| 318 | `0x5fbe2c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x39700, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 319 | `0x5fbe2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x989680, 4)` | Integer equality comparison (==) |
| 320 | `0x5fbe30` | **BRANCH** | `` | `(ram, 0x5fbb50, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1208 | 1226 | 18 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1159 | 1166 | 7 |
| Ident | (unique, 0x23700, 8) | ? | — | 550 | 1662 | 1112 |
| Ident | (unique, 0x23700, 8) | ? | — | 1140 | 1662 | 522 |
| Ident | (unique, 0x23700, 8) | ? | — | 1218 | 1662 | 444 |
| Ident | (unique, 0x1000013f, 8) | ? | — | 1585 | 1854 | 269 |
| Ident | (unique, 0x10000147, 8) | ? | — | 1585 | 1855 | 270 |
| Ident | (unique, 0x1000014f, 8) | ? | — | 1585 | 1856 | 271 |
| Ident | (unique, 0x10000157, 8) | ? | — | 1585 | 1857 | 272 |
| Ident | (unique, 0x1000015f, 8) | ? | — | 1585 | 1858 | 273 |
| Ident | (unique, 0x10000167, 8) | ? | — | 1585 | 1859 | 274 |
| Ident | (unique, 0x1000016f, 8) | ? | — | 1585 | 1860 | 275 |
| Ident | (unique, 0x10000177, 8) | ? | — | 1585 | 1861 | 276 |
| Ident | (unique, 0x1000017f, 8) | ? | — | 1585 | 1862 | 277 |
| Ident | (unique, 0x10000187, 8) | ? | — | 1585 | 1863 | 278 |
| Ident | (unique, 0x1000018f, 8) | ? | — | 1585 | 1864 | 279 |
| Ident | (unique, 0x10000197, 8) | ? | — | 1585 | 1865 | 280 |
| Ident | (unique, 0x1000019f, 8) | ? | — | 1585 | 1866 | 281 |
| Ident | (unique, 0x100001a7, 8) | ? | — | 1585 | 1867 | 282 |
| Ident | (unique, 0x100001af, 8) | ? | — | 1585 | 1868 | 283 |
| Ident | (unique, 0x100001b7, 8) | ? | — | 1585 | 1869 | 284 |
| Ident | (unique, 0x100001bf, 8) | ? | — | 1585 | 1870 | 285 |
| Ident | (unique, 0x100001c7, 8) | ? | — | 1585 | 1871 | 286 |
| Ident | (unique, 0x100001cf, 8) | ? | — | 1585 | 1872 | 287 |
| Ident | (unique, 0x100001d7, 8) | ? | — | 1585 | 1873 | 288 |
| Ident | (unique, 0x100001df, 8) | ? | — | 1585 | 1874 | 289 |
| Ident | (unique, 0x100001e7, 8) | ? | — | 1585 | 1875 | 290 |
| Ident | (unique, 0x100001ef, 8) | ? | — | 1585 | 1876 | 291 |
| Ident | (unique, 0x100001f7, 8) | ? | — | 1585 | 1877 | 292 |
| Ident | (unique, 0x100001ff, 8) | ? | — | 1585 | 1878 | 293 |
| Ident | (unique, 0x10000207, 8) | ? | — | 1585 | 1879 | 294 |
| Ident | (unique, 0x1000020f, 8) | ? | — | 1585 | 1880 | 295 |
| Ident | (unique, 0x10000217, 8) | ? | — | 1585 | 1881 | 296 |
| Ident | (unique, 0x1000021f, 8) | ? | — | 1585 | 1882 | 297 |
| Ident | (unique, 0x10000227, 8) | ? | — | 1585 | 1883 | 298 |
| Ident | (unique, 0x1000022f, 8) | ? | — | 1585 | 1884 | 299 |
| Ident | (unique, 0x10000237, 8) | ? | — | 1585 | 1885 | 300 |
| Ident | (unique, 0x1000023f, 8) | ? | — | 1585 | 1886 | 301 |
| Ident | (unique, 0x10000247, 8) | ? | — | 1585 | 1887 | 302 |
| Ident | (unique, 0x1000024f, 8) | ? | — | 1585 | 1888 | 303 |
| Ident | (unique, 0x10000257, 8) | ? | — | 1585 | 1889 | 304 |
| Ident | (unique, 0x1000025f, 8) | ? | — | 1585 | 1890 | 305 |
| Ident | (unique, 0x10000267, 8) | ? | — | 1585 | 1891 | 306 |
| Ident | (unique, 0x1000026f, 8) | ? | — | 1585 | 1892 | 307 |
| Ident | (unique, 0x10000277, 8) | ? | — | 1585 | 1893 | 308 |
| Ident | (unique, 0x1000027f, 8) | ? | — | 1585 | 1894 | 309 |
| Ident | (unique, 0x10000287, 8) | ? | — | 1585 | 1895 | 310 |
| Ident | (unique, 0x1000028f, 8) | ? | — | 1585 | 1896 | 311 |
| Ident | (unique, 0x10000297, 8) | ? | — | 1585 | 1897 | 312 |
| Ident | (unique, 0x1000029f, 8) | ? | — | 1585 | 1898 | 313 |
| Ident | (unique, 0x100002a7, 8) | ? | — | 1585 | 1899 | 314 |
| Ident | (unique, 0x100002af, 8) | ? | — | 1585 | 1900 | 315 |
| Ident | (unique, 0x100002b7, 8) | ? | — | 1585 | 1901 | 316 |
| Ident | (unique, 0x100002bf, 8) | ? | — | 1585 | 1902 | 317 |
| Ident | (unique, 0x100002c7, 8) | ? | — | 1585 | 1903 | 318 |
| Ident | (unique, 0x100002cf, 8) | ? | — | 1585 | 1904 | 319 |
| Ident | (unique, 0x100002d7, 8) | ? | — | 1585 | 1905 | 320 |
| Ident | (unique, 0x100002df, 8) | ? | — | 1585 | 1906 | 321 |
| Ident | (unique, 0x100002e7, 8) | ? | — | 1585 | 1907 | 322 |
| Ident | (unique, 0x100002ef, 8) | ? | — | 1585 | 1908 | 323 |
| Ident | (unique, 0x100002f7, 8) | ? | — | 1585 | 1909 | 324 |
| Ident | (register, 0x4008, 8) | ? | — | 45 | 1585 | 1540 |
| Ident | (register, 0x4048, 8) | ? | — | 1662 | 1908 | 246 |
| bVar2 | (register, 0x100, 1) | ? | — | 568 | 1383 | 815 |
| bVar2 | (register, 0x107, 1) | ? | — | 561 | 1383 | 822 |
| bVar2 | (register, 0x107, 1) | ? | — | 1165 | 1383 | 218 |
| bVar2 | (register, 0x107, 1) | ? | — | 1225 | 1383 | 158 |
| bVar1 | (register, 0x103, 1) | ? | — | 568 | 1395 | 827 |
| bVar1 | (register, 0x103, 1) | ? | — | 566 | 1395 | 829 |
| bVar1 | (register, 0x106, 1) | ? | — | 1163 | 1395 | 232 |
| bVar1 | (register, 0x106, 1) | ? | — | 1223 | 1395 | 172 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 523 | 1586 | 1063 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1090 | 1586 | 496 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 1189 | 1586 | 397 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1586 | 1909 | 323 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| IVar4 | (register, 0x4000, 4) | ? | — | 8 | 1326 | 1318 |
| bVar3 | (register, 0x101, 1) | ? | — | 1387 | 1812 | 425 |
| bVar3 | (register, 0x108, 1) | ? | — | 562 | 1387 | 825 |
| bVar3 | (register, 0x108, 1) | ? | — | 1166 | 1387 | 221 |
| bVar3 | (register, 0x108, 1) | ? | — | 1226 | 1387 | 161 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar5 | GxtChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Ident | (register, 0x4008, 8) | 0x5fbde8 | CALL@0x5fbdf4 |
| Ident | (register, 0x4048, 8) | 0x5fbb50 | COPY@0x5fbb50 |
| bVar2 | (register, 0x100, 1) | 0x5fbb50 | INT_NOTEQUAL@0x5fbb50 |
| bVar1 | (register, 0x103, 1) | 0x5fbb50 | INT_NOTEQUAL@0x5fbb50 |
| pcVar6 | (register, 0x4008, 8) | 0x5fbb50 | COPY@0x5fbb50 |
| bVar3 | (register, 0x101, 1) | 0x5fbb50 | BOOL_OR@0x5fbb50 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 221

## Decompiler AST

Nodes: 755 | Edges: 754

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fb8e8 | — |
| block_1 | BlockNode | B1 | 0x5fb90c | — |
| block_2 | BlockNode | B2 | 0x5fb934 | — |
| block_3 | BlockNode | B3 | 0x5fb95c | — |
| block_4 | BlockNode | B4 | 0x5fb984 | — |
| block_5 | BlockNode | B5 | 0x5fb99c | — |
| block_6 | BlockNode | B6 | 0x5fb964 | — |
| block_7 | BlockNode | B7 | 0x5fb93c | — |
| block_8 | BlockNode | B8 | 0x5fb914 | — |
| block_9 | BlockNode | B9 | 0x5fb8f8 | — |
| block_10 | BlockNode | B10 | 0x5fb920 | — |
| block_11 | BlockNode | B11 | 0x5fb948 | — |
| block_12 | BlockNode | B12 | 0x5fb970 | — |
| block_13 | BlockNode | B13 | 0x5fb9a4 | — |
| block_14 | BlockNode | B14 | 0x5fb9b8 | — |
| block_15 | BlockNode | B15 | 0x5fb9cc | — |
| block_16 | BlockNode | B16 | 0x5fb9e0 | — |
| block_17 | BlockNode | B17 | 0x5fb9f4 | — |
| block_18 | BlockNode | B18 | 0x5fba08 | — |
| block_19 | BlockNode | B19 | 0x5fba1c | — |
| block_20 | BlockNode | B20 | 0x5fba30 | — |
| block_21 | BlockNode | B21 | 0x5fba44 | — |
| block_22 | BlockNode | B22 | 0x5fba58 | — |
| block_23 | BlockNode | B23 | 0x5fba6c | — |
| block_24 | BlockNode | B24 | 0x5fba80 | — |
| block_25 | BlockNode | B25 | 0x5fba94 | — |
| block_26 | BlockNode | B26 | 0x5fbaa8 | — |
| block_27 | BlockNode | B27 | 0x5fbabc | — |
| block_28 | BlockNode | B28 | 0x5fbad0 | — |
| block_29 | BlockNode | B29 | 0x5fbae4 | — |
| block_30 | BlockNode | B30 | 0x5fbaf8 | — |
| block_31 | BlockNode | B31 | 0x5fbb0c | — |
| block_32 | BlockNode | B32 | 0x5fbb20 | — |
| block_33 | BlockNode | B33 | 0x5fbb30 | — |
| block_34 | BlockNode | B34 | 0x5fbb58 | — |
| block_35 | BlockNode | B35 | 0x5fbb60 | — |
| block_36 | BlockNode | B36 | 0x5fbb6c | — |
| block_37 | BlockNode | B37 | 0x5fbb74 | — |
| block_38 | BlockNode | B38 | 0x5fbb80 | — |
| block_39 | BlockNode | B39 | 0x5fbb88 | — |
| block_40 | BlockNode | B40 | 0x5fbb94 | — |
| block_41 | BlockNode | B41 | 0x5fbb9c | — |
| block_42 | BlockNode | B42 | 0x5fbba8 | — |
| block_43 | BlockNode | B43 | 0x5fbbb0 | — |
| block_44 | BlockNode | B44 | 0x5fbbbc | — |
| block_45 | BlockNode | B45 | 0x5fbbc4 | — |
| block_46 | BlockNode | B46 | 0x5fbbd0 | — |
| block_47 | BlockNode | B47 | 0x5fbbd8 | — |
| block_48 | BlockNode | B48 | 0x5fbbe4 | — |
| block_49 | BlockNode | B49 | 0x5fbbec | — |
| block_50 | BlockNode | B50 | 0x5fbbf8 | — |
| block_51 | BlockNode | B51 | 0x5fbc00 | — |
| block_52 | BlockNode | B52 | 0x5fbc0c | — |
| block_53 | BlockNode | B53 | 0x5fbc14 | — |
| block_54 | BlockNode | B54 | 0x5fbc20 | — |
| block_55 | BlockNode | B55 | 0x5fbc2c | — |
| block_56 | BlockNode | B56 | 0x5fbc38 | — |
| block_57 | BlockNode | B57 | 0x5fbc44 | — |
| block_58 | BlockNode | B58 | 0x5fbc50 | — |
| block_59 | BlockNode | B59 | 0x5fbc5c | — |
| block_60 | BlockNode | B60 | 0x5fbc68 | — |
| block_61 | BlockNode | B61 | 0x5fbc74 | — |
| block_62 | BlockNode | B62 | 0x5fbc80 | — |
| block_63 | BlockNode | B63 | 0x5fbc8c | — |
| block_64 | BlockNode | B64 | 0x5fbc98 | — |
| block_65 | BlockNode | B65 | 0x5fbca4 | — |
| block_66 | BlockNode | B66 | 0x5fbcb0 | — |
| block_67 | BlockNode | B67 | 0x5fbcbc | — |
| block_68 | BlockNode | B68 | 0x5fbcc8 | — |
| block_69 | BlockNode | B69 | 0x5fbcd4 | — |
| block_70 | BlockNode | B70 | 0x5fbce0 | — |
| block_71 | BlockNode | B71 | 0x5fbcf0 | — |
| block_72 | BlockNode | B72 | 0x5fbcfc | — |
| block_73 | BlockNode | B73 | 0x5fbd0c | — |
| block_74 | BlockNode | B74 | 0x5fbd18 | — |
| block_75 | BlockNode | B75 | 0x5fbd28 | — |
| block_76 | BlockNode | B76 | 0x5fbd34 | — |
| block_77 | BlockNode | B77 | 0x5fbd44 | — |
| block_78 | BlockNode | B78 | 0x5fbd50 | — |
| block_79 | BlockNode | B79 | 0x5fbd60 | — |
| block_80 | BlockNode | B80 | 0x5fbd6c | — |
| block_81 | BlockNode | B81 | 0x5fbd84 | — |
| block_82 | BlockNode | B82 | 0x5fbdd0 | — |
| block_83 | BlockNode | B83 | 0x5fbdf8 | — |
| block_84 | BlockNode | B84 | 0x5fbd94 | — |
| block_85 | BlockNode | B85 | 0x5fbb38 | — |
| block_86 | BlockNode | B86 | 0x5fbb50 | — |
| block_87 | BlockNode | B87 | 0x5fbb50 | — |
| block_88 | BlockNode | B88 | 0x5fbb14 | — |
| block_89 | BlockNode | B89 | 0x5fbb00 | — |
| block_90 | BlockNode | B90 | 0x5fbaec | — |
| block_91 | BlockNode | B91 | 0x5fbad8 | — |
| block_92 | BlockNode | B92 | 0x5fbac4 | — |
| block_93 | BlockNode | B93 | 0x5fbab0 | — |
| block_94 | BlockNode | B94 | 0x5fba9c | — |
| block_95 | BlockNode | B95 | 0x5fba88 | — |
| block_96 | BlockNode | B96 | 0x5fba74 | — |
| block_97 | BlockNode | B97 | 0x5fba60 | — |
| block_98 | BlockNode | B98 | 0x5fba4c | — |
| block_99 | BlockNode | B99 | 0x5fba38 | — |
| block_100 | BlockNode | B100 | 0x5fba24 | — |
| block_101 | BlockNode | B101 | 0x5fba10 | — |
| block_102 | BlockNode | B102 | 0x5fb9fc | — |
| block_103 | BlockNode | B103 | 0x5fb9e8 | — |
| block_104 | BlockNode | B104 | 0x5fb9d4 | — |
| block_105 | BlockNode | B105 | 0x5fb9c0 | — |
| block_106 | BlockNode | B106 | 0x5fb9ac | — |
| block_107 | BlockNode | B107 | 0x5fb978 | — |
| block_108 | BlockNode | B108 | 0x5fb950 | — |
| block_109 | BlockNode | B109 | 0x5fb928 | — |
| block_110 | BlockNode | B110 | 0x5fb900 | — |
| block_111 | BlockNode | B111 | 0x5fbde8 | — |
| stmt_0 | StmtNode | call | 0x5fb8f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5fbe34, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fb8f0 | 1 |
| expr_3 | ExprNode | (ram, 0xcd59d8, 4) (ram, 0xcd59d8, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fb8f0 | 2 |
| expr_5 | ExprNode | (ram, 0xcd5a68, 4) (ram, 0xcd5a68, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fb8f0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fb8f4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5fb8f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x5fb90c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fb8fc | 6 |
| expr_13 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5fb8fc | 7 |
| expr_15 | ExprNode | None (ram, 0x5fb920, 1), (unique, 0x2200, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fb904 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (const, 0x851b64, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5fb908 | 9 |
| expr_19 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fb908 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fb910 | 11 |
| expr_23 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0xfffffe0d, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5fb910 | 12 |
| expr_25 | ExprNode | None (ram, 0x5fb934, 1), (unique, 0x2b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fb918 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x851b3c, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5fb91c | 14 |
| expr_29 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fb91c | 15 |
| expr_31 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fb924 | 16 |
| expr_33 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5fb924 | 17 |
| expr_35 | ExprNode | None (ram, 0x5fb948, 1), (unique, 0x2200, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fb92c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x851b6b, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5fb930 | 19 |
| expr_39 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fb930 | 20 |
| expr_41 | ExprNode | (unique, 0x10000147, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fb938 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0xfffff831, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5fb938 | 22 |
| expr_45 | ExprNode | None (ram, 0x5fb95c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fb940 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x851b44, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5fb944 | 24 |
| expr_49 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fb944 | 25 |
| expr_51 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fb94c | 26 |
| expr_53 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5fb94c | 27 |
| expr_55 | ExprNode | None (ram, 0x5fb970, 1), (unique, 0x2200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fb954 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x851b72, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5fb958 | 29 |
| expr_59 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fb958 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fb960 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0xfffff061, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5fb960 | 32 |
| expr_65 | ExprNode | None (ram, 0x5fb984, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fb968 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x851b4c, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5fb96c | 34 |
| expr_69 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fb96c | 35 |
| expr_71 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fb974 | 36 |
| expr_73 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5fb974 | 37 |
| expr_75 | ExprNode | None (ram, 0x5fb9a4, 1), (unique, 0x2200, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fb97c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x851b79, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5fb980 | 39 |
| expr_79 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fb980 | 40 |
| expr_81 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fb990 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (const, 0x851b5c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fb994 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (const, 0x851b54, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fb99c | 43 |
| expr_87 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0xffffe891, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5fb99c | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fb99c | 45 |
| expr_91 | ExprNode | (unique, 0x100002df, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fb99c | 46 |
| expr_93 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fb9a8 | 47 |
| expr_95 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5fb9a8 | 48 |
| expr_97 | ExprNode | None (ram, 0x5fb9b8, 1), (unique, 0x2200, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fb9b0 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x851b80, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5fb9b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fb9b4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fb9bc | 52 |
| expr_105 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x96, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5fb9bc | 53 |
| expr_107 | ExprNode | None (ram, 0x5fb9cc, 1), (unique, 0x2200, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fb9c4 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x851b87, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5fb9c8 | 55 |
| expr_111 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fb9c8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fb9d0 | 57 |
| expr_115 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5fb9d0 | 58 |
| expr_117 | ExprNode | None (ram, 0x5fb9e0, 1), (unique, 0x2200, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fb9d8 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x851b8e, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x5fb9dc | 60 |
| expr_121 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fb9dc | 61 |
| expr_123 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fb9e4 | 62 |
| expr_125 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0xf0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5fb9e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x5fb9f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fb9ec | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (const, 0x851b95, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5fb9f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fb9f0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fb9f8 | 67 |
| expr_135 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x10e, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5fb9f8 | 68 |
| expr_137 | ExprNode | None (ram, 0x5fba08, 1), (unique, 0x2200, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fba00 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x851b9c, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5fba04 | 70 |
| expr_141 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fba04 | 71 |
| expr_143 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fba0c | 72 |
| expr_145 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x12c, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5fba0c | 73 |
| expr_147 | ExprNode | None (ram, 0x5fba1c, 1), (unique, 0x2200, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fba14 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (const, 0x851ba3, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5fba18 | 75 |
| expr_151 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fba18 | 76 |
| expr_153 | ExprNode | (unique, 0x10000187, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fba20 | 77 |
| expr_155 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x14f, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5fba20 | 78 |
| expr_157 | ExprNode | None (ram, 0x5fba30, 1), (unique, 0x2200, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fba28 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (const, 0x851bab, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5fba2c | 80 |
| expr_161 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fba2c | 81 |
| expr_163 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fba34 | 82 |
| expr_165 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x172, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5fba34 | 83 |
| expr_167 | ExprNode | None (ram, 0x5fba44, 1), (unique, 0x2200, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fba3c | 84 |
| expr_169 | ExprNode | (register, 0x4008, 8) (const, 0x851bb3, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5fba40 | 85 |
| expr_171 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fba40 | 86 |
| expr_173 | ExprNode | (unique, 0x10000197, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fba48 | 87 |
| expr_175 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x190, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5fba48 | 88 |
| expr_177 | ExprNode | None (ram, 0x5fba58, 1), (unique, 0x2200, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5fba50 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (const, 0x851bbb, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x5fba54 | 90 |
| expr_181 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5fba54 | 91 |
| expr_183 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5fba5c | 92 |
| expr_185 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x1c2, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5fba5c | 93 |
| expr_187 | ExprNode | None (ram, 0x5fba6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5fba64 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x851bc3, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x5fba68 | 95 |
| expr_191 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5fba68 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5fba70 | 97 |
| expr_195 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x1f4, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5fba70 | 98 |
| expr_197 | ExprNode | None (ram, 0x5fba80, 1), (unique, 0x2200, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5fba78 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x851bcb, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5fba7c | 100 |
| expr_201 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5fba7c | 101 |
| expr_203 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5fba84 | 102 |
| expr_205 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x226, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5fba84 | 103 |
| expr_207 | ExprNode | None (ram, 0x5fba94, 1), (unique, 0x2200, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5fba8c | 104 |
| expr_209 | ExprNode | (register, 0x4008, 8) (const, 0x851bd3, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5fba90 | 105 |
| expr_211 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5fba90 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5fba98 | 107 |
| expr_215 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x258, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5fba98 | 108 |
| expr_217 | ExprNode | None (ram, 0x5fbaa8, 1), (unique, 0x2200, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5fbaa0 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (const, 0x851bdb, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x5fbaa4 | 110 |
| expr_221 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5fbaa4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5fbaac | 112 |
| expr_225 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x262, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5fbaac | 113 |
| expr_227 | ExprNode | None (ram, 0x5fbabc, 1), (unique, 0x2200, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5fbab4 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 8) (const, 0x851be3, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x5fbab8 | 115 |
| expr_231 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5fbab8 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5fbac0 | 117 |
| expr_235 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x28a, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5fbac0 | 118 |
| expr_237 | ExprNode | None (ram, 0x5fbad0, 1), (unique, 0x2200, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5fbac8 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x851beb, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x5fbacc | 120 |
| expr_241 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5fbacc | 121 |
| expr_243 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5fbad4 | 122 |
| expr_245 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5fbad4 | 123 |
| expr_247 | ExprNode | None (ram, 0x5fbae4, 1), (unique, 0x2200, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5fbadc | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (const, 0x851bf3, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x5fbae0 | 125 |
| expr_251 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5fbae0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5fbae8 | 127 |
| expr_255 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x352, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5fbae8 | 128 |
| expr_257 | ExprNode | None (ram, 0x5fbaf8, 1), (unique, 0x2200, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5fbaf0 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (const, 0x851bfb, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x5fbaf4 | 130 |
| expr_261 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5fbaf4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001df, 8) (register, 0x4008, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5fbafc | 132 |
| expr_265 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5fbafc | 133 |
| expr_267 | ExprNode | None (ram, 0x5fbb0c, 1), (unique, 0x2200, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5fbb04 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 8) (const, 0x851c03, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x5fbb08 | 135 |
| expr_271 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5fbb08 | 136 |
| expr_273 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5fbb10 | 137 |
| expr_275 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x3ed, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x5fbb10 | 138 |
| expr_277 | ExprNode | None (ram, 0x5fbb20, 1), (unique, 0x2200, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5fbb18 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x851c0b, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x5fbb1c | 140 |
| expr_281 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5fbb1c | 141 |
| expr_283 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5fbb28 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (const, 0x851c13, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5fbb28 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (const, 0x851c13, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5fbb2c | 144 |
| expr_289 | ExprNode | (unique, 0x2400, 1) (const, 0x47d, 4), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5fbb2c | 145 |
| expr_291 | ExprNode | None (ram, 0x5fbde8, 1), (unique, 0x2400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5fbb2c | 146 |
| expr_293 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5fbb34 | 147 |
| expr_295 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x514, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x5fbb34 | 148 |
| expr_297 | ExprNode | None (ram, 0x5fbb58, 1), (unique, 0x2800, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5fbb44 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (const, 0x851c1b, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5fbb4c | 150 |
| expr_301 | ExprNode | (register, 0x107, 1) (ram, 0xcd59d8, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5fbb4c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (ram, 0xcd59d8, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5fbb4c | 152 |
| expr_305 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5fbb50 | 153 |
| expr_307 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x5fbb50 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5fbb50 | 155 |
| expr_311 | ExprNode | (register, 0x100, 1) (register, 0x107, 1), (register, 0x107, 1), (register, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x5fbb50 | 156 |
| expr_313 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1), (register, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x5fbb50 | 157 |
| expr_315 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x106, 1), (register, 0... | — | — |
| stmt_316 | StmtNode | assignment | 0x5fbb50 | 158 |
| expr_317 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x5fbb50 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_320 | StmtNode | assignment | 0x5fbb50 | 160 |
| expr_321 | ExprNode | (unique, 0x100000f4, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5fbb50 | 161 |
| expr_323 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5fbb50 | 162 |
| expr_325 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5fbb5c | 163 |
| expr_327 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x5dc, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x5fbb5c | 164 |
| expr_329 | ExprNode | None (ram, 0x5fbb6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5fbb64 | 165 |
| expr_331 | ExprNode | (register, 0x4008, 8) (const, 0x851c23, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5fbb68 | 166 |
| expr_333 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5fbb68 | 167 |
| expr_335 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5fbb70 | 168 |
| expr_337 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x6a4, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5fbb70 | 169 |
| expr_339 | ExprNode | None (ram, 0x5fbb80, 1), (unique, 0x2200, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5fbb78 | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (const, 0x851c2b, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x5fbb7c | 171 |
| expr_343 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5fbb7c | 172 |
| expr_345 | ExprNode | (unique, 0x10000207, 8) (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5fbb84 | 173 |
| expr_347 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x7d0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5fbb84 | 174 |
| expr_349 | ExprNode | None (ram, 0x5fbb94, 1), (unique, 0x2200, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5fbb8c | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (const, 0x851c33, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x5fbb90 | 176 |
| expr_353 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5fbb90 | 177 |
| expr_355 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5fbb98 | 178 |
| expr_357 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x834, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5fbb98 | 179 |
| expr_359 | ExprNode | None (ram, 0x5fbba8, 1), (unique, 0x2200, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5fbba0 | 180 |
| expr_361 | ExprNode | (register, 0x4008, 8) (const, 0x851c3b, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x5fbba4 | 181 |
| expr_363 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5fbba4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000217, 8) (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5fbbac | 183 |
| expr_367 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x8fc, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x5fbbac | 184 |
| expr_369 | ExprNode | None (ram, 0x5fbbbc, 1), (unique, 0x2200, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5fbbb4 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 8) (const, 0x851c43, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5fbbb8 | 186 |
| expr_373 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5fbbb8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5fbbc0 | 188 |
| expr_377 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0x9c4, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x5fbbc0 | 189 |
| expr_379 | ExprNode | None (ram, 0x5fbbd0, 1), (unique, 0x2200, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5fbbc8 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x851c4b, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x5fbbcc | 191 |
| expr_383 | ExprNode | None (ram, 0x5fbde8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5fbbcc | 192 |
| expr_385 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5fbbd4 | 193 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fb8f0 | (register, 0x4000, 4) = (ram, 0x5fbe34, 8)() | (register, 0x4000, 4) | (ram, 0x5fbe34, 8) | inferred |
| 1 | 0x5fb8f0 | (ram, 0xcd59d8, 4) = indirect((ram, 0xcd59d8, 4), (const, 0x8, 4)) | (ram, 0xcd59d8, 4) | (ram, 0xcd59d8, 4), (const, 0x8, 4) | inferred |
| 2 | 0x5fb8f0 | (ram, 0xcd5a68, 4) = indirect((ram, 0xcd5a68, 4), (const, 0x8, 4)) | (ram, 0xcd5a68, 4) | (ram, 0xcd5a68, 4), (const, 0x8, 4) | inferred |
| 3 | 0x5fb8f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8, 4) | inferred |
| 4 | 0x5fb8f4 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5fb8f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5fb90c, 1) |  | (ram, 0x5fb90c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5fb8fc | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 7 | 0x5fb8fc | if ((unique, 0x2200, 1)) goto (ram, 0x5fb920, 1) |  | (ram, 0x5fb920, 1), (unique, 0x2200, 1) | inferred |
| 8 | 0x5fb904 | (unique, 0x23700, 8) = copy((const, 0x851b64, 8)) | (unique, 0x23700, 8) | (const, 0x851b64, 8) | inferred |
| 9 | 0x5fb908 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 10 | 0x5fb908 | (unique, 0x1000013f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013f, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x5fb910 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0xfffffe0d, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0xfffffe0d, 4) | inferred |
| 12 | 0x5fb910 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb934, 1) |  | (ram, 0x5fb934, 1), (unique, 0x2b00, 1) | inferred |
| 13 | 0x5fb918 | (register, 0x4008, 8) = copy((const, 0x851b3c, 8)) | (register, 0x4008, 8) | (const, 0x851b3c, 8) | inferred |
| 14 | 0x5fb91c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 15 | 0x5fb91c | (unique, 0x100002c7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002c7, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x5fb924 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x32, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x32, 4) | inferred |
| 17 | 0x5fb924 | if ((unique, 0x2200, 1)) goto (ram, 0x5fb948, 1) |  | (ram, 0x5fb948, 1), (unique, 0x2200, 1) | inferred |
| 18 | 0x5fb92c | (unique, 0x23700, 8) = copy((const, 0x851b6b, 8)) | (unique, 0x23700, 8) | (const, 0x851b6b, 8) | inferred |
| 19 | 0x5fb930 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 20 | 0x5fb930 | (unique, 0x10000147, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000147, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x5fb938 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0xfffff831, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0xfffff831, 4) | inferred |
| 22 | 0x5fb938 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb95c, 1) |  | (ram, 0x5fb95c, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x5fb940 | (register, 0x4008, 8) = copy((const, 0x851b44, 8)) | (register, 0x4008, 8) | (const, 0x851b44, 8) | inferred |
| 24 | 0x5fb944 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 25 | 0x5fb944 | (unique, 0x100002cf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002cf, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x5fb94c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x4b, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x5fb94c | if ((unique, 0x2200, 1)) goto (ram, 0x5fb970, 1) |  | (ram, 0x5fb970, 1), (unique, 0x2200, 1) | inferred |
| 28 | 0x5fb954 | (register, 0x4008, 8) = copy((const, 0x851b72, 8)) | (register, 0x4008, 8) | (const, 0x851b72, 8) | inferred |
| 29 | 0x5fb958 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 30 | 0x5fb958 | (unique, 0x1000014f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x5fb960 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0xfffff061, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0xfffff061, 4) | inferred |
| 32 | 0x5fb960 | if ((unique, 0x2b00, 1)) goto (ram, 0x5fb984, 1) |  | (ram, 0x5fb984, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x5fb968 | (register, 0x4008, 8) = copy((const, 0x851b4c, 8)) | (register, 0x4008, 8) | (const, 0x851b4c, 8) | inferred |
| 34 | 0x5fb96c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 35 | 0x5fb96c | (unique, 0x100002d7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002d7, 8) | (register, 0x4008, 8) | inferred |
| 36 | 0x5fb974 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x64, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 37 | 0x5fb974 | if ((unique, 0x2200, 1)) goto (ram, 0x5fb9a4, 1) |  | (ram, 0x5fb9a4, 1), (unique, 0x2200, 1) | inferred |
| 38 | 0x5fb97c | (register, 0x4008, 8) = copy((const, 0x851b79, 8)) | (register, 0x4008, 8) | (const, 0x851b79, 8) | inferred |
| 39 | 0x5fb980 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 40 | 0x5fb980 | (unique, 0x10000157, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x5fb990 | (unique, 0x23700, 8) = copy((const, 0x851b5c, 8)) | (unique, 0x23700, 8) | (const, 0x851b5c, 8) | inferred |
| 42 | 0x5fb994 | (unique, 0x23700, 8) = copy((const, 0x851b54, 8)) | (unique, 0x23700, 8) | (const, 0x851b54, 8) | inferred |
| 43 | 0x5fb99c | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0xffffe891, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0xffffe891, 4) | inferred |
| 44 | 0x5fb99c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 45 | 0x5fb99c | (unique, 0x100002df, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002df, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x5fb99c | (unique, 0x100002e7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e7, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x5fb9a8 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x78, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x78, 4) | inferred |
| 48 | 0x5fb9a8 | if ((unique, 0x2200, 1)) goto (ram, 0x5fb9b8, 1) |  | (ram, 0x5fb9b8, 1), (unique, 0x2200, 1) | inferred |
| 49 | 0x5fb9b0 | (register, 0x4008, 8) = copy((const, 0x851b80, 8)) | (register, 0x4008, 8) | (const, 0x851b80, 8) | inferred |
| 50 | 0x5fb9b4 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 51 | 0x5fb9b4 | (unique, 0x1000015f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x5fb9bc | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x96, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x96, 4) | inferred |
| 53 | 0x5fb9bc | if ((unique, 0x2200, 1)) goto (ram, 0x5fb9cc, 1) |  | (ram, 0x5fb9cc, 1), (unique, 0x2200, 1) | inferred |
| 54 | 0x5fb9c4 | (register, 0x4008, 8) = copy((const, 0x851b87, 8)) | (register, 0x4008, 8) | (const, 0x851b87, 8) | inferred |
| 55 | 0x5fb9c8 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 56 | 0x5fb9c8 | (unique, 0x10000167, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x5fb9d0 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xc8, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 58 | 0x5fb9d0 | if ((unique, 0x2200, 1)) goto (ram, 0x5fb9e0, 1) |  | (ram, 0x5fb9e0, 1), (unique, 0x2200, 1) | inferred |
| 59 | 0x5fb9d8 | (register, 0x4008, 8) = copy((const, 0x851b8e, 8)) | (register, 0x4008, 8) | (const, 0x851b8e, 8) | inferred |
| 60 | 0x5fb9dc | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 61 | 0x5fb9dc | (unique, 0x1000016f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000016f, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x5fb9e4 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xf0, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xf0, 4) | inferred |
| 63 | 0x5fb9e4 | if ((unique, 0x2200, 1)) goto (ram, 0x5fb9f4, 1) |  | (ram, 0x5fb9f4, 1), (unique, 0x2200, 1) | inferred |
| 64 | 0x5fb9ec | (register, 0x4008, 8) = copy((const, 0x851b95, 8)) | (register, 0x4008, 8) | (const, 0x851b95, 8) | inferred |
| 65 | 0x5fb9f0 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 66 | 0x5fb9f0 | (unique, 0x10000177, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8) | inferred |
| 67 | 0x5fb9f8 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x10e, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x10e, 4) | inferred |
| 68 | 0x5fb9f8 | if ((unique, 0x2200, 1)) goto (ram, 0x5fba08, 1) |  | (ram, 0x5fba08, 1), (unique, 0x2200, 1) | inferred |
| 69 | 0x5fba00 | (register, 0x4008, 8) = copy((const, 0x851b9c, 8)) | (register, 0x4008, 8) | (const, 0x851b9c, 8) | inferred |
| 70 | 0x5fba04 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 71 | 0x5fba04 | (unique, 0x1000017f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000017f, 8) | (register, 0x4008, 8) | inferred |
| 72 | 0x5fba0c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x12c, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x12c, 4) | inferred |
| 73 | 0x5fba0c | if ((unique, 0x2200, 1)) goto (ram, 0x5fba1c, 1) |  | (ram, 0x5fba1c, 1), (unique, 0x2200, 1) | inferred |
| 74 | 0x5fba14 | (register, 0x4008, 8) = copy((const, 0x851ba3, 8)) | (register, 0x4008, 8) | (const, 0x851ba3, 8) | inferred |
| 75 | 0x5fba18 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 76 | 0x5fba18 | (unique, 0x10000187, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000187, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x5fba20 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x14f, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x14f, 4) | inferred |
| 78 | 0x5fba20 | if ((unique, 0x2200, 1)) goto (ram, 0x5fba30, 1) |  | (ram, 0x5fba30, 1), (unique, 0x2200, 1) | inferred |
| 79 | 0x5fba28 | (register, 0x4008, 8) = copy((const, 0x851bab, 8)) | (register, 0x4008, 8) | (const, 0x851bab, 8) | inferred |
| 80 | 0x5fba2c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 81 | 0x5fba2c | (unique, 0x1000018f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8) | inferred |
| 82 | 0x5fba34 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x172, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x172, 4) | inferred |
| 83 | 0x5fba34 | if ((unique, 0x2200, 1)) goto (ram, 0x5fba44, 1) |  | (ram, 0x5fba44, 1), (unique, 0x2200, 1) | inferred |
| 84 | 0x5fba3c | (register, 0x4008, 8) = copy((const, 0x851bb3, 8)) | (register, 0x4008, 8) | (const, 0x851bb3, 8) | inferred |
| 85 | 0x5fba40 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 86 | 0x5fba40 | (unique, 0x10000197, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000197, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x5fba48 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x190, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x190, 4) | inferred |
| 88 | 0x5fba48 | if ((unique, 0x2200, 1)) goto (ram, 0x5fba58, 1) |  | (ram, 0x5fba58, 1), (unique, 0x2200, 1) | inferred |
| 89 | 0x5fba50 | (register, 0x4008, 8) = copy((const, 0x851bbb, 8)) | (register, 0x4008, 8) | (const, 0x851bbb, 8) | inferred |
| 90 | 0x5fba54 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 91 | 0x5fba54 | (unique, 0x1000019f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8) | inferred |
| 92 | 0x5fba5c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x1c2, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x1c2, 4) | inferred |
| 93 | 0x5fba5c | if ((unique, 0x2200, 1)) goto (ram, 0x5fba6c, 1) |  | (ram, 0x5fba6c, 1), (unique, 0x2200, 1) | inferred |
| 94 | 0x5fba64 | (register, 0x4008, 8) = copy((const, 0x851bc3, 8)) | (register, 0x4008, 8) | (const, 0x851bc3, 8) | inferred |
| 95 | 0x5fba68 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 96 | 0x5fba68 | (unique, 0x100001a7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x5fba70 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x1f4, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x1f4, 4) | inferred |
| 98 | 0x5fba70 | if ((unique, 0x2200, 1)) goto (ram, 0x5fba80, 1) |  | (ram, 0x5fba80, 1), (unique, 0x2200, 1) | inferred |
| 99 | 0x5fba78 | (register, 0x4008, 8) = copy((const, 0x851bcb, 8)) | (register, 0x4008, 8) | (const, 0x851bcb, 8) | inferred |
| 100 | 0x5fba7c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 101 | 0x5fba7c | (unique, 0x100001af, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x5fba84 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x226, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x226, 4) | inferred |
| 103 | 0x5fba84 | if ((unique, 0x2200, 1)) goto (ram, 0x5fba94, 1) |  | (ram, 0x5fba94, 1), (unique, 0x2200, 1) | inferred |
| 104 | 0x5fba8c | (register, 0x4008, 8) = copy((const, 0x851bd3, 8)) | (register, 0x4008, 8) | (const, 0x851bd3, 8) | inferred |
| 105 | 0x5fba90 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 106 | 0x5fba90 | (unique, 0x100001b7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x5fba98 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x258, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x258, 4) | inferred |
| 108 | 0x5fba98 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbaa8, 1) |  | (ram, 0x5fbaa8, 1), (unique, 0x2200, 1) | inferred |
| 109 | 0x5fbaa0 | (register, 0x4008, 8) = copy((const, 0x851bdb, 8)) | (register, 0x4008, 8) | (const, 0x851bdb, 8) | inferred |
| 110 | 0x5fbaa4 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 111 | 0x5fbaa4 | (unique, 0x100001bf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001bf, 8) | (register, 0x4008, 8) | inferred |
| 112 | 0x5fbaac | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x262, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x262, 4) | inferred |
| 113 | 0x5fbaac | if ((unique, 0x2200, 1)) goto (ram, 0x5fbabc, 1) |  | (ram, 0x5fbabc, 1), (unique, 0x2200, 1) | inferred |
| 114 | 0x5fbab4 | (register, 0x4008, 8) = copy((const, 0x851be3, 8)) | (register, 0x4008, 8) | (const, 0x851be3, 8) | inferred |
| 115 | 0x5fbab8 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 116 | 0x5fbab8 | (unique, 0x100001c7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8) | inferred |
| 117 | 0x5fbac0 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x28a, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x28a, 4) | inferred |
| 118 | 0x5fbac0 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbad0, 1) |  | (ram, 0x5fbad0, 1), (unique, 0x2200, 1) | inferred |
| 119 | 0x5fbac8 | (register, 0x4008, 8) = copy((const, 0x851beb, 8)) | (register, 0x4008, 8) | (const, 0x851beb, 8) | inferred |
| 120 | 0x5fbacc | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 121 | 0x5fbacc | (unique, 0x100001cf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001cf, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x5fbad4 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x2bc, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 123 | 0x5fbad4 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbae4, 1) |  | (ram, 0x5fbae4, 1), (unique, 0x2200, 1) | inferred |
| 124 | 0x5fbadc | (register, 0x4008, 8) = copy((const, 0x851bf3, 8)) | (register, 0x4008, 8) | (const, 0x851bf3, 8) | inferred |
| 125 | 0x5fbae0 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 126 | 0x5fbae0 | (unique, 0x100001d7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8) | inferred |
| 127 | 0x5fbae8 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x352, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x352, 4) | inferred |
| 128 | 0x5fbae8 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbaf8, 1) |  | (ram, 0x5fbaf8, 1), (unique, 0x2200, 1) | inferred |
| 129 | 0x5fbaf0 | (register, 0x4008, 8) = copy((const, 0x851bfb, 8)) | (register, 0x4008, 8) | (const, 0x851bfb, 8) | inferred |
| 130 | 0x5fbaf4 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 131 | 0x5fbaf4 | (unique, 0x100001df, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001df, 8) | (register, 0x4008, 8) | inferred |
| 132 | 0x5fbafc | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x3e8, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 133 | 0x5fbafc | if ((unique, 0x2200, 1)) goto (ram, 0x5fbb0c, 1) |  | (ram, 0x5fbb0c, 1), (unique, 0x2200, 1) | inferred |
| 134 | 0x5fbb04 | (register, 0x4008, 8) = copy((const, 0x851c03, 8)) | (register, 0x4008, 8) | (const, 0x851c03, 8) | inferred |
| 135 | 0x5fbb08 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 136 | 0x5fbb08 | (unique, 0x100001e7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8) | inferred |
| 137 | 0x5fbb10 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x3ed, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x3ed, 4) | inferred |
| 138 | 0x5fbb10 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbb20, 1) |  | (ram, 0x5fbb20, 1), (unique, 0x2200, 1) | inferred |
| 139 | 0x5fbb18 | (register, 0x4008, 8) = copy((const, 0x851c0b, 8)) | (register, 0x4008, 8) | (const, 0x851c0b, 8) | inferred |
| 140 | 0x5fbb1c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 141 | 0x5fbb1c | (unique, 0x100001ef, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8) | inferred |
| 142 | 0x5fbb28 | (unique, 0x23700, 8) = copy((const, 0x851c13, 8)) | (unique, 0x23700, 8) | (const, 0x851c13, 8) | inferred |
| 143 | 0x5fbb28 | (register, 0x4008, 8) = copy((const, 0x851c13, 8)) | (register, 0x4008, 8) | (const, 0x851c13, 8) | inferred |
| 144 | 0x5fbb2c | (unique, 0x2400, 1) = int_sless((const, 0x47d, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x47d, 4), (register, 0x4000, 4) | inferred |
| 145 | 0x5fbb2c | if ((unique, 0x2400, 1)) goto (ram, 0x5fbde8, 1) |  | (ram, 0x5fbde8, 1), (unique, 0x2400, 1) | inferred |
| 146 | 0x5fbb2c | (unique, 0x100001f7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8) | inferred |
| 147 | 0x5fbb34 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x514, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x514, 4) | inferred |
| 148 | 0x5fbb34 | if ((unique, 0x2800, 1)) goto (ram, 0x5fbb58, 1) |  | (ram, 0x5fbb58, 1), (unique, 0x2800, 1) | inferred |
| 149 | 0x5fbb44 | (unique, 0x23700, 8) = copy((const, 0x851c1b, 8)) | (unique, 0x23700, 8) | (const, 0x851c1b, 8) | inferred |
| 150 | 0x5fbb4c | (register, 0x107, 1) = int_sless((ram, 0xcd59d8, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (ram, 0xcd59d8, 4), (const, 0x0, 4) | inferred |
| 151 | 0x5fbb4c | (register, 0x108, 1) = int_equal((ram, 0xcd59d8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcd59d8, 4), (const, 0x0, 4) | inferred |
| 152 | 0x5fbb4c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x5fbb50 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 154 | 0x5fbb50 | if ((unique, 0x100000f4, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000f4, 1) | inferred |
| 155 | 0x5fbb50 | (register, 0x100, 1) = phi((register, 0x107, 1), (register, 0x107, 1), (register, 0x107, 1)) | (register, 0x100, 1) | (register, 0x107, 1), (register, 0x107, 1), (register, 0x107, 1) | inferred |
| 156 | 0x5fbb50 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 157 | 0x5fbb50 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x106, 1), (register, 0x106, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x106, 1), (register, 0x106, 1) | inferred |
| 158 | 0x5fbb50 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x5fbb50 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 160 | 0x5fbb50 | (unique, 0x100000f4, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x100000f4, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 161 | 0x5fbb50 | (unique, 0x100002ef, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002ef, 8) | (register, 0x4048, 8) | inferred |
| 162 | 0x5fbb50 | (unique, 0x100002f7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002f7, 8) | (register, 0x4008, 8) | inferred |
| 163 | 0x5fbb5c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x5dc, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x5dc, 4) | inferred |
| 164 | 0x5fbb5c | if ((unique, 0x2200, 1)) goto (ram, 0x5fbb6c, 1) |  | (ram, 0x5fbb6c, 1), (unique, 0x2200, 1) | inferred |
| 165 | 0x5fbb64 | (register, 0x4008, 8) = copy((const, 0x851c23, 8)) | (register, 0x4008, 8) | (const, 0x851c23, 8) | inferred |
| 166 | 0x5fbb68 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 167 | 0x5fbb68 | (unique, 0x100001ff, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8) | inferred |
| 168 | 0x5fbb70 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x6a4, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x6a4, 4) | inferred |
| 169 | 0x5fbb70 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbb80, 1) |  | (ram, 0x5fbb80, 1), (unique, 0x2200, 1) | inferred |
| 170 | 0x5fbb78 | (register, 0x4008, 8) = copy((const, 0x851c2b, 8)) | (register, 0x4008, 8) | (const, 0x851c2b, 8) | inferred |
| 171 | 0x5fbb7c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 172 | 0x5fbb7c | (unique, 0x10000207, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000207, 8) | (register, 0x4008, 8) | inferred |
| 173 | 0x5fbb84 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x7d0, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x7d0, 4) | inferred |
| 174 | 0x5fbb84 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbb94, 1) |  | (ram, 0x5fbb94, 1), (unique, 0x2200, 1) | inferred |
| 175 | 0x5fbb8c | (register, 0x4008, 8) = copy((const, 0x851c33, 8)) | (register, 0x4008, 8) | (const, 0x851c33, 8) | inferred |
| 176 | 0x5fbb90 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 177 | 0x5fbb90 | (unique, 0x1000020f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000020f, 8) | (register, 0x4008, 8) | inferred |
| 178 | 0x5fbb98 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x834, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x834, 4) | inferred |
| 179 | 0x5fbb98 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbba8, 1) |  | (ram, 0x5fbba8, 1), (unique, 0x2200, 1) | inferred |
| 180 | 0x5fbba0 | (register, 0x4008, 8) = copy((const, 0x851c3b, 8)) | (register, 0x4008, 8) | (const, 0x851c3b, 8) | inferred |
| 181 | 0x5fbba4 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 182 | 0x5fbba4 | (unique, 0x10000217, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000217, 8) | (register, 0x4008, 8) | inferred |
| 183 | 0x5fbbac | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x8fc, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x8fc, 4) | inferred |
| 184 | 0x5fbbac | if ((unique, 0x2200, 1)) goto (ram, 0x5fbbbc, 1) |  | (ram, 0x5fbbbc, 1), (unique, 0x2200, 1) | inferred |
| 185 | 0x5fbbb4 | (register, 0x4008, 8) = copy((const, 0x851c43, 8)) | (register, 0x4008, 8) | (const, 0x851c43, 8) | inferred |
| 186 | 0x5fbbb8 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 187 | 0x5fbbb8 | (unique, 0x1000021f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000021f, 8) | (register, 0x4008, 8) | inferred |
| 188 | 0x5fbbc0 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x9c4, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x9c4, 4) | inferred |
| 189 | 0x5fbbc0 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbbd0, 1) |  | (ram, 0x5fbbd0, 1), (unique, 0x2200, 1) | inferred |
| 190 | 0x5fbbc8 | (register, 0x4008, 8) = copy((const, 0x851c4b, 8)) | (register, 0x4008, 8) | (const, 0x851c4b, 8) | inferred |
| 191 | 0x5fbbcc | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 192 | 0x5fbbcc | (unique, 0x10000227, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8) | inferred |
| 193 | 0x5fbbd4 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xabe, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xabe, 4) | inferred |
| 194 | 0x5fbbd4 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbbe4, 1) |  | (ram, 0x5fbbe4, 1), (unique, 0x2200, 1) | inferred |
| 195 | 0x5fbbdc | (register, 0x4008, 8) = copy((const, 0x851c53, 8)) | (register, 0x4008, 8) | (const, 0x851c53, 8) | inferred |
| 196 | 0x5fbbe0 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 197 | 0x5fbbe0 | (unique, 0x1000022f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000022f, 8) | (register, 0x4008, 8) | inferred |
| 198 | 0x5fbbe8 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xbb8, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xbb8, 4) | inferred |
| 199 | 0x5fbbe8 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbbf8, 1) |  | (ram, 0x5fbbf8, 1), (unique, 0x2200, 1) | inferred |
| 200 | 0x5fbbf0 | (register, 0x4008, 8) = copy((const, 0x851c5b, 8)) | (register, 0x4008, 8) | (const, 0x851c5b, 8) | inferred |
| 201 | 0x5fbbf4 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 202 | 0x5fbbf4 | (unique, 0x10000237, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000237, 8) | (register, 0x4008, 8) | inferred |
| 203 | 0x5fbbfc | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xdac, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xdac, 4) | inferred |
| 204 | 0x5fbbfc | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc0c, 1) |  | (ram, 0x5fbc0c, 1), (unique, 0x2200, 1) | inferred |
| 205 | 0x5fbc04 | (register, 0x4008, 8) = copy((const, 0x851c63, 8)) | (register, 0x4008, 8) | (const, 0x851c63, 8) | inferred |
| 206 | 0x5fbc08 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 207 | 0x5fbc08 | (unique, 0x1000023f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8) | inferred |
| 208 | 0x5fbc10 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xfa0, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xfa0, 4) | inferred |
| 209 | 0x5fbc10 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc20, 1) |  | (ram, 0x5fbc20, 1), (unique, 0x2200, 1) | inferred |
| 210 | 0x5fbc18 | (register, 0x4008, 8) = copy((const, 0x851c6b, 8)) | (register, 0x4008, 8) | (const, 0x851c6b, 8) | inferred |
| 211 | 0x5fbc1c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 212 | 0x5fbc1c | (unique, 0x10000247, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8) | inferred |
| 213 | 0x5fbc28 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x1388, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x1388, 4) | inferred |
| 214 | 0x5fbc28 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc38, 1) |  | (ram, 0x5fbc38, 1), (unique, 0x2200, 1) | inferred |
| 215 | 0x5fbc30 | (register, 0x4008, 8) = copy((const, 0x851c73, 8)) | (register, 0x4008, 8) | (const, 0x851c73, 8) | inferred |
| 216 | 0x5fbc34 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 217 | 0x5fbc34 | (unique, 0x1000024f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000024f, 8) | (register, 0x4008, 8) | inferred |
| 218 | 0x5fbc40 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x1d4c, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x1d4c, 4) | inferred |
| 219 | 0x5fbc40 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc50, 1) |  | (ram, 0x5fbc50, 1), (unique, 0x2200, 1) | inferred |
| 220 | 0x5fbc48 | (register, 0x4008, 8) = copy((const, 0x851c7b, 8)) | (register, 0x4008, 8) | (const, 0x851c7b, 8) | inferred |
| 221 | 0x5fbc4c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 222 | 0x5fbc4c | (unique, 0x10000257, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8) | inferred |
| 223 | 0x5fbc58 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 224 | 0x5fbc58 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc68, 1) |  | (ram, 0x5fbc68, 1), (unique, 0x2200, 1) | inferred |
| 225 | 0x5fbc60 | (register, 0x4008, 8) = copy((const, 0x851c83, 8)) | (register, 0x4008, 8) | (const, 0x851c83, 8) | inferred |
| 226 | 0x5fbc64 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 227 | 0x5fbc64 | (unique, 0x1000025f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000025f, 8) | (register, 0x4008, 8) | inferred |
| 228 | 0x5fbc70 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x4e20, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x4e20, 4) | inferred |
| 229 | 0x5fbc70 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc80, 1) |  | (ram, 0x5fbc80, 1), (unique, 0x2200, 1) | inferred |
| 230 | 0x5fbc78 | (register, 0x4008, 8) = copy((const, 0x851c8b, 8)) | (register, 0x4008, 8) | (const, 0x851c8b, 8) | inferred |
| 231 | 0x5fbc7c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 232 | 0x5fbc7c | (unique, 0x10000267, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8) | inferred |
| 233 | 0x5fbc88 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x7530, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x7530, 4) | inferred |
| 234 | 0x5fbc88 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbc98, 1) |  | (ram, 0x5fbc98, 1), (unique, 0x2200, 1) | inferred |
| 235 | 0x5fbc90 | (register, 0x4008, 8) = copy((const, 0x851c93, 8)) | (register, 0x4008, 8) | (const, 0x851c93, 8) | inferred |
| 236 | 0x5fbc94 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 237 | 0x5fbc94 | (unique, 0x1000026f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000026f, 8) | (register, 0x4008, 8) | inferred |
| 238 | 0x5fbca0 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x9c40, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x9c40, 4) | inferred |
| 239 | 0x5fbca0 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbcb0, 1) |  | (ram, 0x5fbcb0, 1), (unique, 0x2200, 1) | inferred |
| 240 | 0x5fbca8 | (register, 0x4008, 8) = copy((const, 0x851c9b, 8)) | (register, 0x4008, 8) | (const, 0x851c9b, 8) | inferred |
| 241 | 0x5fbcac | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 242 | 0x5fbcac | (unique, 0x10000277, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000277, 8) | (register, 0x4008, 8) | inferred |
| 243 | 0x5fbcb8 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xc350, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xc350, 4) | inferred |
| 244 | 0x5fbcb8 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbcc8, 1) |  | (ram, 0x5fbcc8, 1), (unique, 0x2200, 1) | inferred |
| 245 | 0x5fbcc0 | (register, 0x4008, 8) = copy((const, 0x851ca3, 8)) | (register, 0x4008, 8) | (const, 0x851ca3, 8) | inferred |
| 246 | 0x5fbcc4 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 247 | 0x5fbcc4 | (unique, 0x1000027f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8) | inferred |
| 248 | 0x5fbcd0 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xfde8, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xfde8, 4) | inferred |
| 249 | 0x5fbcd0 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbce0, 1) |  | (ram, 0x5fbce0, 1), (unique, 0x2200, 1) | inferred |
| 250 | 0x5fbcd8 | (register, 0x4008, 8) = copy((const, 0x851cab, 8)) | (register, 0x4008, 8) | (const, 0x851cab, 8) | inferred |
| 251 | 0x5fbcdc | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 252 | 0x5fbcdc | (unique, 0x10000287, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000287, 8) | (register, 0x4008, 8) | inferred |
| 253 | 0x5fbcec | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x13880, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x13880, 4) | inferred |
| 254 | 0x5fbcec | if ((unique, 0x2200, 1)) goto (ram, 0x5fbcfc, 1) |  | (ram, 0x5fbcfc, 1), (unique, 0x2200, 1) | inferred |
| 255 | 0x5fbcf4 | (register, 0x4008, 8) = copy((const, 0x851cb3, 8)) | (register, 0x4008, 8) | (const, 0x851cb3, 8) | inferred |
| 256 | 0x5fbcf8 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 257 | 0x5fbcf8 | (unique, 0x1000028f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000028f, 8) | (register, 0x4008, 8) | inferred |
| 258 | 0x5fbd08 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x186a0, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x186a0, 4) | inferred |
| 259 | 0x5fbd08 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbd18, 1) |  | (ram, 0x5fbd18, 1), (unique, 0x2200, 1) | inferred |
| 260 | 0x5fbd10 | (register, 0x4008, 8) = copy((const, 0x851cbb, 8)) | (register, 0x4008, 8) | (const, 0x851cbb, 8) | inferred |
| 261 | 0x5fbd14 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 262 | 0x5fbd14 | (unique, 0x10000297, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000297, 8) | (register, 0x4008, 8) | inferred |
| 263 | 0x5fbd24 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x249f0, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x249f0, 4) | inferred |
| 264 | 0x5fbd24 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbd34, 1) |  | (ram, 0x5fbd34, 1), (unique, 0x2200, 1) | inferred |
| 265 | 0x5fbd2c | (register, 0x4008, 8) = copy((const, 0x851cc3, 8)) | (register, 0x4008, 8) | (const, 0x851cc3, 8) | inferred |
| 266 | 0x5fbd30 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 267 | 0x5fbd30 | (unique, 0x1000029f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000029f, 8) | (register, 0x4008, 8) | inferred |
| 268 | 0x5fbd40 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x30d40, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x30d40, 4) | inferred |
| 269 | 0x5fbd40 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbd50, 1) |  | (ram, 0x5fbd50, 1), (unique, 0x2200, 1) | inferred |
| 270 | 0x5fbd48 | (register, 0x4008, 8) = copy((const, 0x851ccb, 8)) | (register, 0x4008, 8) | (const, 0x851ccb, 8) | inferred |
| 271 | 0x5fbd4c | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 272 | 0x5fbd4c | (unique, 0x100002a7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002a7, 8) | (register, 0x4008, 8) | inferred |
| 273 | 0x5fbd5c | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0x493e0, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0x493e0, 4) | inferred |
| 274 | 0x5fbd5c | if ((unique, 0x2200, 1)) goto (ram, 0x5fbd6c, 1) |  | (ram, 0x5fbd6c, 1), (unique, 0x2200, 1) | inferred |
| 275 | 0x5fbd64 | (register, 0x4008, 8) = copy((const, 0x851cd3, 8)) | (register, 0x4008, 8) | (const, 0x851cd3, 8) | inferred |
| 276 | 0x5fbd68 | branch((ram, 0x5fbde8, 1)) |  | (ram, 0x5fbde8, 1) | inferred |
| 277 | 0x5fbd68 | (unique, 0x100002af, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002af, 8) | (register, 0x4008, 8) | inferred |
| 278 | 0x5fbd7c | (unique, 0x23700, 8) = copy((const, 0x851cdb, 8)) | (unique, 0x23700, 8) | (const, 0x851cdb, 8) | inferred |
| 279 | 0x5fbd7c | (register, 0x4008, 8) = copy((const, 0x851cdb, 8)) | (register, 0x4008, 8) | (const, 0x851cdb, 8) | inferred |
| 280 | 0x5fbd80 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x5b8d8, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x5b8d8, 4) | inferred |
| 281 | 0x5fbd80 | if ((unique, 0x2400, 1)) goto (ram, 0x5fbde8, 1) |  | (ram, 0x5fbde8, 1), (unique, 0x2400, 1) | inferred |
| 282 | 0x5fbd80 | (unique, 0x100002b7, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002b7, 8) | (register, 0x4008, 8) | inferred |
| 283 | 0x5fbd90 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x7a120, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x7a120, 4) | inferred |
| 284 | 0x5fbd90 | if ((unique, 0x2800, 1)) goto (ram, 0x5fbdd0, 1) |  | (ram, 0x5fbdd0, 1), (unique, 0x2800, 1) | inferred |
| 285 | 0x5fbdb4 | (unique, 0x23700, 8) = copy((const, 0x851ce3, 8)) | (unique, 0x23700, 8) | (const, 0x851ce3, 8) | inferred |
| 286 | 0x5fbdb8 | (register, 0x5000, 4) = int2float((ram, 0xcd5a68, 4)) | (register, 0x5000, 4) | (ram, 0xcd5a68, 4) | inferred |
| 287 | 0x5fbdbc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x476a6000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x476a6000, 4) | inferred |
| 288 | 0x5fbdc0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 289 | 0x5fbdc4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x5fbdc8 | (register, 0x106, 1) = int_sborrow((register, 0x4040, 4), (const, 0xa, 4)) | (register, 0x106, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 291 | 0x5fbdc8 | (unique, 0x38c00, 4) = (register, 0x4040, 4) + (const, 0xfffffff6, 4) | (unique, 0x38c00, 4) | (register, 0x4040, 4), (const, 0xfffffff6, 4) | exact |
| 292 | 0x5fbdc8 | (register, 0x107, 1) = int_sless((unique, 0x38c00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x38c00, 4), (const, 0x0, 4) | inferred |
| 293 | 0x5fbdc8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 294 | 0x5fbdcc | branch((ram, 0x5fbb50, 1)) |  | (ram, 0x5fbb50, 1) | inferred |
| 295 | 0x5fbde0 | (unique, 0x23700, 8) = copy((const, 0x851ceb, 8)) | (unique, 0x23700, 8) | (const, 0x851ceb, 8) | inferred |
| 296 | 0x5fbde0 | (register, 0x4008, 8) = copy((const, 0x851ceb, 8)) | (register, 0x4008, 8) | (const, 0x851ceb, 8) | inferred |
| 297 | 0x5fbde4 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xf4240, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xf4240, 4) | inferred |
| 298 | 0x5fbde4 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbdf8, 1) |  | (ram, 0x5fbdf8, 1), (unique, 0x2200, 1) | inferred |
| 299 | 0x5fbde4 | (unique, 0x100002bf, 8) = copy((register, 0x4008, 8)) | (unique, 0x100002bf, 8) | (register, 0x4008, 8) | inferred |
| 300 | 0x5fbde8 | (register, 0x4008, 8) = phi((unique, 0x1000013f, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8), (unique, 0x10000157, 8), (unique, 0x1000015f, 8), (unique, 0x10000167, 8), (unique, 0x1000016f, 8), (unique, 0x10000177, 8), (unique, 0x1000017f, 8), (unique, 0x10000187, 8), (unique, 0x1000018f, 8), (unique, 0x10000197, 8), (unique, 0x1000019f, 8), (unique, 0x100001a7, 8), (unique, 0x100001af, 8), (unique, 0x100001b7, 8), (unique, 0x100001bf, 8), (unique, 0x100001c7, 8), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8), (unique, 0x100001df, 8), (unique, 0x100001e7, 8), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8), (unique, 0x100001ff, 8), (unique, 0x10000207, 8), (unique, 0x1000020f, 8), (unique, 0x10000217, 8), (unique, 0x1000021f, 8), (unique, 0x10000227, 8), (unique, 0x1000022f, 8), (unique, 0x10000237, 8), (unique, 0x1000023f, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8), (unique, 0x10000257, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8), (unique, 0x1000026f, 8), (unique, 0x10000277, 8), (unique, 0x1000027f, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8), (unique, 0x10000297, 8), (unique, 0x1000029f, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8), (unique, 0x100002c7, 8), (unique, 0x100002cf, 8), (unique, 0x100002d7, 8), (unique, 0x100002df, 8), (unique, 0x100002e7, 8), (unique, 0x100002ef, 8), (unique, 0x100002f7, 8)) | (register, 0x4008, 8) | (unique, 0x1000013f, 8), (unique, 0x10000147, 8), (unique, 0x100001... | inferred |
| 301 | 0x5fbdf4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000011f, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000011f, 8), (register, 0x4008, 8) | inferred |
| 302 | 0x5fbdf4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 303 | 0x5fbdf4 | (ram, 0xcd59d8, 4) = indirect((ram, 0xcd59d8, 4), (const, 0x2d, 4)) | (ram, 0xcd59d8, 4) | (ram, 0xcd59d8, 4), (const, 0x2d, 4) | inferred |
| 304 | 0x5fbdf4 | (ram, 0xcd59d8, 4) = copy((ram, 0xcd59d8, 4)) | (ram, 0xcd59d8, 4) | (ram, 0xcd59d8, 4) | inferred |
| 305 | 0x5fbdf4 | (ram, 0xcd5a68, 4) = indirect((ram, 0xcd5a68, 4), (const, 0x2d, 4)) | (ram, 0xcd5a68, 4) | (ram, 0xcd5a68, 4), (const, 0x2d, 4) | inferred |
| 306 | 0x5fbdf4 | (ram, 0xcd5a68, 4) = copy((ram, 0xcd5a68, 4)) | (ram, 0xcd5a68, 4) | (ram, 0xcd5a68, 4) | inferred |
| 307 | 0x5fbdf4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2d, 4) | inferred |
| 308 | 0x5fbdf4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 309 | 0x5fbdf4 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 310 | 0x5fbe08 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 311 | 0x5fbe18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x5fbe18 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 313 | 0x5fbe18 | (unique, 0x1000012f, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000010f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 314 | 0x5fbe18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0xf4, 8) | inferred |
| 315 | 0x5fbe28 | (unique, 0x23700, 8) = copy((const, 0x851cf3, 8)) | (unique, 0x23700, 8) | (const, 0x851cf3, 8) | inferred |
| 316 | 0x5fbe2c | (register, 0x106, 1) = int_sborrow((unique, 0x48f00, 4), (const, 0x989680, 4)) | (register, 0x106, 1) | (unique, 0x48f00, 4), (const, 0x989680, 4) | inferred |
| 317 | 0x5fbe2c | (unique, 0x39700, 4) = (unique, 0x48f00, 4) + (const, 0xff676980, 4) | (unique, 0x39700, 4) | (unique, 0x48f00, 4), (const, 0xff676980, 4) | exact |
| 318 | 0x5fbe2c | (register, 0x107, 1) = int_sless((unique, 0x39700, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x39700, 4), (const, 0x0, 4) | inferred |
| 319 | 0x5fbe2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x989680, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x989680, 4) | inferred |
| 320 | 0x5fbe30 | branch((ram, 0x5fbb50, 1)) |  | (ram, 0x5fbb50, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 112 | **Edges:** 168

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb8e8\n0x5fb8f4"]
    BB1["Block 1\n0x5fb90c\n0x5fb910"]
    BB2["Block 2\n0x5fb934\n0x5fb938"]
    BB3["Block 3\n0x5fb95c\n0x5fb960"]
    BB4["Block 4\n0x5fb984\n0x5fb99c"]
    BB5["Block 5\n0x5fb99c\n0x5fb99c"]
    BB6["Block 6\n0x5fb964\n0x5fb96c"]
    BB7["Block 7\n0x5fb93c\n0x5fb944"]
    BB8["Block 8\n0x5fb914\n0x5fb91c"]
    BB9["Block 9\n0x5fb8f8\n0x5fb8fc"]
    BB10["Block 10\n0x5fb920\n0x5fb924"]
    BB11["Block 11\n0x5fb948\n0x5fb94c"]
    BB12["Block 12\n0x5fb970\n0x5fb974"]
    BB13["Block 13\n0x5fb9a4\n0x5fb9a8"]
    BB14["Block 14\n0x5fb9b8\n0x5fb9bc"]
    BB15["Block 15\n0x5fb9cc\n0x5fb9d0"]
    BB16["Block 16\n0x5fb9e0\n0x5fb9e4"]
    BB17["Block 17\n0x5fb9f4\n0x5fb9f8"]
    BB18["Block 18\n0x5fba08\n0x5fba0c"]
    BB19["Block 19\n0x5fba1c\n0x5fba20"]
    BB20["Block 20\n0x5fba30\n0x5fba34"]
    BB21["Block 21\n0x5fba44\n0x5fba48"]
    BB22["Block 22\n0x5fba58\n0x5fba5c"]
    BB23["Block 23\n0x5fba6c\n0x5fba70"]
    BB24["Block 24\n0x5fba80\n0x5fba84"]
    BB25["Block 25\n0x5fba94\n0x5fba98"]
    BB26["Block 26\n0x5fbaa8\n0x5fbaac"]
    BB27["Block 27\n0x5fbabc\n0x5fbac0"]
    BB28["Block 28\n0x5fbad0\n0x5fbad4"]
    BB29["Block 29\n0x5fbae4\n0x5fbae8"]
    BB30["Block 30\n0x5fbaf8\n0x5fbafc"]
    BB31["Block 31\n0x5fbb0c\n0x5fbb10"]
    BB32["Block 32\n0x5fbb20\n0x5fbb2c"]
    BB33["Block 33\n0x5fbb30\n0x5fbb34"]
    BB34["Block 34\n0x5fbb58\n0x5fbb5c"]
    BB35["Block 35\n0x5fbb60\n0x5fbb68"]
    BB36["Block 36\n0x5fbb6c\n0x5fbb70"]
    BB37["Block 37\n0x5fbb74\n0x5fbb7c"]
    BB38["Block 38\n0x5fbb80\n0x5fbb84"]
    BB39["Block 39\n0x5fbb88\n0x5fbb90"]
    BB40["Block 40\n0x5fbb94\n0x5fbb98"]
    BB41["Block 41\n0x5fbb9c\n0x5fbba4"]
    BB42["Block 42\n0x5fbba8\n0x5fbbac"]
    BB43["Block 43\n0x5fbbb0\n0x5fbbb8"]
    BB44["Block 44\n0x5fbbbc\n0x5fbbc0"]
    BB45["Block 45\n0x5fbbc4\n0x5fbbcc"]
    BB46["Block 46\n0x5fbbd0\n0x5fbbd4"]
    BB47["Block 47\n0x5fbbd8\n0x5fbbe0"]
    BB48["Block 48\n0x5fbbe4\n0x5fbbe8"]
    BB49["Block 49\n0x5fbbec\n0x5fbbf4"]
    BB50["Block 50\n0x5fbbf8\n0x5fbbfc"]
    BB51["Block 51\n0x5fbc00\n0x5fbc08"]
    BB52["Block 52\n0x5fbc0c\n0x5fbc10"]
    BB53["Block 53\n0x5fbc14\n0x5fbc1c"]
    BB54["Block 54\n0x5fbc20\n0x5fbc28"]
    BB55["Block 55\n0x5fbc2c\n0x5fbc34"]
    BB56["Block 56\n0x5fbc38\n0x5fbc40"]
    BB57["Block 57\n0x5fbc44\n0x5fbc4c"]
    BB58["Block 58\n0x5fbc50\n0x5fbc58"]
    BB59["Block 59\n0x5fbc5c\n0x5fbc64"]
    BB60["Block 60\n0x5fbc68\n0x5fbc70"]
    BB61["Block 61\n0x5fbc74\n0x5fbc7c"]
    BB62["Block 62\n0x5fbc80\n0x5fbc88"]
    BB63["Block 63\n0x5fbc8c\n0x5fbc94"]
    BB64["Block 64\n0x5fbc98\n0x5fbca0"]
    BB65["Block 65\n0x5fbca4\n0x5fbcac"]
    BB66["Block 66\n0x5fbcb0\n0x5fbcb8"]
    BB67["Block 67\n0x5fbcbc\n0x5fbcc4"]
    BB68["Block 68\n0x5fbcc8\n0x5fbcd0"]
    BB69["Block 69\n0x5fbcd4\n0x5fbcdc"]
    BB70["Block 70\n0x5fbce0\n0x5fbcec"]
    BB71["Block 71\n0x5fbcf0\n0x5fbcf8"]
    BB72["Block 72\n0x5fbcfc\n0x5fbd08"]
    BB73["Block 73\n0x5fbd0c\n0x5fbd14"]
    BB74["Block 74\n0x5fbd18\n0x5fbd24"]
    BB75["Block 75\n0x5fbd28\n0x5fbd30"]
    BB76["Block 76\n0x5fbd34\n0x5fbd40"]
    BB77["Block 77\n0x5fbd44\n0x5fbd4c"]
    BB78["Block 78\n0x5fbd50\n0x5fbd5c"]
    BB79["Block 79\n0x5fbd60\n0x5fbd68"]
    BB80["Block 80\n0x5fbd6c\n0x5fbd80"]
    BB81["Block 81\n0x5fbd84\n0x5fbd90"]
    BB82["Block 82\n0x5fbdd0\n0x5fbde4"]
    BB83["Block 83\n0x5fbdf8\n0x5fbe30"]
    BB84["Block 84\n0x5fbd94\n0x5fbdcc"]
    BB85["Block 85\n0x5fbb38\n0x5fbb4c"]
    BB86["Block 86\n0x5fbb50\n0x5fbb50"]
    BB87["Block 87\n0x5fbb50\n0x5fbb50"]
    BB88["Block 88\n0x5fbb14\n0x5fbb1c"]
    BB89["Block 89\n0x5fbb00\n0x5fbb08"]
    BB90["Block 90\n0x5fbaec\n0x5fbaf4"]
    BB91["Block 91\n0x5fbad8\n0x5fbae0"]
    BB92["Block 92\n0x5fbac4\n0x5fbacc"]
    BB93["Block 93\n0x5fbab0\n0x5fbab8"]
    BB94["Block 94\n0x5fba9c\n0x5fbaa4"]
    BB95["Block 95\n0x5fba88\n0x5fba90"]
    BB96["Block 96\n0x5fba74\n0x5fba7c"]
    BB97["Block 97\n0x5fba60\n0x5fba68"]
    BB98["Block 98\n0x5fba4c\n0x5fba54"]
    BB99["Block 99\n0x5fba38\n0x5fba40"]
    BB100["Block 100\n0x5fba24\n0x5fba2c"]
    BB101["Block 101\n0x5fba10\n0x5fba18"]
    BB102["Block 102\n0x5fb9fc\n0x5fba04"]
    BB103["Block 103\n0x5fb9e8\n0x5fb9f0"]
    BB104["Block 104\n0x5fb9d4\n0x5fb9dc"]
    BB105["Block 105\n0x5fb9c0\n0x5fb9c8"]
    BB106["Block 106\n0x5fb9ac\n0x5fb9b4"]
    BB107["Block 107\n0x5fb978\n0x5fb980"]
    BB108["Block 108\n0x5fb950\n0x5fb958"]
    BB109["Block 109\n0x5fb928\n0x5fb930"]
    BB110["Block 110\n0x5fb900\n0x5fb908"]
    BB111["Block 111\n0x5fbde8\n0x5fbdf4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB111
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB111
    BB6 -->|"fallthrough"| BB111
    BB7 -->|"fallthrough"| BB111
    BB8 -->|"fallthrough"| BB111
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB110
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB109
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB108
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB107
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB106
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB105
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB104
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB103
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB102
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB101
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB100
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB99
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB98
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB97
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB96
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB95
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB94
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB93
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB92
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB91
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB90
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB89
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB88
    BB32 -->|"branch false"| BB111
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB85
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB111
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB111
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB111
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB111
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB111
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB111
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB111
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB111
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB111
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB111
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB111
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB111
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB111
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB111
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB111
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB111
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB111
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB111
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB111
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB111
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB111
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB111
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB111
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB111
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB84
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB111
    BB83 -->|"fallthrough"| BB87
    BB84 -->|"fallthrough"| BB87
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"branch false"| BB111
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB111
    BB88 -->|"fallthrough"| BB111
    BB89 -->|"fallthrough"| BB111
    BB90 -->|"fallthrough"| BB111
    BB91 -->|"fallthrough"| BB111
    BB92 -->|"fallthrough"| BB111
    BB93 -->|"fallthrough"| BB111
    BB94 -->|"fallthrough"| BB111
    BB95 -->|"fallthrough"| BB111
    BB96 -->|"fallthrough"| BB111
    BB97 -->|"fallthrough"| BB111
    BB98 -->|"fallthrough"| BB111
    BB99 -->|"fallthrough"| BB111
    BB100 -->|"fallthrough"| BB111
    BB101 -->|"fallthrough"| BB111
    BB102 -->|"fallthrough"| BB111
    BB103 -->|"fallthrough"| BB111
    BB104 -->|"fallthrough"| BB111
    BB105 -->|"fallthrough"| BB111
    BB106 -->|"fallthrough"| BB111
    BB107 -->|"fallthrough"| BB111
    BB108 -->|"fallthrough"| BB111
    BB109 -->|"fallthrough"| BB111
    BB110 -->|"fallthrough"| BB111
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb8e8 | 0x5fb8f4 | 0 | 2 |
| 1 | 0x5fb90c | 0x5fb910 | 1 | 2 |
| 2 | 0x5fb934 | 0x5fb938 | 1 | 2 |
| 3 | 0x5fb95c | 0x5fb960 | 1 | 2 |
| 4 | 0x5fb984 | 0x5fb99c | 1 | 2 |
| 5 | 0x5fb99c | 0x5fb99c | 1 | 1 |
| 6 | 0x5fb964 | 0x5fb96c | 1 | 1 |
| 7 | 0x5fb93c | 0x5fb944 | 1 | 1 |
| 8 | 0x5fb914 | 0x5fb91c | 1 | 1 |
| 9 | 0x5fb8f8 | 0x5fb8fc | 1 | 2 |
| 10 | 0x5fb920 | 0x5fb924 | 1 | 2 |
| 11 | 0x5fb948 | 0x5fb94c | 1 | 2 |
| 12 | 0x5fb970 | 0x5fb974 | 1 | 2 |
| 13 | 0x5fb9a4 | 0x5fb9a8 | 1 | 2 |
| 14 | 0x5fb9b8 | 0x5fb9bc | 1 | 2 |
| 15 | 0x5fb9cc | 0x5fb9d0 | 1 | 2 |
| 16 | 0x5fb9e0 | 0x5fb9e4 | 1 | 2 |
| 17 | 0x5fb9f4 | 0x5fb9f8 | 1 | 2 |
| 18 | 0x5fba08 | 0x5fba0c | 1 | 2 |
| 19 | 0x5fba1c | 0x5fba20 | 1 | 2 |
| 20 | 0x5fba30 | 0x5fba34 | 1 | 2 |
| 21 | 0x5fba44 | 0x5fba48 | 1 | 2 |
| 22 | 0x5fba58 | 0x5fba5c | 1 | 2 |
| 23 | 0x5fba6c | 0x5fba70 | 1 | 2 |
| 24 | 0x5fba80 | 0x5fba84 | 1 | 2 |
| 25 | 0x5fba94 | 0x5fba98 | 1 | 2 |
| 26 | 0x5fbaa8 | 0x5fbaac | 1 | 2 |
| 27 | 0x5fbabc | 0x5fbac0 | 1 | 2 |
| 28 | 0x5fbad0 | 0x5fbad4 | 1 | 2 |
| 29 | 0x5fbae4 | 0x5fbae8 | 1 | 2 |
| 30 | 0x5fbaf8 | 0x5fbafc | 1 | 2 |
| 31 | 0x5fbb0c | 0x5fbb10 | 1 | 2 |
| 32 | 0x5fbb20 | 0x5fbb2c | 1 | 2 |
| 33 | 0x5fbb30 | 0x5fbb34 | 1 | 2 |
| 34 | 0x5fbb58 | 0x5fbb5c | 1 | 2 |
| 35 | 0x5fbb60 | 0x5fbb68 | 1 | 1 |
| 36 | 0x5fbb6c | 0x5fbb70 | 1 | 2 |
| 37 | 0x5fbb74 | 0x5fbb7c | 1 | 1 |
| 38 | 0x5fbb80 | 0x5fbb84 | 1 | 2 |
| 39 | 0x5fbb88 | 0x5fbb90 | 1 | 1 |
| 40 | 0x5fbb94 | 0x5fbb98 | 1 | 2 |
| 41 | 0x5fbb9c | 0x5fbba4 | 1 | 1 |
| 42 | 0x5fbba8 | 0x5fbbac | 1 | 2 |
| 43 | 0x5fbbb0 | 0x5fbbb8 | 1 | 1 |
| 44 | 0x5fbbbc | 0x5fbbc0 | 1 | 2 |
| 45 | 0x5fbbc4 | 0x5fbbcc | 1 | 1 |
| 46 | 0x5fbbd0 | 0x5fbbd4 | 1 | 2 |
| 47 | 0x5fbbd8 | 0x5fbbe0 | 1 | 1 |
| 48 | 0x5fbbe4 | 0x5fbbe8 | 1 | 2 |
| 49 | 0x5fbbec | 0x5fbbf4 | 1 | 1 |
| 50 | 0x5fbbf8 | 0x5fbbfc | 1 | 2 |
| 51 | 0x5fbc00 | 0x5fbc08 | 1 | 1 |
| 52 | 0x5fbc0c | 0x5fbc10 | 1 | 2 |
| 53 | 0x5fbc14 | 0x5fbc1c | 1 | 1 |
| 54 | 0x5fbc20 | 0x5fbc28 | 1 | 2 |
| 55 | 0x5fbc2c | 0x5fbc34 | 1 | 1 |
| 56 | 0x5fbc38 | 0x5fbc40 | 1 | 2 |
| 57 | 0x5fbc44 | 0x5fbc4c | 1 | 1 |
| 58 | 0x5fbc50 | 0x5fbc58 | 1 | 2 |
| 59 | 0x5fbc5c | 0x5fbc64 | 1 | 1 |
| 60 | 0x5fbc68 | 0x5fbc70 | 1 | 2 |
| 61 | 0x5fbc74 | 0x5fbc7c | 1 | 1 |
| 62 | 0x5fbc80 | 0x5fbc88 | 1 | 2 |
| 63 | 0x5fbc8c | 0x5fbc94 | 1 | 1 |
| 64 | 0x5fbc98 | 0x5fbca0 | 1 | 2 |
| 65 | 0x5fbca4 | 0x5fbcac | 1 | 1 |
| 66 | 0x5fbcb0 | 0x5fbcb8 | 1 | 2 |
| 67 | 0x5fbcbc | 0x5fbcc4 | 1 | 1 |
| 68 | 0x5fbcc8 | 0x5fbcd0 | 1 | 2 |
| 69 | 0x5fbcd4 | 0x5fbcdc | 1 | 1 |
| 70 | 0x5fbce0 | 0x5fbcec | 1 | 2 |
| 71 | 0x5fbcf0 | 0x5fbcf8 | 1 | 1 |
| 72 | 0x5fbcfc | 0x5fbd08 | 1 | 2 |
| 73 | 0x5fbd0c | 0x5fbd14 | 1 | 1 |
| 74 | 0x5fbd18 | 0x5fbd24 | 1 | 2 |
| 75 | 0x5fbd28 | 0x5fbd30 | 1 | 1 |
| 76 | 0x5fbd34 | 0x5fbd40 | 1 | 2 |
| 77 | 0x5fbd44 | 0x5fbd4c | 1 | 1 |
| 78 | 0x5fbd50 | 0x5fbd5c | 1 | 2 |
| 79 | 0x5fbd60 | 0x5fbd68 | 1 | 1 |
| 80 | 0x5fbd6c | 0x5fbd80 | 1 | 2 |
| 81 | 0x5fbd84 | 0x5fbd90 | 1 | 2 |
| 82 | 0x5fbdd0 | 0x5fbde4 | 1 | 2 |
| 83 | 0x5fbdf8 | 0x5fbe30 | 1 | 1 |
| 84 | 0x5fbd94 | 0x5fbdcc | 1 | 1 |
| 85 | 0x5fbb38 | 0x5fbb4c | 1 | 1 |
| 86 | 0x5fbb50 | 0x5fbb50 | 3 | 2 |
| 87 | 0x5fbb50 | 0x5fbb50 | 1 | 1 |
| 88 | 0x5fbb14 | 0x5fbb1c | 1 | 1 |
| 89 | 0x5fbb00 | 0x5fbb08 | 1 | 1 |
| 90 | 0x5fbaec | 0x5fbaf4 | 1 | 1 |
| 91 | 0x5fbad8 | 0x5fbae0 | 1 | 1 |
| 92 | 0x5fbac4 | 0x5fbacc | 1 | 1 |
| 93 | 0x5fbab0 | 0x5fbab8 | 1 | 1 |
| 94 | 0x5fba9c | 0x5fbaa4 | 1 | 1 |
| 95 | 0x5fba88 | 0x5fba90 | 1 | 1 |
| 96 | 0x5fba74 | 0x5fba7c | 1 | 1 |
| 97 | 0x5fba60 | 0x5fba68 | 1 | 1 |
| 98 | 0x5fba4c | 0x5fba54 | 1 | 1 |
| 99 | 0x5fba38 | 0x5fba40 | 1 | 1 |
| 100 | 0x5fba24 | 0x5fba2c | 1 | 1 |
| 101 | 0x5fba10 | 0x5fba18 | 1 | 1 |
| 102 | 0x5fb9fc | 0x5fba04 | 1 | 1 |
| 103 | 0x5fb9e8 | 0x5fb9f0 | 1 | 1 |
| 104 | 0x5fb9d4 | 0x5fb9dc | 1 | 1 |
| 105 | 0x5fb9c0 | 0x5fb9c8 | 1 | 1 |
| 106 | 0x5fb9ac | 0x5fb9b4 | 1 | 1 |
| 107 | 0x5fb978 | 0x5fb980 | 1 | 1 |
| 108 | 0x5fb950 | 0x5fb958 | 1 | 1 |
| 109 | 0x5fb928 | 0x5fb930 | 1 | 1 |
| 110 | 0x5fb900 | 0x5fb908 | 1 | 1 |
| 111 | 0x5fbde8 | 0x5fbdf4 | 56 | 0 |

## Assembly CFG

**Basic Blocks:** 110 | **Edges:** 164

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb8e8\n0x5fb8f7"]
    BB1["Block 1\n0x5fb8f8\n0x5fb8ff"]
    BB2["Block 2\n0x5fb900\n0x5fb90b"]
    BB3["Block 3\n0x5fb90c\n0x5fb913"]
    BB4["Block 4\n0x5fb914\n0x5fb91f"]
    BB5["Block 5\n0x5fb920\n0x5fb927"]
    BB6["Block 6\n0x5fb928\n0x5fb933"]
    BB7["Block 7\n0x5fb934\n0x5fb93b"]
    BB8["Block 8\n0x5fb93c\n0x5fb947"]
    BB9["Block 9\n0x5fb948\n0x5fb94f"]
    BB10["Block 10\n0x5fb950\n0x5fb95b"]
    BB11["Block 11\n0x5fb95c\n0x5fb963"]
    BB12["Block 12\n0x5fb964\n0x5fb96f"]
    BB13["Block 13\n0x5fb970\n0x5fb977"]
    BB14["Block 14\n0x5fb978\n0x5fb983"]
    BB15["Block 15\n0x5fb984\n0x5fb9a3"]
    BB16["Block 16\n0x5fb9a4\n0x5fb9ab"]
    BB17["Block 17\n0x5fb9ac\n0x5fb9b7"]
    BB18["Block 18\n0x5fb9b8\n0x5fb9bf"]
    BB19["Block 19\n0x5fb9c0\n0x5fb9cb"]
    BB20["Block 20\n0x5fb9cc\n0x5fb9d3"]
    BB21["Block 21\n0x5fb9d4\n0x5fb9df"]
    BB22["Block 22\n0x5fb9e0\n0x5fb9e7"]
    BB23["Block 23\n0x5fb9e8\n0x5fb9f3"]
    BB24["Block 24\n0x5fb9f4\n0x5fb9fb"]
    BB25["Block 25\n0x5fb9fc\n0x5fba07"]
    BB26["Block 26\n0x5fba08\n0x5fba0f"]
    BB27["Block 27\n0x5fba10\n0x5fba1b"]
    BB28["Block 28\n0x5fba1c\n0x5fba23"]
    BB29["Block 29\n0x5fba24\n0x5fba2f"]
    BB30["Block 30\n0x5fba30\n0x5fba37"]
    BB31["Block 31\n0x5fba38\n0x5fba43"]
    BB32["Block 32\n0x5fba44\n0x5fba4b"]
    BB33["Block 33\n0x5fba4c\n0x5fba57"]
    BB34["Block 34\n0x5fba58\n0x5fba5f"]
    BB35["Block 35\n0x5fba60\n0x5fba6b"]
    BB36["Block 36\n0x5fba6c\n0x5fba73"]
    BB37["Block 37\n0x5fba74\n0x5fba7f"]
    BB38["Block 38\n0x5fba80\n0x5fba87"]
    BB39["Block 39\n0x5fba88\n0x5fba93"]
    BB40["Block 40\n0x5fba94\n0x5fba9b"]
    BB41["Block 41\n0x5fba9c\n0x5fbaa7"]
    BB42["Block 42\n0x5fbaa8\n0x5fbaaf"]
    BB43["Block 43\n0x5fbab0\n0x5fbabb"]
    BB44["Block 44\n0x5fbabc\n0x5fbac3"]
    BB45["Block 45\n0x5fbac4\n0x5fbacf"]
    BB46["Block 46\n0x5fbad0\n0x5fbad7"]
    BB47["Block 47\n0x5fbad8\n0x5fbae3"]
    BB48["Block 48\n0x5fbae4\n0x5fbaeb"]
    BB49["Block 49\n0x5fbaec\n0x5fbaf7"]
    BB50["Block 50\n0x5fbaf8\n0x5fbaff"]
    BB51["Block 51\n0x5fbb00\n0x5fbb0b"]
    BB52["Block 52\n0x5fbb0c\n0x5fbb13"]
    BB53["Block 53\n0x5fbb14\n0x5fbb1f"]
    BB54["Block 54\n0x5fbb20\n0x5fbb2f"]
    BB55["Block 55\n0x5fbb30\n0x5fbb37"]
    BB56["Block 56\n0x5fbb38\n0x5fbb4f"]
    BB57["Block 57\n0x5fbb50\n0x5fbb57"]
    BB58["Block 58\n0x5fbb58\n0x5fbb5f"]
    BB59["Block 59\n0x5fbb60\n0x5fbb6b"]
    BB60["Block 60\n0x5fbb6c\n0x5fbb73"]
    BB61["Block 61\n0x5fbb74\n0x5fbb7f"]
    BB62["Block 62\n0x5fbb80\n0x5fbb87"]
    BB63["Block 63\n0x5fbb88\n0x5fbb93"]
    BB64["Block 64\n0x5fbb94\n0x5fbb9b"]
    BB65["Block 65\n0x5fbb9c\n0x5fbba7"]
    BB66["Block 66\n0x5fbba8\n0x5fbbaf"]
    BB67["Block 67\n0x5fbbb0\n0x5fbbbb"]
    BB68["Block 68\n0x5fbbbc\n0x5fbbc3"]
    BB69["Block 69\n0x5fbbc4\n0x5fbbcf"]
    BB70["Block 70\n0x5fbbd0\n0x5fbbd7"]
    BB71["Block 71\n0x5fbbd8\n0x5fbbe3"]
    BB72["Block 72\n0x5fbbe4\n0x5fbbeb"]
    BB73["Block 73\n0x5fbbec\n0x5fbbf7"]
    BB74["Block 74\n0x5fbbf8\n0x5fbbff"]
    BB75["Block 75\n0x5fbc00\n0x5fbc0b"]
    BB76["Block 76\n0x5fbc0c\n0x5fbc13"]
    BB77["Block 77\n0x5fbc14\n0x5fbc1f"]
    BB78["Block 78\n0x5fbc20\n0x5fbc2b"]
    BB79["Block 79\n0x5fbc2c\n0x5fbc37"]
    BB80["Block 80\n0x5fbc38\n0x5fbc43"]
    BB81["Block 81\n0x5fbc44\n0x5fbc4f"]
    BB82["Block 82\n0x5fbc50\n0x5fbc5b"]
    BB83["Block 83\n0x5fbc5c\n0x5fbc67"]
    BB84["Block 84\n0x5fbc68\n0x5fbc73"]
    BB85["Block 85\n0x5fbc74\n0x5fbc7f"]
    BB86["Block 86\n0x5fbc80\n0x5fbc8b"]
    BB87["Block 87\n0x5fbc8c\n0x5fbc97"]
    BB88["Block 88\n0x5fbc98\n0x5fbca3"]
    BB89["Block 89\n0x5fbca4\n0x5fbcaf"]
    BB90["Block 90\n0x5fbcb0\n0x5fbcbb"]
    BB91["Block 91\n0x5fbcbc\n0x5fbcc7"]
    BB92["Block 92\n0x5fbcc8\n0x5fbcd3"]
    BB93["Block 93\n0x5fbcd4\n0x5fbcdf"]
    BB94["Block 94\n0x5fbce0\n0x5fbcef"]
    BB95["Block 95\n0x5fbcf0\n0x5fbcfb"]
    BB96["Block 96\n0x5fbcfc\n0x5fbd0b"]
    BB97["Block 97\n0x5fbd0c\n0x5fbd17"]
    BB98["Block 98\n0x5fbd18\n0x5fbd27"]
    BB99["Block 99\n0x5fbd28\n0x5fbd33"]
    BB100["Block 100\n0x5fbd34\n0x5fbd43"]
    BB101["Block 101\n0x5fbd44\n0x5fbd4f"]
    BB102["Block 102\n0x5fbd50\n0x5fbd5f"]
    BB103["Block 103\n0x5fbd60\n0x5fbd6b"]
    BB104["Block 104\n0x5fbd6c\n0x5fbd83"]
    BB105["Block 105\n0x5fbd84\n0x5fbd93"]
    BB106["Block 106\n0x5fbd94\n0x5fbdcf"]
    BB107["Block 107\n0x5fbdd0\n0x5fbde7"]
    BB108["Block 108\n0x5fbde8\n0x5fbdf7"]
    BB109["Block 109\n0x5fbdf8\n0x5fbe33"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB108
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB108
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB108
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB108
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB108
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB108
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB108
    BB15 -->|"UNCONDITIONAL JUMP"| BB108
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB108
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB108
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB108
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB108
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB108
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB108
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB108
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB108
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB108
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB108
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB108
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB108
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB108
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB108
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB108
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB108
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB108
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB108
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB108
    BB54 -->|"CONDITIONAL JUMP"| BB108
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB108
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB108
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB108
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB108
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB108
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB108
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB108
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB108
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB108
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB108
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB108
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB108
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB108
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB108
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB108
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB108
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB108
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB108
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB108
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB108
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB108
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB108
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB108
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB108
    BB104 -->|"CONDITIONAL JUMP"| BB108
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB57
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB109 -->|"UNCONDITIONAL JUMP"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fb8e8 | 0x5fb8f7 | 4 |
| 1 | 0x5fb8f8 | 0x5fb8ff | 2 |
| 2 | 0x5fb900 | 0x5fb90b | 3 |
| 3 | 0x5fb90c | 0x5fb913 | 2 |
| 4 | 0x5fb914 | 0x5fb91f | 3 |
| 5 | 0x5fb920 | 0x5fb927 | 2 |
| 6 | 0x5fb928 | 0x5fb933 | 3 |
| 7 | 0x5fb934 | 0x5fb93b | 2 |
| 8 | 0x5fb93c | 0x5fb947 | 3 |
| 9 | 0x5fb948 | 0x5fb94f | 2 |
| 10 | 0x5fb950 | 0x5fb95b | 3 |
| 11 | 0x5fb95c | 0x5fb963 | 2 |
| 12 | 0x5fb964 | 0x5fb96f | 3 |
| 13 | 0x5fb970 | 0x5fb977 | 2 |
| 14 | 0x5fb978 | 0x5fb983 | 3 |
| 15 | 0x5fb984 | 0x5fb9a3 | 8 |
| 16 | 0x5fb9a4 | 0x5fb9ab | 2 |
| 17 | 0x5fb9ac | 0x5fb9b7 | 3 |
| 18 | 0x5fb9b8 | 0x5fb9bf | 2 |
| 19 | 0x5fb9c0 | 0x5fb9cb | 3 |
| 20 | 0x5fb9cc | 0x5fb9d3 | 2 |
| 21 | 0x5fb9d4 | 0x5fb9df | 3 |
| 22 | 0x5fb9e0 | 0x5fb9e7 | 2 |
| 23 | 0x5fb9e8 | 0x5fb9f3 | 3 |
| 24 | 0x5fb9f4 | 0x5fb9fb | 2 |
| 25 | 0x5fb9fc | 0x5fba07 | 3 |
| 26 | 0x5fba08 | 0x5fba0f | 2 |
| 27 | 0x5fba10 | 0x5fba1b | 3 |
| 28 | 0x5fba1c | 0x5fba23 | 2 |
| 29 | 0x5fba24 | 0x5fba2f | 3 |
| 30 | 0x5fba30 | 0x5fba37 | 2 |
| 31 | 0x5fba38 | 0x5fba43 | 3 |
| 32 | 0x5fba44 | 0x5fba4b | 2 |
| 33 | 0x5fba4c | 0x5fba57 | 3 |
| 34 | 0x5fba58 | 0x5fba5f | 2 |
| 35 | 0x5fba60 | 0x5fba6b | 3 |
| 36 | 0x5fba6c | 0x5fba73 | 2 |
| 37 | 0x5fba74 | 0x5fba7f | 3 |
| 38 | 0x5fba80 | 0x5fba87 | 2 |
| 39 | 0x5fba88 | 0x5fba93 | 3 |
| 40 | 0x5fba94 | 0x5fba9b | 2 |
| 41 | 0x5fba9c | 0x5fbaa7 | 3 |
| 42 | 0x5fbaa8 | 0x5fbaaf | 2 |
| 43 | 0x5fbab0 | 0x5fbabb | 3 |
| 44 | 0x5fbabc | 0x5fbac3 | 2 |
| 45 | 0x5fbac4 | 0x5fbacf | 3 |
| 46 | 0x5fbad0 | 0x5fbad7 | 2 |
| 47 | 0x5fbad8 | 0x5fbae3 | 3 |
| 48 | 0x5fbae4 | 0x5fbaeb | 2 |
| 49 | 0x5fbaec | 0x5fbaf7 | 3 |
| 50 | 0x5fbaf8 | 0x5fbaff | 2 |
| 51 | 0x5fbb00 | 0x5fbb0b | 3 |
| 52 | 0x5fbb0c | 0x5fbb13 | 2 |
| 53 | 0x5fbb14 | 0x5fbb1f | 3 |
| 54 | 0x5fbb20 | 0x5fbb2f | 4 |
| 55 | 0x5fbb30 | 0x5fbb37 | 2 |
| 56 | 0x5fbb38 | 0x5fbb4f | 6 |
| 57 | 0x5fbb50 | 0x5fbb57 | 2 |
| 58 | 0x5fbb58 | 0x5fbb5f | 2 |
| 59 | 0x5fbb60 | 0x5fbb6b | 3 |
| 60 | 0x5fbb6c | 0x5fbb73 | 2 |
| 61 | 0x5fbb74 | 0x5fbb7f | 3 |
| 62 | 0x5fbb80 | 0x5fbb87 | 2 |
| 63 | 0x5fbb88 | 0x5fbb93 | 3 |
| 64 | 0x5fbb94 | 0x5fbb9b | 2 |
| 65 | 0x5fbb9c | 0x5fbba7 | 3 |
| 66 | 0x5fbba8 | 0x5fbbaf | 2 |
| 67 | 0x5fbbb0 | 0x5fbbbb | 3 |
| 68 | 0x5fbbbc | 0x5fbbc3 | 2 |
| 69 | 0x5fbbc4 | 0x5fbbcf | 3 |
| 70 | 0x5fbbd0 | 0x5fbbd7 | 2 |
| 71 | 0x5fbbd8 | 0x5fbbe3 | 3 |
| 72 | 0x5fbbe4 | 0x5fbbeb | 2 |
| 73 | 0x5fbbec | 0x5fbbf7 | 3 |
| 74 | 0x5fbbf8 | 0x5fbbff | 2 |
| 75 | 0x5fbc00 | 0x5fbc0b | 3 |
| 76 | 0x5fbc0c | 0x5fbc13 | 2 |
| 77 | 0x5fbc14 | 0x5fbc1f | 3 |
| 78 | 0x5fbc20 | 0x5fbc2b | 3 |
| 79 | 0x5fbc2c | 0x5fbc37 | 3 |
| 80 | 0x5fbc38 | 0x5fbc43 | 3 |
| 81 | 0x5fbc44 | 0x5fbc4f | 3 |
| 82 | 0x5fbc50 | 0x5fbc5b | 3 |
| 83 | 0x5fbc5c | 0x5fbc67 | 3 |
| 84 | 0x5fbc68 | 0x5fbc73 | 3 |
| 85 | 0x5fbc74 | 0x5fbc7f | 3 |
| 86 | 0x5fbc80 | 0x5fbc8b | 3 |
| 87 | 0x5fbc8c | 0x5fbc97 | 3 |
| 88 | 0x5fbc98 | 0x5fbca3 | 3 |
| 89 | 0x5fbca4 | 0x5fbcaf | 3 |
| 90 | 0x5fbcb0 | 0x5fbcbb | 3 |
| 91 | 0x5fbcbc | 0x5fbcc7 | 3 |
| 92 | 0x5fbcc8 | 0x5fbcd3 | 3 |
| 93 | 0x5fbcd4 | 0x5fbcdf | 3 |
| 94 | 0x5fbce0 | 0x5fbcef | 4 |
| 95 | 0x5fbcf0 | 0x5fbcfb | 3 |
| 96 | 0x5fbcfc | 0x5fbd0b | 4 |
| 97 | 0x5fbd0c | 0x5fbd17 | 3 |
| 98 | 0x5fbd18 | 0x5fbd27 | 4 |
| 99 | 0x5fbd28 | 0x5fbd33 | 3 |
| 100 | 0x5fbd34 | 0x5fbd43 | 4 |
| 101 | 0x5fbd44 | 0x5fbd4f | 3 |
| 102 | 0x5fbd50 | 0x5fbd5f | 4 |
| 103 | 0x5fbd60 | 0x5fbd6b | 3 |
| 104 | 0x5fbd6c | 0x5fbd83 | 6 |
| 105 | 0x5fbd84 | 0x5fbd93 | 4 |
| 106 | 0x5fbd94 | 0x5fbdcf | 15 |
| 107 | 0x5fbdd0 | 0x5fbde7 | 6 |
| 108 | 0x5fbde8 | 0x5fbdf7 | 4 |
| 109 | 0x5fbdf8 | 0x5fbe33 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 81 | 84 |
| 33 | 85 |
| 31 | 88 |
| 30 | 89 |
| 29 | 90 |
| 28 | 91 |
| 27 | 92 |
| 26 | 93 |
| 25 | 94 |
| 24 | 95 |
| 23 | 96 |
| 22 | 97 |
| 21 | 98 |
| 20 | 99 |
| 19 | 100 |
| 18 | 101 |
| 17 | 102 |
| 16 | 103 |
| 15 | 104 |
| 14 | 105 |
| 13 | 106 |
| 12 | 107 |
| 11 | 108 |
| 10 | 109 |
| 9 | 110 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fbe34, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCriminalRatingString["FindCriminalRatingString"]
    FindCriminalRatingString_caller["FindCriminalRatingString"]
    FindCriminalRatingString_caller --> FindCriminalRatingString
    FindCriminalRatingNumber_callee["FindCriminalRatingNumber"]
    FindCriminalRatingString -->|"call"| FindCriminalRatingNumber_callee
    Get_callee["Get"]
    FindCriminalRatingString -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCriminalRatingString` | `CStats` | `0x31fdd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindCriminalRatingNumber` | `CStats` | `0x5fbe34` | `0x5fb8f0` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x5fbdf4` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f98` | — | — | DATA | No | Yes |
| `0x31fddc` | CStats::FindCriminalRatingString | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8796a0` | — | — | INDIRECTION | No | Yes |
| `0x8d3d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CStats::FindCriminalRatingString | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

