# Function: `Get`

> **Qualified Name:** `CText::Get`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76db9c` |
| **Signature** | `GxtChar * Get(CText * this, char * Ident)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CText` |
| **Class** | `CText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x76db9c` .. `0x76dd1b` |

## Function Metadata

**Comment:**

text.cpp:1706
DWARF DIE: 10b3575
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * Get(CText * this, char * Ident)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76db9c
 * Qualified namespace: CText
 * Class / struct (namespace): CText
 * Signature: GxtChar * Get(CText * this, char * Ident)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CText * | CText
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 */

/* text.cpp:1706
   DWARF DIE: 10b3575
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * Get(CText * this, char * Ident) */

GxtChar * __thiscall CText::Get(CText *this,char *Ident)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint32 uVar5;
  int iVar6;
  CKeyEntry *pCVar7;
  short sVar8;
  
                    /* Unresolved local var: Bool8 Found@[???]
                       Unresolved local var: GxtChar * pReturnText@[???]
                       Unresolved local var: char[25] ErrorString@[???]
                       Unresolved local var: UInt16 loop@[???] */
  if ((byte)(*Ident | 0x20U) != 0x20) {
                    /* Begin: inline GxtChar * Search(CKeyArray * this, Char * pSearchKey, Bool8 *
                       bFoundTheText)
                       Unresolved local var: UInt32 hash_key@[???]
                       Unresolved local var: CKeyEntry * pFound@[???] */
    uVar5 = CKeyGen::GetUppercaseKey(Ident);
    iVar6 = (this->KeyArray).Count + 0xffff;
                    /* Begin: inline CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key,
                       CKeyEntry * pBuffer, Int16 StartIndex, Int16 EndIndex) */
    if (-1 < (short)iVar6) {
      pCVar7 = (this->KeyArray).pBuffer;
      sVar8 = 0;
      do {
        while( true ) {
          iVar1 = (int)sVar8 + (int)(short)iVar6;
          if (iVar1 < 0) {
            iVar1 = iVar1 + 1;
          }
          uVar2 = iVar1 >> 1 & 0xffff;
          uVar3 = pCVar7[uVar2].TextHashKey;
          if (uVar3 == uVar5) {
            pCVar7 = pCVar7 + uVar2;
            if (pCVar7 == (CKeyEntry *)0x0) goto LAB_0076dc68;
            goto LAB_0076dd14;
          }
          sVar4 = (short)(iVar1 >> 1);
          if (uVar3 < uVar5) break;
          iVar6 = (int)(short)(sVar4 + -1);
          if (iVar6 < sVar8) goto LAB_0076dc68;
        }
        sVar8 = sVar4 + 1;
      } while (sVar8 <= (short)iVar6);
    }
LAB_0076dc68:
    if (((CGame::bMissionPackGame != '\0') && (this->bMissionTextIsLoaded != '\0')) ||
       ((this->bUsesMultipleTextChunks != '\0' && (this->bMissionTextIsLoaded != '\0')))) {
                    /* Begin: inline GxtChar * Search(CKeyArray * this, Char * pSearchKey, Bool8 *
                       bFoundTheText)
                       Unresolved local var: UInt32 hash_key@[???]
                       Unresolved local var: CKeyEntry * pFound@[???] */
      uVar5 = CKeyGen::GetUppercaseKey(Ident);
      iVar6 = (this->MissionTextKeyArray).Count + 0xffff;
                    /* Begin: inline CKeyEntry * BinarySearch(CKeyArray * this, UInt32 hash_key,
                       CKeyEntry * pBuffer, Int16 StartIndex, Int16 EndIndex) */
      if (-1 < (short)iVar6) {
        pCVar7 = (this->MissionTextKeyArray).pBuffer;
        sVar8 = 0;
LAB_0076dcb4:
        do {
          iVar1 = (int)sVar8 + (int)(short)iVar6;
          if (iVar1 < 0) {
            iVar1 = iVar1 + 1;
          }
          uVar2 = iVar1 >> 1 & 0xffff;
          uVar3 = pCVar7[uVar2].TextHashKey;
          if (uVar3 == uVar5) {
            pCVar7 = pCVar7 + uVar2;
            if (pCVar7 != (CKeyEntry *)0x0) {
LAB_0076dd14:
              return pCVar7->pData;
            }
            break;
          }
          sVar4 = (short)(iVar1 >> 1);
          if (uVar3 < uVar5) goto LAB_0076dcf4;
          iVar6 = (int)(short)(sVar4 + -1);
          if (iVar6 < sVar8) break;
        } while( true );
      }
    }
  }
LAB_0076dbc0:
  GxtErrorString[0x18] = 0;
  GxtErrorString[0x14] = 0;
  GxtErrorString[0x15] = 0;
  GxtErrorString[0x16] = 0;
  GxtErrorString[0x17] = 0;
  GxtErrorString[0x10] = 0;
  GxtErrorString[0x11] = 0;
  GxtErrorString[0x12] = 0;
  GxtErrorString[0x13] = 0;
  GxtErrorString[0xc] = 0;
  GxtErrorString[0xd] = 0;
  GxtErrorString[0xe] = 0;
  GxtErrorString[0xf] = 0;
  GxtErrorString[8] = 0;
  GxtErrorString[9] = 0;
  GxtErrorString[10] = 0;
  GxtErrorString[0xb] = 0;
  GxtErrorString[4] = 0;
  GxtErrorString[5] = 0;
  GxtErrorString[6] = 0;
  GxtErrorString[7] = 0;
  GxtErrorString[0] = 0;
  GxtErrorString[1] = 0;
  GxtErrorString[2] = 0;
  GxtErrorString[3] = 0;
  return GxtErrorString;
LAB_0076dcf4:
  sVar8 = sVar4 + 1;
  if ((short)iVar6 < sVar8) goto LAB_0076dbc0;
  goto LAB_0076dcb4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76dbac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x76dbb4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise OR |
| 2 | `0x76dbb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000126, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 3 | `0x76dbb8` | **CAST** | `(unique, 0x10000126, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 4 | `0x76dbbc` | **CBRANCH** | `` | `(ram, 0x76dbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76dbc0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x76dbc4` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xda1bd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76dbd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x76dbd8` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 9 | `0x76dbd8` | **COPY** | `(ram, 0xda1c00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x76dbd8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bd4, 4)` | `(ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2)` | Concatenate two values into a larger one |
| 12 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bd2, 6)` | `(ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2)` | Concatenate two values into a larger one |
| 13 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2)` | Concatenate two values into a larger one |
| 14 | `0x76dbd8` | **COPY** | `(ram, 0xda1bd0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 15 | `0x76dbd8` | **COPY** | `(ram, 0xda1bd2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x76dbd8` | **COPY** | `(ram, 0xda1bd4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 17 | `0x76dbd8` | **COPY** | `(ram, 0xda1bd6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 18 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bdc, 4)` | `(ram, 0xda1bde, 2), (ram, 0xda1bdc, 2)` | Concatenate two values into a larger one |
| 19 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bda, 6)` | `(ram, 0xda1bdc, 4), (ram, 0xda1bda, 2)` | Concatenate two values into a larger one |
| 20 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bda, 6), (ram, 0xda1bd8, 2)` | Concatenate two values into a larger one |
| 21 | `0x76dbd8` | **COPY** | `(ram, 0xda1bd8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 22 | `0x76dbd8` | **COPY** | `(ram, 0xda1bda, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 23 | `0x76dbd8` | **COPY** | `(ram, 0xda1bdc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 24 | `0x76dbd8` | **COPY** | `(ram, 0xda1bde, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 25 | `0x76dbd8` | **PIECE** | `(ram, 0xda1be4, 4)` | `(ram, 0xda1be6, 2), (ram, 0xda1be4, 2)` | Concatenate two values into a larger one |
| 26 | `0x76dbd8` | **PIECE** | `(ram, 0xda1be2, 6)` | `(ram, 0xda1be4, 4), (ram, 0xda1be2, 2)` | Concatenate two values into a larger one |
| 27 | `0x76dbd8` | **PIECE** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be2, 6), (ram, 0xda1be0, 2)` | Concatenate two values into a larger one |
| 28 | `0x76dbd8` | **COPY** | `(ram, 0xda1be0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 29 | `0x76dbd8` | **COPY** | `(ram, 0xda1be2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 30 | `0x76dbd8` | **COPY** | `(ram, 0xda1be4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 31 | `0x76dbd8` | **COPY** | `(ram, 0xda1be6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bec, 4)` | `(ram, 0xda1bee, 2), (ram, 0xda1bec, 2)` | Concatenate two values into a larger one |
| 33 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bea, 6)` | `(ram, 0xda1bec, 4), (ram, 0xda1bea, 2)` | Concatenate two values into a larger one |
| 34 | `0x76dbd8` | **PIECE** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1bea, 6), (ram, 0xda1be8, 2)` | Concatenate two values into a larger one |
| 35 | `0x76dbd8` | **COPY** | `(ram, 0xda1be8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x76dbd8` | **COPY** | `(ram, 0xda1bea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 37 | `0x76dbd8` | **COPY** | `(ram, 0xda1bec, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 38 | `0x76dbd8` | **COPY** | `(ram, 0xda1bee, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 39 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bf4, 4)` | `(ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2)` | Concatenate two values into a larger one |
| 40 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bf2, 6)` | `(ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2)` | Concatenate two values into a larger one |
| 41 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2)` | Concatenate two values into a larger one |
| 42 | `0x76dbd8` | **COPY** | `(ram, 0xda1bf0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 43 | `0x76dbd8` | **COPY** | `(ram, 0xda1bf2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 44 | `0x76dbd8` | **COPY** | `(ram, 0xda1bf4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 45 | `0x76dbd8` | **COPY** | `(ram, 0xda1bf6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 46 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bfc, 4)` | `(ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2)` | Concatenate two values into a larger one |
| 47 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bfa, 6)` | `(ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2)` | Concatenate two values into a larger one |
| 48 | `0x76dbd8` | **PIECE** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2)` | Concatenate two values into a larger one |
| 49 | `0x76dbd8` | **COPY** | `(ram, 0xda1bf8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 50 | `0x76dbd8` | **COPY** | `(ram, 0xda1bfa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 51 | `0x76dbd8` | **COPY** | `(ram, 0xda1bfc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 52 | `0x76dbd8` | **COPY** | `(ram, 0xda1bfe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 53 | `0x76dbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x76dbe0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 55 | `0x76dbe0` | **COPY** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8)` | Direct copy/assignment of a value |
| 56 | `0x76dbe0` | **COPY** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8)` | Direct copy/assignment of a value |
| 57 | `0x76dbe0` | **COPY** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8)` | Direct copy/assignment of a value |
| 58 | `0x76dbe0` | **COPY** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8)` | Direct copy/assignment of a value |
| 59 | `0x76dbe0` | **COPY** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8)` | Direct copy/assignment of a value |
| 60 | `0x76dbe0` | **COPY** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8)` | Direct copy/assignment of a value |
| 61 | `0x76dbe0` | **COPY** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2)` | Direct copy/assignment of a value |
| 62 | `0x76dbe0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 63 | `0x76dbe0` | **COPY** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8)` | Direct copy/assignment of a value |
| 64 | `0x76dbe0` | **COPY** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8)` | Direct copy/assignment of a value |
| 65 | `0x76dbe0` | **COPY** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8)` | Direct copy/assignment of a value |
| 66 | `0x76dbe0` | **COPY** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8)` | Direct copy/assignment of a value |
| 67 | `0x76dbe0` | **COPY** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8)` | Direct copy/assignment of a value |
| 68 | `0x76dbe0` | **COPY** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8)` | Direct copy/assignment of a value |
| 69 | `0x76dbe0` | **COPY** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2)` | Direct copy/assignment of a value |
| 70 | `0x76dbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x76dbe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 72 | `0x76dbe8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x76dbe8` | **INDIRECT** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x76dbec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x76dbec` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x76dbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x76dbf4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Integer addition |
| 84 | `0x76dbf8` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x76dbfc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 86 | `0x76dbfc` | **CBRANCH** | `` | `(ram, 0x76dc68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x76dc00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 88 | `0x76dc00` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x76dc00` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76dc04` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 91 | `0x76dc08` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x76dc08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x76dc08` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x76dc0c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x76dc0c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer addition |
| 96 | `0x76dc0c` | **SUBPIECE** | `(unique, 0x9d00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x76dc0c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x76dc10` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x22400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 99 | `0x76dc14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 100 | `0x76dc14` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x76dc14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x76dc18` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 103 | `0x76dc1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xffff, 4)` | Bitwise AND |
| 104 | `0x76dc1c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x76dc1c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x76dc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x76dc24` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x76dc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x76dc28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 110 | `0x76dc28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 111 | `0x76dc2c` | **CBRANCH** | `` | `(ram, 0x76dc60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x76dc30` | **CBRANCH** | `` | `(ram, 0x76dc48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 113 | `0x76dc30` | **SUBPIECE** | `(unique, 0x10000056, 2)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x76dc34` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000056, 2), (const, 0xffff, 2)` | Integer addition |
| 115 | `0x76dc38` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000127, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x76dc38` | **CAST** | `(unique, 0x10000127, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 117 | `0x76dc40` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 118 | `0x76dc40` | **CBRANCH** | `` | `(ram, 0x76dc0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x76dc48` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000056, 2), (const, 0x1, 2)` | Integer addition |
| 120 | `0x76dc58` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x7c800, 2), (unique, 0x9d00, 2)` | Signed integer less-than-or-equal (<=) |
| 121 | `0x76dc58` | **CBRANCH** | `` | `(ram, 0x76dc08, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x76dc60` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x76dc64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 124 | `0x76dc64` | **CBRANCH** | `` | `(ram, 0x76dd14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x76dc74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x76dc74` | **CBRANCH** | `` | `(ram, 0x76dc80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x76dc78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x76dc78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76dc7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x76dc7c` | **CBRANCH** | `` | `(ram, 0x76dc90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x76dc80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x76dc80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x76dc84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x76dc84` | **CBRANCH** | `` | `(ram, 0x76dbc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x76dc88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x76dc88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x76dc8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x76dc8c` | **CBRANCH** | `` | `(ram, 0x76dbc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x76dc94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 140 | `0x76dc94` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76dc94` | **INDIRECT** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76dc98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x76dc98` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x76dc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x76dca0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xffff, 4)` | Integer addition |
| 152 | `0x76dca4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x76dca8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 154 | `0x76dca8` | **CBRANCH** | `` | `(ram, 0x76dbc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x76dcac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 156 | `0x76dcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x76dcac` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76dcb0` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 159 | `0x76dcb4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x76dcb4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x76dcb4` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x76dcb8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 163 | `0x76dcb8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer addition |
| 164 | `0x76dcb8` | **SUBPIECE** | `(unique, 0x9d00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x76dcb8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76dcbc` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x22400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 167 | `0x76dcc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 168 | `0x76dcc0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x76dcc0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x22400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x76dcc4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 171 | `0x76dcc8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xffff, 4)` | Bitwise AND |
| 172 | `0x76dcc8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x76dcc8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x76dcd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x76dcd0` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x76dcd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x76dcd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 178 | `0x76dcd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 179 | `0x76dcd8` | **CBRANCH** | `` | `(ram, 0x76dd0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x76dcdc` | **CBRANCH** | `` | `(ram, 0x76dcf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x76dcdc` | **SUBPIECE** | `(unique, 0x1000005e, 2)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x76dce0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000005e, 2), (const, 0xffff, 2)` | Integer addition |
| 183 | `0x76dce4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000129, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x76dce4` | **CAST** | `(unique, 0x10000129, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 185 | `0x76dcec` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 186 | `0x76dcec` | **CBRANCH** | `` | `(ram, 0x76dcb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x76dcf4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000005e, 2), (const, 0x1, 2)` | Integer addition |
| 188 | `0x76dd04` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x9d00, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 189 | `0x76dd04` | **CBRANCH** | `` | `(ram, 0x76dcb4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 190 | `0x76dd0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x76dd10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x76dd10` | **CBRANCH** | `` | `(ram, 0x76dbc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x76dd14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 194 | `0x76dd14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1bd0, 8)` | `(ram, 0xda1bd0, 8), (ram, 0xda1bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1bd8, 8)` | `(ram, 0xda1bd8, 8), (ram, 0xda1bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1be0, 8)` | `(ram, 0xda1be0, 8), (ram, 0xda1be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1be8, 8)` | `(ram, 0xda1be8, 8), (ram, 0xda1be8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1bf0, 8)` | `(ram, 0xda1bf0, 8), (ram, 0xda1bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1bf8, 8)` | `(ram, 0xda1bf8, 8), (ram, 0xda1bf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x76dd14` | **MULTIEQUAL** | `(ram, 0xda1c00, 2)` | `(ram, 0xda1c00, 2), (ram, 0xda1c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x76dd14` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1163 | 1171 | 8 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 144 | 150 | 6 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 277 | 283 | 6 |
| Ident | (register, 0x4008, 8) | ? | — | 21 | 206 | 185 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 131 | 1251 | 1120 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 264 | 1253 | 989 |
| iVar1 | (unique, 0x22400, 4) | ? | — | 109 | 634 | 525 |
| iVar1 | (unique, 0x22400, 4) | ? | — | 242 | 629 | 387 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 129 | 634 | 505 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 127 | 634 | 507 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 262 | 629 | 367 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 260 | 629 | 369 |
| pCVar7 | (unique, 0x24100, 8) | ? | — | 347 | 1182 | 835 |
| pCVar7 | (unique, 0x24100, 8) | ? | — | 385 | 1187 | 802 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 842 | 1183 | 341 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 229 | 1182 | 953 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 96 | 1187 | 1091 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 83 | 1015 | 932 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 216 | 1039 | 823 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 166 | 1016 | 850 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 299 | 1040 | 741 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1015 | 1016 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 452 | 1016 | 564 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1039 | 1040 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 453 | 1040 | 587 |
| uVar5 | (register, 0x4000, 4) | ? | — | 73 | 150 | 77 |
| uVar5 | (register, 0x4000, 4) | ? | — | 206 | 283 | 77 |
| sVar4 | (unique, 0x10000056, 2) | ? | — | 161 | 1104 | 943 |
| sVar4 | (unique, 0x1000005e, 2) | ? | — | 294 | 1112 | 818 |
| sVar8 | (unique, 0x7c800, 2) | ? | — | 355 | 1073 | 718 |
| sVar8 | (unique, 0x7c800, 2) | ? | — | 317 | 1077 | 760 |
| sVar8 | (register, 0x4058, 2) | ? | — | 100 | 1073 | 973 |
| sVar8 | (register, 0x4058, 2) | ? | — | 1073 | 1075 | 2 |
| sVar8 | (register, 0x4058, 2) | ? | — | 233 | 1077 | 844 |
| sVar8 | (register, 0x4058, 2) | ? | — | 1077 | 1079 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CText * | 1 |
| Ident | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CText * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x34700, 4) | 0x76dc14 | INT_SRIGHT@0x76dc18 |
| iVar1 | (unique, 0x34700, 4) | 0x76dcc0 | INT_SRIGHT@0x76dcc4 |
| pCVar7 | (register, 0x4040, 8) | 0x76dd14 | PTRSUB@0x76dd14 |
| iVar6 | (register, 0x4048, 4) | 0x76dc08 | MULTIEQUAL@0x76dc0c |
| iVar6 | (register, 0x4048, 4) | 0x76dc0c | MULTIEQUAL@0x76dc08, SUBPIECE@0x76dc0c |
| iVar6 | (register, 0x4048, 4) | 0x76dcb4 | MULTIEQUAL@0x76dcb8 |
| iVar6 | (register, 0x4048, 4) | 0x76dcb8 | MULTIEQUAL@0x76dcb4, SUBPIECE@0x76dcb8 |
| sVar8 | (register, 0x4058, 2) | 0x76dc08 | INT_SEXT@0x76dc08 |
| sVar8 | (register, 0x4058, 2) | 0x76dcb4 | INT_SEXT@0x76dcb4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 100

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76db9c | — |
| block_1 | BlockNode | B1 | 0x76dbe4 | — |
| block_2 | BlockNode | B2 | 0x76dc00 | — |
| block_3 | BlockNode | B3 | 0x76dc08 | — |
| block_4 | BlockNode | B4 | 0x76dc0c | — |
| block_5 | BlockNode | B5 | 0x76dc14 | — |
| block_6 | BlockNode | B6 | 0x76dc14 | — |
| block_7 | BlockNode | B7 | 0x76dc60 | — |
| block_8 | BlockNode | B8 | 0x76dc30 | — |
| block_9 | BlockNode | B9 | 0x76dc48 | — |
| block_10 | BlockNode | B10 | 0x76dc34 | — |
| block_11 | BlockNode | B11 | 0x76dc68 | — |
| block_12 | BlockNode | B12 | 0x76dc78 | — |
| block_13 | BlockNode | B13 | 0x76dc80 | — |
| block_14 | BlockNode | B14 | 0x76dc88 | — |
| block_15 | BlockNode | B15 | 0x76dc90 | — |
| block_16 | BlockNode | B16 | 0x76dcac | — |
| block_17 | BlockNode | B17 | 0x76dcb4 | — |
| block_18 | BlockNode | B18 | 0x76dcb8 | — |
| block_19 | BlockNode | B19 | 0x76dcc0 | — |
| block_20 | BlockNode | B20 | 0x76dcc0 | — |
| block_21 | BlockNode | B21 | 0x76dd0c | — |
| block_22 | BlockNode | B22 | 0x76dbd8 | — |
| block_23 | BlockNode | B23 | 0x76dcdc | — |
| block_24 | BlockNode | B24 | 0x76dcf4 | — |
| block_25 | BlockNode | B25 | 0x76dce0 | — |
| block_26 | BlockNode | B26 | 0x76dbc0 | — |
| stmt_0 | StmtNode | load | 0x76dbac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76dbb4 | 1 |
| expr_3 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x76dbb8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x10000126, 1), (const, 0x20, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76dbb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000126, 1) (unique, 0x59b00, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x76dbbc | 4 |
| expr_9 | ExprNode | None (ram, 0x76dbe4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76dbc0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_12 | StmtNode | assignment | 0x76dbc4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xda1bd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76dbd8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76dbd8 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x76dbd8 | 9 |
| expr_19 | ExprNode | (ram, 0xda1c00, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76dbd8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76dbd8 | 11 |
| expr_23 | ExprNode | (ram, 0xda1bd4, 4) (ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x76dbd8 | 12 |
| expr_25 | ExprNode | (ram, 0xda1bd2, 6) (ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x76dbd8 | 13 |
| expr_27 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76dbd8 | 14 |
| expr_29 | ExprNode | (ram, 0xda1bd0, 2) (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x76dbd8 | 15 |
| expr_31 | ExprNode | (ram, 0xda1bd2, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x76dbd8 | 16 |
| expr_33 | ExprNode | (ram, 0xda1bd4, 2) (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x76dbd8 | 17 |
| expr_35 | ExprNode | (ram, 0xda1bd6, 2) (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x76dbd8 | 18 |
| expr_37 | ExprNode | (ram, 0xda1bdc, 4) (ram, 0xda1bde, 2), (ram, 0xda1bdc, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x76dbd8 | 19 |
| expr_39 | ExprNode | (ram, 0xda1bda, 6) (ram, 0xda1bdc, 4), (ram, 0xda1bda, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x76dbd8 | 20 |
| expr_41 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bda, 6), (ram, 0xda1bd8, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x76dbd8 | 21 |
| expr_43 | ExprNode | (ram, 0xda1bd8, 2) (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x76dbd8 | 22 |
| expr_45 | ExprNode | (ram, 0xda1bda, 2) (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x76dbd8 | 23 |
| expr_47 | ExprNode | (ram, 0xda1bdc, 2) (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x76dbd8 | 24 |
| expr_49 | ExprNode | (ram, 0xda1bde, 2) (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x76dbd8 | 25 |
| expr_51 | ExprNode | (ram, 0xda1be4, 4) (ram, 0xda1be6, 2), (ram, 0xda1be4, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x76dbd8 | 26 |
| expr_53 | ExprNode | (ram, 0xda1be2, 6) (ram, 0xda1be4, 4), (ram, 0xda1be2, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x76dbd8 | 27 |
| expr_55 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be2, 6), (ram, 0xda1be0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x76dbd8 | 28 |
| expr_57 | ExprNode | (ram, 0xda1be0, 2) (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x76dbd8 | 29 |
| expr_59 | ExprNode | (ram, 0xda1be2, 2) (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x76dbd8 | 30 |
| expr_61 | ExprNode | (ram, 0xda1be4, 2) (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x76dbd8 | 31 |
| expr_63 | ExprNode | (ram, 0xda1be6, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x76dbd8 | 32 |
| expr_65 | ExprNode | (ram, 0xda1bec, 4) (ram, 0xda1bee, 2), (ram, 0xda1bec, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x76dbd8 | 33 |
| expr_67 | ExprNode | (ram, 0xda1bea, 6) (ram, 0xda1bec, 4), (ram, 0xda1bea, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x76dbd8 | 34 |
| expr_69 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1bea, 6), (ram, 0xda1be8, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x76dbd8 | 35 |
| expr_71 | ExprNode | (ram, 0xda1be8, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x76dbd8 | 36 |
| expr_73 | ExprNode | (ram, 0xda1bea, 2) (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x76dbd8 | 37 |
| expr_75 | ExprNode | (ram, 0xda1bec, 2) (const, 0x0, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x76dbd8 | 38 |
| expr_77 | ExprNode | (ram, 0xda1bee, 2) (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x76dbd8 | 39 |
| expr_79 | ExprNode | (ram, 0xda1bf4, 4) (ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x76dbd8 | 40 |
| expr_81 | ExprNode | (ram, 0xda1bf2, 6) (ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x76dbd8 | 41 |
| expr_83 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x76dbd8 | 42 |
| expr_85 | ExprNode | (ram, 0xda1bf0, 2) (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x76dbd8 | 43 |
| expr_87 | ExprNode | (ram, 0xda1bf2, 2) (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x76dbd8 | 44 |
| expr_89 | ExprNode | (ram, 0xda1bf4, 2) (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x76dbd8 | 45 |
| expr_91 | ExprNode | (ram, 0xda1bf6, 2) (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x76dbd8 | 46 |
| expr_93 | ExprNode | (ram, 0xda1bfc, 4) (ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x76dbd8 | 47 |
| expr_95 | ExprNode | (ram, 0xda1bfa, 6) (ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x76dbd8 | 48 |
| expr_97 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x76dbd8 | 49 |
| expr_99 | ExprNode | (ram, 0xda1bf8, 2) (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x76dbd8 | 50 |
| expr_101 | ExprNode | (ram, 0xda1bfa, 2) (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x76dbd8 | 51 |
| expr_103 | ExprNode | (ram, 0xda1bfc, 2) (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x76dbd8 | 52 |
| expr_105 | ExprNode | (ram, 0xda1bfe, 2) (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | return | 0x76dbe0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76dbe0 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x76dbe0 | 55 |
| expr_111 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x76dbe0 | 56 |
| expr_113 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76dbe0 | 57 |
| expr_115 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76dbe0 | 58 |
| expr_117 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76dbe0 | 59 |
| expr_119 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x76dbe0 | 60 |
| expr_121 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76dbe0 | 61 |
| expr_123 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x76dbe0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x76dbe0 | 63 |
| expr_127 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x76dbe0 | 64 |
| expr_129 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x76dbe0 | 65 |
| expr_131 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x76dbe0 | 66 |
| expr_133 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x76dbe0 | 67 |
| expr_135 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76dbe0 | 68 |
| expr_137 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x76dbe0 | 69 |
| expr_139 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2) | — | — |
| stmt_140 | StmtNode | return | 0x76dbe0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | call | 0x76dbe8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76dbe8 | 72 |
| expr_145 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x49, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x76dbe8 | 73 |
| expr_147 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8), (const, 0x49, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76dbe8 | 74 |
| expr_149 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8), (const, 0x49, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x76dbe8 | 75 |
| expr_151 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8), (const, 0x49, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76dbe8 | 76 |
| expr_153 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8), (const, 0x49, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76dbe8 | 77 |
| expr_155 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8), (const, 0x49, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76dbe8 | 78 |
| expr_157 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8), (const, 0x49, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76dbe8 | 79 |
| expr_159 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2), (const, 0x49, 4) | — | — |
| stmt_160 | StmtNode | load | 0x76dbec | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76dbec | 81 |
| expr_163 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76dbec | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76dbf4 | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0xffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x76dbf8 | 84 |
| expr_169 | ExprNode | (unique, 0x7c800, 2) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x76dbfc | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x76dbfc | 86 |
| expr_173 | ExprNode | None (ram, 0x76dc68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x76dc00 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x76dc00 | 88 |
| expr_177 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x76dc00 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76dc04 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x76dc08 | 91 |
| expr_183 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4058, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x76dc08 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76dc08 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x7c800, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x76dc0c | 94 |
| expr_189 | ExprNode | (unique, 0x9f00, 4) (unique, 0x9d00, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x76dc0c | 95 |
| expr_191 | ExprNode | (unique, 0x22400, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76dc0c | 96 |
| expr_193 | ExprNode | (unique, 0x9d00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76dc0c | 97 |
| expr_195 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76dc10 | 98 |
| expr_197 | ExprNode | (register, 0x107, 1) (unique, 0x22400, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x76dc14 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x76dc14 | 100 |
| expr_201 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76dc14 | 101 |
| expr_203 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (unique, 0x34700, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76dc18 | 102 |
| expr_205 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76dc1c | 103 |
| expr_207 | ExprNode | (unique, 0x24300, 4) (unique, 0x26500, 4), (const, 0xffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x76dc1c | 104 |
| expr_209 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76dc1c | 105 |
| expr_211 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_212 | StmtNode | load | 0x76dc24 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x76dc24 | 107 |
| expr_215 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x76dc24 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76dc28 | 109 |
| expr_219 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76dc28 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x76dc2c | 111 |
| expr_223 | ExprNode | None (ram, 0x76dc60, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x76dc30 | 112 |
| expr_225 | ExprNode | None (ram, 0x76dc48, 1), (register, 0x105, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x76dc30 | 113 |
| expr_227 | ExprNode | (unique, 0x10000056, 2) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76dc34 | 114 |
| expr_229 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000056, 2), (const, 0xffff, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x76dc38 | 115 |
| expr_231 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000127, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x76dc38 | 116 |
| expr_233 | ExprNode | (unique, 0x10000127, 2) (unique, 0x7c800, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x76dc40 | 117 |
| expr_235 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x76dc40 | 118 |
| expr_237 | ExprNode | None (ram, 0x76dc0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x76dc48 | 119 |
| expr_239 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000056, 2), (const, 0x1, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x76dc58 | 120 |
| expr_241 | ExprNode | (unique, 0x2200, 1) (unique, 0x7c800, 2), (unique, 0x9d00, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x76dc58 | 121 |
| expr_243 | ExprNode | None (ram, 0x76dc08, 1), (unique, 0x2200, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x76dc60 | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x76dc64 | 123 |
| expr_247 | ExprNode | (unique, 0x31400, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x76dc64 | 124 |
| expr_249 | ExprNode | None (ram, 0x76dd14, 1), (unique, 0x31400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x76dc74 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2410, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x76dc74 | 126 |
| expr_253 | ExprNode | None (ram, 0x76dc80, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | load | 0x76dc78 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76dc78 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76dc7c | 129 |
| expr_259 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x76dc7c | 130 |
| expr_261 | ExprNode | None (ram, 0x76dc90, 1), (unique, 0x31300, 1) | — | — |
| stmt_262 | StmtNode | load | 0x76dc80 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76dc80 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76dc84 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x76dc84 | 134 |
| expr_269 | ExprNode | None (ram, 0x76dbc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | load | 0x76dc88 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x76dc88 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76dc8c | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x76dc8c | 138 |
| expr_277 | ExprNode | None (ram, 0x76dbc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | call | 0x76dc94 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76dc94 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xce, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76dc94 | 141 |
| expr_283 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8), (const, 0xce, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x76dc94 | 142 |
| expr_285 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8), (const, 0xce, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76dc94 | 143 |
| expr_287 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8), (const, 0xce, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76dc94 | 144 |
| expr_289 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8), (const, 0xce, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76dc94 | 145 |
| expr_291 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8), (const, 0xce, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76dc94 | 146 |
| expr_293 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8), (const, 0xce, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76dc94 | 147 |
| expr_295 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2), (const, 0xce, 4) | — | — |
| stmt_296 | StmtNode | load | 0x76dc98 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x76dc98 | 149 |
| expr_299 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x76dc98 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76dca0 | 151 |
| expr_303 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0xffff, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76dca4 | 152 |
| expr_305 | ExprNode | (unique, 0x7c800, 2) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76dca8 | 153 |
| expr_307 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x7c800, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x76dca8 | 154 |
| expr_309 | ExprNode | None (ram, 0x76dbc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_310 | StmtNode | load | 0x76dcac | 155 |
| expr_311 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76dcac | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76dcac | 157 |
| expr_315 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76dcb0 | 158 |
| expr_317 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x76dcb4 | 159 |
| expr_319 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4058, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x76dcb4 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x76dcb4 | 161 |
| expr_323 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x7c800, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x76dcb8 | 162 |
| expr_325 | ExprNode | (unique, 0x9f00, 4) (unique, 0x9d00, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x76dcb8 | 163 |
| expr_327 | ExprNode | (unique, 0x22400, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76dcb8 | 164 |
| expr_329 | ExprNode | (unique, 0x9d00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76dcb8 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76dcbc | 166 |
| expr_333 | ExprNode | (register, 0x107, 1) (unique, 0x22400, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x76dcc0 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x76dcc0 | 168 |
| expr_337 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x76dcc0 | 169 |
| expr_339 | ExprNode | (unique, 0x34700, 4) (unique, 0x22400, 4), (unique, 0x34700, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x76dcc4 | 170 |
| expr_341 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x76dcc8 | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (unique, 0x26500, 4), (const, 0xffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x76dcc8 | 172 |
| expr_345 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x76dcc8 | 173 |
| expr_347 | ExprNode | (register, 0x4068, 8) (unique, 0x24300, 4) | — | — |
| stmt_348 | StmtNode | load | 0x76dcd0 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76dcd0 | 175 |
| expr_351 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_352 | StmtNode | assignment | 0x76dcd0 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x76dcd4 | 177 |
| expr_355 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76dcd4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x76dcd8 | 179 |
| expr_359 | ExprNode | None (ram, 0x76dd0c, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x76dcdc | 180 |
| expr_361 | ExprNode | None (ram, 0x76dcf4, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x76dcdc | 181 |
| expr_363 | ExprNode | (unique, 0x1000005e, 2) (unique, 0x26500, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76dce0 | 182 |
| expr_365 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000005e, 2), (const, 0xffff, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x76dce4 | 183 |
| expr_367 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000129, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x76dce4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000129, 2) (unique, 0x7c800, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x76dcec | 185 |
| expr_371 | ExprNode | (unique, 0x2b00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x76dcec | 186 |
| expr_373 | ExprNode | None (ram, 0x76dcb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x76dcf4 | 187 |
| expr_375 | ExprNode | (unique, 0x7c800, 2) (unique, 0x1000005e, 2), (const, 0x1, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x76dd04 | 188 |
| expr_377 | ExprNode | (unique, 0x2200, 1) (unique, 0x9d00, 2), (unique, 0x7c800, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x76dd04 | 189 |
| expr_379 | ExprNode | None (ram, 0x76dcb4, 1), (unique, 0x2200, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x76dd0c | 190 |
| expr_381 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x76dd10 | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x76dd10 | 192 |
| expr_385 | ExprNode | None (ram, 0x76dbc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | load | 0x76dd14 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76dd14 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x76dd14 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x76dd14 | 196 |
| expr_393 | ExprNode | (ram, 0xda1bd0, 8) (ram, 0xda1bd0, 8), (ram, 0xda1bd0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x76dd14 | 197 |
| expr_395 | ExprNode | (ram, 0xda1bd8, 8) (ram, 0xda1bd8, 8), (ram, 0xda1bd8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x76dd14 | 198 |
| expr_397 | ExprNode | (ram, 0xda1be0, 8) (ram, 0xda1be0, 8), (ram, 0xda1be0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x76dd14 | 199 |
| expr_399 | ExprNode | (ram, 0xda1be8, 8) (ram, 0xda1be8, 8), (ram, 0xda1be8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x76dd14 | 200 |
| expr_401 | ExprNode | (ram, 0xda1bf0, 8) (ram, 0xda1bf0, 8), (ram, 0xda1bf0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x76dd14 | 201 |
| expr_403 | ExprNode | (ram, 0xda1bf8, 8) (ram, 0xda1bf8, 8), (ram, 0xda1bf8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x76dd14 | 202 |
| expr_405 | ExprNode | (ram, 0xda1c00, 2) (ram, 0xda1c00, 2), (ram, 0xda1c00, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x76dd14 | 203 |
| expr_407 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76dbac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x76dbb4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 2 | 0x76dbb8 | (register, 0x108, 1) = int_notequal((unique, 0x10000126, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x10000126, 1), (const, 0x20, 1) | inferred |
| 3 | 0x76dbb8 | (unique, 0x10000126, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000126, 1) | (unique, 0x59b00, 1) | inferred |
| 4 | 0x76dbbc | if ((register, 0x108, 1)) goto (ram, 0x76dbe4, 1) |  | (ram, 0x76dbe4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x76dbc0 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 6 | 0x76dbc4 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xda1bd0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xda1bd0, 8) | inferred |
| 7 | 0x76dbd8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x76dbd8 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 9 | 0x76dbd8 | (ram, 0xda1c00, 2) = copy((const, 0x0, 2)) | (ram, 0xda1c00, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x76dbd8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x76dbd8 | (ram, 0xda1bd4, 4) = piece((ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2)) | (ram, 0xda1bd4, 4) | (ram, 0xda1bd6, 2), (ram, 0xda1bd4, 2) | inferred |
| 12 | 0x76dbd8 | (ram, 0xda1bd2, 6) = piece((ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2)) | (ram, 0xda1bd2, 6) | (ram, 0xda1bd4, 4), (ram, 0xda1bd2, 2) | inferred |
| 13 | 0x76dbd8 | (ram, 0xda1bd0, 8) = piece((ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd2, 6), (ram, 0xda1bd0, 2) | inferred |
| 14 | 0x76dbd8 | (ram, 0xda1bd0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd0, 2) | (const, 0x0, 2) | inferred |
| 15 | 0x76dbd8 | (ram, 0xda1bd2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd2, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x76dbd8 | (ram, 0xda1bd4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd4, 2) | (const, 0x0, 2) | inferred |
| 17 | 0x76dbd8 | (ram, 0xda1bd6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd6, 2) | (const, 0x0, 2) | inferred |
| 18 | 0x76dbd8 | (ram, 0xda1bdc, 4) = piece((ram, 0xda1bde, 2), (ram, 0xda1bdc, 2)) | (ram, 0xda1bdc, 4) | (ram, 0xda1bde, 2), (ram, 0xda1bdc, 2) | inferred |
| 19 | 0x76dbd8 | (ram, 0xda1bda, 6) = piece((ram, 0xda1bdc, 4), (ram, 0xda1bda, 2)) | (ram, 0xda1bda, 6) | (ram, 0xda1bdc, 4), (ram, 0xda1bda, 2) | inferred |
| 20 | 0x76dbd8 | (ram, 0xda1bd8, 8) = piece((ram, 0xda1bda, 6), (ram, 0xda1bd8, 2)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bda, 6), (ram, 0xda1bd8, 2) | inferred |
| 21 | 0x76dbd8 | (ram, 0xda1bd8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bd8, 2) | (const, 0x0, 2) | inferred |
| 22 | 0x76dbd8 | (ram, 0xda1bda, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bda, 2) | (const, 0x0, 2) | inferred |
| 23 | 0x76dbd8 | (ram, 0xda1bdc, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bdc, 2) | (const, 0x0, 2) | inferred |
| 24 | 0x76dbd8 | (ram, 0xda1bde, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bde, 2) | (const, 0x0, 2) | inferred |
| 25 | 0x76dbd8 | (ram, 0xda1be4, 4) = piece((ram, 0xda1be6, 2), (ram, 0xda1be4, 2)) | (ram, 0xda1be4, 4) | (ram, 0xda1be6, 2), (ram, 0xda1be4, 2) | inferred |
| 26 | 0x76dbd8 | (ram, 0xda1be2, 6) = piece((ram, 0xda1be4, 4), (ram, 0xda1be2, 2)) | (ram, 0xda1be2, 6) | (ram, 0xda1be4, 4), (ram, 0xda1be2, 2) | inferred |
| 27 | 0x76dbd8 | (ram, 0xda1be0, 8) = piece((ram, 0xda1be2, 6), (ram, 0xda1be0, 2)) | (ram, 0xda1be0, 8) | (ram, 0xda1be2, 6), (ram, 0xda1be0, 2) | inferred |
| 28 | 0x76dbd8 | (ram, 0xda1be0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be0, 2) | (const, 0x0, 2) | inferred |
| 29 | 0x76dbd8 | (ram, 0xda1be2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be2, 2) | (const, 0x0, 2) | inferred |
| 30 | 0x76dbd8 | (ram, 0xda1be4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be4, 2) | (const, 0x0, 2) | inferred |
| 31 | 0x76dbd8 | (ram, 0xda1be6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be6, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x76dbd8 | (ram, 0xda1bec, 4) = piece((ram, 0xda1bee, 2), (ram, 0xda1bec, 2)) | (ram, 0xda1bec, 4) | (ram, 0xda1bee, 2), (ram, 0xda1bec, 2) | inferred |
| 33 | 0x76dbd8 | (ram, 0xda1bea, 6) = piece((ram, 0xda1bec, 4), (ram, 0xda1bea, 2)) | (ram, 0xda1bea, 6) | (ram, 0xda1bec, 4), (ram, 0xda1bea, 2) | inferred |
| 34 | 0x76dbd8 | (ram, 0xda1be8, 8) = piece((ram, 0xda1bea, 6), (ram, 0xda1be8, 2)) | (ram, 0xda1be8, 8) | (ram, 0xda1bea, 6), (ram, 0xda1be8, 2) | inferred |
| 35 | 0x76dbd8 | (ram, 0xda1be8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1be8, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x76dbd8 | (ram, 0xda1bea, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bea, 2) | (const, 0x0, 2) | inferred |
| 37 | 0x76dbd8 | (ram, 0xda1bec, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bec, 2) | (const, 0x0, 2) | inferred |
| 38 | 0x76dbd8 | (ram, 0xda1bee, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bee, 2) | (const, 0x0, 2) | inferred |
| 39 | 0x76dbd8 | (ram, 0xda1bf4, 4) = piece((ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2)) | (ram, 0xda1bf4, 4) | (ram, 0xda1bf6, 2), (ram, 0xda1bf4, 2) | inferred |
| 40 | 0x76dbd8 | (ram, 0xda1bf2, 6) = piece((ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2)) | (ram, 0xda1bf2, 6) | (ram, 0xda1bf4, 4), (ram, 0xda1bf2, 2) | inferred |
| 41 | 0x76dbd8 | (ram, 0xda1bf0, 8) = piece((ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf2, 6), (ram, 0xda1bf0, 2) | inferred |
| 42 | 0x76dbd8 | (ram, 0xda1bf0, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf0, 2) | (const, 0x0, 2) | inferred |
| 43 | 0x76dbd8 | (ram, 0xda1bf2, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf2, 2) | (const, 0x0, 2) | inferred |
| 44 | 0x76dbd8 | (ram, 0xda1bf4, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf4, 2) | (const, 0x0, 2) | inferred |
| 45 | 0x76dbd8 | (ram, 0xda1bf6, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf6, 2) | (const, 0x0, 2) | inferred |
| 46 | 0x76dbd8 | (ram, 0xda1bfc, 4) = piece((ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2)) | (ram, 0xda1bfc, 4) | (ram, 0xda1bfe, 2), (ram, 0xda1bfc, 2) | inferred |
| 47 | 0x76dbd8 | (ram, 0xda1bfa, 6) = piece((ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2)) | (ram, 0xda1bfa, 6) | (ram, 0xda1bfc, 4), (ram, 0xda1bfa, 2) | inferred |
| 48 | 0x76dbd8 | (ram, 0xda1bf8, 8) = piece((ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bfa, 6), (ram, 0xda1bf8, 2) | inferred |
| 49 | 0x76dbd8 | (ram, 0xda1bf8, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bf8, 2) | (const, 0x0, 2) | inferred |
| 50 | 0x76dbd8 | (ram, 0xda1bfa, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfa, 2) | (const, 0x0, 2) | inferred |
| 51 | 0x76dbd8 | (ram, 0xda1bfc, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfc, 2) | (const, 0x0, 2) | inferred |
| 52 | 0x76dbd8 | (ram, 0xda1bfe, 2) = copy((const, 0x0, 2)) | (ram, 0xda1bfe, 2) | (const, 0x0, 2) | inferred |
| 53 | 0x76dbe0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x76dbe0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 55 | 0x76dbe0 | (ram, 0xda1bd0, 8) = copy((ram, 0xda1bd0, 8)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8) | inferred |
| 56 | 0x76dbe0 | (ram, 0xda1bd8, 8) = copy((ram, 0xda1bd8, 8)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8) | inferred |
| 57 | 0x76dbe0 | (ram, 0xda1be0, 8) = copy((ram, 0xda1be0, 8)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8) | inferred |
| 58 | 0x76dbe0 | (ram, 0xda1be8, 8) = copy((ram, 0xda1be8, 8)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8) | inferred |
| 59 | 0x76dbe0 | (ram, 0xda1bf0, 8) = copy((ram, 0xda1bf0, 8)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8) | inferred |
| 60 | 0x76dbe0 | (ram, 0xda1bf8, 8) = copy((ram, 0xda1bf8, 8)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8) | inferred |
| 61 | 0x76dbe0 | (ram, 0xda1c00, 2) = copy((ram, 0xda1c00, 2)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2) | inferred |
| 62 | 0x76dbe0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 63 | 0x76dbe0 | (ram, 0xda1bd0, 8) = copy((ram, 0xda1bd0, 8)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8) | inferred |
| 64 | 0x76dbe0 | (ram, 0xda1bd8, 8) = copy((ram, 0xda1bd8, 8)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8) | inferred |
| 65 | 0x76dbe0 | (ram, 0xda1be0, 8) = copy((ram, 0xda1be0, 8)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8) | inferred |
| 66 | 0x76dbe0 | (ram, 0xda1be8, 8) = copy((ram, 0xda1be8, 8)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8) | inferred |
| 67 | 0x76dbe0 | (ram, 0xda1bf0, 8) = copy((ram, 0xda1bf0, 8)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8) | inferred |
| 68 | 0x76dbe0 | (ram, 0xda1bf8, 8) = copy((ram, 0xda1bf8, 8)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8) | inferred |
| 69 | 0x76dbe0 | (ram, 0xda1c00, 2) = copy((ram, 0xda1c00, 2)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2) | inferred |
| 70 | 0x76dbe0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x76dbe8 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 72 | 0x76dbe8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x49, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x49, 4) | inferred |
| 73 | 0x76dbe8 | (ram, 0xda1bd0, 8) = indirect((ram, 0xda1bd0, 8), (const, 0x49, 4)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8), (const, 0x49, 4) | inferred |
| 74 | 0x76dbe8 | (ram, 0xda1bd8, 8) = indirect((ram, 0xda1bd8, 8), (const, 0x49, 4)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8), (const, 0x49, 4) | inferred |
| 75 | 0x76dbe8 | (ram, 0xda1be0, 8) = indirect((ram, 0xda1be0, 8), (const, 0x49, 4)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8), (const, 0x49, 4) | inferred |
| 76 | 0x76dbe8 | (ram, 0xda1be8, 8) = indirect((ram, 0xda1be8, 8), (const, 0x49, 4)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8), (const, 0x49, 4) | inferred |
| 77 | 0x76dbe8 | (ram, 0xda1bf0, 8) = indirect((ram, 0xda1bf0, 8), (const, 0x49, 4)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8), (const, 0x49, 4) | inferred |
| 78 | 0x76dbe8 | (ram, 0xda1bf8, 8) = indirect((ram, 0xda1bf8, 8), (const, 0x49, 4)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8), (const, 0x49, 4) | inferred |
| 79 | 0x76dbe8 | (ram, 0xda1c00, 2) = indirect((ram, 0xda1c00, 2), (const, 0x49, 4)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2), (const, 0x49, 4) | inferred |
| 80 | 0x76dbec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x76dbec | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x76dbec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 83 | 0x76dbf4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xffff, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xffff, 4) | exact |
| 84 | 0x76dbf8 | (unique, 0x7c800, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x76dbfc | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 86 | 0x76dbfc | if ((unique, 0x30c00, 1)) goto (ram, 0x76dc68, 1) |  | (ram, 0x76dc68, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x76dc00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 88 | 0x76dc00 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x76dc00 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 90 | 0x76dc04 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 91 | 0x76dc08 | (unique, 0x7cb00, 4) = int_sext((register, 0x4058, 2)) | (unique, 0x7cb00, 4) | (register, 0x4058, 2) | inferred |
| 92 | 0x76dc08 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | inferred |
| 93 | 0x76dc08 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x7c800, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x7c800, 2) | inferred |
| 94 | 0x76dc0c | (unique, 0x9f00, 4) = int_sext((unique, 0x9d00, 2)) | (unique, 0x9f00, 4) | (unique, 0x9d00, 2) | inferred |
| 95 | 0x76dc0c | (unique, 0x22400, 4) = (unique, 0x7cb00, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 96 | 0x76dc0c | (unique, 0x9d00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x9d00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 97 | 0x76dc0c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 98 | 0x76dc10 | (register, 0x107, 1) = int_sless((unique, 0x22400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x22400, 4), (const, 0x0, 4) | inferred |
| 99 | 0x76dc14 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 100 | 0x76dc14 | (unique, 0x34700, 4) = (unique, 0x22400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | exact |
| 101 | 0x76dc14 | (unique, 0x34700, 4) = phi((unique, 0x22400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (unique, 0x34700, 4) | inferred |
| 102 | 0x76dc18 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 103 | 0x76dc1c | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xffff, 4) | inferred |
| 104 | 0x76dc1c | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 105 | 0x76dc1c | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 106 | 0x76dc24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x76dc24 | (unique, 0x1000010c, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 108 | 0x76dc24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 109 | 0x76dc28 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 110 | 0x76dc28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 111 | 0x76dc2c | if ((register, 0x108, 1)) goto (ram, 0x76dc60, 1) |  | (ram, 0x76dc60, 1), (register, 0x108, 1) | inferred |
| 112 | 0x76dc30 | if ((register, 0x105, 1)) goto (ram, 0x76dc48, 1) |  | (ram, 0x76dc48, 1), (register, 0x105, 1) | inferred |
| 113 | 0x76dc30 | (unique, 0x10000056, 2) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x10000056, 2) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 114 | 0x76dc34 | (unique, 0x7c800, 2) = (unique, 0x10000056, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x10000056, 2), (const, 0xffff, 2) | exact |
| 115 | 0x76dc38 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000127, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000127, 2) | inferred |
| 116 | 0x76dc38 | (unique, 0x10000127, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000127, 2) | (unique, 0x7c800, 2) | inferred |
| 117 | 0x76dc40 | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 118 | 0x76dc40 | if ((unique, 0x2b00, 1)) goto (ram, 0x76dc0c, 1) |  | (ram, 0x76dc0c, 1), (unique, 0x2b00, 1) | inferred |
| 119 | 0x76dc48 | (unique, 0x7c800, 2) = (unique, 0x10000056, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000056, 2), (const, 0x1, 2) | exact |
| 120 | 0x76dc58 | (unique, 0x2200, 1) = int_slessequal((unique, 0x7c800, 2), (unique, 0x9d00, 2)) | (unique, 0x2200, 1) | (unique, 0x7c800, 2), (unique, 0x9d00, 2) | inferred |
| 121 | 0x76dc58 | if ((unique, 0x2200, 1)) goto (ram, 0x76dc08, 1) |  | (ram, 0x76dc08, 1), (unique, 0x2200, 1) | inferred |
| 122 | 0x76dc60 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 123 | 0x76dc64 | (unique, 0x31400, 1) = int_equal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 124 | 0x76dc64 | if ((unique, 0x31400, 1)) goto (ram, 0x76dd14, 1) |  | (ram, 0x76dd14, 1), (unique, 0x31400, 1) | inferred |
| 125 | 0x76dc74 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 126 | 0x76dc74 | if ((unique, 0x31500, 1)) goto (ram, 0x76dc80, 1) |  | (ram, 0x76dc80, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x76dc78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x76dc78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 129 | 0x76dc7c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 130 | 0x76dc7c | if ((unique, 0x31300, 1)) goto (ram, 0x76dc90, 1) |  | (ram, 0x76dc90, 1), (unique, 0x31300, 1) | inferred |
| 131 | 0x76dc80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x76dc80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 133 | 0x76dc84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x76dc84 | if ((unique, 0x31500, 1)) goto (ram, 0x76dbc0, 1) |  | (ram, 0x76dbc0, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x76dc88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x76dc88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 137 | 0x76dc8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x76dc8c | if ((unique, 0x31500, 1)) goto (ram, 0x76dbc0, 1) |  | (ram, 0x76dbc0, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x76dc94 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 140 | 0x76dc94 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xce, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xce, 4) | inferred |
| 141 | 0x76dc94 | (ram, 0xda1bd0, 8) = indirect((ram, 0xda1bd0, 8), (const, 0xce, 4)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8), (const, 0xce, 4) | inferred |
| 142 | 0x76dc94 | (ram, 0xda1bd8, 8) = indirect((ram, 0xda1bd8, 8), (const, 0xce, 4)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8), (const, 0xce, 4) | inferred |
| 143 | 0x76dc94 | (ram, 0xda1be0, 8) = indirect((ram, 0xda1be0, 8), (const, 0xce, 4)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8), (const, 0xce, 4) | inferred |
| 144 | 0x76dc94 | (ram, 0xda1be8, 8) = indirect((ram, 0xda1be8, 8), (const, 0xce, 4)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8), (const, 0xce, 4) | inferred |
| 145 | 0x76dc94 | (ram, 0xda1bf0, 8) = indirect((ram, 0xda1bf0, 8), (const, 0xce, 4)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8), (const, 0xce, 4) | inferred |
| 146 | 0x76dc94 | (ram, 0xda1bf8, 8) = indirect((ram, 0xda1bf8, 8), (const, 0xce, 4)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8), (const, 0xce, 4) | inferred |
| 147 | 0x76dc94 | (ram, 0xda1c00, 2) = indirect((ram, 0xda1c00, 2), (const, 0xce, 4)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2), (const, 0xce, 4) | inferred |
| 148 | 0x76dc98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x76dc98 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 150 | 0x76dc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 151 | 0x76dca0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xffff, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xffff, 4) | exact |
| 152 | 0x76dca4 | (unique, 0x7c800, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x76dca8 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x7c800, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x7c800, 2) | inferred |
| 154 | 0x76dca8 | if ((unique, 0x30c00, 1)) goto (ram, 0x76dbc0, 1) |  | (ram, 0x76dbc0, 1), (unique, 0x30c00, 1) | inferred |
| 155 | 0x76dcac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 156 | 0x76dcac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 157 | 0x76dcac | (unique, 0x100000b9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 158 | 0x76dcb0 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 159 | 0x76dcb4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4058, 2)) | (unique, 0x7cb00, 4) | (register, 0x4058, 2) | inferred |
| 160 | 0x76dcb4 | (register, 0x4048, 4) = phi((unique, 0x23d00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | inferred |
| 161 | 0x76dcb4 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x7c800, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x7c800, 2) | inferred |
| 162 | 0x76dcb8 | (unique, 0x9f00, 4) = int_sext((unique, 0x9d00, 2)) | (unique, 0x9f00, 4) | (unique, 0x9d00, 2) | inferred |
| 163 | 0x76dcb8 | (unique, 0x22400, 4) = (unique, 0x7cb00, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 164 | 0x76dcb8 | (unique, 0x9d00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x9d00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 165 | 0x76dcb8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x7cb00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x7cb00, 4) | inferred |
| 166 | 0x76dcbc | (register, 0x107, 1) = int_sless((unique, 0x22400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x22400, 4), (const, 0x0, 4) | inferred |
| 167 | 0x76dcc0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 168 | 0x76dcc0 | (unique, 0x34700, 4) = (unique, 0x22400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (const, 0x1, 4) | exact |
| 169 | 0x76dcc0 | (unique, 0x34700, 4) = phi((unique, 0x22400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x22400, 4), (unique, 0x34700, 4) | inferred |
| 170 | 0x76dcc4 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 171 | 0x76dcc8 | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xffff, 4) | inferred |
| 172 | 0x76dcc8 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 173 | 0x76dcc8 | (register, 0x4068, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4068, 8) | (unique, 0x24300, 4) | inferred |
| 174 | 0x76dcd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x76dcd0 | (unique, 0x100000e4, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 176 | 0x76dcd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 177 | 0x76dcd4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 178 | 0x76dcd4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 179 | 0x76dcd8 | if ((register, 0x108, 1)) goto (ram, 0x76dd0c, 1) |  | (ram, 0x76dd0c, 1), (register, 0x108, 1) | inferred |
| 180 | 0x76dcdc | if ((register, 0x105, 1)) goto (ram, 0x76dcf4, 1) |  | (ram, 0x76dcf4, 1), (register, 0x105, 1) | inferred |
| 181 | 0x76dcdc | (unique, 0x1000005e, 2) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x1000005e, 2) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 182 | 0x76dce0 | (unique, 0x7c800, 2) = (unique, 0x1000005e, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x1000005e, 2), (const, 0xffff, 2) | exact |
| 183 | 0x76dce4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000129, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000129, 2) | inferred |
| 184 | 0x76dce4 | (unique, 0x10000129, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000129, 2) | (unique, 0x7c800, 2) | inferred |
| 185 | 0x76dcec | (unique, 0x2b00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2b00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 186 | 0x76dcec | if ((unique, 0x2b00, 1)) goto (ram, 0x76dcb8, 1) |  | (ram, 0x76dcb8, 1), (unique, 0x2b00, 1) | inferred |
| 187 | 0x76dcf4 | (unique, 0x7c800, 2) = (unique, 0x1000005e, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000005e, 2), (const, 0x1, 2) | exact |
| 188 | 0x76dd04 | (unique, 0x2200, 1) = int_sless((unique, 0x9d00, 2), (unique, 0x7c800, 2)) | (unique, 0x2200, 1) | (unique, 0x9d00, 2), (unique, 0x7c800, 2) | inferred |
| 189 | 0x76dd04 | if ((unique, 0x2200, 1)) goto (ram, 0x76dcb4, 1) |  | (ram, 0x76dcb4, 1), (unique, 0x2200, 1) | inferred |
| 190 | 0x76dd0c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 191 | 0x76dd10 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 192 | 0x76dd10 | if ((unique, 0x31600, 1)) goto (ram, 0x76dbc0, 1) |  | (ram, 0x76dbc0, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x76dd14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 194 | 0x76dd14 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 195 | 0x76dd14 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 196 | 0x76dd14 | (ram, 0xda1bd0, 8) = phi((ram, 0xda1bd0, 8), (ram, 0xda1bd0, 8)) | (ram, 0xda1bd0, 8) | (ram, 0xda1bd0, 8), (ram, 0xda1bd0, 8) | inferred |
| 197 | 0x76dd14 | (ram, 0xda1bd8, 8) = phi((ram, 0xda1bd8, 8), (ram, 0xda1bd8, 8)) | (ram, 0xda1bd8, 8) | (ram, 0xda1bd8, 8), (ram, 0xda1bd8, 8) | inferred |
| 198 | 0x76dd14 | (ram, 0xda1be0, 8) = phi((ram, 0xda1be0, 8), (ram, 0xda1be0, 8)) | (ram, 0xda1be0, 8) | (ram, 0xda1be0, 8), (ram, 0xda1be0, 8) | inferred |
| 199 | 0x76dd14 | (ram, 0xda1be8, 8) = phi((ram, 0xda1be8, 8), (ram, 0xda1be8, 8)) | (ram, 0xda1be8, 8) | (ram, 0xda1be8, 8), (ram, 0xda1be8, 8) | inferred |
| 200 | 0x76dd14 | (ram, 0xda1bf0, 8) = phi((ram, 0xda1bf0, 8), (ram, 0xda1bf0, 8)) | (ram, 0xda1bf0, 8) | (ram, 0xda1bf0, 8), (ram, 0xda1bf0, 8) | inferred |
| 201 | 0x76dd14 | (ram, 0xda1bf8, 8) = phi((ram, 0xda1bf8, 8), (ram, 0xda1bf8, 8)) | (ram, 0xda1bf8, 8) | (ram, 0xda1bf8, 8), (ram, 0xda1bf8, 8) | inferred |
| 202 | 0x76dd14 | (ram, 0xda1c00, 2) = phi((ram, 0xda1c00, 2), (ram, 0xda1c00, 2)) | (ram, 0xda1c00, 2) | (ram, 0xda1c00, 2), (ram, 0xda1c00, 2) | inferred |
| 203 | 0x76dd14 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x76db9c\n0x76dbbc"]
    BB1["Block 1\n0x76dbe4\n0x76dbfc"]
    BB2["Block 2\n0x76dc00\n0x76dc04"]
    BB3["Block 3\n0x76dc08\n0x76dc08"]
    BB4["Block 4\n0x76dc0c\n0x76dc14"]
    BB5["Block 5\n0x76dc14\n0x76dc14"]
    BB6["Block 6\n0x76dc14\n0x76dc2c"]
    BB7["Block 7\n0x76dc60\n0x76dc64"]
    BB8["Block 8\n0x76dc30\n0x76dc30"]
    BB9["Block 9\n0x76dc48\n0x76dc58"]
    BB10["Block 10\n0x76dc34\n0x76dc40"]
    BB11["Block 11\n0x76dc68\n0x76dc74"]
    BB12["Block 12\n0x76dc78\n0x76dc7c"]
    BB13["Block 13\n0x76dc80\n0x76dc84"]
    BB14["Block 14\n0x76dc88\n0x76dc8c"]
    BB15["Block 15\n0x76dc90\n0x76dca8"]
    BB16["Block 16\n0x76dcac\n0x76dcb0"]
    BB17["Block 17\n0x76dcb4\n0x76dcb4"]
    BB18["Block 18\n0x76dcb8\n0x76dcc0"]
    BB19["Block 19\n0x76dcc0\n0x76dcc0"]
    BB20["Block 20\n0x76dcc0\n0x76dcd8"]
    BB21["Block 21\n0x76dd0c\n0x76dd10"]
    BB22["Block 22\n0x76dbd8\n0x76dd18"]
    BB23["Block 23\n0x76dcdc\n0x76dcdc"]
    BB24["Block 24\n0x76dcf4\n0x76dd04"]
    BB25["Block 25\n0x76dce0\n0x76dcec"]
    BB26["Block 26\n0x76dbc0\n0x76dbe0"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB4
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB17
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB18
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76db9c | 0x76dbbc | 0 | 2 |
| 1 | 0x76dbe4 | 0x76dbfc | 1 | 2 |
| 2 | 0x76dc00 | 0x76dc04 | 1 | 1 |
| 3 | 0x76dc08 | 0x76dc08 | 2 | 1 |
| 4 | 0x76dc0c | 0x76dc14 | 2 | 2 |
| 5 | 0x76dc14 | 0x76dc14 | 1 | 1 |
| 6 | 0x76dc14 | 0x76dc2c | 2 | 2 |
| 7 | 0x76dc60 | 0x76dc64 | 1 | 2 |
| 8 | 0x76dc30 | 0x76dc30 | 1 | 2 |
| 9 | 0x76dc48 | 0x76dc58 | 1 | 2 |
| 10 | 0x76dc34 | 0x76dc40 | 1 | 2 |
| 11 | 0x76dc68 | 0x76dc74 | 4 | 2 |
| 12 | 0x76dc78 | 0x76dc7c | 1 | 2 |
| 13 | 0x76dc80 | 0x76dc84 | 2 | 2 |
| 14 | 0x76dc88 | 0x76dc8c | 1 | 2 |
| 15 | 0x76dc90 | 0x76dca8 | 2 | 2 |
| 16 | 0x76dcac | 0x76dcb0 | 1 | 1 |
| 17 | 0x76dcb4 | 0x76dcb4 | 2 | 1 |
| 18 | 0x76dcb8 | 0x76dcc0 | 2 | 2 |
| 19 | 0x76dcc0 | 0x76dcc0 | 1 | 1 |
| 20 | 0x76dcc0 | 0x76dcd8 | 2 | 2 |
| 21 | 0x76dd0c | 0x76dd10 | 1 | 2 |
| 22 | 0x76dbd8 | 0x76dd18 | 2 | 0 |
| 23 | 0x76dcdc | 0x76dcdc | 1 | 2 |
| 24 | 0x76dcf4 | 0x76dd04 | 1 | 2 |
| 25 | 0x76dce0 | 0x76dcec | 1 | 2 |
| 26 | 0x76dbc0 | 0x76dbe0 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x76db9c\n0x76dbbf"]
    BB1["Block 1\n0x76dbc0\n0x76dbd7"]
    BB2["Block 2\n0x76dbd8\n0x76dbe3"]
    BB3["Block 3\n0x76dbe4\n0x76dbff"]
    BB4["Block 4\n0x76dc00\n0x76dc07"]
    BB5["Block 5\n0x76dc08\n0x76dc0b"]
    BB6["Block 6\n0x76dc0c\n0x76dc2f"]
    BB7["Block 7\n0x76dc30\n0x76dc33"]
    BB8["Block 8\n0x76dc34\n0x76dc43"]
    BB9["Block 9\n0x76dc44\n0x76dc47"]
    BB10["Block 10\n0x76dc48\n0x76dc5b"]
    BB11["Block 11\n0x76dc5c\n0x76dc5f"]
    BB12["Block 12\n0x76dc60\n0x76dc67"]
    BB13["Block 13\n0x76dc68\n0x76dc77"]
    BB14["Block 14\n0x76dc78\n0x76dc7f"]
    BB15["Block 15\n0x76dc80\n0x76dc87"]
    BB16["Block 16\n0x76dc88\n0x76dc8f"]
    BB17["Block 17\n0x76dc90\n0x76dcab"]
    BB18["Block 18\n0x76dcac\n0x76dcb3"]
    BB19["Block 19\n0x76dcb4\n0x76dcb7"]
    BB20["Block 20\n0x76dcb8\n0x76dcdb"]
    BB21["Block 21\n0x76dcdc\n0x76dcdf"]
    BB22["Block 22\n0x76dce0\n0x76dcef"]
    BB23["Block 23\n0x76dcf0\n0x76dcf3"]
    BB24["Block 24\n0x76dcf4\n0x76dd07"]
    BB25["Block 25\n0x76dd08\n0x76dd0b"]
    BB26["Block 26\n0x76dd0c\n0x76dd13"]
    BB27["Block 27\n0x76dd14\n0x76dd1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB1
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB1
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB1
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76db9c | 0x76dbbf | 9 |
| 1 | 0x76dbc0 | 0x76dbd7 | 6 |
| 2 | 0x76dbd8 | 0x76dbe3 | 3 |
| 3 | 0x76dbe4 | 0x76dbff | 7 |
| 4 | 0x76dc00 | 0x76dc07 | 2 |
| 5 | 0x76dc08 | 0x76dc0b | 1 |
| 6 | 0x76dc0c | 0x76dc2f | 9 |
| 7 | 0x76dc30 | 0x76dc33 | 1 |
| 8 | 0x76dc34 | 0x76dc43 | 4 |
| 9 | 0x76dc44 | 0x76dc47 | 1 |
| 10 | 0x76dc48 | 0x76dc5b | 5 |
| 11 | 0x76dc5c | 0x76dc5f | 1 |
| 12 | 0x76dc60 | 0x76dc67 | 2 |
| 13 | 0x76dc68 | 0x76dc77 | 4 |
| 14 | 0x76dc78 | 0x76dc7f | 2 |
| 15 | 0x76dc80 | 0x76dc87 | 2 |
| 16 | 0x76dc88 | 0x76dc8f | 2 |
| 17 | 0x76dc90 | 0x76dcab | 7 |
| 18 | 0x76dcac | 0x76dcb3 | 2 |
| 19 | 0x76dcb4 | 0x76dcb7 | 1 |
| 20 | 0x76dcb8 | 0x76dcdb | 9 |
| 21 | 0x76dcdc | 0x76dcdf | 1 |
| 22 | 0x76dce0 | 0x76dcef | 4 |
| 23 | 0x76dcf0 | 0x76dcf3 | 1 |
| 24 | 0x76dcf4 | 0x76dd07 | 5 |
| 25 | 0x76dd08 | 0x76dd0b | 1 |
| 26 | 0x76dd0c | 0x76dd13 | 2 |
| 27 | 0x76dd14 | 0x76dd1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 20 | 21 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CText * |
| parameter | Ident | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |

## Call Graph

```mermaid
flowchart LR
    Get["Get"]
    Load_caller["Load"]
    Load_caller --> Get
    Get_caller["Get"]
    Get_caller --> Get
    GetUppercaseKey_callee["GetUppercaseKey"]
    Get -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    Get -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CText` | `0x76d5f4` |
| `Get` | `CText` | `0x319730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x76dbe8` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x76dc94` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc48` | — | — | DATA | No | Yes |
| `0x31973c` | CText::Get | CText | COMPUTED_CALL | Yes | Yes |
| `0x884830` | — | — | INDIRECTION | No | Yes |
| `0x9024a8` | — | — | DATA | No | Yes |
| `0x76d95c` | CText::Load | CText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CText::Get | CText | WRITE | Yes | Yes |

## Class Context: `CText`

```mermaid
classDiagram
    class CText {
        CKeyArray KeyArray
        CData Data
        CKeyArray MissionTextKeyArray
        CData MissionTextData
        Char LanguageCode
        Get()
        GetNameOfLoadedMissionText()
        Unload()
        LoadMissionText()
        Load()
    }
    note "No inheritance relations found"
```

