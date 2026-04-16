# Function: `GetPriceSectionFromName`

> **Qualified Name:** `CShopping::GetPriceSectionFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52dee8` |
| **Signature** | `int32 GetPriceSectionFromName(char * pSectionName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x52dee8` .. `0x52e007` |

## Function Metadata

**Comment:**

shopping.cpp:75
DWARF DIE: 745380
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52dee8
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: int32 GetPriceSectionFromName(char * pSectionName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: int | int
 */

/* shopping.cpp:75
   DWARF DIE: 745380
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CShopping::GetPriceSectionFromName(char *pSectionName)

{
  int iVar1;
  int32 iVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar1 = strcasecmp(pSectionName,ms_sectionNames[0]);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcasecmp(pSectionName,ms_sectionNames[1]);
    if (iVar1 == 0) {
      iVar2 = 1;
    }
    else {
      iVar1 = strcasecmp(pSectionName,ms_sectionNames[2]);
      if (iVar1 == 0) {
        iVar2 = 2;
      }
      else {
        iVar1 = strcasecmp(pSectionName,ms_sectionNames[3]);
        if (iVar1 == 0) {
          iVar2 = 3;
        }
        else {
          iVar1 = strcasecmp(pSectionName,ms_sectionNames[4]);
          if (iVar1 == 0) {
            iVar2 = 4;
          }
          else {
            iVar1 = strcasecmp(pSectionName,ms_sectionNames[5]);
            if (iVar1 == 0) {
              iVar2 = 5;
            }
            else {
              iVar1 = strcasecmp(pSectionName,ms_sectionNames[6]);
              if (iVar1 == 0) {
                iVar2 = 6;
              }
              else {
                iVar1 = strcasecmp(pSectionName,ms_sectionNames[7]);
                if (iVar1 == 0) {
                  iVar2 = 7;
                }
                else {
                  iVar1 = strcasecmp(pSectionName,ms_sectionNames[8]);
                  if (iVar1 == 0) {
                    iVar2 = 8;
                  }
                  else {
                    iVar1 = strcasecmp(pSectionName,ms_sectionNames[9]);
                    if (iVar1 == 0) {
                      iVar2 = 9;
                    }
                    else {
                      iVar1 = strcasecmp(pSectionName,ms_sectionNames[10]);
                      iVar2 = 10;
                      if (iVar1 != 0) {
                        iVar2 = -1;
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
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52df04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8a8, 8)` | Direct function call |
| 1 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x52df04` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x52df08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x52df08` | **CBRANCH** | `` | `(ram, 0x52dffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x52df08` | **COPY** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x52df14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8b0, 8)` | Direct function call |
| 16 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x52df14` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x52df18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x52df18` | **CBRANCH** | `` | `(ram, 0x52dfb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x52df24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8b8, 8)` | Direct function call |
| 30 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x52df24` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x52df28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x52df28` | **CBRANCH** | `` | `(ram, 0x52dfc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x52df34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8c0, 8)` | Direct function call |
| 44 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x52df34` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x52df38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x52df38` | **CBRANCH** | `` | `(ram, 0x52dfc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x52df44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8c8, 8)` | Direct function call |
| 58 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x52df44` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x52df48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x52df48` | **CBRANCH** | `` | `(ram, 0x52dfd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x52df54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8d0, 8)` | Direct function call |
| 72 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x52df54` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x52df58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x52df58` | **CBRANCH** | `` | `(ram, 0x52dfd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x52df64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8d8, 8)` | Direct function call |
| 86 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x52df64` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x52df68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x52df68` | **CBRANCH** | `` | `(ram, 0x52dfe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x52df74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8e0, 8)` | Direct function call |
| 100 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x52df74` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x52df78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x52df78` | **CBRANCH** | `` | `(ram, 0x52dfe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 113 | `0x52df84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8e8, 8)` | Direct function call |
| 114 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x52df84` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x52df88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x52df88` | **CBRANCH** | `` | `(ram, 0x52dff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x52df94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8f0, 8)` | Direct function call |
| 128 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x52df94` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x52df98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x52df98` | **CBRANCH** | `` | `(ram, 0x52dff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x52dfa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8f8, 8)` | Direct function call |
| 142 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x52dfa4` | **INDIRECT** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x52dfa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x52dfb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x52dfb0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 156 | `0x52dfb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 157 | `0x52dfb8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 158 | `0x52dfbc` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 159 | `0x52dfc0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 160 | `0x52dfc4` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 161 | `0x52dfc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 162 | `0x52dfcc` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 163 | `0x52dfd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 164 | `0x52dfd4` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 165 | `0x52dfd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 166 | `0x52dfdc` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 167 | `0x52dfe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 168 | `0x52dfe4` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 169 | `0x52dfe8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 170 | `0x52dfec` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 171 | `0x52dff0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 172 | `0x52dff4` | **BRANCH** | `` | `(ram, 0x52dffc, 1)` | Unconditional jump to target address |
| 173 | `0x52dff8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 174 | `0x52dffc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000069, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x52dffc` | **MULTIEQUAL** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x52e004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 187 | `0x52e004` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 188 | `0x52e004` | **COPY** | `(ram, 0x95f8a8, 8)` | `(ram, 0x95f8a8, 8)` | Direct copy/assignment of a value |
| 189 | `0x52e004` | **COPY** | `(ram, 0x95f8b0, 8)` | `(ram, 0x95f8b0, 8)` | Direct copy/assignment of a value |
| 190 | `0x52e004` | **COPY** | `(ram, 0x95f8b8, 8)` | `(ram, 0x95f8b8, 8)` | Direct copy/assignment of a value |
| 191 | `0x52e004` | **COPY** | `(ram, 0x95f8c0, 8)` | `(ram, 0x95f8c0, 8)` | Direct copy/assignment of a value |
| 192 | `0x52e004` | **COPY** | `(ram, 0x95f8c8, 8)` | `(ram, 0x95f8c8, 8)` | Direct copy/assignment of a value |
| 193 | `0x52e004` | **COPY** | `(ram, 0x95f8d0, 8)` | `(ram, 0x95f8d0, 8)` | Direct copy/assignment of a value |
| 194 | `0x52e004` | **COPY** | `(ram, 0x95f8d8, 8)` | `(ram, 0x95f8d8, 8)` | Direct copy/assignment of a value |
| 195 | `0x52e004` | **COPY** | `(ram, 0x95f8e0, 8)` | `(ram, 0x95f8e0, 8)` | Direct copy/assignment of a value |
| 196 | `0x52e004` | **COPY** | `(ram, 0x95f8e8, 8)` | `(ram, 0x95f8e8, 8)` | Direct copy/assignment of a value |
| 197 | `0x52e004` | **COPY** | `(ram, 0x95f8f0, 8)` | `(ram, 0x95f8f0, 8)` | Direct copy/assignment of a value |
| 198 | `0x52e004` | **COPY** | `(ram, 0x95f8f8, 8)` | `(ram, 0x95f8f8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 111 | 389 | 278 |
| iVar2 | (unique, 0x10000069, 4) | ? | — | 389 | 471 | 82 |
| iVar2 | (register, 0x4000, 4) | ? | — | 315 | 389 | 74 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 398 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 397 | 8 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 396 | 7 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 395 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 394 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 393 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 392 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 391 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 389 | 390 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 373 | 389 | 16 |
| pSectionName | (register, 0x4000, 8) | ? | — | 26 | 96 | 70 |
| iVar1 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 61 | 62 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 76 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 82 | 83 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 96 | 102 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSectionName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x52dffc | COPY@0x52e004 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 59

## Decompiler AST

Nodes: 421 | Edges: 420

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52dee8 | — |
| block_1 | BlockNode | B1 | 0x52df0c | — |
| block_2 | BlockNode | B2 | 0x52dfb8 | — |
| block_3 | BlockNode | B3 | 0x52df1c | — |
| block_4 | BlockNode | B4 | 0x52dfc0 | — |
| block_5 | BlockNode | B5 | 0x52df2c | — |
| block_6 | BlockNode | B6 | 0x52dfc8 | — |
| block_7 | BlockNode | B7 | 0x52df3c | — |
| block_8 | BlockNode | B8 | 0x52dfd0 | — |
| block_9 | BlockNode | B9 | 0x52df4c | — |
| block_10 | BlockNode | B10 | 0x52dfd8 | — |
| block_11 | BlockNode | B11 | 0x52df5c | — |
| block_12 | BlockNode | B12 | 0x52dfe0 | — |
| block_13 | BlockNode | B13 | 0x52df6c | — |
| block_14 | BlockNode | B14 | 0x52dfe8 | — |
| block_15 | BlockNode | B15 | 0x52df7c | — |
| block_16 | BlockNode | B16 | 0x52dff0 | — |
| block_17 | BlockNode | B17 | 0x52df8c | — |
| block_18 | BlockNode | B18 | 0x52dff8 | — |
| block_19 | BlockNode | B19 | 0x52df9c | — |
| block_20 | BlockNode | B20 | 0x52dfb0 | — |
| block_21 | BlockNode | B21 | 0x52dffc | — |
| stmt_0 | StmtNode | call | 0x52df04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_2 | StmtNode | assignment | 0x52df04 | 1 |
| expr_3 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52df04 | 2 |
| expr_5 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52df04 | 3 |
| expr_7 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52df04 | 4 |
| expr_9 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52df04 | 5 |
| expr_11 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52df04 | 6 |
| expr_13 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52df04 | 7 |
| expr_15 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52df04 | 8 |
| expr_17 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52df04 | 9 |
| expr_19 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52df04 | 10 |
| expr_21 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52df04 | 11 |
| expr_23 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x52df08 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x52df08 | 13 |
| expr_27 | ExprNode | None (ram, 0x52dffc, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x52df08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000069, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x52df14 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_32 | StmtNode | assignment | 0x52df14 | 16 |
| expr_33 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52df14 | 17 |
| expr_35 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x21, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x52df14 | 18 |
| expr_37 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52df14 | 19 |
| expr_39 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52df14 | 20 |
| expr_41 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x21, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52df14 | 21 |
| expr_43 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x21, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52df14 | 22 |
| expr_45 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x21, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52df14 | 23 |
| expr_47 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52df14 | 24 |
| expr_49 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52df14 | 25 |
| expr_51 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52df14 | 26 |
| expr_53 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x52df18 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x52df18 | 28 |
| expr_57 | ExprNode | None (ram, 0x52dfb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x52df24 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_60 | StmtNode | assignment | 0x52df24 | 30 |
| expr_61 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x28, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x52df24 | 31 |
| expr_63 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x28, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x52df24 | 32 |
| expr_65 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x28, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52df24 | 33 |
| expr_67 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x28, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x52df24 | 34 |
| expr_69 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x28, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x52df24 | 35 |
| expr_71 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x28, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x52df24 | 36 |
| expr_73 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x28, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x52df24 | 37 |
| expr_75 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x28, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x52df24 | 38 |
| expr_77 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x28, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52df24 | 39 |
| expr_79 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x28, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52df24 | 40 |
| expr_81 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x28, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52df28 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x52df28 | 42 |
| expr_85 | ExprNode | None (ram, 0x52dfc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x52df34 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_88 | StmtNode | assignment | 0x52df34 | 44 |
| expr_89 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x2f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x52df34 | 45 |
| expr_91 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x2f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x52df34 | 46 |
| expr_93 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x2f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x52df34 | 47 |
| expr_95 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x2f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x52df34 | 48 |
| expr_97 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x2f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52df34 | 49 |
| expr_99 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x2f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52df34 | 50 |
| expr_101 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x2f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x52df34 | 51 |
| expr_103 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x2f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x52df34 | 52 |
| expr_105 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x2f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x52df34 | 53 |
| expr_107 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x2f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x52df34 | 54 |
| expr_109 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x2f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x52df38 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x52df38 | 56 |
| expr_113 | ExprNode | None (ram, 0x52dfc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x52df44 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_116 | StmtNode | assignment | 0x52df44 | 58 |
| expr_117 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52df44 | 59 |
| expr_119 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x36, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x52df44 | 60 |
| expr_121 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x36, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x52df44 | 61 |
| expr_123 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x36, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x52df44 | 62 |
| expr_125 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x36, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x52df44 | 63 |
| expr_127 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x36, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x52df44 | 64 |
| expr_129 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x36, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52df44 | 65 |
| expr_131 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x36, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52df44 | 66 |
| expr_133 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x36, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x52df44 | 67 |
| expr_135 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x36, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x52df44 | 68 |
| expr_137 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x36, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x52df48 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x52df48 | 70 |
| expr_141 | ExprNode | None (ram, 0x52dfd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x52df54 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_144 | StmtNode | assignment | 0x52df54 | 72 |
| expr_145 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x3d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x52df54 | 73 |
| expr_147 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x3d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x52df54 | 74 |
| expr_149 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x3d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x52df54 | 75 |
| expr_151 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x3d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x52df54 | 76 |
| expr_153 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x3d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x52df54 | 77 |
| expr_155 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x3d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x52df54 | 78 |
| expr_157 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x3d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x52df54 | 79 |
| expr_159 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x3d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x52df54 | 80 |
| expr_161 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x52df54 | 81 |
| expr_163 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x3d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x52df54 | 82 |
| expr_165 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x3d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x52df58 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x52df58 | 84 |
| expr_169 | ExprNode | None (ram, 0x52dfd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x52df64 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_172 | StmtNode | assignment | 0x52df64 | 86 |
| expr_173 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x44, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x52df64 | 87 |
| expr_175 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x44, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x52df64 | 88 |
| expr_177 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x44, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x52df64 | 89 |
| expr_179 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x52df64 | 90 |
| expr_181 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x52df64 | 91 |
| expr_183 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x52df64 | 92 |
| expr_185 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x44, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x52df64 | 93 |
| expr_187 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x44, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x52df64 | 94 |
| expr_189 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x44, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x52df64 | 95 |
| expr_191 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x44, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x52df64 | 96 |
| expr_193 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x44, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x52df68 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x52df68 | 98 |
| expr_197 | ExprNode | None (ram, 0x52dfe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | call | 0x52df74 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_200 | StmtNode | assignment | 0x52df74 | 100 |
| expr_201 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x4b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x52df74 | 101 |
| expr_203 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x4b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x52df74 | 102 |
| expr_205 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x4b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x52df74 | 103 |
| expr_207 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x4b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x52df74 | 104 |
| expr_209 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x4b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x52df74 | 105 |
| expr_211 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x4b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x52df74 | 106 |
| expr_213 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x4b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x52df74 | 107 |
| expr_215 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x4b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x52df74 | 108 |
| expr_217 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x4b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x52df74 | 109 |
| expr_219 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x4b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x52df74 | 110 |
| expr_221 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x4b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x52df78 | 111 |
| expr_223 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x52df78 | 112 |
| expr_225 | ExprNode | None (ram, 0x52dfe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_226 | StmtNode | call | 0x52df84 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_228 | StmtNode | assignment | 0x52df84 | 114 |
| expr_229 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x52, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x52df84 | 115 |
| expr_231 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x52, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x52df84 | 116 |
| expr_233 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x52, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x52df84 | 117 |
| expr_235 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x52, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x52df84 | 118 |
| expr_237 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x52, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x52df84 | 119 |
| expr_239 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x52, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x52df84 | 120 |
| expr_241 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x52, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x52df84 | 121 |
| expr_243 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x52, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x52df84 | 122 |
| expr_245 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x52, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x52df84 | 123 |
| expr_247 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x52, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x52df84 | 124 |
| expr_249 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x52, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x52df88 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x52df88 | 126 |
| expr_253 | ExprNode | None (ram, 0x52dff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x52df94 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_256 | StmtNode | assignment | 0x52df94 | 128 |
| expr_257 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x59, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x52df94 | 129 |
| expr_259 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x59, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x52df94 | 130 |
| expr_261 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x59, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x52df94 | 131 |
| expr_263 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x59, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x52df94 | 132 |
| expr_265 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x59, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x52df94 | 133 |
| expr_267 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x59, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x52df94 | 134 |
| expr_269 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x59, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x52df94 | 135 |
| expr_271 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x59, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x52df94 | 136 |
| expr_273 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x59, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x52df94 | 137 |
| expr_275 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x59, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x52df94 | 138 |
| expr_277 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x59, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x52df98 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x52df98 | 140 |
| expr_281 | ExprNode | None (ram, 0x52dff8, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | call | 0x52dfa4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8... | — | — |
| stmt_284 | StmtNode | assignment | 0x52dfa4 | 142 |
| expr_285 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (const, 0x60, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x52dfa4 | 143 |
| expr_287 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (const, 0x60, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x52dfa4 | 144 |
| expr_289 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (const, 0x60, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x52dfa4 | 145 |
| expr_291 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (const, 0x60, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x52dfa4 | 146 |
| expr_293 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (const, 0x60, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x52dfa4 | 147 |
| expr_295 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (const, 0x60, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x52dfa4 | 148 |
| expr_297 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (const, 0x60, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x52dfa4 | 149 |
| expr_299 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (const, 0x60, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x52dfa4 | 150 |
| expr_301 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (const, 0x60, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x52dfa4 | 151 |
| expr_303 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (const, 0x60, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x52dfa4 | 152 |
| expr_305 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (const, 0x60, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x52dfa8 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x52dfb0 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x52dfb0 | 155 |
| expr_311 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x52dfb0 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x52dfb8 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x52dfbc | 158 |
| expr_317 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x52dfc0 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x52dfc4 | 160 |
| expr_321 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x52dfc8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x52dfcc | 162 |
| expr_325 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x52dfd0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x52dfd4 | 164 |
| expr_329 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x52dfd8 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x52dfdc | 166 |
| expr_333 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x52dfe0 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x52dfe4 | 168 |
| expr_337 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x52dfe8 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x52dfec | 170 |
| expr_341 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x52dff0 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x52dff4 | 172 |
| expr_345 | ExprNode | None (ram, 0x52dffc, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x52dff8 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x52dffc | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (unique, 0x10000069, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_350 | StmtNode | assignment | 0x52dffc | 175 |
| expr_351 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x52dffc | 176 |
| expr_353 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x52dffc | 177 |
| expr_355 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8)... | — | — |
| stmt_356 | StmtNode | assignment | 0x52dffc | 178 |
| expr_357 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8)... | — | — |
| stmt_358 | StmtNode | assignment | 0x52dffc | 179 |
| expr_359 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8)... | — | — |
| stmt_360 | StmtNode | assignment | 0x52dffc | 180 |
| expr_361 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8)... | — | — |
| stmt_362 | StmtNode | assignment | 0x52dffc | 181 |
| expr_363 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x52dffc | 182 |
| expr_365 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x52dffc | 183 |
| expr_367 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x52dffc | 184 |
| expr_369 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x52dffc | 185 |
| expr_371 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8)... | — | — |
| stmt_372 | StmtNode | return | 0x52e004 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x52e004 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x52e004 | 188 |
| expr_377 | ExprNode | (ram, 0x95f8a8, 8) (ram, 0x95f8a8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x52e004 | 189 |
| expr_379 | ExprNode | (ram, 0x95f8b0, 8) (ram, 0x95f8b0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x52e004 | 190 |
| expr_381 | ExprNode | (ram, 0x95f8b8, 8) (ram, 0x95f8b8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x52e004 | 191 |
| expr_383 | ExprNode | (ram, 0x95f8c0, 8) (ram, 0x95f8c0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x52e004 | 192 |
| expr_385 | ExprNode | (ram, 0x95f8c8, 8) (ram, 0x95f8c8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x52e004 | 193 |
| expr_387 | ExprNode | (ram, 0x95f8d0, 8) (ram, 0x95f8d0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x52e004 | 194 |
| expr_389 | ExprNode | (ram, 0x95f8d8, 8) (ram, 0x95f8d8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x52e004 | 195 |
| expr_391 | ExprNode | (ram, 0x95f8e0, 8) (ram, 0x95f8e0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x52e004 | 196 |
| expr_393 | ExprNode | (ram, 0x95f8e8, 8) (ram, 0x95f8e8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x52e004 | 197 |
| expr_395 | ExprNode | (ram, 0x95f8f0, 8) (ram, 0x95f8f0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x52e004 | 198 |
| expr_397 | ExprNode | (ram, 0x95f8f8, 8) (ram, 0x95f8f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52df04 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8a8, 8) | inferred |
| 1 | 0x52df04 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x1a, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x52df04 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x1a, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x52df04 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x1a, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x52df04 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x1a, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x52df04 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x1a, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x52df04 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x1a, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x52df04 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x1a, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x52df04 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x1a, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x52df04 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x1a, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x52df04 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x1a, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x1a, 4) | inferred |
| 11 | 0x52df04 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x1a, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x1a, 4) | inferred |
| 12 | 0x52df08 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x52df08 | if ((unique, 0x31500, 1)) goto (ram, 0x52dffc, 1) |  | (ram, 0x52dffc, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x52df08 | (unique, 0x10000069, 4) = copy((const, 0x0, 4)) | (unique, 0x10000069, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x52df14 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8b0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8b0, 8) | inferred |
| 16 | 0x52df14 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x21, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x21, 4) | inferred |
| 17 | 0x52df14 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x21, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x21, 4) | inferred |
| 18 | 0x52df14 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x21, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x21, 4) | inferred |
| 19 | 0x52df14 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x21, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x21, 4) | inferred |
| 20 | 0x52df14 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x21, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x21, 4) | inferred |
| 21 | 0x52df14 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x21, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x21, 4) | inferred |
| 22 | 0x52df14 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x21, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x21, 4) | inferred |
| 23 | 0x52df14 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x21, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x21, 4) | inferred |
| 24 | 0x52df14 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x21, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x21, 4) | inferred |
| 25 | 0x52df14 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x21, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x21, 4) | inferred |
| 26 | 0x52df14 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x21, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x21, 4) | inferred |
| 27 | 0x52df18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x52df18 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfb8, 1) |  | (ram, 0x52dfb8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x52df24 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8b8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8b8, 8) | inferred |
| 30 | 0x52df24 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x28, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x28, 4) | inferred |
| 31 | 0x52df24 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x28, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x28, 4) | inferred |
| 32 | 0x52df24 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x28, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x28, 4) | inferred |
| 33 | 0x52df24 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x28, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x28, 4) | inferred |
| 34 | 0x52df24 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x28, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x28, 4) | inferred |
| 35 | 0x52df24 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x28, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x28, 4) | inferred |
| 36 | 0x52df24 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x28, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x28, 4) | inferred |
| 37 | 0x52df24 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x28, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x28, 4) | inferred |
| 38 | 0x52df24 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x28, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x28, 4) | inferred |
| 39 | 0x52df24 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x28, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x28, 4) | inferred |
| 40 | 0x52df24 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x28, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x28, 4) | inferred |
| 41 | 0x52df28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x52df28 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfc0, 1) |  | (ram, 0x52dfc0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x52df34 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8c0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8c0, 8) | inferred |
| 44 | 0x52df34 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x2f, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x2f, 4) | inferred |
| 45 | 0x52df34 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x2f, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x2f, 4) | inferred |
| 46 | 0x52df34 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x2f, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x2f, 4) | inferred |
| 47 | 0x52df34 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x2f, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x2f, 4) | inferred |
| 48 | 0x52df34 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x2f, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x2f, 4) | inferred |
| 49 | 0x52df34 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x2f, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x2f, 4) | inferred |
| 50 | 0x52df34 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x2f, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x2f, 4) | inferred |
| 51 | 0x52df34 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x2f, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x2f, 4) | inferred |
| 52 | 0x52df34 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x2f, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x2f, 4) | inferred |
| 53 | 0x52df34 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x2f, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x2f, 4) | inferred |
| 54 | 0x52df34 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x2f, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x2f, 4) | inferred |
| 55 | 0x52df38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x52df38 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfc8, 1) |  | (ram, 0x52dfc8, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x52df44 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8c8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8c8, 8) | inferred |
| 58 | 0x52df44 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x36, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x36, 4) | inferred |
| 59 | 0x52df44 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x36, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x36, 4) | inferred |
| 60 | 0x52df44 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x36, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x36, 4) | inferred |
| 61 | 0x52df44 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x36, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x36, 4) | inferred |
| 62 | 0x52df44 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x36, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x36, 4) | inferred |
| 63 | 0x52df44 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x36, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x36, 4) | inferred |
| 64 | 0x52df44 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x36, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x36, 4) | inferred |
| 65 | 0x52df44 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x36, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x36, 4) | inferred |
| 66 | 0x52df44 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x36, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x36, 4) | inferred |
| 67 | 0x52df44 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x36, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x36, 4) | inferred |
| 68 | 0x52df44 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x36, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x36, 4) | inferred |
| 69 | 0x52df48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x52df48 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfd0, 1) |  | (ram, 0x52dfd0, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x52df54 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8d0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8d0, 8) | inferred |
| 72 | 0x52df54 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x3d, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x3d, 4) | inferred |
| 73 | 0x52df54 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x3d, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x3d, 4) | inferred |
| 74 | 0x52df54 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x3d, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x3d, 4) | inferred |
| 75 | 0x52df54 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x3d, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x3d, 4) | inferred |
| 76 | 0x52df54 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x3d, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x3d, 4) | inferred |
| 77 | 0x52df54 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x3d, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x3d, 4) | inferred |
| 78 | 0x52df54 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x3d, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x3d, 4) | inferred |
| 79 | 0x52df54 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x3d, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x3d, 4) | inferred |
| 80 | 0x52df54 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x3d, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x3d, 4) | inferred |
| 81 | 0x52df54 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x3d, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x3d, 4) | inferred |
| 82 | 0x52df54 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x3d, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x3d, 4) | inferred |
| 83 | 0x52df58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x52df58 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfd8, 1) |  | (ram, 0x52dfd8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x52df64 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8d8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8d8, 8) | inferred |
| 86 | 0x52df64 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x44, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x44, 4) | inferred |
| 87 | 0x52df64 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x44, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x44, 4) | inferred |
| 88 | 0x52df64 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x44, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x44, 4) | inferred |
| 89 | 0x52df64 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x44, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x44, 4) | inferred |
| 90 | 0x52df64 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x44, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x44, 4) | inferred |
| 91 | 0x52df64 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x44, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x44, 4) | inferred |
| 92 | 0x52df64 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x44, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x44, 4) | inferred |
| 93 | 0x52df64 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x44, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x44, 4) | inferred |
| 94 | 0x52df64 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x44, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x44, 4) | inferred |
| 95 | 0x52df64 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x44, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x44, 4) | inferred |
| 96 | 0x52df64 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x44, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x44, 4) | inferred |
| 97 | 0x52df68 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x52df68 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfe0, 1) |  | (ram, 0x52dfe0, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x52df74 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8e0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8e0, 8) | inferred |
| 100 | 0x52df74 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x4b, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x4b, 4) | inferred |
| 101 | 0x52df74 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x4b, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x4b, 4) | inferred |
| 102 | 0x52df74 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x4b, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x4b, 4) | inferred |
| 103 | 0x52df74 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x4b, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x4b, 4) | inferred |
| 104 | 0x52df74 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x4b, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x4b, 4) | inferred |
| 105 | 0x52df74 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x4b, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x4b, 4) | inferred |
| 106 | 0x52df74 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x4b, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x4b, 4) | inferred |
| 107 | 0x52df74 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x4b, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x4b, 4) | inferred |
| 108 | 0x52df74 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x4b, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x4b, 4) | inferred |
| 109 | 0x52df74 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x4b, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x4b, 4) | inferred |
| 110 | 0x52df74 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x4b, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x4b, 4) | inferred |
| 111 | 0x52df78 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 112 | 0x52df78 | if ((unique, 0x31500, 1)) goto (ram, 0x52dfe8, 1) |  | (ram, 0x52dfe8, 1), (unique, 0x31500, 1) | inferred |
| 113 | 0x52df84 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8e8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8e8, 8) | inferred |
| 114 | 0x52df84 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x52, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x52, 4) | inferred |
| 115 | 0x52df84 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x52, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x52, 4) | inferred |
| 116 | 0x52df84 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x52, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x52, 4) | inferred |
| 117 | 0x52df84 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x52, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x52, 4) | inferred |
| 118 | 0x52df84 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x52, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x52, 4) | inferred |
| 119 | 0x52df84 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x52, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x52, 4) | inferred |
| 120 | 0x52df84 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x52, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x52, 4) | inferred |
| 121 | 0x52df84 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x52, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x52, 4) | inferred |
| 122 | 0x52df84 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x52, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x52, 4) | inferred |
| 123 | 0x52df84 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x52, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x52, 4) | inferred |
| 124 | 0x52df84 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x52, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x52, 4) | inferred |
| 125 | 0x52df88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 126 | 0x52df88 | if ((unique, 0x31500, 1)) goto (ram, 0x52dff0, 1) |  | (ram, 0x52dff0, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x52df94 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8f0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8f0, 8) | inferred |
| 128 | 0x52df94 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x59, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x59, 4) | inferred |
| 129 | 0x52df94 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x59, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x59, 4) | inferred |
| 130 | 0x52df94 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x59, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x59, 4) | inferred |
| 131 | 0x52df94 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x59, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x59, 4) | inferred |
| 132 | 0x52df94 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x59, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x59, 4) | inferred |
| 133 | 0x52df94 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x59, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x59, 4) | inferred |
| 134 | 0x52df94 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x59, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x59, 4) | inferred |
| 135 | 0x52df94 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x59, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x59, 4) | inferred |
| 136 | 0x52df94 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x59, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x59, 4) | inferred |
| 137 | 0x52df94 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x59, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x59, 4) | inferred |
| 138 | 0x52df94 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x59, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x59, 4) | inferred |
| 139 | 0x52df98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 140 | 0x52df98 | if ((unique, 0x31500, 1)) goto (ram, 0x52dff8, 1) |  | (ram, 0x52dff8, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x52dfa4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (ram, 0x95f8f8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (ram, 0x95f8f8, 8) | inferred |
| 142 | 0x52dfa4 | (ram, 0x95f8a8, 8) = indirect((ram, 0x95f8a8, 8), (const, 0x60, 4)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (const, 0x60, 4) | inferred |
| 143 | 0x52dfa4 | (ram, 0x95f8b0, 8) = indirect((ram, 0x95f8b0, 8), (const, 0x60, 4)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (const, 0x60, 4) | inferred |
| 144 | 0x52dfa4 | (ram, 0x95f8b8, 8) = indirect((ram, 0x95f8b8, 8), (const, 0x60, 4)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (const, 0x60, 4) | inferred |
| 145 | 0x52dfa4 | (ram, 0x95f8c0, 8) = indirect((ram, 0x95f8c0, 8), (const, 0x60, 4)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (const, 0x60, 4) | inferred |
| 146 | 0x52dfa4 | (ram, 0x95f8c8, 8) = indirect((ram, 0x95f8c8, 8), (const, 0x60, 4)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (const, 0x60, 4) | inferred |
| 147 | 0x52dfa4 | (ram, 0x95f8d0, 8) = indirect((ram, 0x95f8d0, 8), (const, 0x60, 4)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (const, 0x60, 4) | inferred |
| 148 | 0x52dfa4 | (ram, 0x95f8d8, 8) = indirect((ram, 0x95f8d8, 8), (const, 0x60, 4)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (const, 0x60, 4) | inferred |
| 149 | 0x52dfa4 | (ram, 0x95f8e0, 8) = indirect((ram, 0x95f8e0, 8), (const, 0x60, 4)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (const, 0x60, 4) | inferred |
| 150 | 0x52dfa4 | (ram, 0x95f8e8, 8) = indirect((ram, 0x95f8e8, 8), (const, 0x60, 4)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (const, 0x60, 4) | inferred |
| 151 | 0x52dfa4 | (ram, 0x95f8f0, 8) = indirect((ram, 0x95f8f0, 8), (const, 0x60, 4)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (const, 0x60, 4) | inferred |
| 152 | 0x52dfa4 | (ram, 0x95f8f8, 8) = indirect((ram, 0x95f8f8, 8), (const, 0x60, 4)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (const, 0x60, 4) | inferred |
| 153 | 0x52dfa8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x52dfb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 155 | 0x52dfb0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 156 | 0x52dfb0 | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 157 | 0x52dfb8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 158 | 0x52dfbc | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 159 | 0x52dfc0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 160 | 0x52dfc4 | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 161 | 0x52dfc8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 162 | 0x52dfcc | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 163 | 0x52dfd0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 164 | 0x52dfd4 | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 165 | 0x52dfd8 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 166 | 0x52dfdc | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 167 | 0x52dfe0 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 168 | 0x52dfe4 | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 169 | 0x52dfe8 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 170 | 0x52dfec | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 171 | 0x52dff0 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 172 | 0x52dff4 | branch((ram, 0x52dffc, 1)) |  | (ram, 0x52dffc, 1) | inferred |
| 173 | 0x52dff8 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 174 | 0x52dffc | (register, 0x4000, 4) = phi((unique, 0x10000069, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x10000069, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 175 | 0x52dffc | (ram, 0x95f8a8, 8) = phi((ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0x95f8a8, 8), (ram, 0... | inferred |
| 176 | 0x52dffc | (ram, 0x95f8b0, 8) = phi((ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0x95f8b0, 8), (ram, 0... | inferred |
| 177 | 0x52dffc | (ram, 0x95f8b8, 8) = phi((ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0x95f8b8, 8), (ram, 0... | inferred |
| 178 | 0x52dffc | (ram, 0x95f8c0, 8) = phi((ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0x95f8c0, 8), (ram, 0... | inferred |
| 179 | 0x52dffc | (ram, 0x95f8c8, 8) = phi((ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0x95f8c8, 8), (ram, 0... | inferred |
| 180 | 0x52dffc | (ram, 0x95f8d0, 8) = phi((ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0x95f8d0, 8), (ram, 0... | inferred |
| 181 | 0x52dffc | (ram, 0x95f8d8, 8) = phi((ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0x95f8d8, 8), (ram, 0... | inferred |
| 182 | 0x52dffc | (ram, 0x95f8e0, 8) = phi((ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0x95f8e0, 8), (ram, 0... | inferred |
| 183 | 0x52dffc | (ram, 0x95f8e8, 8) = phi((ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0x95f8e8, 8), (ram, 0... | inferred |
| 184 | 0x52dffc | (ram, 0x95f8f0, 8) = phi((ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0x95f8f0, 8), (ram, 0... | inferred |
| 185 | 0x52dffc | (ram, 0x95f8f8, 8) = phi((ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0x95f8f8, 8), (ram, 0... | inferred |
| 186 | 0x52e004 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 187 | 0x52e004 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 188 | 0x52e004 | (ram, 0x95f8a8, 8) = copy((ram, 0x95f8a8, 8)) | (ram, 0x95f8a8, 8) | (ram, 0x95f8a8, 8) | inferred |
| 189 | 0x52e004 | (ram, 0x95f8b0, 8) = copy((ram, 0x95f8b0, 8)) | (ram, 0x95f8b0, 8) | (ram, 0x95f8b0, 8) | inferred |
| 190 | 0x52e004 | (ram, 0x95f8b8, 8) = copy((ram, 0x95f8b8, 8)) | (ram, 0x95f8b8, 8) | (ram, 0x95f8b8, 8) | inferred |
| 191 | 0x52e004 | (ram, 0x95f8c0, 8) = copy((ram, 0x95f8c0, 8)) | (ram, 0x95f8c0, 8) | (ram, 0x95f8c0, 8) | inferred |
| 192 | 0x52e004 | (ram, 0x95f8c8, 8) = copy((ram, 0x95f8c8, 8)) | (ram, 0x95f8c8, 8) | (ram, 0x95f8c8, 8) | inferred |
| 193 | 0x52e004 | (ram, 0x95f8d0, 8) = copy((ram, 0x95f8d0, 8)) | (ram, 0x95f8d0, 8) | (ram, 0x95f8d0, 8) | inferred |
| 194 | 0x52e004 | (ram, 0x95f8d8, 8) = copy((ram, 0x95f8d8, 8)) | (ram, 0x95f8d8, 8) | (ram, 0x95f8d8, 8) | inferred |
| 195 | 0x52e004 | (ram, 0x95f8e0, 8) = copy((ram, 0x95f8e0, 8)) | (ram, 0x95f8e0, 8) | (ram, 0x95f8e0, 8) | inferred |
| 196 | 0x52e004 | (ram, 0x95f8e8, 8) = copy((ram, 0x95f8e8, 8)) | (ram, 0x95f8e8, 8) | (ram, 0x95f8e8, 8) | inferred |
| 197 | 0x52e004 | (ram, 0x95f8f0, 8) = copy((ram, 0x95f8f0, 8)) | (ram, 0x95f8f0, 8) | (ram, 0x95f8f0, 8) | inferred |
| 198 | 0x52e004 | (ram, 0x95f8f8, 8) = copy((ram, 0x95f8f8, 8)) | (ram, 0x95f8f8, 8) | (ram, 0x95f8f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x52dee8\n0x52df08"]
    BB1["Block 1\n0x52df0c\n0x52df18"]
    BB2["Block 2\n0x52dfb8\n0x52dfbc"]
    BB3["Block 3\n0x52df1c\n0x52df28"]
    BB4["Block 4\n0x52dfc0\n0x52dfc4"]
    BB5["Block 5\n0x52df2c\n0x52df38"]
    BB6["Block 6\n0x52dfc8\n0x52dfcc"]
    BB7["Block 7\n0x52df3c\n0x52df48"]
    BB8["Block 8\n0x52dfd0\n0x52dfd4"]
    BB9["Block 9\n0x52df4c\n0x52df58"]
    BB10["Block 10\n0x52dfd8\n0x52dfdc"]
    BB11["Block 11\n0x52df5c\n0x52df68"]
    BB12["Block 12\n0x52dfe0\n0x52dfe4"]
    BB13["Block 13\n0x52df6c\n0x52df78"]
    BB14["Block 14\n0x52dfe8\n0x52dfec"]
    BB15["Block 15\n0x52df7c\n0x52df88"]
    BB16["Block 16\n0x52dff0\n0x52dff4"]
    BB17["Block 17\n0x52df8c\n0x52df98"]
    BB18["Block 18\n0x52dff8\n0x52dff8"]
    BB19["Block 19\n0x52df9c\n0x52dfb0"]
    BB20["Block 20\n0x52dfb0\n0x52dfb0"]
    BB21["Block 21\n0x52dffc\n0x52e004"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB21
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52dee8 | 0x52df08 | 0 | 2 |
| 1 | 0x52df0c | 0x52df18 | 1 | 2 |
| 2 | 0x52dfb8 | 0x52dfbc | 1 | 1 |
| 3 | 0x52df1c | 0x52df28 | 1 | 2 |
| 4 | 0x52dfc0 | 0x52dfc4 | 1 | 1 |
| 5 | 0x52df2c | 0x52df38 | 1 | 2 |
| 6 | 0x52dfc8 | 0x52dfcc | 1 | 1 |
| 7 | 0x52df3c | 0x52df48 | 1 | 2 |
| 8 | 0x52dfd0 | 0x52dfd4 | 1 | 1 |
| 9 | 0x52df4c | 0x52df58 | 1 | 2 |
| 10 | 0x52dfd8 | 0x52dfdc | 1 | 1 |
| 11 | 0x52df5c | 0x52df68 | 1 | 2 |
| 12 | 0x52dfe0 | 0x52dfe4 | 1 | 1 |
| 13 | 0x52df6c | 0x52df78 | 1 | 2 |
| 14 | 0x52dfe8 | 0x52dfec | 1 | 1 |
| 15 | 0x52df7c | 0x52df88 | 1 | 2 |
| 16 | 0x52dff0 | 0x52dff4 | 1 | 1 |
| 17 | 0x52df8c | 0x52df98 | 1 | 2 |
| 18 | 0x52dff8 | 0x52dff8 | 1 | 1 |
| 19 | 0x52df9c | 0x52dfb0 | 1 | 2 |
| 20 | 0x52dfb0 | 0x52dfb0 | 1 | 1 |
| 21 | 0x52dffc | 0x52e004 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x52dee8\n0x52df0b"]
    BB1["Block 1\n0x52df0c\n0x52df1b"]
    BB2["Block 2\n0x52df1c\n0x52df2b"]
    BB3["Block 3\n0x52df2c\n0x52df3b"]
    BB4["Block 4\n0x52df3c\n0x52df4b"]
    BB5["Block 5\n0x52df4c\n0x52df5b"]
    BB6["Block 6\n0x52df5c\n0x52df6b"]
    BB7["Block 7\n0x52df6c\n0x52df7b"]
    BB8["Block 8\n0x52df7c\n0x52df8b"]
    BB9["Block 9\n0x52df8c\n0x52df9b"]
    BB10["Block 10\n0x52df9c\n0x52dfb7"]
    BB11["Block 11\n0x52dfb8\n0x52dfbf"]
    BB12["Block 12\n0x52dfc0\n0x52dfc7"]
    BB13["Block 13\n0x52dfc8\n0x52dfcf"]
    BB14["Block 14\n0x52dfd0\n0x52dfd7"]
    BB15["Block 15\n0x52dfd8\n0x52dfdf"]
    BB16["Block 16\n0x52dfe0\n0x52dfe7"]
    BB17["Block 17\n0x52dfe8\n0x52dfef"]
    BB18["Block 18\n0x52dff0\n0x52dff7"]
    BB19["Block 19\n0x52dff8\n0x52dffb"]
    BB20["Block 20\n0x52dffc\n0x52e007"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52dee8 | 0x52df0b | 9 |
| 1 | 0x52df0c | 0x52df1b | 4 |
| 2 | 0x52df1c | 0x52df2b | 4 |
| 3 | 0x52df2c | 0x52df3b | 4 |
| 4 | 0x52df3c | 0x52df4b | 4 |
| 5 | 0x52df4c | 0x52df5b | 4 |
| 6 | 0x52df5c | 0x52df6b | 4 |
| 7 | 0x52df6c | 0x52df7b | 4 |
| 8 | 0x52df7c | 0x52df8b | 4 |
| 9 | 0x52df8c | 0x52df9b | 4 |
| 10 | 0x52df9c | 0x52dfb7 | 7 |
| 11 | 0x52dfb8 | 0x52dfbf | 2 |
| 12 | 0x52dfc0 | 0x52dfc7 | 2 |
| 13 | 0x52dfc8 | 0x52dfcf | 2 |
| 14 | 0x52dfd0 | 0x52dfd7 | 2 |
| 15 | 0x52dfd8 | 0x52dfdf | 2 |
| 16 | 0x52dfe0 | 0x52dfe7 | 2 |
| 17 | 0x52dfe8 | 0x52dfef | 2 |
| 18 | 0x52dff0 | 0x52dff7 | 2 |
| 19 | 0x52dff8 | 0x52dffb | 1 |
| 20 | 0x52dffc | 0x52e007 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSectionName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPriceSectionFromName["GetPriceSectionFromName"]
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> GetPriceSectionFromName
    AddPriceModifier_caller["AddPriceModifier"]
    AddPriceModifier_caller --> GetPriceSectionFromName
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> GetPriceSectionFromName
    RemovePriceModifier_caller["RemovePriceModifier"]
    RemovePriceModifier_caller --> GetPriceSectionFromName
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetPriceSectionFromName -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `AddPriceModifier` | `CShopping` | `0x52ef6c` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `RemovePriceModifier` | `CShopping` | `0x52f1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df04` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df14` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df24` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df34` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df44` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df54` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df64` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df74` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df84` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52df94` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x52dfa4` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8731e0` | — | — | INDIRECTION | No | Yes |
| `0x8bae98` | — | — | DATA | No | Yes |
| `0x52e0d0` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e6e4` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ef88` | CShopping::AddPriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f1f4` | CShopping::RemovePriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::GetPriceSectionFromName | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

