# Function: `GetVoice`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetVoice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577cb8` |
| **Signature** | `Int16 GetVoice(char * pString, Int16 AudioPedType)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x577cb8` .. `0x5780af` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1170
DWARF DIE: 8c3fab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577cb8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetVoice(char * pString, Int16 AudioPedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char[20] * | char[20
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEPedSpeechAudioEntity.cpp:1170
   DWARF DIE: 8c3fab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CAEPedSpeechAudioEntity::GetVoice(char *pString,Int16 AudioPedType)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  char (*pacVar5) [20];
  
  switch(AudioPedType) {
  case 0:
    pacVar5 = gGenSpeechVoiceLookup;
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
      iVar2 = strcmp(pString,*pacVar5);
      if (iVar2 == 0) goto LAB_0057809c;
      pacVar5 = pacVar5 + 1;
      bVar1 = (long)uVar4 < 0xd0;
      uVar4 = uVar4 + 1;
    } while (bVar1);
    break;
  case 1:
    pacVar5 = gEmgSpeechVoiceLookup;
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
      iVar2 = strcmp(pString,*pacVar5);
      if (iVar2 == 0) goto LAB_0057809c;
      pacVar5 = pacVar5 + 1;
      bVar1 = (long)uVar4 < 0x2d;
      uVar4 = uVar4 + 1;
    } while (bVar1);
    break;
  case 2:
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0]);
    if (iVar2 == 0) {
LAB_00578008:
      uVar4 = 0;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[1]);
    if (iVar2 == 0) {
LAB_00578010:
      uVar4 = 1;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[2]);
    if (iVar2 == 0) {
LAB_00578018:
      uVar4 = 2;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[3]);
    if (iVar2 == 0) {
LAB_00578020:
      uVar4 = 3;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[4]);
    if (iVar2 == 0) {
LAB_00578028:
      uVar4 = 4;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[5]);
    if (iVar2 == 0) {
LAB_00578030:
      uVar4 = 5;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[6]);
    if (iVar2 == 0) {
LAB_00578038:
      uVar4 = 6;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[7]);
    if (iVar2 == 0) {
LAB_00578040:
      uVar4 = 7;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[8]);
    if (iVar2 == 0) {
LAB_00578048:
      uVar4 = 8;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[9]);
    if (iVar2 == 0) {
LAB_00578050:
      uVar4 = 9;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[10]);
    if (iVar2 == 0) {
LAB_00578058:
      uVar4 = 10;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0xb]);
    if (iVar2 == 0) {
LAB_00578060:
      uVar4 = 0xb;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0xc]);
    if (iVar2 == 0) {
LAB_00578068:
      uVar4 = 0xc;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0xd]);
    if (iVar2 == 0) {
LAB_00578070:
      uVar4 = 0xd;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0xe]);
    if (iVar2 == 0) {
LAB_00578078:
      uVar4 = 0xe;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0xf]);
    if (iVar2 == 0) {
LAB_00578080:
      uVar4 = 0xf;
      goto LAB_0057809c;
    }
    iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0x10]);
    if (iVar2 != 0) {
      iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0x11]);
      if (iVar2 == 0) {
        uVar4 = 0x11;
      }
      else {
        iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0x12]);
        if (iVar2 != 0) {
          iVar2 = strcmp(pString,gPlySpeechVoiceLookup[0x13]);
          if (iVar2 == 0) {
            return 0x13;
          }
          return -1;
        }
        uVar4 = 0x12;
      }
      goto LAB_0057809c;
    }
    goto LAB_00578088;
  case 3:
    pacVar5 = gGngSpeechVoiceLookup;
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
      iVar2 = strcmp(pString,*pacVar5);
      if (iVar2 == 0) goto LAB_0057809c;
      pacVar5 = pacVar5 + 1;
      bVar1 = (long)uVar4 < 0x33;
      uVar4 = uVar4 + 1;
    } while (bVar1);
    break;
  case 4:
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???] */
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0]);
    if (iVar2 == 0) goto LAB_00578008;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[1]);
    if (iVar2 == 0) goto LAB_00578010;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[2]);
    if (iVar2 == 0) goto LAB_00578018;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[3]);
    if (iVar2 == 0) goto LAB_00578020;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[4]);
    if (iVar2 == 0) goto LAB_00578028;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[5]);
    if (iVar2 == 0) goto LAB_00578030;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[6]);
    if (iVar2 == 0) goto LAB_00578038;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[7]);
    if (iVar2 == 0) goto LAB_00578040;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[8]);
    if (iVar2 == 0) goto LAB_00578048;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[9]);
    if (iVar2 == 0) goto LAB_00578050;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[10]);
    if (iVar2 == 0) goto LAB_00578058;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0xb]);
    if (iVar2 == 0) goto LAB_00578060;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0xc]);
    if (iVar2 == 0) goto LAB_00578068;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0xd]);
    if (iVar2 == 0) goto LAB_00578070;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0xe]);
    if (iVar2 == 0) goto LAB_00578078;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0xf]);
    if (iVar2 == 0) goto LAB_00578080;
    iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0x10]);
    if (iVar2 != 0) {
      iVar2 = strcmp(pString,gGfdSpeechVoiceLookup[0x11]);
      uVar3 = 0x11;
      if (iVar2 != 0) {
        uVar3 = 0xffffffff;
      }
      uVar4 = (ulong)uVar3;
      goto LAB_0057809c;
    }
LAB_00578088:
    uVar4 = 0x10;
    goto LAB_0057809c;
  }
  uVar4 = 0xffff;
LAB_0057809c:
  return (Int16)uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577ce8` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x577cf0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x9688f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x577cf4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x577cf4` | **COPY** | `(unique, 0x10000543, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 4 | `0x577cf8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000543, 8), (unique, 0x1000054b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x577cf8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x577d00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100006a3, 8)` | Direct function call |
| 7 | `0x577d00` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x577d04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x577d04` | **CBRANCH** | `` | `(ram, 0x57809c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x577d0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x577d10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x577d14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006ab, 8), (const, 0xd0, 8)` | Signed integer less-than (<) |
| 13 | `0x577d14` | **CBRANCH** | `` | `(ram, 0x577cf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x577d14` | **COPY** | `(unique, 0x1000054b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x577d14` | **CAST** | `(unique, 0x100006ab, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x577d20` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x97431c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x577d24` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x577d24` | **COPY** | `(unique, 0x10000533, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19 | `0x577d28` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000533, 8), (unique, 0x1000053b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x577d28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x577d30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000693, 8)` | Direct function call |
| 22 | `0x577d30` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x577d34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x577d34` | **CBRANCH** | `` | `(ram, 0x57809c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x577d3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x577d40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x577d44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000069b, 8), (const, 0x2d, 8)` | Signed integer less-than (<) |
| 28 | `0x577d44` | **CBRANCH** | `` | `(ram, 0x577d28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x577d44` | **COPY** | `(unique, 0x1000053b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x577d44` | **CAST** | `(unique, 0x1000069b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x577d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005f3, 8)` | Direct function call |
| 32 | `0x577d5c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x577d5c` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x577d60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x577d60` | **CBRANCH** | `` | `(ram, 0x578008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x577d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005fb, 8)` | Direct function call |
| 37 | `0x577d6c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x577d6c` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x577d6c` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x577d70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x577d70` | **CBRANCH** | `` | `(ram, 0x578010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x577d7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000603, 8)` | Direct function call |
| 43 | `0x577d7c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x577d7c` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x577d7c` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x577d80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x577d80` | **CBRANCH** | `` | `(ram, 0x578018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x577d8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000060b, 8)` | Direct function call |
| 49 | `0x577d8c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x577d8c` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x577d8c` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x577d90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x577d90` | **CBRANCH** | `` | `(ram, 0x578020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x577d9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000613, 8)` | Direct function call |
| 55 | `0x577d9c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x577d9c` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x577d9c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x577da0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x577da0` | **CBRANCH** | `` | `(ram, 0x578028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x577dac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000061b, 8)` | Direct function call |
| 61 | `0x577dac` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x577dac` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x577dac` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x577db0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x577db0` | **CBRANCH** | `` | `(ram, 0x578030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x577dbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000623, 8)` | Direct function call |
| 67 | `0x577dbc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x577dbc` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x577dbc` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x577dc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x577dc0` | **CBRANCH** | `` | `(ram, 0x578038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x577dcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000062b, 8)` | Direct function call |
| 73 | `0x577dcc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x577dcc` | **PTRADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x577dcc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x577dd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x577dd0` | **CBRANCH** | `` | `(ram, 0x578040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x577ddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000633, 8)` | Direct function call |
| 79 | `0x577ddc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x577ddc` | **PTRADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x577ddc` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x577de0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x577de0` | **CBRANCH** | `` | `(ram, 0x578048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x577dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000063b, 8)` | Direct function call |
| 85 | `0x577dec` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x577dec` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x577dec` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x577df0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x577df0` | **CBRANCH** | `` | `(ram, 0x578050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x577dfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000643, 8)` | Direct function call |
| 91 | `0x577dfc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x577dfc` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0xa, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x577dfc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x577e00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x577e00` | **CBRANCH** | `` | `(ram, 0x578058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x577e0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000064b, 8)` | Direct function call |
| 97 | `0x577e0c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x577e0c` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0xb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x577e0c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x577e10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x577e10` | **CBRANCH** | `` | `(ram, 0x578060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x577e1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000653, 8)` | Direct function call |
| 103 | `0x577e1c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x577e1c` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0xc, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x577e1c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x577e20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x577e20` | **CBRANCH** | `` | `(ram, 0x578068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x577e2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000065b, 8)` | Direct function call |
| 109 | `0x577e2c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x577e2c` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x577e2c` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x577e30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x577e30` | **CBRANCH** | `` | `(ram, 0x578070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x577e3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000663, 8)` | Direct function call |
| 115 | `0x577e3c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x577e3c` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x577e3c` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x577e40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x577e40` | **CBRANCH** | `` | `(ram, 0x578078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x577e4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000066b, 8)` | Direct function call |
| 121 | `0x577e4c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x577e4c` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0xf, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x577e4c` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x577e50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x577e50` | **CBRANCH** | `` | `(ram, 0x578080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x577e5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000673, 8)` | Direct function call |
| 127 | `0x577e5c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x577e5c` | **PTRADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x10, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x577e5c` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x577e60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x577e60` | **CBRANCH** | `` | `(ram, 0x578088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x577e6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000067b, 8)` | Direct function call |
| 133 | `0x577e6c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x577e6c` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (const, 0x11, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x577e6c` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x577e70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x577e70` | **CBRANCH** | `` | `(ram, 0x578090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x577e7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000683, 8)` | Direct function call |
| 139 | `0x577e7c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x577e7c` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x12, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x577e7c` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x577e80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x577e80` | **CBRANCH** | `` | `(ram, 0x578098, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x577e8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000068b, 8)` | Direct function call |
| 145 | `0x577e8c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x975f80, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x577e8c` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (const, 0x13, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x577e8c` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x577e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x577e98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x577ea4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x9783e8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x577ea8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x577ea8` | **COPY** | `(unique, 0x10000523, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 153 | `0x577eac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000523, 8), (unique, 0x1000052b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x577eac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x577eb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005e3, 8)` | Direct function call |
| 156 | `0x577eb4` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x577eb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x577eb8` | **CBRANCH** | `` | `(ram, 0x57809c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x577ec0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 160 | `0x577ec4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x577ec8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005eb, 8), (const, 0x33, 8)` | Signed integer less-than (<) |
| 162 | `0x577ec8` | **CBRANCH** | `` | `(ram, 0x577eac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 163 | `0x577ec8` | **COPY** | `(unique, 0x1000052b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 164 | `0x577ec8` | **CAST** | `(unique, 0x100005eb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 165 | `0x577ecc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffff, 8)` | Direct copy/assignment of a value |
| 166 | `0x577ed0` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 167 | `0x577ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000553, 8)` | Direct function call |
| 168 | `0x577ee4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x577ee4` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x577ee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x577ee8` | **CBRANCH** | `` | `(ram, 0x578008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x577ef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000055b, 8)` | Direct function call |
| 173 | `0x577ef4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x577ef4` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x577ef4` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x577ef8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 177 | `0x577ef8` | **CBRANCH** | `` | `(ram, 0x578010, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x577f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000563, 8)` | Direct function call |
| 179 | `0x577f04` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x577f04` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x577f04` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x577f08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x577f08` | **CBRANCH** | `` | `(ram, 0x578018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x577f14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000056b, 8)` | Direct function call |
| 185 | `0x577f14` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x577f14` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x577f14` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x577f18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x577f18` | **CBRANCH** | `` | `(ram, 0x578020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x577f24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000573, 8)` | Direct function call |
| 191 | `0x577f24` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x577f24` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x577f24` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x577f28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x577f28` | **CBRANCH** | `` | `(ram, 0x578028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x577f34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000057b, 8)` | Direct function call |
| 197 | `0x577f34` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x577f34` | **PTRADD** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x577f34` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x577f38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x577f38` | **CBRANCH** | `` | `(ram, 0x578030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x577f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000583, 8)` | Direct function call |
| 203 | `0x577f44` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x577f44` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x577f44` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x577f48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 207 | `0x577f48` | **CBRANCH** | `` | `(ram, 0x578038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x577f54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000058b, 8)` | Direct function call |
| 209 | `0x577f54` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x577f54` | **PTRADD** | `(unique, 0x10000340, 8)` | `(unique, 0x10000338, 8), (const, 0x7, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x577f54` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x577f58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 213 | `0x577f58` | **CBRANCH** | `` | `(ram, 0x578040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 214 | `0x577f64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000593, 8)` | Direct function call |
| 215 | `0x577f64` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x577f64` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x577f64` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 218 | `0x577f68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x577f68` | **CBRANCH** | `` | `(ram, 0x578048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x577f74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000059b, 8)` | Direct function call |
| 221 | `0x577f74` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x577f74` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x577f74` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x577f78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 225 | `0x577f78` | **CBRANCH** | `` | `(ram, 0x578050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x577f84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005a3, 8)` | Direct function call |
| 227 | `0x577f84` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x577f84` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x577f84` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x577f88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x577f88` | **CBRANCH** | `` | `(ram, 0x578058, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 232 | `0x577f94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005ab, 8)` | Direct function call |
| 233 | `0x577f94` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x577f94` | **PTRADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0xb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x577f94` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x577f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x577f98` | **CBRANCH** | `` | `(ram, 0x578060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x577fa4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005b3, 8)` | Direct function call |
| 239 | `0x577fa4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x577fa4` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0xc, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x577fa4` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x577fa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 243 | `0x577fa8` | **CBRANCH** | `` | `(ram, 0x578068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 244 | `0x577fb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005bb, 8)` | Direct function call |
| 245 | `0x577fb4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x577fb4` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000398, 8), (const, 0xd, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x577fb4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x577fb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 249 | `0x577fb8` | **CBRANCH** | `` | `(ram, 0x578070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 250 | `0x577fc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005c3, 8)` | Direct function call |
| 251 | `0x577fc4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x577fc4` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0xe, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x577fc4` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 254 | `0x577fc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 255 | `0x577fc8` | **CBRANCH** | `` | `(ram, 0x578078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x577fd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005cb, 8)` | Direct function call |
| 257 | `0x577fd4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x577fd4` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0xf, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x577fd4` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x577fd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x577fd8` | **CBRANCH** | `` | `(ram, 0x578080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x577fe4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005d3, 8)` | Direct function call |
| 263 | `0x577fe4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x577fe4` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x10, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x577fe4` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x577fe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 267 | `0x577fe8` | **CBRANCH** | `` | `(ram, 0x578088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x577ff4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005db, 8)` | Direct function call |
| 269 | `0x577ff4` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(const, 0x0, 8), (const, 0x97e360, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x577ff4` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x11, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x577ff4` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x577ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x578000` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x578000` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 275 | `0x578000` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3cc00, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x578000` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x578000` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 278 | `0x578004` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 279 | `0x578008` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 280 | `0x57800c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 281 | `0x578010` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 282 | `0x578014` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 283 | `0x578018` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 284 | `0x57801c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 285 | `0x578020` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 286 | `0x578024` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 287 | `0x578028` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 288 | `0x57802c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 289 | `0x578030` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 290 | `0x578034` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 291 | `0x578038` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 292 | `0x57803c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 293 | `0x578040` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 294 | `0x578044` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 295 | `0x578048` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 296 | `0x57804c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 297 | `0x578050` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 298 | `0x578054` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 299 | `0x578058` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 300 | `0x57805c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 301 | `0x578060` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 302 | `0x578064` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 303 | `0x578068` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 304 | `0x57806c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 305 | `0x578070` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 306 | `0x578074` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 307 | `0x578078` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 308 | `0x57807c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 309 | `0x578080` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 310 | `0x578084` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 311 | `0x578088` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 312 | `0x57808c` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 313 | `0x578090` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 314 | `0x578094` | **BRANCH** | `` | `(ram, 0x57809c, 1)` | Unconditional jump to target address |
| 315 | `0x578098` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 316 | `0x57809c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x57809c` | **SUBPIECE** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x5780ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 319 | `0x5780ac` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 320 | `0x5780ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 321 | `0x5780ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 322 | `0x5780ac` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 323 | `0x5780ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 393 | 394 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 684 | 685 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 721 | 722 | 1 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 310 | 978 | 668 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 309 | 978 | 669 |
| uVar3 | (register, 0x4040, 4) | ? | — | 978 | 1864 | 886 |
| iVar2 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 102 | 103 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 114 | 115 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 126 | 127 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 138 | 139 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 150 | 151 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 162 | 163 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 174 | 175 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 198 | 199 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 210 | 211 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 234 | 235 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 246 | 247 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 258 | 259 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 270 | 271 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 282 | 283 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 294 | 300 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 366 | 367 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 401 | 402 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 413 | 414 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 425 | 426 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 437 | 438 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 449 | 450 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 461 | 462 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 473 | 474 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 485 | 486 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 497 | 498 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 509 | 510 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 521 | 522 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 533 | 534 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 545 | 546 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 557 | 558 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 569 | 570 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 581 | 582 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 593 | 594 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 605 | 606 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 617 | 618 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 629 | 635 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 657 | 658 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 694 | 695 | 1 |
| pacVar5 | (unique, 0x23700, 8) | ? | — | 2019 | 2583 | 564 |
| pacVar5 | (unique, 0x23700, 8) | ? | — | 2020 | 2582 | 562 |
| pacVar5 | (unique, 0x23700, 8) | ? | — | 2021 | 2581 | 560 |
| pacVar5 | (register, 0x40a8, 8) | ? | — | 2019 | 2617 | 598 |
| pacVar5 | (register, 0x40a8, 8) | ? | — | 361 | 2019 | 1658 |
| pacVar5 | (register, 0x40a8, 8) | ? | — | 2020 | 2639 | 619 |
| pacVar5 | (register, 0x40a8, 8) | ? | — | 652 | 2020 | 1368 |
| pacVar5 | (register, 0x40a8, 8) | ? | — | 2021 | 2641 | 620 |
| pacVar5 | (register, 0x40a8, 8) | ? | — | 689 | 2021 | 1332 |
| uVar4 | (unique, 0x10000523, 8) | ? | — | 1997 | 2593 | 596 |
| uVar4 | (unique, 0x1000052b, 8) | ? | — | 1997 | 2594 | 597 |
| uVar4 | (unique, 0x10000533, 8) | ? | — | 1998 | 2595 | 597 |
| uVar4 | (unique, 0x1000053b, 8) | ? | — | 1998 | 2596 | 598 |
| uVar4 | (unique, 0x10000543, 8) | ? | — | 1999 | 2597 | 598 |
| uVar4 | (unique, 0x1000054b, 8) | ? | — | 1999 | 2598 | 599 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 1995 | 2141 | 146 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 64 | 1995 | 1931 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 310 | 1995 | 1685 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 312 | 1995 | 1683 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 316 | 1995 | 1679 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 320 | 1995 | 1675 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 322 | 1995 | 1673 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 326 | 1995 | 1669 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 328 | 1995 | 1667 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 330 | 1995 | 1665 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 332 | 1995 | 1663 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 334 | 1995 | 1661 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 338 | 1995 | 1657 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 342 | 1995 | 1653 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 344 | 1995 | 1651 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 346 | 1995 | 1649 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 350 | 1995 | 1645 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 352 | 1995 | 1643 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 354 | 1995 | 1641 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 357 | 1995 | 1638 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 382 | 2618 | 2236 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 647 | 1995 | 1348 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 648 | 1995 | 1347 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 673 | 2640 | 1967 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 710 | 2642 | 1932 |
| pString | (register, 0x4000, 8) | ? | — | 90 | 694 | 604 |
| AudioPedType | (register, 0x4008, 2) | ? | — | 61 | 61 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |
| AudioPedType | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3cc00, 4) | 0x578000 | INT_ZEXT@0x578000 |
| pacVar5 | (register, 0x40a8, 8) | 0x577eac | PTRSUB@0x577eb4, PTRADD@0x577ec4 |
| pacVar5 | (register, 0x40a8, 8) | 0x577d28 | PTRSUB@0x577d30, PTRADD@0x577d40 |
| pacVar5 | (register, 0x40a8, 8) | 0x577cf8 | PTRSUB@0x577d00, PTRADD@0x577d10 |
| uVar4 | (register, 0x40a0, 8) | 0x57809c | SUBPIECE@0x57809c |
| uVar4 | (register, 0x40a0, 8) | 0x577eac | INT_ADD@0x577ec0, CAST@0x577ec8, MULTIEQUAL@0x57809c |
| uVar4 | (register, 0x40a0, 8) | 0x577d28 | INT_ADD@0x577d3c, CAST@0x577d44, MULTIEQUAL@0x57809c |
| uVar4 | (register, 0x40a0, 8) | 0x577cf8 | INT_ADD@0x577d0c, CAST@0x577d14, MULTIEQUAL@0x57809c |

### SSA Def-Use Graph

Nodes: 89 | Edges: 225

## Decompiler AST

Nodes: 722 | Edges: 721

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577cb8 | — |
| block_1 | BlockNode | B1 | 0x577ed4 | — |
| block_2 | BlockNode | B2 | 0x577eec | — |
| block_3 | BlockNode | B3 | 0x577efc | — |
| block_4 | BlockNode | B4 | 0x577f0c | — |
| block_5 | BlockNode | B5 | 0x577f1c | — |
| block_6 | BlockNode | B6 | 0x577f2c | — |
| block_7 | BlockNode | B7 | 0x577f3c | — |
| block_8 | BlockNode | B8 | 0x577f4c | — |
| block_9 | BlockNode | B9 | 0x577f5c | — |
| block_10 | BlockNode | B10 | 0x577f6c | — |
| block_11 | BlockNode | B11 | 0x577f7c | — |
| block_12 | BlockNode | B12 | 0x577f8c | — |
| block_13 | BlockNode | B13 | 0x577f9c | — |
| block_14 | BlockNode | B14 | 0x577fac | — |
| block_15 | BlockNode | B15 | 0x577fbc | — |
| block_16 | BlockNode | B16 | 0x577fcc | — |
| block_17 | BlockNode | B17 | 0x577fdc | — |
| block_18 | BlockNode | B18 | 0x577fec | — |
| block_19 | BlockNode | B19 | 0x578000 | — |
| block_20 | BlockNode | B20 | 0x578000 | — |
| block_21 | BlockNode | B21 | 0x577ea0 | — |
| block_22 | BlockNode | B22 | 0x577eac | — |
| block_23 | BlockNode | B23 | 0x577ebc | — |
| block_24 | BlockNode | B24 | 0x577d4c | — |
| block_25 | BlockNode | B25 | 0x578008 | — |
| block_26 | BlockNode | B26 | 0x577d64 | — |
| block_27 | BlockNode | B27 | 0x578010 | — |
| block_28 | BlockNode | B28 | 0x577d74 | — |
| block_29 | BlockNode | B29 | 0x578018 | — |
| block_30 | BlockNode | B30 | 0x577d84 | — |
| block_31 | BlockNode | B31 | 0x578020 | — |
| block_32 | BlockNode | B32 | 0x577d94 | — |
| block_33 | BlockNode | B33 | 0x578028 | — |
| block_34 | BlockNode | B34 | 0x577da4 | — |
| block_35 | BlockNode | B35 | 0x578030 | — |
| block_36 | BlockNode | B36 | 0x577db4 | — |
| block_37 | BlockNode | B37 | 0x578038 | — |
| block_38 | BlockNode | B38 | 0x577dc4 | — |
| block_39 | BlockNode | B39 | 0x578040 | — |
| block_40 | BlockNode | B40 | 0x577dd4 | — |
| block_41 | BlockNode | B41 | 0x578048 | — |
| block_42 | BlockNode | B42 | 0x577de4 | — |
| block_43 | BlockNode | B43 | 0x578050 | — |
| block_44 | BlockNode | B44 | 0x577df4 | — |
| block_45 | BlockNode | B45 | 0x578058 | — |
| block_46 | BlockNode | B46 | 0x577e04 | — |
| block_47 | BlockNode | B47 | 0x578060 | — |
| block_48 | BlockNode | B48 | 0x577e14 | — |
| block_49 | BlockNode | B49 | 0x578068 | — |
| block_50 | BlockNode | B50 | 0x577e24 | — |
| block_51 | BlockNode | B51 | 0x578070 | — |
| block_52 | BlockNode | B52 | 0x577e34 | — |
| block_53 | BlockNode | B53 | 0x578078 | — |
| block_54 | BlockNode | B54 | 0x577e44 | — |
| block_55 | BlockNode | B55 | 0x578080 | — |
| block_56 | BlockNode | B56 | 0x577e54 | — |
| block_57 | BlockNode | B57 | 0x578088 | — |
| block_58 | BlockNode | B58 | 0x577e64 | — |
| block_59 | BlockNode | B59 | 0x578090 | — |
| block_60 | BlockNode | B60 | 0x577e74 | — |
| block_61 | BlockNode | B61 | 0x577e84 | — |
| block_62 | BlockNode | B62 | 0x577e98 | — |
| block_63 | BlockNode | B63 | 0x5780a0 | — |
| block_64 | BlockNode | B64 | 0x578098 | — |
| block_65 | BlockNode | B65 | 0x577d1c | — |
| block_66 | BlockNode | B66 | 0x577d28 | — |
| block_67 | BlockNode | B67 | 0x577d38 | — |
| block_68 | BlockNode | B68 | 0x577cec | — |
| block_69 | BlockNode | B69 | 0x577cf8 | — |
| block_70 | BlockNode | B70 | 0x577d08 | — |
| block_71 | BlockNode | B71 | 0x577ecc | — |
| block_72 | BlockNode | B72 | 0x57809c | — |
| stmt_0 | StmtNode | branch | 0x577ce8 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x577cf0 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x9688f8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x577cf4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x577cf4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000543, 8) (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x577cf8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000543, 8), (unique, 0x1000054b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x577cf8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x577d00 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x577d00 | 7 |
| expr_15 | ExprNode | (unique, 0x100006a3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x577d04 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x577d04 | 9 |
| expr_19 | ExprNode | None (ram, 0x57809c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x577d0c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x577d10 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x577d14 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (unique, 0x100006ab, 8), (const, 0xd0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x577d14 | 13 |
| expr_27 | ExprNode | None (ram, 0x577cf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x577d14 | 14 |
| expr_29 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x577d14 | 15 |
| expr_31 | ExprNode | (unique, 0x100006ab, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x577d20 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x97431c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x577d24 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x577d24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000533, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x577d28 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x577d28 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x577d30 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x577d30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000693, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x577d34 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x577d34 | 24 |
| expr_49 | ExprNode | None (ram, 0x57809c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x577d3c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x577d40 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x577d44 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000069b, 8), (const, 0x2d, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x577d44 | 28 |
| expr_57 | ExprNode | None (ram, 0x577d28, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x577d44 | 29 |
| expr_59 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x577d44 | 30 |
| expr_61 | ExprNode | (unique, 0x1000069b, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x577d5c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x577d5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000198, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x577d5c | 33 |
| expr_67 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x577d60 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x577d60 | 35 |
| expr_71 | ExprNode | None (ram, 0x578008, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x577d6c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x577d6c | 37 |
| expr_75 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x577d6c | 38 |
| expr_77 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x577d6c | 39 |
| expr_79 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x577d70 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x577d70 | 41 |
| expr_83 | ExprNode | None (ram, 0x578010, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x577d7c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x577d7c | 43 |
| expr_87 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x577d7c | 44 |
| expr_89 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x577d7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x577d80 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x577d80 | 47 |
| expr_95 | ExprNode | None (ram, 0x578018, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x577d8c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x577d8c | 49 |
| expr_99 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x577d8c | 50 |
| expr_101 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x577d8c | 51 |
| expr_103 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x577d90 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x577d90 | 53 |
| expr_107 | ExprNode | None (ram, 0x578020, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x577d9c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x577d9c | 55 |
| expr_111 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x577d9c | 56 |
| expr_113 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x577d9c | 57 |
| expr_115 | ExprNode | (unique, 0x10000613, 8) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x577da0 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x577da0 | 59 |
| expr_119 | ExprNode | None (ram, 0x578028, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | call | 0x577dac | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x577dac | 61 |
| expr_123 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x577dac | 62 |
| expr_125 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x577dac | 63 |
| expr_127 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x577db0 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x577db0 | 65 |
| expr_131 | ExprNode | None (ram, 0x578030, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x577dbc | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x577dbc | 67 |
| expr_135 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x577dbc | 68 |
| expr_137 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x577dbc | 69 |
| expr_139 | ExprNode | (unique, 0x10000623, 8) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x577dc0 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x577dc0 | 71 |
| expr_143 | ExprNode | None (ram, 0x578038, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x577dcc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x577dcc | 73 |
| expr_147 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x577dcc | 74 |
| expr_149 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | assignment | 0x577dcc | 75 |
| expr_151 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x577dd0 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x577dd0 | 77 |
| expr_155 | ExprNode | None (ram, 0x578040, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x577ddc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x577ddc | 79 |
| expr_159 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x577ddc | 80 |
| expr_161 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x577ddc | 81 |
| expr_163 | ExprNode | (unique, 0x10000633, 8) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x577de0 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x577de0 | 83 |
| expr_167 | ExprNode | None (ram, 0x578048, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x577dec | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x577dec | 85 |
| expr_171 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x577dec | 86 |
| expr_173 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x577dec | 87 |
| expr_175 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x577df0 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x577df0 | 89 |
| expr_179 | ExprNode | None (ram, 0x578050, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x577dfc | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x577dfc | 91 |
| expr_183 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x577dfc | 92 |
| expr_185 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x577dfc | 93 |
| expr_187 | ExprNode | (unique, 0x10000643, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x577e00 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x577e00 | 95 |
| expr_191 | ExprNode | None (ram, 0x578058, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x577e0c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x577e0c | 97 |
| expr_195 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x577e0c | 98 |
| expr_197 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x577e0c | 99 |
| expr_199 | ExprNode | (unique, 0x1000064b, 8) (unique, 0x10000248, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x577e10 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x577e10 | 101 |
| expr_203 | ExprNode | None (ram, 0x578060, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | call | 0x577e1c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_206 | StmtNode | assignment | 0x577e1c | 103 |
| expr_207 | ExprNode | (unique, 0x10000250, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x577e1c | 104 |
| expr_209 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x577e1c | 105 |
| expr_211 | ExprNode | (unique, 0x10000653, 8) (unique, 0x10000258, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x577e20 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x577e20 | 107 |
| expr_215 | ExprNode | None (ram, 0x578068, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x577e2c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x577e2c | 109 |
| expr_219 | ExprNode | (unique, 0x10000260, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x577e2c | 110 |
| expr_221 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | assignment | 0x577e2c | 111 |
| expr_223 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000268, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x577e30 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x577e30 | 113 |
| expr_227 | ExprNode | None (ram, 0x578070, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x577e3c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_230 | StmtNode | assignment | 0x577e3c | 115 |
| expr_231 | ExprNode | (unique, 0x10000270, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x577e3c | 116 |
| expr_233 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x577e3c | 117 |
| expr_235 | ExprNode | (unique, 0x10000663, 8) (unique, 0x10000278, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x577e40 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x577e40 | 119 |
| expr_239 | ExprNode | None (ram, 0x578078, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | call | 0x577e4c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x577e4c | 121 |
| expr_243 | ExprNode | (unique, 0x10000280, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x577e4c | 122 |
| expr_245 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_246 | StmtNode | assignment | 0x577e4c | 123 |
| expr_247 | ExprNode | (unique, 0x1000066b, 8) (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x577e50 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x577e50 | 125 |
| expr_251 | ExprNode | None (ram, 0x578080, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | call | 0x577e5c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_254 | StmtNode | assignment | 0x577e5c | 127 |
| expr_255 | ExprNode | (unique, 0x10000290, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x577e5c | 128 |
| expr_257 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x577e5c | 129 |
| expr_259 | ExprNode | (unique, 0x10000673, 8) (unique, 0x10000298, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x577e60 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x577e60 | 131 |
| expr_263 | ExprNode | None (ram, 0x578088, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | call | 0x577e6c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_266 | StmtNode | assignment | 0x577e6c | 133 |
| expr_267 | ExprNode | (unique, 0x100002a0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x577e6c | 134 |
| expr_269 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x577e6c | 135 |
| expr_271 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x577e70 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x577e70 | 137 |
| expr_275 | ExprNode | None (ram, 0x578090, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | call | 0x577e7c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_278 | StmtNode | assignment | 0x577e7c | 139 |
| expr_279 | ExprNode | (unique, 0x100002b0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x577e7c | 140 |
| expr_281 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x577e7c | 141 |
| expr_283 | ExprNode | (unique, 0x10000683, 8) (unique, 0x100002b8, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x577e80 | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x577e80 | 143 |
| expr_287 | ExprNode | None (ram, 0x578098, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | call | 0x577e8c | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x577e8c | 145 |
| expr_291 | ExprNode | (unique, 0x100002c0, 8) (const, 0x0, 8), (const, 0x975f80, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x577e8c | 146 |
| expr_293 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x577e8c | 147 |
| expr_295 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x100002c8, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x577e90 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x577e98 | 149 |
| expr_299 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x577ea4 | 150 |
| expr_301 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x9783e8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x577ea8 | 151 |
| expr_303 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x577ea8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000523, 8) (register, 0x40a0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x577eac | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000523, 8), (unique, 0x1000052b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x577eac | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | call | 0x577eb4 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_312 | StmtNode | assignment | 0x577eb4 | 156 |
| expr_313 | ExprNode | (unique, 0x100005e3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x577eb8 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x577eb8 | 158 |
| expr_317 | ExprNode | None (ram, 0x57809c, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x577ec0 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x577ec4 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x577ec8 | 161 |
| expr_323 | ExprNode | (unique, 0x2400, 1) (unique, 0x100005eb, 8), (const, 0x33, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x577ec8 | 162 |
| expr_325 | ExprNode | None (ram, 0x577eac, 1), (unique, 0x2400, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x577ec8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x577ec8 | 164 |
| expr_329 | ExprNode | (unique, 0x100005eb, 8) (register, 0x40a0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x577ecc | 165 |
| expr_331 | ExprNode | (register, 0x40a0, 8) (const, 0xffff, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x577ed0 | 166 |
| expr_333 | ExprNode | None (ram, 0x57809c, 1) | — | — |
| stmt_334 | StmtNode | call | 0x577ee4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_336 | StmtNode | assignment | 0x577ee4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d0, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x577ee4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000553, 8) (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x577ee8 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x577ee8 | 171 |
| expr_343 | ExprNode | None (ram, 0x578008, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | call | 0x577ef4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x577ef4 | 173 |
| expr_347 | ExprNode | (unique, 0x100002d8, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x577ef4 | 174 |
| expr_349 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_350 | StmtNode | assignment | 0x577ef4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x577ef8 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x577ef8 | 177 |
| expr_355 | ExprNode | None (ram, 0x578010, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | call | 0x577f04 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_358 | StmtNode | assignment | 0x577f04 | 179 |
| expr_359 | ExprNode | (unique, 0x100002e8, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x577f04 | 180 |
| expr_361 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | assignment | 0x577f04 | 181 |
| expr_363 | ExprNode | (unique, 0x10000563, 8) (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x577f08 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x577f08 | 183 |
| expr_367 | ExprNode | None (ram, 0x578018, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | call | 0x577f14 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x577f14 | 185 |
| expr_371 | ExprNode | (unique, 0x100002f8, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x577f14 | 186 |
| expr_373 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_374 | StmtNode | assignment | 0x577f14 | 187 |
| expr_375 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000300, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x577f18 | 188 |
| expr_377 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x577f18 | 189 |
| expr_379 | ExprNode | None (ram, 0x578020, 1), (unique, 0x31500, 1) | — | — |
| stmt_380 | StmtNode | call | 0x577f24 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_382 | StmtNode | assignment | 0x577f24 | 191 |
| expr_383 | ExprNode | (unique, 0x10000308, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x577f24 | 192 |
| expr_385 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x577f24 | 193 |
| expr_387 | ExprNode | (unique, 0x10000573, 8) (unique, 0x10000310, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x577f28 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x577f28 | 195 |
| expr_391 | ExprNode | None (ram, 0x578028, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | call | 0x577f34 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_394 | StmtNode | assignment | 0x577f34 | 197 |
| expr_395 | ExprNode | (unique, 0x10000318, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x577f34 | 198 |
| expr_397 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_398 | StmtNode | assignment | 0x577f34 | 199 |
| expr_399 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000320, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x577f38 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x577f38 | 201 |
| expr_403 | ExprNode | None (ram, 0x578030, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | call | 0x577f44 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_406 | StmtNode | assignment | 0x577f44 | 203 |
| expr_407 | ExprNode | (unique, 0x10000328, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x577f44 | 204 |
| expr_409 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_410 | StmtNode | assignment | 0x577f44 | 205 |
| expr_411 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000330, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x577f48 | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x577f48 | 207 |
| expr_415 | ExprNode | None (ram, 0x578038, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | call | 0x577f54 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_418 | StmtNode | assignment | 0x577f54 | 209 |
| expr_419 | ExprNode | (unique, 0x10000338, 8) (const, 0x0, 8), (const, 0x97e360, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x577f54 | 210 |
| expr_421 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000338, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_422 | StmtNode | assignment | 0x577f54 | 211 |
| expr_423 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000340, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x577f58 | 212 |
| expr_425 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577ce8 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 1 | 0x577cf0 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x9688f8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x9688f8, 8) | inferred |
| 2 | 0x577cf4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x577cf4 | (unique, 0x10000543, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000543, 8) | (register, 0x40a0, 8) | inferred |
| 4 | 0x577cf8 | (register, 0x40a0, 8) = phi((unique, 0x10000543, 8), (unique, 0x1000054b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000543, 8), (unique, 0x1000054b, 8) | inferred |
| 5 | 0x577cf8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x577d00 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100006a3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100006a3, 8) | inferred |
| 7 | 0x577d00 | (unique, 0x100006a3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100006a3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 8 | 0x577d04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x577d04 | if ((unique, 0x31500, 1)) goto (ram, 0x57809c, 1) |  | (ram, 0x57809c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x577d0c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 11 | 0x577d10 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 12 | 0x577d14 | (unique, 0x2400, 1) = int_sless((unique, 0x100006ab, 8), (const, 0xd0, 8)) | (unique, 0x2400, 1) | (unique, 0x100006ab, 8), (const, 0xd0, 8) | inferred |
| 13 | 0x577d14 | if ((unique, 0x2400, 1)) goto (ram, 0x577cf8, 1) |  | (ram, 0x577cf8, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x577d14 | (unique, 0x1000054b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000054b, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x577d14 | (unique, 0x100006ab, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100006ab, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x577d20 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x97431c, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x97431c, 8) | inferred |
| 17 | 0x577d24 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x577d24 | (unique, 0x10000533, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000533, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x577d28 | (register, 0x40a0, 8) = phi((unique, 0x10000533, 8), (unique, 0x1000053b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000533, 8), (unique, 0x1000053b, 8) | inferred |
| 20 | 0x577d28 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x577d30 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000693, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000693, 8) | inferred |
| 22 | 0x577d30 | (unique, 0x10000693, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000693, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 23 | 0x577d34 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x577d34 | if ((unique, 0x31500, 1)) goto (ram, 0x57809c, 1) |  | (ram, 0x57809c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x577d3c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 26 | 0x577d40 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 27 | 0x577d44 | (unique, 0x2400, 1) = int_sless((unique, 0x1000069b, 8), (const, 0x2d, 8)) | (unique, 0x2400, 1) | (unique, 0x1000069b, 8), (const, 0x2d, 8) | inferred |
| 28 | 0x577d44 | if ((unique, 0x2400, 1)) goto (ram, 0x577d28, 1) |  | (ram, 0x577d28, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x577d44 | (unique, 0x1000053b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000053b, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x577d44 | (unique, 0x1000069b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000069b, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x577d5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005f3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005f3, 8) | inferred |
| 32 | 0x577d5c | (unique, 0x10000198, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000198, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 33 | 0x577d5c | (unique, 0x100005f3, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 4)) | (unique, 0x100005f3, 8) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 34 | 0x577d60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x577d60 | if ((unique, 0x31500, 1)) goto (ram, 0x578008, 1) |  | (ram, 0x578008, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x577d6c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005fb, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005fb, 8) | inferred |
| 37 | 0x577d6c | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 38 | 0x577d6c | (unique, 0x100001a8, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 39 | 0x577d6c | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x100005fb, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 40 | 0x577d70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x577d70 | if ((unique, 0x31500, 1)) goto (ram, 0x578010, 1) |  | (ram, 0x578010, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x577d7c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000603, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000603, 8) | inferred |
| 43 | 0x577d7c | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 44 | 0x577d7c | (unique, 0x100001b8, 8) = ptradd((unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 45 | 0x577d7c | (unique, 0x10000603, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x10000603, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 46 | 0x577d80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x577d80 | if ((unique, 0x31500, 1)) goto (ram, 0x578018, 1) |  | (ram, 0x578018, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x577d8c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000060b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000060b, 8) | inferred |
| 49 | 0x577d8c | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 50 | 0x577d8c | (unique, 0x100001c8, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 51 | 0x577d8c | (unique, 0x1000060b, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 4)) | (unique, 0x1000060b, 8) | (unique, 0x100001c8, 8), (const, 0x0, 4) | inferred |
| 52 | 0x577d90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x577d90 | if ((unique, 0x31500, 1)) goto (ram, 0x578020, 1) |  | (ram, 0x578020, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x577d9c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000613, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000613, 8) | inferred |
| 55 | 0x577d9c | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 56 | 0x577d9c | (unique, 0x100001d8, 8) = ptradd((unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 57 | 0x577d9c | (unique, 0x10000613, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 4)) | (unique, 0x10000613, 8) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 58 | 0x577da0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x577da0 | if ((unique, 0x31500, 1)) goto (ram, 0x578028, 1) |  | (ram, 0x578028, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x577dac | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000061b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000061b, 8) | inferred |
| 61 | 0x577dac | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 62 | 0x577dac | (unique, 0x100001e8, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 63 | 0x577dac | (unique, 0x1000061b, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 4)) | (unique, 0x1000061b, 8) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 64 | 0x577db0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x577db0 | if ((unique, 0x31500, 1)) goto (ram, 0x578030, 1) |  | (ram, 0x578030, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x577dbc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000623, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000623, 8) | inferred |
| 67 | 0x577dbc | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 68 | 0x577dbc | (unique, 0x100001f8, 8) = ptradd((unique, 0x100001f0, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 69 | 0x577dbc | (unique, 0x10000623, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 4)) | (unique, 0x10000623, 8) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 70 | 0x577dc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x577dc0 | if ((unique, 0x31500, 1)) goto (ram, 0x578038, 1) |  | (ram, 0x578038, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x577dcc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000062b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000062b, 8) | inferred |
| 73 | 0x577dcc | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 74 | 0x577dcc | (unique, 0x10000208, 8) = ptradd((unique, 0x10000200, 8), (const, 0x7, 8), (const, 0x14, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x7, 8), (const, 0x14, 8) | inferred |
| 75 | 0x577dcc | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x1000062b, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 76 | 0x577dd0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x577dd0 | if ((unique, 0x31500, 1)) goto (ram, 0x578040, 1) |  | (ram, 0x578040, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x577ddc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000633, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000633, 8) | inferred |
| 79 | 0x577ddc | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 80 | 0x577ddc | (unique, 0x10000218, 8) = ptradd((unique, 0x10000210, 8), (const, 0x8, 8), (const, 0x14, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x8, 8), (const, 0x14, 8) | inferred |
| 81 | 0x577ddc | (unique, 0x10000633, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 4)) | (unique, 0x10000633, 8) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 82 | 0x577de0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x577de0 | if ((unique, 0x31500, 1)) goto (ram, 0x578048, 1) |  | (ram, 0x578048, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x577dec | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000063b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000063b, 8) | inferred |
| 85 | 0x577dec | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 86 | 0x577dec | (unique, 0x10000228, 8) = ptradd((unique, 0x10000220, 8), (const, 0x9, 8), (const, 0x14, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x9, 8), (const, 0x14, 8) | inferred |
| 87 | 0x577dec | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 4)) | (unique, 0x1000063b, 8) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 88 | 0x577df0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x577df0 | if ((unique, 0x31500, 1)) goto (ram, 0x578050, 1) |  | (ram, 0x578050, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x577dfc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000643, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000643, 8) | inferred |
| 91 | 0x577dfc | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 92 | 0x577dfc | (unique, 0x10000238, 8) = ptradd((unique, 0x10000230, 8), (const, 0xa, 8), (const, 0x14, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0xa, 8), (const, 0x14, 8) | inferred |
| 93 | 0x577dfc | (unique, 0x10000643, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x10000643, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 94 | 0x577e00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x577e00 | if ((unique, 0x31500, 1)) goto (ram, 0x578058, 1) |  | (ram, 0x578058, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x577e0c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000064b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000064b, 8) | inferred |
| 97 | 0x577e0c | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 98 | 0x577e0c | (unique, 0x10000248, 8) = ptradd((unique, 0x10000240, 8), (const, 0xb, 8), (const, 0x14, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0xb, 8), (const, 0x14, 8) | inferred |
| 99 | 0x577e0c | (unique, 0x1000064b, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 4)) | (unique, 0x1000064b, 8) | (unique, 0x10000248, 8), (const, 0x0, 4) | inferred |
| 100 | 0x577e10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 101 | 0x577e10 | if ((unique, 0x31500, 1)) goto (ram, 0x578060, 1) |  | (ram, 0x578060, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x577e1c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000653, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000653, 8) | inferred |
| 103 | 0x577e1c | (unique, 0x10000250, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000250, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 104 | 0x577e1c | (unique, 0x10000258, 8) = ptradd((unique, 0x10000250, 8), (const, 0xc, 8), (const, 0x14, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0xc, 8), (const, 0x14, 8) | inferred |
| 105 | 0x577e1c | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 4)) | (unique, 0x10000653, 8) | (unique, 0x10000258, 8), (const, 0x0, 4) | inferred |
| 106 | 0x577e20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x577e20 | if ((unique, 0x31500, 1)) goto (ram, 0x578068, 1) |  | (ram, 0x578068, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x577e2c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000065b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000065b, 8) | inferred |
| 109 | 0x577e2c | (unique, 0x10000260, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 110 | 0x577e2c | (unique, 0x10000268, 8) = ptradd((unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x14, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0xd, 8), (const, 0x14, 8) | inferred |
| 111 | 0x577e2c | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 4)) | (unique, 0x1000065b, 8) | (unique, 0x10000268, 8), (const, 0x0, 4) | inferred |
| 112 | 0x577e30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x577e30 | if ((unique, 0x31500, 1)) goto (ram, 0x578070, 1) |  | (ram, 0x578070, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x577e3c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000663, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000663, 8) | inferred |
| 115 | 0x577e3c | (unique, 0x10000270, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000270, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 116 | 0x577e3c | (unique, 0x10000278, 8) = ptradd((unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x14, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0xe, 8), (const, 0x14, 8) | inferred |
| 117 | 0x577e3c | (unique, 0x10000663, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 4)) | (unique, 0x10000663, 8) | (unique, 0x10000278, 8), (const, 0x0, 4) | inferred |
| 118 | 0x577e40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x577e40 | if ((unique, 0x31500, 1)) goto (ram, 0x578078, 1) |  | (ram, 0x578078, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x577e4c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000066b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000066b, 8) | inferred |
| 121 | 0x577e4c | (unique, 0x10000280, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000280, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 122 | 0x577e4c | (unique, 0x10000288, 8) = ptradd((unique, 0x10000280, 8), (const, 0xf, 8), (const, 0x14, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0xf, 8), (const, 0x14, 8) | inferred |
| 123 | 0x577e4c | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 4)) | (unique, 0x1000066b, 8) | (unique, 0x10000288, 8), (const, 0x0, 4) | inferred |
| 124 | 0x577e50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 125 | 0x577e50 | if ((unique, 0x31500, 1)) goto (ram, 0x578080, 1) |  | (ram, 0x578080, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x577e5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000673, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000673, 8) | inferred |
| 127 | 0x577e5c | (unique, 0x10000290, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x10000290, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 128 | 0x577e5c | (unique, 0x10000298, 8) = ptradd((unique, 0x10000290, 8), (const, 0x10, 8), (const, 0x14, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0x10, 8), (const, 0x14, 8) | inferred |
| 129 | 0x577e5c | (unique, 0x10000673, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 4)) | (unique, 0x10000673, 8) | (unique, 0x10000298, 8), (const, 0x0, 4) | inferred |
| 130 | 0x577e60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 131 | 0x577e60 | if ((unique, 0x31500, 1)) goto (ram, 0x578088, 1) |  | (ram, 0x578088, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x577e6c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000067b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000067b, 8) | inferred |
| 133 | 0x577e6c | (unique, 0x100002a0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100002a0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 134 | 0x577e6c | (unique, 0x100002a8, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x11, 8), (const, 0x14, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (const, 0x11, 8), (const, 0x14, 8) | inferred |
| 135 | 0x577e6c | (unique, 0x1000067b, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 4)) | (unique, 0x1000067b, 8) | (unique, 0x100002a8, 8), (const, 0x0, 4) | inferred |
| 136 | 0x577e70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x577e70 | if ((unique, 0x31500, 1)) goto (ram, 0x578090, 1) |  | (ram, 0x578090, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x577e7c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000683, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000683, 8) | inferred |
| 139 | 0x577e7c | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 140 | 0x577e7c | (unique, 0x100002b8, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x12, 8), (const, 0x14, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x12, 8), (const, 0x14, 8) | inferred |
| 141 | 0x577e7c | (unique, 0x10000683, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 4)) | (unique, 0x10000683, 8) | (unique, 0x100002b8, 8), (const, 0x0, 4) | inferred |
| 142 | 0x577e80 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x577e80 | if ((unique, 0x31500, 1)) goto (ram, 0x578098, 1) |  | (ram, 0x578098, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x577e8c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000068b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000068b, 8) | inferred |
| 145 | 0x577e8c | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0x975f80, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0x975f80, 8) | inferred |
| 146 | 0x577e8c | (unique, 0x100002c8, 8) = ptradd((unique, 0x100002c0, 8), (const, 0x13, 8), (const, 0x14, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (const, 0x13, 8), (const, 0x14, 8) | inferred |
| 147 | 0x577e8c | (unique, 0x1000068b, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 4)) | (unique, 0x1000068b, 8) | (unique, 0x100002c8, 8), (const, 0x0, 4) | inferred |
| 148 | 0x577e90 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x577e98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 150 | 0x577ea4 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x9783e8, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x9783e8, 8) | inferred |
| 151 | 0x577ea8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x577ea8 | (unique, 0x10000523, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000523, 8) | (register, 0x40a0, 8) | inferred |
| 153 | 0x577eac | (register, 0x40a0, 8) = phi((unique, 0x10000523, 8), (unique, 0x1000052b, 8)) | (register, 0x40a0, 8) | (unique, 0x10000523, 8), (unique, 0x1000052b, 8) | inferred |
| 154 | 0x577eac | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x577eb4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005e3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005e3, 8) | inferred |
| 156 | 0x577eb4 | (unique, 0x100005e3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100005e3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 157 | 0x577eb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 158 | 0x577eb8 | if ((unique, 0x31500, 1)) goto (ram, 0x57809c, 1) |  | (ram, 0x57809c, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x577ec0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 160 | 0x577ec4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 161 | 0x577ec8 | (unique, 0x2400, 1) = int_sless((unique, 0x100005eb, 8), (const, 0x33, 8)) | (unique, 0x2400, 1) | (unique, 0x100005eb, 8), (const, 0x33, 8) | inferred |
| 162 | 0x577ec8 | if ((unique, 0x2400, 1)) goto (ram, 0x577eac, 1) |  | (ram, 0x577eac, 1), (unique, 0x2400, 1) | inferred |
| 163 | 0x577ec8 | (unique, 0x1000052b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000052b, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x577ec8 | (unique, 0x100005eb, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005eb, 8) | (register, 0x40a0, 8) | inferred |
| 165 | 0x577ecc | (register, 0x40a0, 8) = copy((const, 0xffff, 8)) | (register, 0x40a0, 8) | (const, 0xffff, 8) | inferred |
| 166 | 0x577ed0 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 167 | 0x577ee4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000553, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000553, 8) | inferred |
| 168 | 0x577ee4 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 169 | 0x577ee4 | (unique, 0x10000553, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 4)) | (unique, 0x10000553, 8) | (unique, 0x100002d0, 8), (const, 0x0, 4) | inferred |
| 170 | 0x577ee8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 171 | 0x577ee8 | if ((unique, 0x31500, 1)) goto (ram, 0x578008, 1) |  | (ram, 0x578008, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x577ef4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000055b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000055b, 8) | inferred |
| 173 | 0x577ef4 | (unique, 0x100002d8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100002d8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 174 | 0x577ef4 | (unique, 0x100002e0, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 175 | 0x577ef4 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 4)) | (unique, 0x1000055b, 8) | (unique, 0x100002e0, 8), (const, 0x0, 4) | inferred |
| 176 | 0x577ef8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 177 | 0x577ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x578010, 1) |  | (ram, 0x578010, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x577f04 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000563, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000563, 8) | inferred |
| 179 | 0x577f04 | (unique, 0x100002e8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100002e8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 180 | 0x577f04 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 181 | 0x577f04 | (unique, 0x10000563, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 4)) | (unique, 0x10000563, 8) | (unique, 0x100002f0, 8), (const, 0x0, 4) | inferred |
| 182 | 0x577f08 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 183 | 0x577f08 | if ((unique, 0x31500, 1)) goto (ram, 0x578018, 1) |  | (ram, 0x578018, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x577f14 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000056b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000056b, 8) | inferred |
| 185 | 0x577f14 | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 186 | 0x577f14 | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 187 | 0x577f14 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 4)) | (unique, 0x1000056b, 8) | (unique, 0x10000300, 8), (const, 0x0, 4) | inferred |
| 188 | 0x577f18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 189 | 0x577f18 | if ((unique, 0x31500, 1)) goto (ram, 0x578020, 1) |  | (ram, 0x578020, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x577f24 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000573, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000573, 8) | inferred |
| 191 | 0x577f24 | (unique, 0x10000308, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000308, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 192 | 0x577f24 | (unique, 0x10000310, 8) = ptradd((unique, 0x10000308, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 193 | 0x577f24 | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 4)) | (unique, 0x10000573, 8) | (unique, 0x10000310, 8), (const, 0x0, 4) | inferred |
| 194 | 0x577f28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x577f28 | if ((unique, 0x31500, 1)) goto (ram, 0x578028, 1) |  | (ram, 0x578028, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x577f34 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000057b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000057b, 8) | inferred |
| 197 | 0x577f34 | (unique, 0x10000318, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000318, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 198 | 0x577f34 | (unique, 0x10000320, 8) = ptradd((unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 199 | 0x577f34 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 4)) | (unique, 0x1000057b, 8) | (unique, 0x10000320, 8), (const, 0x0, 4) | inferred |
| 200 | 0x577f38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 201 | 0x577f38 | if ((unique, 0x31500, 1)) goto (ram, 0x578030, 1) |  | (ram, 0x578030, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x577f44 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000583, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000583, 8) | inferred |
| 203 | 0x577f44 | (unique, 0x10000328, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000328, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 204 | 0x577f44 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x14, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x14, 8) | inferred |
| 205 | 0x577f44 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 4)) | (unique, 0x10000583, 8) | (unique, 0x10000330, 8), (const, 0x0, 4) | inferred |
| 206 | 0x577f48 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 207 | 0x577f48 | if ((unique, 0x31500, 1)) goto (ram, 0x578038, 1) |  | (ram, 0x578038, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x577f54 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000058b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000058b, 8) | inferred |
| 209 | 0x577f54 | (unique, 0x10000338, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000338, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 210 | 0x577f54 | (unique, 0x10000340, 8) = ptradd((unique, 0x10000338, 8), (const, 0x7, 8), (const, 0x14, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000338, 8), (const, 0x7, 8), (const, 0x14, 8) | inferred |
| 211 | 0x577f54 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 4)) | (unique, 0x1000058b, 8) | (unique, 0x10000340, 8), (const, 0x0, 4) | inferred |
| 212 | 0x577f58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 213 | 0x577f58 | if ((unique, 0x31500, 1)) goto (ram, 0x578040, 1) |  | (ram, 0x578040, 1), (unique, 0x31500, 1) | inferred |
| 214 | 0x577f64 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000593, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000593, 8) | inferred |
| 215 | 0x577f64 | (unique, 0x10000348, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000348, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 216 | 0x577f64 | (unique, 0x10000350, 8) = ptradd((unique, 0x10000348, 8), (const, 0x8, 8), (const, 0x14, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x8, 8), (const, 0x14, 8) | inferred |
| 217 | 0x577f64 | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 4)) | (unique, 0x10000593, 8) | (unique, 0x10000350, 8), (const, 0x0, 4) | inferred |
| 218 | 0x577f68 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 219 | 0x577f68 | if ((unique, 0x31500, 1)) goto (ram, 0x578048, 1) |  | (ram, 0x578048, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x577f74 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000059b, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000059b, 8) | inferred |
| 221 | 0x577f74 | (unique, 0x10000358, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000358, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 222 | 0x577f74 | (unique, 0x10000360, 8) = ptradd((unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x14, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x14, 8) | inferred |
| 223 | 0x577f74 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 4)) | (unique, 0x1000059b, 8) | (unique, 0x10000360, 8), (const, 0x0, 4) | inferred |
| 224 | 0x577f78 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 225 | 0x577f78 | if ((unique, 0x31500, 1)) goto (ram, 0x578050, 1) |  | (ram, 0x578050, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x577f84 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005a3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005a3, 8) | inferred |
| 227 | 0x577f84 | (unique, 0x10000368, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000368, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 228 | 0x577f84 | (unique, 0x10000370, 8) = ptradd((unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x14, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0xa, 8), (const, 0x14, 8) | inferred |
| 229 | 0x577f84 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 4)) | (unique, 0x100005a3, 8) | (unique, 0x10000370, 8), (const, 0x0, 4) | inferred |
| 230 | 0x577f88 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 231 | 0x577f88 | if ((unique, 0x31500, 1)) goto (ram, 0x578058, 1) |  | (ram, 0x578058, 1), (unique, 0x31500, 1) | inferred |
| 232 | 0x577f94 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005ab, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005ab, 8) | inferred |
| 233 | 0x577f94 | (unique, 0x10000378, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000378, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 234 | 0x577f94 | (unique, 0x10000380, 8) = ptradd((unique, 0x10000378, 8), (const, 0xb, 8), (const, 0x14, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0xb, 8), (const, 0x14, 8) | inferred |
| 235 | 0x577f94 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 4)) | (unique, 0x100005ab, 8) | (unique, 0x10000380, 8), (const, 0x0, 4) | inferred |
| 236 | 0x577f98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 237 | 0x577f98 | if ((unique, 0x31500, 1)) goto (ram, 0x578060, 1) |  | (ram, 0x578060, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x577fa4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005b3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005b3, 8) | inferred |
| 239 | 0x577fa4 | (unique, 0x10000388, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000388, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 240 | 0x577fa4 | (unique, 0x10000390, 8) = ptradd((unique, 0x10000388, 8), (const, 0xc, 8), (const, 0x14, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0xc, 8), (const, 0x14, 8) | inferred |
| 241 | 0x577fa4 | (unique, 0x100005b3, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 4)) | (unique, 0x100005b3, 8) | (unique, 0x10000390, 8), (const, 0x0, 4) | inferred |
| 242 | 0x577fa8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 243 | 0x577fa8 | if ((unique, 0x31500, 1)) goto (ram, 0x578068, 1) |  | (ram, 0x578068, 1), (unique, 0x31500, 1) | inferred |
| 244 | 0x577fb4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005bb, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005bb, 8) | inferred |
| 245 | 0x577fb4 | (unique, 0x10000398, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x10000398, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 246 | 0x577fb4 | (unique, 0x100003a0, 8) = ptradd((unique, 0x10000398, 8), (const, 0xd, 8), (const, 0x14, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000398, 8), (const, 0xd, 8), (const, 0x14, 8) | inferred |
| 247 | 0x577fb4 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 4)) | (unique, 0x100005bb, 8) | (unique, 0x100003a0, 8), (const, 0x0, 4) | inferred |
| 248 | 0x577fb8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 249 | 0x577fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x578070, 1) |  | (ram, 0x578070, 1), (unique, 0x31500, 1) | inferred |
| 250 | 0x577fc4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005c3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005c3, 8) | inferred |
| 251 | 0x577fc4 | (unique, 0x100003a8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100003a8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 252 | 0x577fc4 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100003a8, 8), (const, 0xe, 8), (const, 0x14, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0xe, 8), (const, 0x14, 8) | inferred |
| 253 | 0x577fc4 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 4)) | (unique, 0x100005c3, 8) | (unique, 0x100003b0, 8), (const, 0x0, 4) | inferred |
| 254 | 0x577fc8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 255 | 0x577fc8 | if ((unique, 0x31500, 1)) goto (ram, 0x578078, 1) |  | (ram, 0x578078, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x577fd4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005cb, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005cb, 8) | inferred |
| 257 | 0x577fd4 | (unique, 0x100003b8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100003b8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 258 | 0x577fd4 | (unique, 0x100003c0, 8) = ptradd((unique, 0x100003b8, 8), (const, 0xf, 8), (const, 0x14, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0xf, 8), (const, 0x14, 8) | inferred |
| 259 | 0x577fd4 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 4)) | (unique, 0x100005cb, 8) | (unique, 0x100003c0, 8), (const, 0x0, 4) | inferred |
| 260 | 0x577fd8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 261 | 0x577fd8 | if ((unique, 0x31500, 1)) goto (ram, 0x578080, 1) |  | (ram, 0x578080, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x577fe4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005d3, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005d3, 8) | inferred |
| 263 | 0x577fe4 | (unique, 0x100003c8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100003c8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 264 | 0x577fe4 | (unique, 0x100003d0, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x10, 8), (const, 0x14, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x10, 8), (const, 0x14, 8) | inferred |
| 265 | 0x577fe4 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 4)) | (unique, 0x100005d3, 8) | (unique, 0x100003d0, 8), (const, 0x0, 4) | inferred |
| 266 | 0x577fe8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 267 | 0x577fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x578088, 1) |  | (ram, 0x578088, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x577ff4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x100005db, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x100005db, 8) | inferred |
| 269 | 0x577ff4 | (unique, 0x100003d8, 8) = ptrsub((const, 0x0, 8), (const, 0x97e360, 8)) | (unique, 0x100003d8, 8) | (const, 0x0, 8), (const, 0x97e360, 8) | inferred |
| 270 | 0x577ff4 | (unique, 0x100003e0, 8) = ptradd((unique, 0x100003d8, 8), (const, 0x11, 8), (const, 0x14, 8)) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x11, 8), (const, 0x14, 8) | inferred |
| 271 | 0x577ff4 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 4)) | (unique, 0x100005db, 8) | (unique, 0x100003e0, 8), (const, 0x0, 4) | inferred |
| 272 | 0x577ff8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 273 | 0x578000 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 274 | 0x578000 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 275 | 0x578000 | (register, 0x40a0, 8) = int_zext((unique, 0x3cc00, 4)) | (register, 0x40a0, 8) | (unique, 0x3cc00, 4) | inferred |
| 276 | 0x578000 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 277 | 0x578000 | (register, 0x4040, 4) = copy((const, 0x11, 4)) | (register, 0x4040, 4) | (const, 0x11, 4) | inferred |
| 278 | 0x578004 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 279 | 0x578008 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 280 | 0x57800c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 281 | 0x578010 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 282 | 0x578014 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 283 | 0x578018 | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 284 | 0x57801c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 285 | 0x578020 | (register, 0x40a0, 8) = copy((const, 0x3, 8)) | (register, 0x40a0, 8) | (const, 0x3, 8) | inferred |
| 286 | 0x578024 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 287 | 0x578028 | (register, 0x40a0, 8) = copy((const, 0x4, 8)) | (register, 0x40a0, 8) | (const, 0x4, 8) | inferred |
| 288 | 0x57802c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 289 | 0x578030 | (register, 0x40a0, 8) = copy((const, 0x5, 8)) | (register, 0x40a0, 8) | (const, 0x5, 8) | inferred |
| 290 | 0x578034 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 291 | 0x578038 | (register, 0x40a0, 8) = copy((const, 0x6, 8)) | (register, 0x40a0, 8) | (const, 0x6, 8) | inferred |
| 292 | 0x57803c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 293 | 0x578040 | (register, 0x40a0, 8) = copy((const, 0x7, 8)) | (register, 0x40a0, 8) | (const, 0x7, 8) | inferred |
| 294 | 0x578044 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 295 | 0x578048 | (register, 0x40a0, 8) = copy((const, 0x8, 8)) | (register, 0x40a0, 8) | (const, 0x8, 8) | inferred |
| 296 | 0x57804c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 297 | 0x578050 | (register, 0x40a0, 8) = copy((const, 0x9, 8)) | (register, 0x40a0, 8) | (const, 0x9, 8) | inferred |
| 298 | 0x578054 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 299 | 0x578058 | (register, 0x40a0, 8) = copy((const, 0xa, 8)) | (register, 0x40a0, 8) | (const, 0xa, 8) | inferred |
| 300 | 0x57805c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 301 | 0x578060 | (register, 0x40a0, 8) = copy((const, 0xb, 8)) | (register, 0x40a0, 8) | (const, 0xb, 8) | inferred |
| 302 | 0x578064 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 303 | 0x578068 | (register, 0x40a0, 8) = copy((const, 0xc, 8)) | (register, 0x40a0, 8) | (const, 0xc, 8) | inferred |
| 304 | 0x57806c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 305 | 0x578070 | (register, 0x40a0, 8) = copy((const, 0xd, 8)) | (register, 0x40a0, 8) | (const, 0xd, 8) | inferred |
| 306 | 0x578074 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 307 | 0x578078 | (register, 0x40a0, 8) = copy((const, 0xe, 8)) | (register, 0x40a0, 8) | (const, 0xe, 8) | inferred |
| 308 | 0x57807c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 309 | 0x578080 | (register, 0x40a0, 8) = copy((const, 0xf, 8)) | (register, 0x40a0, 8) | (const, 0xf, 8) | inferred |
| 310 | 0x578084 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 311 | 0x578088 | (register, 0x40a0, 8) = copy((const, 0x10, 8)) | (register, 0x40a0, 8) | (const, 0x10, 8) | inferred |
| 312 | 0x57808c | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 313 | 0x578090 | (register, 0x40a0, 8) = copy((const, 0x11, 8)) | (register, 0x40a0, 8) | (const, 0x11, 8) | inferred |
| 314 | 0x578094 | branch((ram, 0x57809c, 1)) |  | (ram, 0x57809c, 1) | inferred |
| 315 | 0x578098 | (register, 0x40a0, 8) = copy((const, 0x12, 8)) | (register, 0x40a0, 8) | (const, 0x12, 8) | inferred |
| 316 | 0x57809c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 317 | 0x57809c | (register, 0x40a0, 2) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 2) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 318 | 0x5780ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 319 | 0x5780ac | (register, 0x4000, 2) = copy((register, 0x40a0, 2)) | (register, 0x4000, 2) | (register, 0x40a0, 2) | inferred |
| 320 | 0x5780ac | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 321 | 0x5780ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 322 | 0x5780ac | (register, 0x4000, 2) = copy((const, 0x13, 2)) | (register, 0x4000, 2) | (const, 0x13, 2) | inferred |
| 323 | 0x5780ac | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 73 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x577cb8\n0x577ce8"]
    BB1["Block 1\n0x577ed4\n0x577ee8"]
    BB2["Block 2\n0x577eec\n0x577ef8"]
    BB3["Block 3\n0x577efc\n0x577f08"]
    BB4["Block 4\n0x577f0c\n0x577f18"]
    BB5["Block 5\n0x577f1c\n0x577f28"]
    BB6["Block 6\n0x577f2c\n0x577f38"]
    BB7["Block 7\n0x577f3c\n0x577f48"]
    BB8["Block 8\n0x577f4c\n0x577f58"]
    BB9["Block 9\n0x577f5c\n0x577f68"]
    BB10["Block 10\n0x577f6c\n0x577f78"]
    BB11["Block 11\n0x577f7c\n0x577f88"]
    BB12["Block 12\n0x577f8c\n0x577f98"]
    BB13["Block 13\n0x577f9c\n0x577fa8"]
    BB14["Block 14\n0x577fac\n0x577fb8"]
    BB15["Block 15\n0x577fbc\n0x577fc8"]
    BB16["Block 16\n0x577fcc\n0x577fd8"]
    BB17["Block 17\n0x577fdc\n0x577fe8"]
    BB18["Block 18\n0x577fec\n0x578000"]
    BB19["Block 19\n0x578000\n0x578000"]
    BB20["Block 20\n0x578000\n0x578004"]
    BB21["Block 21\n0x577ea0\n0x577ea8"]
    BB22["Block 22\n0x577eac\n0x577eb8"]
    BB23["Block 23\n0x577ebc\n0x577ec8"]
    BB24["Block 24\n0x577d4c\n0x577d60"]
    BB25["Block 25\n0x578008\n0x57800c"]
    BB26["Block 26\n0x577d64\n0x577d70"]
    BB27["Block 27\n0x578010\n0x578014"]
    BB28["Block 28\n0x577d74\n0x577d80"]
    BB29["Block 29\n0x578018\n0x57801c"]
    BB30["Block 30\n0x577d84\n0x577d90"]
    BB31["Block 31\n0x578020\n0x578024"]
    BB32["Block 32\n0x577d94\n0x577da0"]
    BB33["Block 33\n0x578028\n0x57802c"]
    BB34["Block 34\n0x577da4\n0x577db0"]
    BB35["Block 35\n0x578030\n0x578034"]
    BB36["Block 36\n0x577db4\n0x577dc0"]
    BB37["Block 37\n0x578038\n0x57803c"]
    BB38["Block 38\n0x577dc4\n0x577dd0"]
    BB39["Block 39\n0x578040\n0x578044"]
    BB40["Block 40\n0x577dd4\n0x577de0"]
    BB41["Block 41\n0x578048\n0x57804c"]
    BB42["Block 42\n0x577de4\n0x577df0"]
    BB43["Block 43\n0x578050\n0x578054"]
    BB44["Block 44\n0x577df4\n0x577e00"]
    BB45["Block 45\n0x578058\n0x57805c"]
    BB46["Block 46\n0x577e04\n0x577e10"]
    BB47["Block 47\n0x578060\n0x578064"]
    BB48["Block 48\n0x577e14\n0x577e20"]
    BB49["Block 49\n0x578068\n0x57806c"]
    BB50["Block 50\n0x577e24\n0x577e30"]
    BB51["Block 51\n0x578070\n0x578074"]
    BB52["Block 52\n0x577e34\n0x577e40"]
    BB53["Block 53\n0x578078\n0x57807c"]
    BB54["Block 54\n0x577e44\n0x577e50"]
    BB55["Block 55\n0x578080\n0x578084"]
    BB56["Block 56\n0x577e54\n0x577e60"]
    BB57["Block 57\n0x578088\n0x57808c"]
    BB58["Block 58\n0x577e64\n0x577e70"]
    BB59["Block 59\n0x578090\n0x578094"]
    BB60["Block 60\n0x577e74\n0x577e80"]
    BB61["Block 61\n0x577e84\n0x577e98"]
    BB62["Block 62\n0x577e98\n0x5780ac"]
    BB63["Block 63\n0x5780a0\n0x5780ac"]
    BB64["Block 64\n0x578098\n0x578098"]
    BB65["Block 65\n0x577d1c\n0x577d24"]
    BB66["Block 66\n0x577d28\n0x577d34"]
    BB67["Block 67\n0x577d38\n0x577d44"]
    BB68["Block 68\n0x577cec\n0x577cf4"]
    BB69["Block 69\n0x577cf8\n0x577d04"]
    BB70["Block 70\n0x577d08\n0x577d14"]
    BB71["Block 71\n0x577ecc\n0x577ed0"]
    BB72["Block 72\n0x57809c\n0x5780ac"]
    BB0 -->|"switch case"| BB68
    BB0 -->|"switch case"| BB65
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB71
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB27
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB31
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB35
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB37
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB41
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB43
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB45
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB47
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB51
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB53
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB55
    BB17 -->|"branch false"| BB57
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB72
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB72
    BB23 -->|"branch false"| BB71
    BB23 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB72
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB72
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB72
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB72
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB72
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB72
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB72
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB72
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB72
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB72
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB72
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB72
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB72
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB72
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB72
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB72
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB72
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB72
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB64 -->|"fallthrough"| BB72
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB72
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB66
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB72
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB69
    BB71 -->|"fallthrough"| BB72
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577cb8 | 0x577ce8 | 0 | 6 |
| 1 | 0x577ed4 | 0x577ee8 | 1 | 2 |
| 2 | 0x577eec | 0x577ef8 | 1 | 2 |
| 3 | 0x577efc | 0x577f08 | 1 | 2 |
| 4 | 0x577f0c | 0x577f18 | 1 | 2 |
| 5 | 0x577f1c | 0x577f28 | 1 | 2 |
| 6 | 0x577f2c | 0x577f38 | 1 | 2 |
| 7 | 0x577f3c | 0x577f48 | 1 | 2 |
| 8 | 0x577f4c | 0x577f58 | 1 | 2 |
| 9 | 0x577f5c | 0x577f68 | 1 | 2 |
| 10 | 0x577f6c | 0x577f78 | 1 | 2 |
| 11 | 0x577f7c | 0x577f88 | 1 | 2 |
| 12 | 0x577f8c | 0x577f98 | 1 | 2 |
| 13 | 0x577f9c | 0x577fa8 | 1 | 2 |
| 14 | 0x577fac | 0x577fb8 | 1 | 2 |
| 15 | 0x577fbc | 0x577fc8 | 1 | 2 |
| 16 | 0x577fcc | 0x577fd8 | 1 | 2 |
| 17 | 0x577fdc | 0x577fe8 | 1 | 2 |
| 18 | 0x577fec | 0x578000 | 1 | 2 |
| 19 | 0x578000 | 0x578000 | 1 | 1 |
| 20 | 0x578000 | 0x578004 | 2 | 1 |
| 21 | 0x577ea0 | 0x577ea8 | 1 | 1 |
| 22 | 0x577eac | 0x577eb8 | 2 | 2 |
| 23 | 0x577ebc | 0x577ec8 | 1 | 2 |
| 24 | 0x577d4c | 0x577d60 | 1 | 2 |
| 25 | 0x578008 | 0x57800c | 2 | 1 |
| 26 | 0x577d64 | 0x577d70 | 1 | 2 |
| 27 | 0x578010 | 0x578014 | 2 | 1 |
| 28 | 0x577d74 | 0x577d80 | 1 | 2 |
| 29 | 0x578018 | 0x57801c | 2 | 1 |
| 30 | 0x577d84 | 0x577d90 | 1 | 2 |
| 31 | 0x578020 | 0x578024 | 2 | 1 |
| 32 | 0x577d94 | 0x577da0 | 1 | 2 |
| 33 | 0x578028 | 0x57802c | 2 | 1 |
| 34 | 0x577da4 | 0x577db0 | 1 | 2 |
| 35 | 0x578030 | 0x578034 | 2 | 1 |
| 36 | 0x577db4 | 0x577dc0 | 1 | 2 |
| 37 | 0x578038 | 0x57803c | 2 | 1 |
| 38 | 0x577dc4 | 0x577dd0 | 1 | 2 |
| 39 | 0x578040 | 0x578044 | 2 | 1 |
| 40 | 0x577dd4 | 0x577de0 | 1 | 2 |
| 41 | 0x578048 | 0x57804c | 2 | 1 |
| 42 | 0x577de4 | 0x577df0 | 1 | 2 |
| 43 | 0x578050 | 0x578054 | 2 | 1 |
| 44 | 0x577df4 | 0x577e00 | 1 | 2 |
| 45 | 0x578058 | 0x57805c | 2 | 1 |
| 46 | 0x577e04 | 0x577e10 | 1 | 2 |
| 47 | 0x578060 | 0x578064 | 2 | 1 |
| 48 | 0x577e14 | 0x577e20 | 1 | 2 |
| 49 | 0x578068 | 0x57806c | 2 | 1 |
| 50 | 0x577e24 | 0x577e30 | 1 | 2 |
| 51 | 0x578070 | 0x578074 | 2 | 1 |
| 52 | 0x577e34 | 0x577e40 | 1 | 2 |
| 53 | 0x578078 | 0x57807c | 2 | 1 |
| 54 | 0x577e44 | 0x577e50 | 1 | 2 |
| 55 | 0x578080 | 0x578084 | 2 | 1 |
| 56 | 0x577e54 | 0x577e60 | 1 | 2 |
| 57 | 0x578088 | 0x57808c | 2 | 1 |
| 58 | 0x577e64 | 0x577e70 | 1 | 2 |
| 59 | 0x578090 | 0x578094 | 1 | 1 |
| 60 | 0x577e74 | 0x577e80 | 1 | 2 |
| 61 | 0x577e84 | 0x577e98 | 1 | 2 |
| 62 | 0x577e98 | 0x5780ac | 1 | 0 |
| 63 | 0x5780a0 | 0x5780ac | 1 | 0 |
| 64 | 0x578098 | 0x578098 | 1 | 1 |
| 65 | 0x577d1c | 0x577d24 | 1 | 1 |
| 66 | 0x577d28 | 0x577d34 | 2 | 2 |
| 67 | 0x577d38 | 0x577d44 | 1 | 2 |
| 68 | 0x577cec | 0x577cf4 | 1 | 1 |
| 69 | 0x577cf8 | 0x577d04 | 2 | 2 |
| 70 | 0x577d08 | 0x577d14 | 1 | 2 |
| 71 | 0x577ecc | 0x577ed0 | 4 | 1 |
| 72 | 0x57809c | 0x5780ac | 24 | 0 |

## Assembly CFG

**Basic Blocks:** 74 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x577cb8\n0x577cd7"]
    BB1["Block 1\n0x577cd8\n0x577ce7"]
    BB2["Block 2\n0x577ce8\n0x577ceb"]
    BB3["Block 3\n0x577cec\n0x577cf7"]
    BB4["Block 4\n0x577cf8\n0x577d07"]
    BB5["Block 5\n0x577d08\n0x577d17"]
    BB6["Block 6\n0x577d18\n0x577d1b"]
    BB7["Block 7\n0x577d1c\n0x577d27"]
    BB8["Block 8\n0x577d28\n0x577d37"]
    BB9["Block 9\n0x577d38\n0x577d47"]
    BB10["Block 10\n0x577d48\n0x577d4b"]
    BB11["Block 11\n0x577d4c\n0x577d63"]
    BB12["Block 12\n0x577d64\n0x577d73"]
    BB13["Block 13\n0x577d74\n0x577d83"]
    BB14["Block 14\n0x577d84\n0x577d93"]
    BB15["Block 15\n0x577d94\n0x577da3"]
    BB16["Block 16\n0x577da4\n0x577db3"]
    BB17["Block 17\n0x577db4\n0x577dc3"]
    BB18["Block 18\n0x577dc4\n0x577dd3"]
    BB19["Block 19\n0x577dd4\n0x577de3"]
    BB20["Block 20\n0x577de4\n0x577df3"]
    BB21["Block 21\n0x577df4\n0x577e03"]
    BB22["Block 22\n0x577e04\n0x577e13"]
    BB23["Block 23\n0x577e14\n0x577e23"]
    BB24["Block 24\n0x577e24\n0x577e33"]
    BB25["Block 25\n0x577e34\n0x577e43"]
    BB26["Block 26\n0x577e44\n0x577e53"]
    BB27["Block 27\n0x577e54\n0x577e63"]
    BB28["Block 28\n0x577e64\n0x577e73"]
    BB29["Block 29\n0x577e74\n0x577e83"]
    BB30["Block 30\n0x577e84\n0x577e9f"]
    BB31["Block 31\n0x577ea0\n0x577eab"]
    BB32["Block 32\n0x577eac\n0x577ebb"]
    BB33["Block 33\n0x577ebc\n0x577ecb"]
    BB34["Block 34\n0x577ecc\n0x577ed3"]
    BB35["Block 35\n0x577ed4\n0x577eeb"]
    BB36["Block 36\n0x577eec\n0x577efb"]
    BB37["Block 37\n0x577efc\n0x577f0b"]
    BB38["Block 38\n0x577f0c\n0x577f1b"]
    BB39["Block 39\n0x577f1c\n0x577f2b"]
    BB40["Block 40\n0x577f2c\n0x577f3b"]
    BB41["Block 41\n0x577f3c\n0x577f4b"]
    BB42["Block 42\n0x577f4c\n0x577f5b"]
    BB43["Block 43\n0x577f5c\n0x577f6b"]
    BB44["Block 44\n0x577f6c\n0x577f7b"]
    BB45["Block 45\n0x577f7c\n0x577f8b"]
    BB46["Block 46\n0x577f8c\n0x577f9b"]
    BB47["Block 47\n0x577f9c\n0x577fab"]
    BB48["Block 48\n0x577fac\n0x577fbb"]
    BB49["Block 49\n0x577fbc\n0x577fcb"]
    BB50["Block 50\n0x577fcc\n0x577fdb"]
    BB51["Block 51\n0x577fdc\n0x577feb"]
    BB52["Block 52\n0x577fec\n0x578007"]
    BB53["Block 53\n0x578008\n0x57800f"]
    BB54["Block 54\n0x578010\n0x578017"]
    BB55["Block 55\n0x578018\n0x57801f"]
    BB56["Block 56\n0x578020\n0x578027"]
    BB57["Block 57\n0x578028\n0x57802f"]
    BB58["Block 58\n0x578030\n0x578037"]
    BB59["Block 59\n0x578038\n0x57803f"]
    BB60["Block 60\n0x578040\n0x578047"]
    BB61["Block 61\n0x578048\n0x57804f"]
    BB62["Block 62\n0x578050\n0x578057"]
    BB63["Block 63\n0x578058\n0x57805f"]
    BB64["Block 64\n0x578060\n0x578067"]
    BB65["Block 65\n0x578068\n0x57806f"]
    BB66["Block 66\n0x578070\n0x578077"]
    BB67["Block 67\n0x578078\n0x57807f"]
    BB68["Block 68\n0x578080\n0x578087"]
    BB69["Block 69\n0x578088\n0x57808f"]
    BB70["Block 70\n0x578090\n0x578097"]
    BB71["Block 71\n0x578098\n0x57809b"]
    BB72["Block 72\n0x57809c\n0x57809f"]
    BB73["Block 73\n0x5780a0\n0x5780af"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB31
    BB2 -->|"COMPUTED JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB72
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB72
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB34
    BB11 -->|"CONDITIONAL JUMP"| BB53
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB54
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB55
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB56
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB57
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB58
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB59
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB60
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB61
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB62
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB63
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB64
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB65
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB66
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB67
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB68
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB69
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB70
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB71
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB73
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB72
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB72
    BB35 -->|"CONDITIONAL JUMP"| BB53
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB54
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB55
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB56
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB58
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB59
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB60
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB61
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB62
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB63
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB65
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB66
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB67
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB68
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB69
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB72
    BB53 -->|"UNCONDITIONAL JUMP"| BB72
    BB54 -->|"UNCONDITIONAL JUMP"| BB72
    BB55 -->|"UNCONDITIONAL JUMP"| BB72
    BB56 -->|"UNCONDITIONAL JUMP"| BB72
    BB57 -->|"UNCONDITIONAL JUMP"| BB72
    BB58 -->|"UNCONDITIONAL JUMP"| BB72
    BB59 -->|"UNCONDITIONAL JUMP"| BB72
    BB60 -->|"UNCONDITIONAL JUMP"| BB72
    BB61 -->|"UNCONDITIONAL JUMP"| BB72
    BB62 -->|"UNCONDITIONAL JUMP"| BB72
    BB63 -->|"UNCONDITIONAL JUMP"| BB72
    BB64 -->|"UNCONDITIONAL JUMP"| BB72
    BB65 -->|"UNCONDITIONAL JUMP"| BB72
    BB66 -->|"UNCONDITIONAL JUMP"| BB72
    BB67 -->|"UNCONDITIONAL JUMP"| BB72
    BB68 -->|"UNCONDITIONAL JUMP"| BB72
    BB69 -->|"UNCONDITIONAL JUMP"| BB72
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577cb8 | 0x577cd7 | 8 |
| 1 | 0x577cd8 | 0x577ce7 | 4 |
| 2 | 0x577ce8 | 0x577ceb | 1 |
| 3 | 0x577cec | 0x577cf7 | 3 |
| 4 | 0x577cf8 | 0x577d07 | 4 |
| 5 | 0x577d08 | 0x577d17 | 4 |
| 6 | 0x577d18 | 0x577d1b | 1 |
| 7 | 0x577d1c | 0x577d27 | 3 |
| 8 | 0x577d28 | 0x577d37 | 4 |
| 9 | 0x577d38 | 0x577d47 | 4 |
| 10 | 0x577d48 | 0x577d4b | 1 |
| 11 | 0x577d4c | 0x577d63 | 6 |
| 12 | 0x577d64 | 0x577d73 | 4 |
| 13 | 0x577d74 | 0x577d83 | 4 |
| 14 | 0x577d84 | 0x577d93 | 4 |
| 15 | 0x577d94 | 0x577da3 | 4 |
| 16 | 0x577da4 | 0x577db3 | 4 |
| 17 | 0x577db4 | 0x577dc3 | 4 |
| 18 | 0x577dc4 | 0x577dd3 | 4 |
| 19 | 0x577dd4 | 0x577de3 | 4 |
| 20 | 0x577de4 | 0x577df3 | 4 |
| 21 | 0x577df4 | 0x577e03 | 4 |
| 22 | 0x577e04 | 0x577e13 | 4 |
| 23 | 0x577e14 | 0x577e23 | 4 |
| 24 | 0x577e24 | 0x577e33 | 4 |
| 25 | 0x577e34 | 0x577e43 | 4 |
| 26 | 0x577e44 | 0x577e53 | 4 |
| 27 | 0x577e54 | 0x577e63 | 4 |
| 28 | 0x577e64 | 0x577e73 | 4 |
| 29 | 0x577e74 | 0x577e83 | 4 |
| 30 | 0x577e84 | 0x577e9f | 7 |
| 31 | 0x577ea0 | 0x577eab | 3 |
| 32 | 0x577eac | 0x577ebb | 4 |
| 33 | 0x577ebc | 0x577ecb | 4 |
| 34 | 0x577ecc | 0x577ed3 | 2 |
| 35 | 0x577ed4 | 0x577eeb | 6 |
| 36 | 0x577eec | 0x577efb | 4 |
| 37 | 0x577efc | 0x577f0b | 4 |
| 38 | 0x577f0c | 0x577f1b | 4 |
| 39 | 0x577f1c | 0x577f2b | 4 |
| 40 | 0x577f2c | 0x577f3b | 4 |
| 41 | 0x577f3c | 0x577f4b | 4 |
| 42 | 0x577f4c | 0x577f5b | 4 |
| 43 | 0x577f5c | 0x577f6b | 4 |
| 44 | 0x577f6c | 0x577f7b | 4 |
| 45 | 0x577f7c | 0x577f8b | 4 |
| 46 | 0x577f8c | 0x577f9b | 4 |
| 47 | 0x577f9c | 0x577fab | 4 |
| 48 | 0x577fac | 0x577fbb | 4 |
| 49 | 0x577fbc | 0x577fcb | 4 |
| 50 | 0x577fcc | 0x577fdb | 4 |
| 51 | 0x577fdc | 0x577feb | 4 |
| 52 | 0x577fec | 0x578007 | 7 |
| 53 | 0x578008 | 0x57800f | 2 |
| 54 | 0x578010 | 0x578017 | 2 |
| 55 | 0x578018 | 0x57801f | 2 |
| 56 | 0x578020 | 0x578027 | 2 |
| 57 | 0x578028 | 0x57802f | 2 |
| 58 | 0x578030 | 0x578037 | 2 |
| 59 | 0x578038 | 0x57803f | 2 |
| 60 | 0x578040 | 0x578047 | 2 |
| 61 | 0x578048 | 0x57804f | 2 |
| 62 | 0x578050 | 0x578057 | 2 |
| 63 | 0x578058 | 0x57805f | 2 |
| 64 | 0x578060 | 0x578067 | 2 |
| 65 | 0x578068 | 0x57806f | 2 |
| 66 | 0x578070 | 0x578077 | 2 |
| 67 | 0x578078 | 0x57807f | 2 |
| 68 | 0x578080 | 0x578087 | 2 |
| 69 | 0x578088 | 0x57808f | 2 |
| 70 | 0x578090 | 0x578097 | 2 |
| 71 | 0x578098 | 0x57809b | 1 |
| 72 | 0x57809c | 0x57809f | 1 |
| 73 | 0x5780a0 | 0x5780af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 0 | 24 |
| 0 | 25 |
| 24 | 26 |
| 0 | 27 |
| 26 | 28 |
| 0 | 29 |
| 28 | 30 |
| 0 | 31 |
| 30 | 32 |
| 0 | 33 |
| 32 | 34 |
| 0 | 35 |
| 34 | 36 |
| 0 | 37 |
| 36 | 38 |
| 0 | 39 |
| 38 | 40 |
| 0 | 41 |
| 40 | 42 |
| 0 | 43 |
| 42 | 44 |
| 0 | 45 |
| 44 | 46 |
| 0 | 47 |
| 46 | 48 |
| 0 | 49 |
| 48 | 50 |
| 0 | 51 |
| 50 | 52 |
| 0 | 53 |
| 52 | 54 |
| 0 | 55 |
| 54 | 56 |
| 0 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 60 | 64 |
| 0 | 65 |
| 65 | 66 |
| 66 | 67 |
| 0 | 68 |
| 68 | 69 |
| 69 | 70 |
| 0 | 71 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 68, 65, 24, 21, 1, 71 | out_edges=6 |
| indirect_branch | 0 | 0x577ce8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |
| parameter | AudioPedType | typedef Int16 sword |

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
    GetVoice["GetVoice"]
    GetVoice_caller["GetVoice"]
    GetVoice_caller --> GetVoice
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetVoice -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVoice` | `CAEPedSpeechAudioEntity` | `0x325c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d00` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d30` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d5c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d6c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d7c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d8c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577d9c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577dac` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577dbc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577dcc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577ddc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577dec` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577dfc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e0c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e1c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e2c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e3c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e4c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e5c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e6c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e7c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577e8c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577eb4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577ee4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577ef4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f04` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f14` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f24` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f34` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f44` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f54` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f64` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f74` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f84` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577f94` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577fa4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577fb4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577fc4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577fd4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577fe4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577ff4` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ee0` | — | — | DATA | No | Yes |
| `0x325c6c` | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876848` | — | — | INDIRECTION | No | Yes |
| `0x8c7e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
