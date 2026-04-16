# Function: `GetSubGroupId`

> **Qualified Name:** `FurnitureManager_c::GetSubGroupId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6622d0` |
| **Signature** | `int32 GetSubGroupId(FurnitureManager_c * this, char * subGroupString)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x6622d0` .. `0x66275f` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:269
DWARF DIE: c3ff8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetSubGroupId(FurnitureManager_c * this, char * subGroupString)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6622d0
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: int32 GetSubGroupId(FurnitureManager_c * this, char * subGroupString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* InteriorInit_overlay.cpp:269
   DWARF DIE: c3ff8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetSubGroupId(FurnitureManager_c * this, char * subGroupString)
    */

int32 __thiscall FurnitureManager_c::GetSubGroupId(FurnitureManager_c *this,char *subGroupString)

{
  int iVar1;
  int32 iVar2;
  
  iVar1 = strcmp(subGroupString,"SHOP_UNIT1_L");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = strcmp(subGroupString,"SHOP_UNIT1_R");
  if (iVar1 == 0) {
LAB_006626e8:
    iVar2 = 1;
  }
  else {
    iVar1 = strcmp(subGroupString,"SHOP_UNIT1_M");
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(subGroupString,"SHOP_UNIT2_L");
    if (iVar1 != 0) {
      iVar1 = strcmp(subGroupString,"SHOP_UNIT2_R");
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT2_M");
      if (iVar1 == 0) {
        return 5;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT3_L");
      if (iVar1 == 0) {
        return 6;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT3_R");
      if (iVar1 == 0) {
        return 7;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT3_M");
      if (iVar1 == 0) {
        return 8;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT4_L");
      if (iVar1 == 0) {
        return 9;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT4_R");
      if (iVar1 == 0) {
        return 10;
      }
      iVar1 = strcmp(subGroupString,"SHOP_UNIT4_M");
      if (iVar1 == 0) {
        return 0xb;
      }
      iVar1 = strcmp(subGroupString,"SHOP_CHECKOUTS");
      if (iVar1 == 0) {
        return 0xc;
      }
      iVar1 = strcmp(subGroupString,"SHOP_BASKETS");
      if (iVar1 == 0) {
        return 0xd;
      }
      iVar1 = strcmp(subGroupString,"SHOP_LIGHTS");
      if (iVar1 == 0) {
        return 0xe;
      }
      iVar1 = strcmp(subGroupString,"OFFICE_DESKS");
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = strcmp(subGroupString,"OFFICE_CHAIRS");
      if (iVar1 == 0) goto LAB_006626e8;
      iVar1 = strcmp(subGroupString,"OFFICE_WATERCOOLERS");
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = strcmp(subGroupString,"OFFICE_FILINGCABS");
      if (iVar1 != 0) {
        iVar1 = strcmp(subGroupString,"LOUNGE_SOFAS");
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = strcmp(subGroupString,"LOUNGE_CHAIRS");
        if (iVar1 == 0) goto LAB_006626e8;
        iVar1 = strcmp(subGroupString,"LOUNGE_TVSTANDS");
        if (iVar1 == 0) {
          return 2;
        }
        iVar1 = strcmp(subGroupString,"LOUNGE_TVS");
        if (iVar1 != 0) {
          iVar1 = strcmp(subGroupString,"LOUNGE_TABLES");
          if (iVar1 == 0) {
            return 4;
          }
          iVar1 = strcmp(subGroupString,"LOUNGE_LAMPS");
          if (iVar1 == 0) {
            return 5;
          }
          iVar1 = strcmp(subGroupString,"LOUNGE_HIFI_TABLES");
          if (iVar1 == 0) {
            return 6;
          }
          iVar1 = strcmp(subGroupString,"LOUNGE_VIDEOS");
          if (iVar1 == 0) {
            return 7;
          }
          iVar1 = strcmp(subGroupString,"LOUNGE_HIFIS");
          if (iVar1 == 0) {
            return 8;
          }
          iVar1 = strcmp(subGroupString,"LOUNGE_CONSOLES");
          if (iVar1 == 0) {
            return 9;
          }
          iVar1 = strcmp(subGroupString,"BEDROOM_BEDS");
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = strcmp(subGroupString,"BEDROOM_TABLES");
          if (iVar1 == 0) goto LAB_006626e8;
          iVar1 = strcmp(subGroupString,"BEDROOM_DRAWERS");
          if (iVar1 == 0) {
            return 2;
          }
          iVar1 = strcmp(subGroupString,"BEDROOM_WARDROBES");
          if (iVar1 != 0) {
            iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_L");
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_M");
            if (iVar1 == 0) goto LAB_006626e8;
            iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_R");
            if (iVar1 == 0) {
              return 2;
            }
            iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_SINKS");
            if (iVar1 != 0) {
              iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_FRIDGES");
              if (iVar1 == 0) {
                return 4;
              }
              iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_OVENS");
              if (iVar1 == 0) {
                return 5;
              }
              iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_WASHERS");
              if (iVar1 == 0) {
                return 6;
              }
              iVar1 = strcmp(subGroupString,"KITCHEN_UNIT_CORNERS");
              if (iVar1 == 0) {
                return 7;
              }
              iVar1 = strcmp(subGroupString,"KITCHEN_MICROWAVES");
              if (iVar1 == 0) {
                return 8;
              }
              iVar1 = strcmp(subGroupString,"KITCHEN_TOASTERS");
              if (iVar1 == 0) {
                return 9;
              }
              iVar1 = strcmp(subGroupString,"KITCHEN_TVS");
              if (iVar1 == 0) {
                return 10;
              }
              iVar1 = strcmp(subGroupString,"MISC_PLANTS");
              if (iVar1 == 0) {
                return 0;
              }
              iVar1 = strcmp(subGroupString,"MISC_LIGHTS");
              if (iVar1 == 0) goto LAB_006626e8;
              iVar1 = strcmp(subGroupString,"MISC_RUGS");
              if (iVar1 == 0) {
                return 2;
              }
              iVar1 = strcmp(subGroupString,"MISC_PLATES");
              if (iVar1 != 0) {
                iVar1 = strcmp(subGroupString,"MISC_FOOD");
                if (iVar1 == 0) {
                  return 4;
                }
                iVar1 = strcmp(subGroupString,"MISC_MAGAZINES");
                if (iVar1 == 0) {
                  return 5;
                }
                iVar1 = strcmp(subGroupString,"MISC_CLOTHES");
                if (iVar1 != 0) {
                  return -1;
                }
                return 6;
              }
            }
          }
        }
      }
    }
    iVar2 = 3;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6622ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100001ee, 8)` | Direct function call |
| 1 | `0x6622ec` | **COPY** | `(unique, 0x100001ee, 8)` | `(const, 0x859ff2, 8)` | Direct copy/assignment of a value |
| 2 | `0x6622f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x6622f0` | **CBRANCH** | `` | `(ram, 0x662754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662300` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100001f6, 8)` | Direct function call |
| 5 | `0x662300` | **COPY** | `(unique, 0x100001f6, 8)` | `(const, 0x859fff, 8)` | Direct copy/assignment of a value |
| 6 | `0x662304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x662304` | **CBRANCH** | `` | `(ram, 0x6626e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x662314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100001fe, 8)` | Direct function call |
| 9 | `0x662314` | **COPY** | `(unique, 0x100001fe, 8)` | `(const, 0x85a00c, 8)` | Direct copy/assignment of a value |
| 10 | `0x662318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x662318` | **CBRANCH** | `` | `(ram, 0x6626f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x662328` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000206, 8)` | Direct function call |
| 13 | `0x662328` | **COPY** | `(unique, 0x10000206, 8)` | `(const, 0x85a019, 8)` | Direct copy/assignment of a value |
| 14 | `0x66232c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x66232c` | **CBRANCH** | `` | `(ram, 0x6626f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x66233c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000020e, 8)` | Direct function call |
| 17 | `0x66233c` | **COPY** | `(unique, 0x1000020e, 8)` | `(const, 0x85a026, 8)` | Direct copy/assignment of a value |
| 18 | `0x662340` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x662340` | **CBRANCH** | `` | `(ram, 0x662700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x662350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000216, 8)` | Direct function call |
| 21 | `0x662350` | **COPY** | `(unique, 0x10000216, 8)` | `(const, 0x85a033, 8)` | Direct copy/assignment of a value |
| 22 | `0x662354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x662354` | **CBRANCH** | `` | `(ram, 0x662708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x662364` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 25 | `0x662364` | **COPY** | `(unique, 0x1000021e, 8)` | `(const, 0x85a040, 8)` | Direct copy/assignment of a value |
| 26 | `0x662368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x662368` | **CBRANCH** | `` | `(ram, 0x662710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x662378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000226, 8)` | Direct function call |
| 29 | `0x662378` | **COPY** | `(unique, 0x10000226, 8)` | `(const, 0x85a04d, 8)` | Direct copy/assignment of a value |
| 30 | `0x66237c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x66237c` | **CBRANCH** | `` | `(ram, 0x662718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x66238c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000022e, 8)` | Direct function call |
| 33 | `0x66238c` | **COPY** | `(unique, 0x1000022e, 8)` | `(const, 0x85a05a, 8)` | Direct copy/assignment of a value |
| 34 | `0x662390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x662390` | **CBRANCH** | `` | `(ram, 0x662720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6623a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000236, 8)` | Direct function call |
| 37 | `0x6623a0` | **COPY** | `(unique, 0x10000236, 8)` | `(const, 0x85a067, 8)` | Direct copy/assignment of a value |
| 38 | `0x6623a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x6623a4` | **CBRANCH** | `` | `(ram, 0x662728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6623b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000023e, 8)` | Direct function call |
| 41 | `0x6623b4` | **COPY** | `(unique, 0x1000023e, 8)` | `(const, 0x85a074, 8)` | Direct copy/assignment of a value |
| 42 | `0x6623b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x6623b8` | **CBRANCH** | `` | `(ram, 0x662730, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6623c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000246, 8)` | Direct function call |
| 45 | `0x6623c8` | **COPY** | `(unique, 0x10000246, 8)` | `(const, 0x85a081, 8)` | Direct copy/assignment of a value |
| 46 | `0x6623cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x6623cc` | **CBRANCH** | `` | `(ram, 0x662738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6623dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 49 | `0x6623dc` | **COPY** | `(unique, 0x1000024e, 8)` | `(const, 0x85a08e, 8)` | Direct copy/assignment of a value |
| 50 | `0x6623e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x6623e0` | **CBRANCH** | `` | `(ram, 0x662740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6623f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000256, 8)` | Direct function call |
| 53 | `0x6623f0` | **COPY** | `(unique, 0x10000256, 8)` | `(const, 0x85a09d, 8)` | Direct copy/assignment of a value |
| 54 | `0x6623f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x6623f4` | **CBRANCH** | `` | `(ram, 0x662748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x662404` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 57 | `0x662404` | **COPY** | `(unique, 0x1000025e, 8)` | `(const, 0x85a0aa, 8)` | Direct copy/assignment of a value |
| 58 | `0x662408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x662408` | **CBRANCH** | `` | `(ram, 0x662750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x662418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000266, 8)` | Direct function call |
| 61 | `0x662418` | **COPY** | `(unique, 0x10000266, 8)` | `(const, 0x85a0b6, 8)` | Direct copy/assignment of a value |
| 62 | `0x66241c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x66241c` | **CBRANCH** | `` | `(ram, 0x662754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x66242c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 65 | `0x66242c` | **COPY** | `(unique, 0x1000026e, 8)` | `(const, 0x85a0c3, 8)` | Direct copy/assignment of a value |
| 66 | `0x662430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x662430` | **CBRANCH** | `` | `(ram, 0x6626e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x662440` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000276, 8)` | Direct function call |
| 69 | `0x662440` | **COPY** | `(unique, 0x10000276, 8)` | `(const, 0x85a0d1, 8)` | Direct copy/assignment of a value |
| 70 | `0x662444` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x662444` | **CBRANCH** | `` | `(ram, 0x6626f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x662454` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000027e, 8)` | Direct function call |
| 73 | `0x662454` | **COPY** | `(unique, 0x1000027e, 8)` | `(const, 0x85a0e5, 8)` | Direct copy/assignment of a value |
| 74 | `0x662458` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x662458` | **CBRANCH** | `` | `(ram, 0x6626f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x662468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000286, 8)` | Direct function call |
| 77 | `0x662468` | **COPY** | `(unique, 0x10000286, 8)` | `(const, 0x85a0f7, 8)` | Direct copy/assignment of a value |
| 78 | `0x66246c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x66246c` | **CBRANCH** | `` | `(ram, 0x662754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x66247c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000028e, 8)` | Direct function call |
| 81 | `0x66247c` | **COPY** | `(unique, 0x1000028e, 8)` | `(const, 0x85a104, 8)` | Direct copy/assignment of a value |
| 82 | `0x662480` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x662480` | **CBRANCH** | `` | `(ram, 0x6626e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x662490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000296, 8)` | Direct function call |
| 85 | `0x662490` | **COPY** | `(unique, 0x10000296, 8)` | `(const, 0x85a112, 8)` | Direct copy/assignment of a value |
| 86 | `0x662494` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x662494` | **CBRANCH** | `` | `(ram, 0x6626f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6624a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000029e, 8)` | Direct function call |
| 89 | `0x6624a4` | **COPY** | `(unique, 0x1000029e, 8)` | `(const, 0x85a122, 8)` | Direct copy/assignment of a value |
| 90 | `0x6624a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x6624a8` | **CBRANCH** | `` | `(ram, 0x6626f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6624b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 93 | `0x6624b8` | **COPY** | `(unique, 0x100002a6, 8)` | `(const, 0x85a12d, 8)` | Direct copy/assignment of a value |
| 94 | `0x6624bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x6624bc` | **CBRANCH** | `` | `(ram, 0x662700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6624cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002ae, 8)` | Direct function call |
| 97 | `0x6624cc` | **COPY** | `(unique, 0x100002ae, 8)` | `(const, 0x85a13b, 8)` | Direct copy/assignment of a value |
| 98 | `0x6624d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x6624d0` | **CBRANCH** | `` | `(ram, 0x662708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6624e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002b6, 8)` | Direct function call |
| 101 | `0x6624e0` | **COPY** | `(unique, 0x100002b6, 8)` | `(const, 0x85a148, 8)` | Direct copy/assignment of a value |
| 102 | `0x6624e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x6624e4` | **CBRANCH** | `` | `(ram, 0x662710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6624f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002be, 8)` | Direct function call |
| 105 | `0x6624f4` | **COPY** | `(unique, 0x100002be, 8)` | `(const, 0x85a15b, 8)` | Direct copy/assignment of a value |
| 106 | `0x6624f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x6624f8` | **CBRANCH** | `` | `(ram, 0x662718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x662508` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002c6, 8)` | Direct function call |
| 109 | `0x662508` | **COPY** | `(unique, 0x100002c6, 8)` | `(const, 0x85a169, 8)` | Direct copy/assignment of a value |
| 110 | `0x66250c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x66250c` | **CBRANCH** | `` | `(ram, 0x662720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x66251c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002ce, 8)` | Direct function call |
| 113 | `0x66251c` | **COPY** | `(unique, 0x100002ce, 8)` | `(const, 0x85a176, 8)` | Direct copy/assignment of a value |
| 114 | `0x662520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x662520` | **CBRANCH** | `` | `(ram, 0x662728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x662530` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002d6, 8)` | Direct function call |
| 117 | `0x662530` | **COPY** | `(unique, 0x100002d6, 8)` | `(const, 0x85a186, 8)` | Direct copy/assignment of a value |
| 118 | `0x662534` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x662534` | **CBRANCH** | `` | `(ram, 0x662754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x662544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002de, 8)` | Direct function call |
| 121 | `0x662544` | **COPY** | `(unique, 0x100002de, 8)` | `(const, 0x85a193, 8)` | Direct copy/assignment of a value |
| 122 | `0x662548` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x662548` | **CBRANCH** | `` | `(ram, 0x6626e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x662558` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002e6, 8)` | Direct function call |
| 125 | `0x662558` | **COPY** | `(unique, 0x100002e6, 8)` | `(const, 0x85a1a2, 8)` | Direct copy/assignment of a value |
| 126 | `0x66255c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x66255c` | **CBRANCH** | `` | `(ram, 0x6626f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x66256c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002ee, 8)` | Direct function call |
| 129 | `0x66256c` | **COPY** | `(unique, 0x100002ee, 8)` | `(const, 0x85a1b2, 8)` | Direct copy/assignment of a value |
| 130 | `0x662570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x662570` | **CBRANCH** | `` | `(ram, 0x6626f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x662580` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002f6, 8)` | Direct function call |
| 133 | `0x662580` | **COPY** | `(unique, 0x100002f6, 8)` | `(const, 0x85a1c4, 8)` | Direct copy/assignment of a value |
| 134 | `0x662584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x662584` | **CBRANCH** | `` | `(ram, 0x662754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x662594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002fe, 8)` | Direct function call |
| 137 | `0x662594` | **COPY** | `(unique, 0x100002fe, 8)` | `(const, 0x85a1d3, 8)` | Direct copy/assignment of a value |
| 138 | `0x662598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x662598` | **CBRANCH** | `` | `(ram, 0x6626e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6625a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000306, 8)` | Direct function call |
| 141 | `0x6625a8` | **COPY** | `(unique, 0x10000306, 8)` | `(const, 0x85a1e2, 8)` | Direct copy/assignment of a value |
| 142 | `0x6625ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 143 | `0x6625ac` | **CBRANCH** | `` | `(ram, 0x6626f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6625bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000030e, 8)` | Direct function call |
| 145 | `0x6625bc` | **COPY** | `(unique, 0x1000030e, 8)` | `(const, 0x85a1f1, 8)` | Direct copy/assignment of a value |
| 146 | `0x6625c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x6625c0` | **CBRANCH** | `` | `(ram, 0x6626f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6625d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000316, 8)` | Direct function call |
| 149 | `0x6625d0` | **COPY** | `(unique, 0x10000316, 8)` | `(const, 0x85a204, 8)` | Direct copy/assignment of a value |
| 150 | `0x6625d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 151 | `0x6625d4` | **CBRANCH** | `` | `(ram, 0x662700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6625e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000031e, 8)` | Direct function call |
| 153 | `0x6625e4` | **COPY** | `(unique, 0x1000031e, 8)` | `(const, 0x85a219, 8)` | Direct copy/assignment of a value |
| 154 | `0x6625e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x6625e8` | **CBRANCH** | `` | `(ram, 0x662708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6625f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000326, 8)` | Direct function call |
| 157 | `0x6625f8` | **COPY** | `(unique, 0x10000326, 8)` | `(const, 0x85a22c, 8)` | Direct copy/assignment of a value |
| 158 | `0x6625fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 159 | `0x6625fc` | **CBRANCH** | `` | `(ram, 0x662710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x66260c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000032e, 8)` | Direct function call |
| 161 | `0x66260c` | **COPY** | `(unique, 0x1000032e, 8)` | `(const, 0x85a241, 8)` | Direct copy/assignment of a value |
| 162 | `0x662610` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x662610` | **CBRANCH** | `` | `(ram, 0x662718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x662620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000336, 8)` | Direct function call |
| 165 | `0x662620` | **COPY** | `(unique, 0x10000336, 8)` | `(const, 0x85a256, 8)` | Direct copy/assignment of a value |
| 166 | `0x662624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x662624` | **CBRANCH** | `` | `(ram, 0x662720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x662634` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000033e, 8)` | Direct function call |
| 169 | `0x662634` | **COPY** | `(unique, 0x1000033e, 8)` | `(const, 0x85a269, 8)` | Direct copy/assignment of a value |
| 170 | `0x662638` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x662638` | **CBRANCH** | `` | `(ram, 0x662728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x662648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000346, 8)` | Direct function call |
| 173 | `0x662648` | **COPY** | `(unique, 0x10000346, 8)` | `(const, 0x85a27a, 8)` | Direct copy/assignment of a value |
| 174 | `0x66264c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x66264c` | **CBRANCH** | `` | `(ram, 0x662730, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x66265c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000034e, 8)` | Direct function call |
| 177 | `0x66265c` | **COPY** | `(unique, 0x1000034e, 8)` | `(const, 0x85a286, 8)` | Direct copy/assignment of a value |
| 178 | `0x662660` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 179 | `0x662660` | **CBRANCH** | `` | `(ram, 0x662754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x662670` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000356, 8)` | Direct function call |
| 181 | `0x662670` | **COPY** | `(unique, 0x10000356, 8)` | `(const, 0x85a292, 8)` | Direct copy/assignment of a value |
| 182 | `0x662674` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x662674` | **CBRANCH** | `` | `(ram, 0x6626e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x662684` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000035e, 8)` | Direct function call |
| 185 | `0x662684` | **COPY** | `(unique, 0x1000035e, 8)` | `(const, 0x85a29e, 8)` | Direct copy/assignment of a value |
| 186 | `0x662688` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x662688` | **CBRANCH** | `` | `(ram, 0x6626f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x662698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000366, 8)` | Direct function call |
| 189 | `0x662698` | **COPY** | `(unique, 0x10000366, 8)` | `(const, 0x85a2a8, 8)` | Direct copy/assignment of a value |
| 190 | `0x66269c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x66269c` | **CBRANCH** | `` | `(ram, 0x6626f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6626ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000036e, 8)` | Direct function call |
| 193 | `0x6626ac` | **COPY** | `(unique, 0x1000036e, 8)` | `(const, 0x85a2b4, 8)` | Direct copy/assignment of a value |
| 194 | `0x6626b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x6626b0` | **CBRANCH** | `` | `(ram, 0x662700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6626c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000376, 8)` | Direct function call |
| 197 | `0x6626c0` | **COPY** | `(unique, 0x10000376, 8)` | `(const, 0x85a2be, 8)` | Direct copy/assignment of a value |
| 198 | `0x6626c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x6626c4` | **CBRANCH** | `` | `(ram, 0x662708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6626d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000037e, 8)` | Direct function call |
| 201 | `0x6626d4` | **COPY** | `(unique, 0x1000037e, 8)` | `(const, 0x85a2cd, 8)` | Direct copy/assignment of a value |
| 202 | `0x6626d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x6626e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6626e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 205 | `0x6626ec` | **BRANCH** | `` | `(ram, 0x662754, 1)` | Unconditional jump to target address |
| 206 | `0x6626f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 207 | `0x6626fc` | **BRANCH** | `` | `(ram, 0x662754, 1)` | Unconditional jump to target address |
| 208 | `0x662754` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 210 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 211 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 212 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 213 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 214 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 215 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 216 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 217 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 218 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 219 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 220 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 221 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 222 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 223 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 224 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 225 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 226 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 227 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 228 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 229 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 230 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 231 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 232 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 233 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 234 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 235 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 236 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 237 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 238 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 239 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 241 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 243 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 245 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 247 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 249 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 251 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 252 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 253 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 254 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 255 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 256 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 257 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 258 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 259 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 260 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 261 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 262 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 263 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 264 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 265 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 266 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 267 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 268 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 269 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 270 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 271 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 272 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 273 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 274 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 275 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 276 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 277 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 278 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 279 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 280 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 281 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 282 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 283 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 284 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 285 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 286 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 287 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 288 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 289 | `0x66275c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 290 | `0x66275c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subGroupString | (register, 0x4008, 8) | ? | — | 27 | 677 | 650 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar2 | (register, 0x4000, 4) | ? | — | 1549 | 1903 | 354 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1903 | 1915 | 12 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1903 | 1913 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 105 | 106 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 131 | 132 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 144 | 145 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 171 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 183 | 184 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 196 | 197 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 209 | 210 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 235 | 236 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 248 | 249 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 261 | 262 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 274 | 275 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 287 | 288 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 300 | 301 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 313 | 314 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 326 | 327 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 339 | 340 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 352 | 353 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 365 | 366 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 378 | 379 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 391 | 392 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 404 | 405 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 417 | 418 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 430 | 431 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 443 | 444 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 456 | 457 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 469 | 470 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 482 | 483 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 495 | 496 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 508 | 509 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 521 | 522 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 534 | 535 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 547 | 548 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 560 | 561 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 573 | 574 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 586 | 587 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 599 | 600 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 612 | 613 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 625 | 626 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 638 | 639 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 651 | 652 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 664 | 665 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 677 | 683 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subGroupString | char * | 1 |
| this | FurnitureManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x662754 | COPY@0x66275c |

### SSA Def-Use Graph

Nodes: 56 | Edges: 159

## Decompiler AST

Nodes: 677 | Edges: 676

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6622d0 | — |
| block_1 | BlockNode | B1 | 0x662754 | — |
| block_2 | BlockNode | B2 | 0x6622f4 | — |
| block_3 | BlockNode | B3 | 0x662308 | — |
| block_4 | BlockNode | B4 | 0x6626f0 | — |
| block_5 | BlockNode | B5 | 0x66231c | — |
| block_6 | BlockNode | B6 | 0x662330 | — |
| block_7 | BlockNode | B7 | 0x662700 | — |
| block_8 | BlockNode | B8 | 0x662344 | — |
| block_9 | BlockNode | B9 | 0x662708 | — |
| block_10 | BlockNode | B10 | 0x662358 | — |
| block_11 | BlockNode | B11 | 0x662710 | — |
| block_12 | BlockNode | B12 | 0x66236c | — |
| block_13 | BlockNode | B13 | 0x662718 | — |
| block_14 | BlockNode | B14 | 0x662380 | — |
| block_15 | BlockNode | B15 | 0x662720 | — |
| block_16 | BlockNode | B16 | 0x662394 | — |
| block_17 | BlockNode | B17 | 0x662728 | — |
| block_18 | BlockNode | B18 | 0x6623a8 | — |
| block_19 | BlockNode | B19 | 0x662730 | — |
| block_20 | BlockNode | B20 | 0x6623bc | — |
| block_21 | BlockNode | B21 | 0x662738 | — |
| block_22 | BlockNode | B22 | 0x6623d0 | — |
| block_23 | BlockNode | B23 | 0x662740 | — |
| block_24 | BlockNode | B24 | 0x6623e4 | — |
| block_25 | BlockNode | B25 | 0x662748 | — |
| block_26 | BlockNode | B26 | 0x6623f8 | — |
| block_27 | BlockNode | B27 | 0x662750 | — |
| block_28 | BlockNode | B28 | 0x66240c | — |
| block_29 | BlockNode | B29 | 0x662754 | — |
| block_30 | BlockNode | B30 | 0x662420 | — |
| block_31 | BlockNode | B31 | 0x662434 | — |
| block_32 | BlockNode | B32 | 0x6626f0 | — |
| block_33 | BlockNode | B33 | 0x662448 | — |
| block_34 | BlockNode | B34 | 0x66245c | — |
| block_35 | BlockNode | B35 | 0x662754 | — |
| block_36 | BlockNode | B36 | 0x662470 | — |
| block_37 | BlockNode | B37 | 0x662484 | — |
| block_38 | BlockNode | B38 | 0x6626f0 | — |
| block_39 | BlockNode | B39 | 0x662498 | — |
| block_40 | BlockNode | B40 | 0x6624ac | — |
| block_41 | BlockNode | B41 | 0x662700 | — |
| block_42 | BlockNode | B42 | 0x6624c0 | — |
| block_43 | BlockNode | B43 | 0x662708 | — |
| block_44 | BlockNode | B44 | 0x6624d4 | — |
| block_45 | BlockNode | B45 | 0x662710 | — |
| block_46 | BlockNode | B46 | 0x6624e8 | — |
| block_47 | BlockNode | B47 | 0x662718 | — |
| block_48 | BlockNode | B48 | 0x6624fc | — |
| block_49 | BlockNode | B49 | 0x662720 | — |
| block_50 | BlockNode | B50 | 0x662510 | — |
| block_51 | BlockNode | B51 | 0x662728 | — |
| block_52 | BlockNode | B52 | 0x662524 | — |
| block_53 | BlockNode | B53 | 0x662754 | — |
| block_54 | BlockNode | B54 | 0x662538 | — |
| block_55 | BlockNode | B55 | 0x66254c | — |
| block_56 | BlockNode | B56 | 0x6626f0 | — |
| block_57 | BlockNode | B57 | 0x662560 | — |
| block_58 | BlockNode | B58 | 0x662574 | — |
| block_59 | BlockNode | B59 | 0x662754 | — |
| block_60 | BlockNode | B60 | 0x662588 | — |
| block_61 | BlockNode | B61 | 0x66259c | — |
| block_62 | BlockNode | B62 | 0x6626f0 | — |
| block_63 | BlockNode | B63 | 0x6625b0 | — |
| block_64 | BlockNode | B64 | 0x6625c4 | — |
| block_65 | BlockNode | B65 | 0x662700 | — |
| block_66 | BlockNode | B66 | 0x6625d8 | — |
| block_67 | BlockNode | B67 | 0x662708 | — |
| block_68 | BlockNode | B68 | 0x6625ec | — |
| block_69 | BlockNode | B69 | 0x662710 | — |
| block_70 | BlockNode | B70 | 0x662600 | — |
| block_71 | BlockNode | B71 | 0x662718 | — |
| block_72 | BlockNode | B72 | 0x662614 | — |
| block_73 | BlockNode | B73 | 0x662720 | — |
| block_74 | BlockNode | B74 | 0x662628 | — |
| block_75 | BlockNode | B75 | 0x662728 | — |
| block_76 | BlockNode | B76 | 0x66263c | — |
| block_77 | BlockNode | B77 | 0x662730 | — |
| block_78 | BlockNode | B78 | 0x662650 | — |
| block_79 | BlockNode | B79 | 0x662754 | — |
| block_80 | BlockNode | B80 | 0x662664 | — |
| block_81 | BlockNode | B81 | 0x6626e8 | — |
| block_82 | BlockNode | B82 | 0x662678 | — |
| block_83 | BlockNode | B83 | 0x6626f0 | — |
| block_84 | BlockNode | B84 | 0x66268c | — |
| block_85 | BlockNode | B85 | 0x6626a0 | — |
| block_86 | BlockNode | B86 | 0x662700 | — |
| block_87 | BlockNode | B87 | 0x6626b4 | — |
| block_88 | BlockNode | B88 | 0x6626c8 | — |
| block_89 | BlockNode | B89 | 0x662754 | — |
| block_90 | BlockNode | B90 | 0x6626e0 | — |
| block_91 | BlockNode | B91 | 0x662708 | — |
| block_92 | BlockNode | B92 | 0x6626f8 | — |
| block_93 | BlockNode | B93 | 0x662754 | — |
| stmt_0 | StmtNode | call | 0x6622ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x6622ec | 1 |
| expr_3 | ExprNode | (unique, 0x100001ee, 8) (const, 0x859ff2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6622f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6622f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x662754, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x662300 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x662300 | 5 |
| expr_11 | ExprNode | (unique, 0x100001f6, 8) (const, 0x859fff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x662304 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x662304 | 7 |
| expr_15 | ExprNode | None (ram, 0x6626e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x662314 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x662314 | 9 |
| expr_19 | ExprNode | (unique, 0x100001fe, 8) (const, 0x85a00c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x662318 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x662318 | 11 |
| expr_23 | ExprNode | None (ram, 0x6626f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x662328 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x662328 | 13 |
| expr_27 | ExprNode | (unique, 0x10000206, 8) (const, 0x85a019, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66232c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x66232c | 15 |
| expr_31 | ExprNode | None (ram, 0x6626f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x66233c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x66233c | 17 |
| expr_35 | ExprNode | (unique, 0x1000020e, 8) (const, 0x85a026, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x662340 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x662340 | 19 |
| expr_39 | ExprNode | None (ram, 0x662700, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x662350 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x662350 | 21 |
| expr_43 | ExprNode | (unique, 0x10000216, 8) (const, 0x85a033, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x662354 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x662354 | 23 |
| expr_47 | ExprNode | None (ram, 0x662708, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x662364 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x662364 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021e, 8) (const, 0x85a040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x662368 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x662368 | 27 |
| expr_55 | ExprNode | None (ram, 0x662710, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x662378 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x662378 | 29 |
| expr_59 | ExprNode | (unique, 0x10000226, 8) (const, 0x85a04d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66237c | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x66237c | 31 |
| expr_63 | ExprNode | None (ram, 0x662718, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x66238c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x66238c | 33 |
| expr_67 | ExprNode | (unique, 0x1000022e, 8) (const, 0x85a05a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x662390 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x662390 | 35 |
| expr_71 | ExprNode | None (ram, 0x662720, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x6623a0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x6623a0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000236, 8) (const, 0x85a067, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6623a4 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6623a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x662728, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6623b4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x6623b4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000023e, 8) (const, 0x85a074, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6623b8 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6623b8 | 43 |
| expr_87 | ExprNode | None (ram, 0x662730, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6623c8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x6623c8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000246, 8) (const, 0x85a081, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6623cc | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6623cc | 47 |
| expr_95 | ExprNode | None (ram, 0x662738, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6623dc | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x6623dc | 49 |
| expr_99 | ExprNode | (unique, 0x1000024e, 8) (const, 0x85a08e, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6623e0 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6623e0 | 51 |
| expr_103 | ExprNode | None (ram, 0x662740, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6623f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x6623f0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000256, 8) (const, 0x85a09d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6623f4 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6623f4 | 55 |
| expr_111 | ExprNode | None (ram, 0x662748, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x662404 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x662404 | 57 |
| expr_115 | ExprNode | (unique, 0x1000025e, 8) (const, 0x85a0aa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x662408 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x662408 | 59 |
| expr_119 | ExprNode | None (ram, 0x662750, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | call | 0x662418 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x662418 | 61 |
| expr_123 | ExprNode | (unique, 0x10000266, 8) (const, 0x85a0b6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66241c | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x66241c | 63 |
| expr_127 | ExprNode | None (ram, 0x662754, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | call | 0x66242c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x66242c | 65 |
| expr_131 | ExprNode | (unique, 0x1000026e, 8) (const, 0x85a0c3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x662430 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x662430 | 67 |
| expr_135 | ExprNode | None (ram, 0x6626e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x662440 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x662440 | 69 |
| expr_139 | ExprNode | (unique, 0x10000276, 8) (const, 0x85a0d1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x662444 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x662444 | 71 |
| expr_143 | ExprNode | None (ram, 0x6626f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x662454 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x662454 | 73 |
| expr_147 | ExprNode | (unique, 0x1000027e, 8) (const, 0x85a0e5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x662458 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x662458 | 75 |
| expr_151 | ExprNode | None (ram, 0x6626f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x662468 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x662468 | 77 |
| expr_155 | ExprNode | (unique, 0x10000286, 8) (const, 0x85a0f7, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66246c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x66246c | 79 |
| expr_159 | ExprNode | None (ram, 0x662754, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x66247c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x66247c | 81 |
| expr_163 | ExprNode | (unique, 0x1000028e, 8) (const, 0x85a104, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x662480 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x662480 | 83 |
| expr_167 | ExprNode | None (ram, 0x6626e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x662490 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x662490 | 85 |
| expr_171 | ExprNode | (unique, 0x10000296, 8) (const, 0x85a112, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x662494 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x662494 | 87 |
| expr_175 | ExprNode | None (ram, 0x6626f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | call | 0x6624a4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x6624a4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000029e, 8) (const, 0x85a122, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6624a8 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6624a8 | 91 |
| expr_183 | ExprNode | None (ram, 0x6626f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | call | 0x6624b8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x6624b8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a6, 8) (const, 0x85a12d, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6624bc | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6624bc | 95 |
| expr_191 | ExprNode | None (ram, 0x662700, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x6624cc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x6624cc | 97 |
| expr_195 | ExprNode | (unique, 0x100002ae, 8) (const, 0x85a13b, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6624d0 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6624d0 | 99 |
| expr_199 | ExprNode | None (ram, 0x662708, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | call | 0x6624e0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x6624e0 | 101 |
| expr_203 | ExprNode | (unique, 0x100002b6, 8) (const, 0x85a148, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6624e4 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6624e4 | 103 |
| expr_207 | ExprNode | None (ram, 0x662710, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6624f4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x6624f4 | 105 |
| expr_211 | ExprNode | (unique, 0x100002be, 8) (const, 0x85a15b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6624f8 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6624f8 | 107 |
| expr_215 | ExprNode | None (ram, 0x662718, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x662508 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x662508 | 109 |
| expr_219 | ExprNode | (unique, 0x100002c6, 8) (const, 0x85a169, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66250c | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x66250c | 111 |
| expr_223 | ExprNode | None (ram, 0x662720, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | call | 0x66251c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_226 | StmtNode | assignment | 0x66251c | 113 |
| expr_227 | ExprNode | (unique, 0x100002ce, 8) (const, 0x85a176, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x662520 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x662520 | 115 |
| expr_231 | ExprNode | None (ram, 0x662728, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x662530 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x662530 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d6, 8) (const, 0x85a186, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x662534 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x662534 | 119 |
| expr_239 | ExprNode | None (ram, 0x662754, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | call | 0x662544 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x662544 | 121 |
| expr_243 | ExprNode | (unique, 0x100002de, 8) (const, 0x85a193, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x662548 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x662548 | 123 |
| expr_247 | ExprNode | None (ram, 0x6626e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | call | 0x662558 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_250 | StmtNode | assignment | 0x662558 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e6, 8) (const, 0x85a1a2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x66255c | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x66255c | 127 |
| expr_255 | ExprNode | None (ram, 0x6626f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | call | 0x66256c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x66256c | 129 |
| expr_259 | ExprNode | (unique, 0x100002ee, 8) (const, 0x85a1b2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x662570 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x662570 | 131 |
| expr_263 | ExprNode | None (ram, 0x6626f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | call | 0x662580 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x662580 | 133 |
| expr_267 | ExprNode | (unique, 0x100002f6, 8) (const, 0x85a1c4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x662584 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x662584 | 135 |
| expr_271 | ExprNode | None (ram, 0x662754, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | call | 0x662594 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x662594 | 137 |
| expr_275 | ExprNode | (unique, 0x100002fe, 8) (const, 0x85a1d3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x662598 | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x662598 | 139 |
| expr_279 | ExprNode | None (ram, 0x6626e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | call | 0x6625a8 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x6625a8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000306, 8) (const, 0x85a1e2, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6625ac | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x6625ac | 143 |
| expr_287 | ExprNode | None (ram, 0x6626f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | call | 0x6625bc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x6625bc | 145 |
| expr_291 | ExprNode | (unique, 0x1000030e, 8) (const, 0x85a1f1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6625c0 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6625c0 | 147 |
| expr_295 | ExprNode | None (ram, 0x6626f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | call | 0x6625d0 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_298 | StmtNode | assignment | 0x6625d0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000316, 8) (const, 0x85a204, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6625d4 | 150 |
| expr_301 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x6625d4 | 151 |
| expr_303 | ExprNode | None (ram, 0x662700, 1), (unique, 0x31500, 1) | — | — |
| stmt_304 | StmtNode | call | 0x6625e4 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_306 | StmtNode | assignment | 0x6625e4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000031e, 8) (const, 0x85a219, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6625e8 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x6625e8 | 155 |
| expr_311 | ExprNode | None (ram, 0x662708, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | call | 0x6625f8 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_314 | StmtNode | assignment | 0x6625f8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000326, 8) (const, 0x85a22c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6625fc | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6625fc | 159 |
| expr_319 | ExprNode | None (ram, 0x662710, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | call | 0x66260c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_322 | StmtNode | assignment | 0x66260c | 161 |
| expr_323 | ExprNode | (unique, 0x1000032e, 8) (const, 0x85a241, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x662610 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x662610 | 163 |
| expr_327 | ExprNode | None (ram, 0x662718, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | call | 0x662620 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x662620 | 165 |
| expr_331 | ExprNode | (unique, 0x10000336, 8) (const, 0x85a256, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x662624 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x662624 | 167 |
| expr_335 | ExprNode | None (ram, 0x662720, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | call | 0x662634 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_338 | StmtNode | assignment | 0x662634 | 169 |
| expr_339 | ExprNode | (unique, 0x1000033e, 8) (const, 0x85a269, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x662638 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x662638 | 171 |
| expr_343 | ExprNode | None (ram, 0x662728, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | call | 0x662648 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x662648 | 173 |
| expr_347 | ExprNode | (unique, 0x10000346, 8) (const, 0x85a27a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66264c | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x66264c | 175 |
| expr_351 | ExprNode | None (ram, 0x662730, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | call | 0x66265c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x66265c | 177 |
| expr_355 | ExprNode | (unique, 0x1000034e, 8) (const, 0x85a286, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x662660 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x662660 | 179 |
| expr_359 | ExprNode | None (ram, 0x662754, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | call | 0x662670 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_362 | StmtNode | assignment | 0x662670 | 181 |
| expr_363 | ExprNode | (unique, 0x10000356, 8) (const, 0x85a292, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x662674 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x662674 | 183 |
| expr_367 | ExprNode | None (ram, 0x6626e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | call | 0x662684 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x662684 | 185 |
| expr_371 | ExprNode | (unique, 0x1000035e, 8) (const, 0x85a29e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x662688 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x662688 | 187 |
| expr_375 | ExprNode | None (ram, 0x6626f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | call | 0x662698 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_378 | StmtNode | assignment | 0x662698 | 189 |
| expr_379 | ExprNode | (unique, 0x10000366, 8) (const, 0x85a2a8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x66269c | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x66269c | 191 |
| expr_383 | ExprNode | None (ram, 0x6626f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | call | 0x6626ac | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x6626ac | 193 |
| expr_387 | ExprNode | (unique, 0x1000036e, 8) (const, 0x85a2b4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6626b0 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6626b0 | 195 |
| expr_391 | ExprNode | None (ram, 0x662700, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | call | 0x6626c0 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_394 | StmtNode | assignment | 0x6626c0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000376, 8) (const, 0x85a2be, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6626c4 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x6626c4 | 199 |
| expr_399 | ExprNode | None (ram, 0x662708, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | call | 0x6626d4 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_402 | StmtNode | assignment | 0x6626d4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000037e, 8) (const, 0x85a2cd, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6626d8 | 202 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6622ec | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100001ee, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100001ee, 8) | inferred |
| 1 | 0x6622ec | (unique, 0x100001ee, 8) = copy((const, 0x859ff2, 8)) | (unique, 0x100001ee, 8) | (const, 0x859ff2, 8) | inferred |
| 2 | 0x6622f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6622f0 | if ((unique, 0x31500, 1)) goto (ram, 0x662754, 1) |  | (ram, 0x662754, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x662300 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100001f6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100001f6, 8) | inferred |
| 5 | 0x662300 | (unique, 0x100001f6, 8) = copy((const, 0x859fff, 8)) | (unique, 0x100001f6, 8) | (const, 0x859fff, 8) | inferred |
| 6 | 0x662304 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x662304 | if ((unique, 0x31500, 1)) goto (ram, 0x6626e8, 1) |  | (ram, 0x6626e8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x662314 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100001fe, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100001fe, 8) | inferred |
| 9 | 0x662314 | (unique, 0x100001fe, 8) = copy((const, 0x85a00c, 8)) | (unique, 0x100001fe, 8) | (const, 0x85a00c, 8) | inferred |
| 10 | 0x662318 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x662318 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f0, 1) |  | (ram, 0x6626f0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x662328 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000206, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000206, 8) | inferred |
| 13 | 0x662328 | (unique, 0x10000206, 8) = copy((const, 0x85a019, 8)) | (unique, 0x10000206, 8) | (const, 0x85a019, 8) | inferred |
| 14 | 0x66232c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x66232c | if ((unique, 0x31500, 1)) goto (ram, 0x6626f8, 1) |  | (ram, 0x6626f8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x66233c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000020e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000020e, 8) | inferred |
| 17 | 0x66233c | (unique, 0x1000020e, 8) = copy((const, 0x85a026, 8)) | (unique, 0x1000020e, 8) | (const, 0x85a026, 8) | inferred |
| 18 | 0x662340 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x662340 | if ((unique, 0x31500, 1)) goto (ram, 0x662700, 1) |  | (ram, 0x662700, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x662350 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000216, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000216, 8) | inferred |
| 21 | 0x662350 | (unique, 0x10000216, 8) = copy((const, 0x85a033, 8)) | (unique, 0x10000216, 8) | (const, 0x85a033, 8) | inferred |
| 22 | 0x662354 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x662354 | if ((unique, 0x31500, 1)) goto (ram, 0x662708, 1) |  | (ram, 0x662708, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x662364 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000021e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000021e, 8) | inferred |
| 25 | 0x662364 | (unique, 0x1000021e, 8) = copy((const, 0x85a040, 8)) | (unique, 0x1000021e, 8) | (const, 0x85a040, 8) | inferred |
| 26 | 0x662368 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x662368 | if ((unique, 0x31500, 1)) goto (ram, 0x662710, 1) |  | (ram, 0x662710, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x662378 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000226, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000226, 8) | inferred |
| 29 | 0x662378 | (unique, 0x10000226, 8) = copy((const, 0x85a04d, 8)) | (unique, 0x10000226, 8) | (const, 0x85a04d, 8) | inferred |
| 30 | 0x66237c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x66237c | if ((unique, 0x31500, 1)) goto (ram, 0x662718, 1) |  | (ram, 0x662718, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x66238c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000022e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000022e, 8) | inferred |
| 33 | 0x66238c | (unique, 0x1000022e, 8) = copy((const, 0x85a05a, 8)) | (unique, 0x1000022e, 8) | (const, 0x85a05a, 8) | inferred |
| 34 | 0x662390 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x662390 | if ((unique, 0x31500, 1)) goto (ram, 0x662720, 1) |  | (ram, 0x662720, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x6623a0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000236, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000236, 8) | inferred |
| 37 | 0x6623a0 | (unique, 0x10000236, 8) = copy((const, 0x85a067, 8)) | (unique, 0x10000236, 8) | (const, 0x85a067, 8) | inferred |
| 38 | 0x6623a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x6623a4 | if ((unique, 0x31500, 1)) goto (ram, 0x662728, 1) |  | (ram, 0x662728, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x6623b4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000023e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000023e, 8) | inferred |
| 41 | 0x6623b4 | (unique, 0x1000023e, 8) = copy((const, 0x85a074, 8)) | (unique, 0x1000023e, 8) | (const, 0x85a074, 8) | inferred |
| 42 | 0x6623b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x6623b8 | if ((unique, 0x31500, 1)) goto (ram, 0x662730, 1) |  | (ram, 0x662730, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6623c8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000246, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000246, 8) | inferred |
| 45 | 0x6623c8 | (unique, 0x10000246, 8) = copy((const, 0x85a081, 8)) | (unique, 0x10000246, 8) | (const, 0x85a081, 8) | inferred |
| 46 | 0x6623cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x6623cc | if ((unique, 0x31500, 1)) goto (ram, 0x662738, 1) |  | (ram, 0x662738, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x6623dc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000024e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000024e, 8) | inferred |
| 49 | 0x6623dc | (unique, 0x1000024e, 8) = copy((const, 0x85a08e, 8)) | (unique, 0x1000024e, 8) | (const, 0x85a08e, 8) | inferred |
| 50 | 0x6623e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x6623e0 | if ((unique, 0x31500, 1)) goto (ram, 0x662740, 1) |  | (ram, 0x662740, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x6623f0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000256, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000256, 8) | inferred |
| 53 | 0x6623f0 | (unique, 0x10000256, 8) = copy((const, 0x85a09d, 8)) | (unique, 0x10000256, 8) | (const, 0x85a09d, 8) | inferred |
| 54 | 0x6623f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x6623f4 | if ((unique, 0x31500, 1)) goto (ram, 0x662748, 1) |  | (ram, 0x662748, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x662404 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000025e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000025e, 8) | inferred |
| 57 | 0x662404 | (unique, 0x1000025e, 8) = copy((const, 0x85a0aa, 8)) | (unique, 0x1000025e, 8) | (const, 0x85a0aa, 8) | inferred |
| 58 | 0x662408 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x662408 | if ((unique, 0x31500, 1)) goto (ram, 0x662750, 1) |  | (ram, 0x662750, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x662418 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000266, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000266, 8) | inferred |
| 61 | 0x662418 | (unique, 0x10000266, 8) = copy((const, 0x85a0b6, 8)) | (unique, 0x10000266, 8) | (const, 0x85a0b6, 8) | inferred |
| 62 | 0x66241c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x66241c | if ((unique, 0x31500, 1)) goto (ram, 0x662754, 1) |  | (ram, 0x662754, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x66242c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000026e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000026e, 8) | inferred |
| 65 | 0x66242c | (unique, 0x1000026e, 8) = copy((const, 0x85a0c3, 8)) | (unique, 0x1000026e, 8) | (const, 0x85a0c3, 8) | inferred |
| 66 | 0x662430 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 67 | 0x662430 | if ((unique, 0x31500, 1)) goto (ram, 0x6626e8, 1) |  | (ram, 0x6626e8, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x662440 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000276, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000276, 8) | inferred |
| 69 | 0x662440 | (unique, 0x10000276, 8) = copy((const, 0x85a0d1, 8)) | (unique, 0x10000276, 8) | (const, 0x85a0d1, 8) | inferred |
| 70 | 0x662444 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x662444 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f0, 1) |  | (ram, 0x6626f0, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x662454 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000027e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000027e, 8) | inferred |
| 73 | 0x662454 | (unique, 0x1000027e, 8) = copy((const, 0x85a0e5, 8)) | (unique, 0x1000027e, 8) | (const, 0x85a0e5, 8) | inferred |
| 74 | 0x662458 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x662458 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f8, 1) |  | (ram, 0x6626f8, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x662468 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000286, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000286, 8) | inferred |
| 77 | 0x662468 | (unique, 0x10000286, 8) = copy((const, 0x85a0f7, 8)) | (unique, 0x10000286, 8) | (const, 0x85a0f7, 8) | inferred |
| 78 | 0x66246c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x66246c | if ((unique, 0x31500, 1)) goto (ram, 0x662754, 1) |  | (ram, 0x662754, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x66247c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000028e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000028e, 8) | inferred |
| 81 | 0x66247c | (unique, 0x1000028e, 8) = copy((const, 0x85a104, 8)) | (unique, 0x1000028e, 8) | (const, 0x85a104, 8) | inferred |
| 82 | 0x662480 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x662480 | if ((unique, 0x31500, 1)) goto (ram, 0x6626e8, 1) |  | (ram, 0x6626e8, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x662490 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000296, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000296, 8) | inferred |
| 85 | 0x662490 | (unique, 0x10000296, 8) = copy((const, 0x85a112, 8)) | (unique, 0x10000296, 8) | (const, 0x85a112, 8) | inferred |
| 86 | 0x662494 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x662494 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f0, 1) |  | (ram, 0x6626f0, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x6624a4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000029e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000029e, 8) | inferred |
| 89 | 0x6624a4 | (unique, 0x1000029e, 8) = copy((const, 0x85a122, 8)) | (unique, 0x1000029e, 8) | (const, 0x85a122, 8) | inferred |
| 90 | 0x6624a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x6624a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f8, 1) |  | (ram, 0x6626f8, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x6624b8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002a6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002a6, 8) | inferred |
| 93 | 0x6624b8 | (unique, 0x100002a6, 8) = copy((const, 0x85a12d, 8)) | (unique, 0x100002a6, 8) | (const, 0x85a12d, 8) | inferred |
| 94 | 0x6624bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x6624bc | if ((unique, 0x31500, 1)) goto (ram, 0x662700, 1) |  | (ram, 0x662700, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x6624cc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002ae, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002ae, 8) | inferred |
| 97 | 0x6624cc | (unique, 0x100002ae, 8) = copy((const, 0x85a13b, 8)) | (unique, 0x100002ae, 8) | (const, 0x85a13b, 8) | inferred |
| 98 | 0x6624d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 99 | 0x6624d0 | if ((unique, 0x31500, 1)) goto (ram, 0x662708, 1) |  | (ram, 0x662708, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x6624e0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002b6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002b6, 8) | inferred |
| 101 | 0x6624e0 | (unique, 0x100002b6, 8) = copy((const, 0x85a148, 8)) | (unique, 0x100002b6, 8) | (const, 0x85a148, 8) | inferred |
| 102 | 0x6624e4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x6624e4 | if ((unique, 0x31500, 1)) goto (ram, 0x662710, 1) |  | (ram, 0x662710, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x6624f4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002be, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002be, 8) | inferred |
| 105 | 0x6624f4 | (unique, 0x100002be, 8) = copy((const, 0x85a15b, 8)) | (unique, 0x100002be, 8) | (const, 0x85a15b, 8) | inferred |
| 106 | 0x6624f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x6624f8 | if ((unique, 0x31500, 1)) goto (ram, 0x662718, 1) |  | (ram, 0x662718, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x662508 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002c6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002c6, 8) | inferred |
| 109 | 0x662508 | (unique, 0x100002c6, 8) = copy((const, 0x85a169, 8)) | (unique, 0x100002c6, 8) | (const, 0x85a169, 8) | inferred |
| 110 | 0x66250c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 111 | 0x66250c | if ((unique, 0x31500, 1)) goto (ram, 0x662720, 1) |  | (ram, 0x662720, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x66251c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002ce, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002ce, 8) | inferred |
| 113 | 0x66251c | (unique, 0x100002ce, 8) = copy((const, 0x85a176, 8)) | (unique, 0x100002ce, 8) | (const, 0x85a176, 8) | inferred |
| 114 | 0x662520 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 115 | 0x662520 | if ((unique, 0x31500, 1)) goto (ram, 0x662728, 1) |  | (ram, 0x662728, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x662530 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002d6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002d6, 8) | inferred |
| 117 | 0x662530 | (unique, 0x100002d6, 8) = copy((const, 0x85a186, 8)) | (unique, 0x100002d6, 8) | (const, 0x85a186, 8) | inferred |
| 118 | 0x662534 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x662534 | if ((unique, 0x31500, 1)) goto (ram, 0x662754, 1) |  | (ram, 0x662754, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x662544 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002de, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002de, 8) | inferred |
| 121 | 0x662544 | (unique, 0x100002de, 8) = copy((const, 0x85a193, 8)) | (unique, 0x100002de, 8) | (const, 0x85a193, 8) | inferred |
| 122 | 0x662548 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x662548 | if ((unique, 0x31500, 1)) goto (ram, 0x6626e8, 1) |  | (ram, 0x6626e8, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x662558 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002e6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002e6, 8) | inferred |
| 125 | 0x662558 | (unique, 0x100002e6, 8) = copy((const, 0x85a1a2, 8)) | (unique, 0x100002e6, 8) | (const, 0x85a1a2, 8) | inferred |
| 126 | 0x66255c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 127 | 0x66255c | if ((unique, 0x31500, 1)) goto (ram, 0x6626f0, 1) |  | (ram, 0x6626f0, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x66256c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002ee, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002ee, 8) | inferred |
| 129 | 0x66256c | (unique, 0x100002ee, 8) = copy((const, 0x85a1b2, 8)) | (unique, 0x100002ee, 8) | (const, 0x85a1b2, 8) | inferred |
| 130 | 0x662570 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 131 | 0x662570 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f8, 1) |  | (ram, 0x6626f8, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x662580 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002f6, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002f6, 8) | inferred |
| 133 | 0x662580 | (unique, 0x100002f6, 8) = copy((const, 0x85a1c4, 8)) | (unique, 0x100002f6, 8) | (const, 0x85a1c4, 8) | inferred |
| 134 | 0x662584 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 135 | 0x662584 | if ((unique, 0x31500, 1)) goto (ram, 0x662754, 1) |  | (ram, 0x662754, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x662594 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x100002fe, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x100002fe, 8) | inferred |
| 137 | 0x662594 | (unique, 0x100002fe, 8) = copy((const, 0x85a1d3, 8)) | (unique, 0x100002fe, 8) | (const, 0x85a1d3, 8) | inferred |
| 138 | 0x662598 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 139 | 0x662598 | if ((unique, 0x31500, 1)) goto (ram, 0x6626e8, 1) |  | (ram, 0x6626e8, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x6625a8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000306, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000306, 8) | inferred |
| 141 | 0x6625a8 | (unique, 0x10000306, 8) = copy((const, 0x85a1e2, 8)) | (unique, 0x10000306, 8) | (const, 0x85a1e2, 8) | inferred |
| 142 | 0x6625ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x6625ac | if ((unique, 0x31500, 1)) goto (ram, 0x6626f0, 1) |  | (ram, 0x6626f0, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x6625bc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000030e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000030e, 8) | inferred |
| 145 | 0x6625bc | (unique, 0x1000030e, 8) = copy((const, 0x85a1f1, 8)) | (unique, 0x1000030e, 8) | (const, 0x85a1f1, 8) | inferred |
| 146 | 0x6625c0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 147 | 0x6625c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f8, 1) |  | (ram, 0x6626f8, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x6625d0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000316, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000316, 8) | inferred |
| 149 | 0x6625d0 | (unique, 0x10000316, 8) = copy((const, 0x85a204, 8)) | (unique, 0x10000316, 8) | (const, 0x85a204, 8) | inferred |
| 150 | 0x6625d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x6625d4 | if ((unique, 0x31500, 1)) goto (ram, 0x662700, 1) |  | (ram, 0x662700, 1), (unique, 0x31500, 1) | inferred |
| 152 | 0x6625e4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000031e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000031e, 8) | inferred |
| 153 | 0x6625e4 | (unique, 0x1000031e, 8) = copy((const, 0x85a219, 8)) | (unique, 0x1000031e, 8) | (const, 0x85a219, 8) | inferred |
| 154 | 0x6625e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 155 | 0x6625e8 | if ((unique, 0x31500, 1)) goto (ram, 0x662708, 1) |  | (ram, 0x662708, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x6625f8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000326, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000326, 8) | inferred |
| 157 | 0x6625f8 | (unique, 0x10000326, 8) = copy((const, 0x85a22c, 8)) | (unique, 0x10000326, 8) | (const, 0x85a22c, 8) | inferred |
| 158 | 0x6625fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 159 | 0x6625fc | if ((unique, 0x31500, 1)) goto (ram, 0x662710, 1) |  | (ram, 0x662710, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x66260c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000032e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000032e, 8) | inferred |
| 161 | 0x66260c | (unique, 0x1000032e, 8) = copy((const, 0x85a241, 8)) | (unique, 0x1000032e, 8) | (const, 0x85a241, 8) | inferred |
| 162 | 0x662610 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x662610 | if ((unique, 0x31500, 1)) goto (ram, 0x662718, 1) |  | (ram, 0x662718, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x662620 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000336, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000336, 8) | inferred |
| 165 | 0x662620 | (unique, 0x10000336, 8) = copy((const, 0x85a256, 8)) | (unique, 0x10000336, 8) | (const, 0x85a256, 8) | inferred |
| 166 | 0x662624 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 167 | 0x662624 | if ((unique, 0x31500, 1)) goto (ram, 0x662720, 1) |  | (ram, 0x662720, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x662634 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000033e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000033e, 8) | inferred |
| 169 | 0x662634 | (unique, 0x1000033e, 8) = copy((const, 0x85a269, 8)) | (unique, 0x1000033e, 8) | (const, 0x85a269, 8) | inferred |
| 170 | 0x662638 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 171 | 0x662638 | if ((unique, 0x31500, 1)) goto (ram, 0x662728, 1) |  | (ram, 0x662728, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x662648 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000346, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000346, 8) | inferred |
| 173 | 0x662648 | (unique, 0x10000346, 8) = copy((const, 0x85a27a, 8)) | (unique, 0x10000346, 8) | (const, 0x85a27a, 8) | inferred |
| 174 | 0x66264c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 175 | 0x66264c | if ((unique, 0x31500, 1)) goto (ram, 0x662730, 1) |  | (ram, 0x662730, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x66265c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000034e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000034e, 8) | inferred |
| 177 | 0x66265c | (unique, 0x1000034e, 8) = copy((const, 0x85a286, 8)) | (unique, 0x1000034e, 8) | (const, 0x85a286, 8) | inferred |
| 178 | 0x662660 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 179 | 0x662660 | if ((unique, 0x31500, 1)) goto (ram, 0x662754, 1) |  | (ram, 0x662754, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x662670 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000356, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000356, 8) | inferred |
| 181 | 0x662670 | (unique, 0x10000356, 8) = copy((const, 0x85a292, 8)) | (unique, 0x10000356, 8) | (const, 0x85a292, 8) | inferred |
| 182 | 0x662674 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 183 | 0x662674 | if ((unique, 0x31500, 1)) goto (ram, 0x6626e8, 1) |  | (ram, 0x6626e8, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x662684 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000035e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000035e, 8) | inferred |
| 185 | 0x662684 | (unique, 0x1000035e, 8) = copy((const, 0x85a29e, 8)) | (unique, 0x1000035e, 8) | (const, 0x85a29e, 8) | inferred |
| 186 | 0x662688 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 187 | 0x662688 | if ((unique, 0x31500, 1)) goto (ram, 0x6626f0, 1) |  | (ram, 0x6626f0, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x662698 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000366, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000366, 8) | inferred |
| 189 | 0x662698 | (unique, 0x10000366, 8) = copy((const, 0x85a2a8, 8)) | (unique, 0x10000366, 8) | (const, 0x85a2a8, 8) | inferred |
| 190 | 0x66269c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x66269c | if ((unique, 0x31500, 1)) goto (ram, 0x6626f8, 1) |  | (ram, 0x6626f8, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x6626ac | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000036e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000036e, 8) | inferred |
| 193 | 0x6626ac | (unique, 0x1000036e, 8) = copy((const, 0x85a2b4, 8)) | (unique, 0x1000036e, 8) | (const, 0x85a2b4, 8) | inferred |
| 194 | 0x6626b0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x6626b0 | if ((unique, 0x31500, 1)) goto (ram, 0x662700, 1) |  | (ram, 0x662700, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x6626c0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000376, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000376, 8) | inferred |
| 197 | 0x6626c0 | (unique, 0x10000376, 8) = copy((const, 0x85a2be, 8)) | (unique, 0x10000376, 8) | (const, 0x85a2be, 8) | inferred |
| 198 | 0x6626c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 199 | 0x6626c4 | if ((unique, 0x31500, 1)) goto (ram, 0x662708, 1) |  | (ram, 0x662708, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x6626d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x1000037e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1000037e, 8) | inferred |
| 201 | 0x6626d4 | (unique, 0x1000037e, 8) = copy((const, 0x85a2cd, 8)) | (unique, 0x1000037e, 8) | (const, 0x85a2cd, 8) | inferred |
| 202 | 0x6626d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x6626e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x6626e8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 205 | 0x6626ec | branch((ram, 0x662754, 1)) |  | (ram, 0x662754, 1) | inferred |
| 206 | 0x6626f8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 207 | 0x6626fc | branch((ram, 0x662754, 1)) |  | (ram, 0x662754, 1) | inferred |
| 208 | 0x662754 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 209 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 210 | 0x66275c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 211 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 212 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 213 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 214 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 215 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 216 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 217 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |
| 218 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 220 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 221 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 222 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 223 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 224 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 225 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 226 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 227 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 228 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 230 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 231 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 232 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 233 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 234 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 235 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 236 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 237 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 238 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 239 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 241 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 243 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 245 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 247 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 249 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 251 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 252 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 253 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 254 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 255 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 256 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 257 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 258 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 259 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 260 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 261 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 262 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 263 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 264 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 265 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 266 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 267 | 0x66275c | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 268 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 269 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 270 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 271 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 272 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 273 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 274 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 275 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 276 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 277 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 278 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 279 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 280 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 281 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 282 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 283 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 284 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 285 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 286 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 287 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 288 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 289 | 0x66275c | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 290 | 0x66275c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x6622d0\n0x6622f0"]
    BB1["Block 1\n0x662754\n0x66275c"]
    BB2["Block 2\n0x6622f4\n0x662304"]
    BB3["Block 3\n0x662308\n0x662318"]
    BB4["Block 4\n0x6626f0\n0x66275c"]
    BB5["Block 5\n0x66231c\n0x66232c"]
    BB6["Block 6\n0x662330\n0x662340"]
    BB7["Block 7\n0x662700\n0x66275c"]
    BB8["Block 8\n0x662344\n0x662354"]
    BB9["Block 9\n0x662708\n0x66275c"]
    BB10["Block 10\n0x662358\n0x662368"]
    BB11["Block 11\n0x662710\n0x66275c"]
    BB12["Block 12\n0x66236c\n0x66237c"]
    BB13["Block 13\n0x662718\n0x66275c"]
    BB14["Block 14\n0x662380\n0x662390"]
    BB15["Block 15\n0x662720\n0x66275c"]
    BB16["Block 16\n0x662394\n0x6623a4"]
    BB17["Block 17\n0x662728\n0x66275c"]
    BB18["Block 18\n0x6623a8\n0x6623b8"]
    BB19["Block 19\n0x662730\n0x66275c"]
    BB20["Block 20\n0x6623bc\n0x6623cc"]
    BB21["Block 21\n0x662738\n0x66275c"]
    BB22["Block 22\n0x6623d0\n0x6623e0"]
    BB23["Block 23\n0x662740\n0x66275c"]
    BB24["Block 24\n0x6623e4\n0x6623f4"]
    BB25["Block 25\n0x662748\n0x66275c"]
    BB26["Block 26\n0x6623f8\n0x662408"]
    BB27["Block 27\n0x662750\n0x66275c"]
    BB28["Block 28\n0x66240c\n0x66241c"]
    BB29["Block 29\n0x662754\n0x66275c"]
    BB30["Block 30\n0x662420\n0x662430"]
    BB31["Block 31\n0x662434\n0x662444"]
    BB32["Block 32\n0x6626f0\n0x66275c"]
    BB33["Block 33\n0x662448\n0x662458"]
    BB34["Block 34\n0x66245c\n0x66246c"]
    BB35["Block 35\n0x662754\n0x66275c"]
    BB36["Block 36\n0x662470\n0x662480"]
    BB37["Block 37\n0x662484\n0x662494"]
    BB38["Block 38\n0x6626f0\n0x66275c"]
    BB39["Block 39\n0x662498\n0x6624a8"]
    BB40["Block 40\n0x6624ac\n0x6624bc"]
    BB41["Block 41\n0x662700\n0x66275c"]
    BB42["Block 42\n0x6624c0\n0x6624d0"]
    BB43["Block 43\n0x662708\n0x66275c"]
    BB44["Block 44\n0x6624d4\n0x6624e4"]
    BB45["Block 45\n0x662710\n0x66275c"]
    BB46["Block 46\n0x6624e8\n0x6624f8"]
    BB47["Block 47\n0x662718\n0x66275c"]
    BB48["Block 48\n0x6624fc\n0x66250c"]
    BB49["Block 49\n0x662720\n0x66275c"]
    BB50["Block 50\n0x662510\n0x662520"]
    BB51["Block 51\n0x662728\n0x66275c"]
    BB52["Block 52\n0x662524\n0x662534"]
    BB53["Block 53\n0x662754\n0x66275c"]
    BB54["Block 54\n0x662538\n0x662548"]
    BB55["Block 55\n0x66254c\n0x66255c"]
    BB56["Block 56\n0x6626f0\n0x66275c"]
    BB57["Block 57\n0x662560\n0x662570"]
    BB58["Block 58\n0x662574\n0x662584"]
    BB59["Block 59\n0x662754\n0x66275c"]
    BB60["Block 60\n0x662588\n0x662598"]
    BB61["Block 61\n0x66259c\n0x6625ac"]
    BB62["Block 62\n0x6626f0\n0x66275c"]
    BB63["Block 63\n0x6625b0\n0x6625c0"]
    BB64["Block 64\n0x6625c4\n0x6625d4"]
    BB65["Block 65\n0x662700\n0x66275c"]
    BB66["Block 66\n0x6625d8\n0x6625e8"]
    BB67["Block 67\n0x662708\n0x66275c"]
    BB68["Block 68\n0x6625ec\n0x6625fc"]
    BB69["Block 69\n0x662710\n0x66275c"]
    BB70["Block 70\n0x662600\n0x662610"]
    BB71["Block 71\n0x662718\n0x66275c"]
    BB72["Block 72\n0x662614\n0x662624"]
    BB73["Block 73\n0x662720\n0x66275c"]
    BB74["Block 74\n0x662628\n0x662638"]
    BB75["Block 75\n0x662728\n0x66275c"]
    BB76["Block 76\n0x66263c\n0x66264c"]
    BB77["Block 77\n0x662730\n0x66275c"]
    BB78["Block 78\n0x662650\n0x662660"]
    BB79["Block 79\n0x662754\n0x66275c"]
    BB80["Block 80\n0x662664\n0x662674"]
    BB81["Block 81\n0x6626e8\n0x6626ec"]
    BB82["Block 82\n0x662678\n0x662688"]
    BB83["Block 83\n0x6626f0\n0x66275c"]
    BB84["Block 84\n0x66268c\n0x66269c"]
    BB85["Block 85\n0x6626a0\n0x6626b0"]
    BB86["Block 86\n0x662700\n0x66275c"]
    BB87["Block 87\n0x6626b4\n0x6626c4"]
    BB88["Block 88\n0x6626c8\n0x6626e0"]
    BB89["Block 89\n0x662754\n0x66275c"]
    BB90["Block 90\n0x6626e0\n0x66275c"]
    BB91["Block 91\n0x662708\n0x66275c"]
    BB92["Block 92\n0x6626f8\n0x6626fc"]
    BB93["Block 93\n0x662754\n0x66275c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB93
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB81
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB83
    BB5 -->|"branch false"| BB92
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB86
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB91
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB69
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB71
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB73
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB75
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB77
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB93
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB81
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB83
    BB33 -->|"branch false"| BB92
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB93
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB81
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB83
    BB39 -->|"branch false"| BB92
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB86
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB91
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB69
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB71
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB73
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB75
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB93
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB81
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB83
    BB57 -->|"branch false"| BB92
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB93
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB81
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB83
    BB63 -->|"branch false"| BB92
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB86
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB91
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB93
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB93
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB84 -->|"branch false"| BB92
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB91
    BB88 -->|"branch false"| BB93
    BB88 -->|"branch true"| BB90
    BB92 -->|"fallthrough"| BB93
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6622d0 | 0x6622f0 | 0 | 2 |
| 1 | 0x662754 | 0x66275c | 1 | 0 |
| 2 | 0x6622f4 | 0x662304 | 1 | 2 |
| 3 | 0x662308 | 0x662318 | 1 | 2 |
| 4 | 0x6626f0 | 0x66275c | 1 | 0 |
| 5 | 0x66231c | 0x66232c | 1 | 2 |
| 6 | 0x662330 | 0x662340 | 1 | 2 |
| 7 | 0x662700 | 0x66275c | 1 | 0 |
| 8 | 0x662344 | 0x662354 | 1 | 2 |
| 9 | 0x662708 | 0x66275c | 1 | 0 |
| 10 | 0x662358 | 0x662368 | 1 | 2 |
| 11 | 0x662710 | 0x66275c | 1 | 0 |
| 12 | 0x66236c | 0x66237c | 1 | 2 |
| 13 | 0x662718 | 0x66275c | 1 | 0 |
| 14 | 0x662380 | 0x662390 | 1 | 2 |
| 15 | 0x662720 | 0x66275c | 1 | 0 |
| 16 | 0x662394 | 0x6623a4 | 1 | 2 |
| 17 | 0x662728 | 0x66275c | 1 | 0 |
| 18 | 0x6623a8 | 0x6623b8 | 1 | 2 |
| 19 | 0x662730 | 0x66275c | 1 | 0 |
| 20 | 0x6623bc | 0x6623cc | 1 | 2 |
| 21 | 0x662738 | 0x66275c | 1 | 0 |
| 22 | 0x6623d0 | 0x6623e0 | 1 | 2 |
| 23 | 0x662740 | 0x66275c | 1 | 0 |
| 24 | 0x6623e4 | 0x6623f4 | 1 | 2 |
| 25 | 0x662748 | 0x66275c | 1 | 0 |
| 26 | 0x6623f8 | 0x662408 | 1 | 2 |
| 27 | 0x662750 | 0x66275c | 1 | 0 |
| 28 | 0x66240c | 0x66241c | 1 | 2 |
| 29 | 0x662754 | 0x66275c | 1 | 0 |
| 30 | 0x662420 | 0x662430 | 1 | 2 |
| 31 | 0x662434 | 0x662444 | 1 | 2 |
| 32 | 0x6626f0 | 0x66275c | 1 | 0 |
| 33 | 0x662448 | 0x662458 | 1 | 2 |
| 34 | 0x66245c | 0x66246c | 1 | 2 |
| 35 | 0x662754 | 0x66275c | 1 | 0 |
| 36 | 0x662470 | 0x662480 | 1 | 2 |
| 37 | 0x662484 | 0x662494 | 1 | 2 |
| 38 | 0x6626f0 | 0x66275c | 1 | 0 |
| 39 | 0x662498 | 0x6624a8 | 1 | 2 |
| 40 | 0x6624ac | 0x6624bc | 1 | 2 |
| 41 | 0x662700 | 0x66275c | 1 | 0 |
| 42 | 0x6624c0 | 0x6624d0 | 1 | 2 |
| 43 | 0x662708 | 0x66275c | 1 | 0 |
| 44 | 0x6624d4 | 0x6624e4 | 1 | 2 |
| 45 | 0x662710 | 0x66275c | 1 | 0 |
| 46 | 0x6624e8 | 0x6624f8 | 1 | 2 |
| 47 | 0x662718 | 0x66275c | 1 | 0 |
| 48 | 0x6624fc | 0x66250c | 1 | 2 |
| 49 | 0x662720 | 0x66275c | 1 | 0 |
| 50 | 0x662510 | 0x662520 | 1 | 2 |
| 51 | 0x662728 | 0x66275c | 1 | 0 |
| 52 | 0x662524 | 0x662534 | 1 | 2 |
| 53 | 0x662754 | 0x66275c | 1 | 0 |
| 54 | 0x662538 | 0x662548 | 1 | 2 |
| 55 | 0x66254c | 0x66255c | 1 | 2 |
| 56 | 0x6626f0 | 0x66275c | 1 | 0 |
| 57 | 0x662560 | 0x662570 | 1 | 2 |
| 58 | 0x662574 | 0x662584 | 1 | 2 |
| 59 | 0x662754 | 0x66275c | 1 | 0 |
| 60 | 0x662588 | 0x662598 | 1 | 2 |
| 61 | 0x66259c | 0x6625ac | 1 | 2 |
| 62 | 0x6626f0 | 0x66275c | 1 | 0 |
| 63 | 0x6625b0 | 0x6625c0 | 1 | 2 |
| 64 | 0x6625c4 | 0x6625d4 | 1 | 2 |
| 65 | 0x662700 | 0x66275c | 1 | 0 |
| 66 | 0x6625d8 | 0x6625e8 | 1 | 2 |
| 67 | 0x662708 | 0x66275c | 1 | 0 |
| 68 | 0x6625ec | 0x6625fc | 1 | 2 |
| 69 | 0x662710 | 0x66275c | 1 | 0 |
| 70 | 0x662600 | 0x662610 | 1 | 2 |
| 71 | 0x662718 | 0x66275c | 1 | 0 |
| 72 | 0x662614 | 0x662624 | 1 | 2 |
| 73 | 0x662720 | 0x66275c | 1 | 0 |
| 74 | 0x662628 | 0x662638 | 1 | 2 |
| 75 | 0x662728 | 0x66275c | 1 | 0 |
| 76 | 0x66263c | 0x66264c | 1 | 2 |
| 77 | 0x662730 | 0x66275c | 1 | 0 |
| 78 | 0x662650 | 0x662660 | 1 | 2 |
| 79 | 0x662754 | 0x66275c | 1 | 0 |
| 80 | 0x662664 | 0x662674 | 1 | 2 |
| 81 | 0x6626e8 | 0x6626ec | 6 | 1 |
| 82 | 0x662678 | 0x662688 | 1 | 2 |
| 83 | 0x6626f0 | 0x66275c | 1 | 0 |
| 84 | 0x66268c | 0x66269c | 1 | 2 |
| 85 | 0x6626a0 | 0x6626b0 | 1 | 2 |
| 86 | 0x662700 | 0x66275c | 1 | 0 |
| 87 | 0x6626b4 | 0x6626c4 | 1 | 2 |
| 88 | 0x6626c8 | 0x6626e0 | 1 | 2 |
| 89 | 0x662754 | 0x66275c | 1 | 0 |
| 90 | 0x6626e0 | 0x66275c | 1 | 0 |
| 91 | 0x662708 | 0x66275c | 1 | 0 |
| 92 | 0x6626f8 | 0x6626fc | 6 | 1 |
| 93 | 0x662754 | 0x66275c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x6622d0\n0x6622f3"]
    BB1["Block 1\n0x6622f4\n0x662307"]
    BB2["Block 2\n0x662308\n0x66231b"]
    BB3["Block 3\n0x66231c\n0x66232f"]
    BB4["Block 4\n0x662330\n0x662343"]
    BB5["Block 5\n0x662344\n0x662357"]
    BB6["Block 6\n0x662358\n0x66236b"]
    BB7["Block 7\n0x66236c\n0x66237f"]
    BB8["Block 8\n0x662380\n0x662393"]
    BB9["Block 9\n0x662394\n0x6623a7"]
    BB10["Block 10\n0x6623a8\n0x6623bb"]
    BB11["Block 11\n0x6623bc\n0x6623cf"]
    BB12["Block 12\n0x6623d0\n0x6623e3"]
    BB13["Block 13\n0x6623e4\n0x6623f7"]
    BB14["Block 14\n0x6623f8\n0x66240b"]
    BB15["Block 15\n0x66240c\n0x66241f"]
    BB16["Block 16\n0x662420\n0x662433"]
    BB17["Block 17\n0x662434\n0x662447"]
    BB18["Block 18\n0x662448\n0x66245b"]
    BB19["Block 19\n0x66245c\n0x66246f"]
    BB20["Block 20\n0x662470\n0x662483"]
    BB21["Block 21\n0x662484\n0x662497"]
    BB22["Block 22\n0x662498\n0x6624ab"]
    BB23["Block 23\n0x6624ac\n0x6624bf"]
    BB24["Block 24\n0x6624c0\n0x6624d3"]
    BB25["Block 25\n0x6624d4\n0x6624e7"]
    BB26["Block 26\n0x6624e8\n0x6624fb"]
    BB27["Block 27\n0x6624fc\n0x66250f"]
    BB28["Block 28\n0x662510\n0x662523"]
    BB29["Block 29\n0x662524\n0x662537"]
    BB30["Block 30\n0x662538\n0x66254b"]
    BB31["Block 31\n0x66254c\n0x66255f"]
    BB32["Block 32\n0x662560\n0x662573"]
    BB33["Block 33\n0x662574\n0x662587"]
    BB34["Block 34\n0x662588\n0x66259b"]
    BB35["Block 35\n0x66259c\n0x6625af"]
    BB36["Block 36\n0x6625b0\n0x6625c3"]
    BB37["Block 37\n0x6625c4\n0x6625d7"]
    BB38["Block 38\n0x6625d8\n0x6625eb"]
    BB39["Block 39\n0x6625ec\n0x6625ff"]
    BB40["Block 40\n0x662600\n0x662613"]
    BB41["Block 41\n0x662614\n0x662627"]
    BB42["Block 42\n0x662628\n0x66263b"]
    BB43["Block 43\n0x66263c\n0x66264f"]
    BB44["Block 44\n0x662650\n0x662663"]
    BB45["Block 45\n0x662664\n0x662677"]
    BB46["Block 46\n0x662678\n0x66268b"]
    BB47["Block 47\n0x66268c\n0x66269f"]
    BB48["Block 48\n0x6626a0\n0x6626b3"]
    BB49["Block 49\n0x6626b4\n0x6626c7"]
    BB50["Block 50\n0x6626c8\n0x6626e7"]
    BB51["Block 51\n0x6626e8\n0x6626ef"]
    BB52["Block 52\n0x6626f0\n0x6626f7"]
    BB53["Block 53\n0x6626f8\n0x6626ff"]
    BB54["Block 54\n0x662700\n0x662707"]
    BB55["Block 55\n0x662708\n0x66270f"]
    BB56["Block 56\n0x662710\n0x662717"]
    BB57["Block 57\n0x662718\n0x66271f"]
    BB58["Block 58\n0x662720\n0x662727"]
    BB59["Block 59\n0x662728\n0x66272f"]
    BB60["Block 60\n0x662730\n0x662737"]
    BB61["Block 61\n0x662738\n0x66273f"]
    BB62["Block 62\n0x662740\n0x662747"]
    BB63["Block 63\n0x662748\n0x66274f"]
    BB64["Block 64\n0x662750\n0x662753"]
    BB65["Block 65\n0x662754\n0x66275f"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB51
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB52
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB53
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB54
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB55
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB56
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB57
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB58
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB59
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB60
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB61
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB62
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB63
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB64
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB65
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB51
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB52
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB53
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB65
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB51
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB52
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB53
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB54
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB55
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB56
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB57
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB58
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB59
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB65
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB52
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB53
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB65
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB51
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB52
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB53
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB54
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB55
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB57
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB58
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB59
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB60
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB65
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB65
    BB51 -->|"UNCONDITIONAL JUMP"| BB65
    BB52 -->|"UNCONDITIONAL JUMP"| BB65
    BB53 -->|"UNCONDITIONAL JUMP"| BB65
    BB54 -->|"UNCONDITIONAL JUMP"| BB65
    BB55 -->|"UNCONDITIONAL JUMP"| BB65
    BB56 -->|"UNCONDITIONAL JUMP"| BB65
    BB57 -->|"UNCONDITIONAL JUMP"| BB65
    BB58 -->|"UNCONDITIONAL JUMP"| BB65
    BB59 -->|"UNCONDITIONAL JUMP"| BB65
    BB60 -->|"UNCONDITIONAL JUMP"| BB65
    BB61 -->|"UNCONDITIONAL JUMP"| BB65
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6622d0 | 0x6622f3 | 9 |
| 1 | 0x6622f4 | 0x662307 | 5 |
| 2 | 0x662308 | 0x66231b | 5 |
| 3 | 0x66231c | 0x66232f | 5 |
| 4 | 0x662330 | 0x662343 | 5 |
| 5 | 0x662344 | 0x662357 | 5 |
| 6 | 0x662358 | 0x66236b | 5 |
| 7 | 0x66236c | 0x66237f | 5 |
| 8 | 0x662380 | 0x662393 | 5 |
| 9 | 0x662394 | 0x6623a7 | 5 |
| 10 | 0x6623a8 | 0x6623bb | 5 |
| 11 | 0x6623bc | 0x6623cf | 5 |
| 12 | 0x6623d0 | 0x6623e3 | 5 |
| 13 | 0x6623e4 | 0x6623f7 | 5 |
| 14 | 0x6623f8 | 0x66240b | 5 |
| 15 | 0x66240c | 0x66241f | 5 |
| 16 | 0x662420 | 0x662433 | 5 |
| 17 | 0x662434 | 0x662447 | 5 |
| 18 | 0x662448 | 0x66245b | 5 |
| 19 | 0x66245c | 0x66246f | 5 |
| 20 | 0x662470 | 0x662483 | 5 |
| 21 | 0x662484 | 0x662497 | 5 |
| 22 | 0x662498 | 0x6624ab | 5 |
| 23 | 0x6624ac | 0x6624bf | 5 |
| 24 | 0x6624c0 | 0x6624d3 | 5 |
| 25 | 0x6624d4 | 0x6624e7 | 5 |
| 26 | 0x6624e8 | 0x6624fb | 5 |
| 27 | 0x6624fc | 0x66250f | 5 |
| 28 | 0x662510 | 0x662523 | 5 |
| 29 | 0x662524 | 0x662537 | 5 |
| 30 | 0x662538 | 0x66254b | 5 |
| 31 | 0x66254c | 0x66255f | 5 |
| 32 | 0x662560 | 0x662573 | 5 |
| 33 | 0x662574 | 0x662587 | 5 |
| 34 | 0x662588 | 0x66259b | 5 |
| 35 | 0x66259c | 0x6625af | 5 |
| 36 | 0x6625b0 | 0x6625c3 | 5 |
| 37 | 0x6625c4 | 0x6625d7 | 5 |
| 38 | 0x6625d8 | 0x6625eb | 5 |
| 39 | 0x6625ec | 0x6625ff | 5 |
| 40 | 0x662600 | 0x662613 | 5 |
| 41 | 0x662614 | 0x662627 | 5 |
| 42 | 0x662628 | 0x66263b | 5 |
| 43 | 0x66263c | 0x66264f | 5 |
| 44 | 0x662650 | 0x662663 | 5 |
| 45 | 0x662664 | 0x662677 | 5 |
| 46 | 0x662678 | 0x66268b | 5 |
| 47 | 0x66268c | 0x66269f | 5 |
| 48 | 0x6626a0 | 0x6626b3 | 5 |
| 49 | 0x6626b4 | 0x6626c7 | 5 |
| 50 | 0x6626c8 | 0x6626e7 | 8 |
| 51 | 0x6626e8 | 0x6626ef | 2 |
| 52 | 0x6626f0 | 0x6626f7 | 2 |
| 53 | 0x6626f8 | 0x6626ff | 2 |
| 54 | 0x662700 | 0x662707 | 2 |
| 55 | 0x662708 | 0x66270f | 2 |
| 56 | 0x662710 | 0x662717 | 2 |
| 57 | 0x662718 | 0x66271f | 2 |
| 58 | 0x662720 | 0x662727 | 2 |
| 59 | 0x662728 | 0x66272f | 2 |
| 60 | 0x662730 | 0x662737 | 2 |
| 61 | 0x662738 | 0x66273f | 2 |
| 62 | 0x662740 | 0x662747 | 2 |
| 63 | 0x662748 | 0x66274f | 2 |
| 64 | 0x662750 | 0x662753 | 1 |
| 65 | 0x662754 | 0x66275f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 12 |
| 12 | 14 |
| 14 | 16 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 30 |
| 30 | 31 |
| 31 | 33 |
| 33 | 34 |
| 34 | 36 |
| 36 | 37 |
| 37 | 39 |
| 39 | 40 |
| 40 | 42 |
| 42 | 44 |
| 44 | 46 |
| 46 | 48 |
| 48 | 50 |
| 50 | 52 |
| 52 | 54 |
| 54 | 55 |
| 55 | 57 |
| 57 | 58 |
| 58 | 60 |
| 60 | 61 |
| 61 | 63 |
| 63 | 64 |
| 64 | 66 |
| 66 | 68 |
| 10 | 69 |
| 68 | 70 |
| 12 | 71 |
| 70 | 72 |
| 14 | 73 |
| 72 | 74 |
| 16 | 75 |
| 74 | 76 |
| 18 | 77 |
| 76 | 78 |
| 78 | 80 |
| 2 | 81 |
| 80 | 82 |
| 3 | 83 |
| 82 | 84 |
| 84 | 85 |
| 6 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 90 |
| 8 | 91 |
| 5 | 92 |
| 0 | 93 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subGroupString | char * |
| parameter | this | FurnitureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |

## Call Graph

```mermaid
flowchart LR
    GetSubGroupId["GetSubGroupId"]
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> GetSubGroupId
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetSubGroupId -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6622ec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662300` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662314` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662328` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66233c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662350` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662364` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662378` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66238c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6623a0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6623b4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6623c8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6623dc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6623f0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662404` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662418` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66242c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662440` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662454` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662468` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66247c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662490` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6624a4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6624b8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6624cc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6624e0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6624f4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662508` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66251c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662530` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662544` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662558` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66256c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662580` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662594` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6625a8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6625bc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6625d0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6625e4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6625f8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66260c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662620` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662634` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662648` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66265c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662670` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662684` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662698` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6626ac` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6626c0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6626d4` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b760` | — | — | INDIRECTION | No | Yes |
| `0x8dcd70` | — | — | DATA | No | Yes |
| `0x66214c` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FurnitureManager_c::GetSubGroupId | FurnitureManager_c | WRITE | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

