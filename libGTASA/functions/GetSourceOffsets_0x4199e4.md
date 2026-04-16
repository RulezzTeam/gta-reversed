# Function: `GetSourceOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4199e4` |
| **Signature** | `ALvoid GetSourceOffsets(ALsource * Source, ALenum name, ALdouble * offset, ALdouble updateLen)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x4199e4` .. `0x419c37` |

## Function Metadata

**Comment:**

alSource.c:2494
DWARF DIE: 229fef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4199e4
 * Signature: ALvoid GetSourceOffsets(ALsource * Source, ALenum name, ALdouble * offset, ALdouble updateLen)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: uint | uint
 * TYPE: ALsource * | ALsource
 * TYPE: double | double
 * TYPE: typedef ALdouble double | typedef ALdouble double
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALdouble * | ALdouble
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:2494
   DWARF DIE: 229fef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid GetSourceOffsets(ALsource *Source,ALenum name,ALdouble *offset,ALdouble updateLen)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ALbuffer *pAVar7;
  ALbufferlistitem *pAVar8;
  ALuint AVar9;
  ALbufferlistitem *pAVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  double dVar14;
  ALdouble AVar15;
  
                    /* Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALbuffer * Buffer@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint totalBufferLen@[???]
                       Unresolved local var: ALuint readPos@[???]
                       Unresolved local var: ALuint writePos@[???] */
  pAVar8 = Source->queue;
  for (pAVar10 = pAVar8; pAVar10 != (ALbufferlistitem *)0x0; pAVar10 = pAVar10->next) {
    pAVar7 = pAVar10->buffer;
    if (pAVar7 != (ALbuffer *)0x0) goto LAB_00419a04;
  }
  pAVar7 = (ALbuffer *)0x0;
LAB_00419a04:
  if (Source->state == 0x1012) {
    if (pAVar7 == (ALbuffer *)0x0) goto LAB_00419a88;
LAB_00419a30:
    AVar9 = Source->position;
    bVar3 = false;
    bVar4 = true;
    bVar5 = false;
    if (updateLen < 0.015) {
      bVar3 = false;
      bVar4 = false;
      bVar5 = true;
      if (!NAN(updateLen)) {
        bVar3 = updateLen < 0.0;
        bVar4 = updateLen == 0.0;
        bVar5 = false;
      }
    }
    dVar14 = 0.015;
    if (bVar4 || bVar3 != bVar5) {
      dVar14 = updateLen;
    }
    if (pAVar8 == (ALbufferlistitem *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar13 = 0;
      uVar11 = 0;
      do {
        if (pAVar8->buffer != (ALbuffer *)0x0) {
          iVar12 = pAVar8->buffer->SampleLen;
          iVar6 = iVar12;
          if (Source->BuffersPlayed <= uVar13) {
            iVar6 = 0;
          }
          AVar9 = AVar9 + iVar6;
          uVar11 = iVar12 + uVar11;
        }
        pAVar8 = pAVar8->next;
        uVar13 = uVar13 + 1;
      } while (pAVar8 != (ALbufferlistitem *)0x0);
    }
    uVar13 = AVar9;
    if (Source->state == 0x1012) {
      uVar13 = AVar9 + (int)(dVar14 * (double)(long)pAVar7->Frequency);
    }
    if (Source->Looping == '\0') {
      if (uVar11 <= AVar9) {
        AVar9 = 0;
      }
      if (uVar11 <= uVar13) {
        uVar13 = 0;
      }
    }
    else {
      uVar1 = 0;
      if (uVar11 != 0) {
        uVar1 = AVar9 / uVar11;
      }
      uVar2 = 0;
      if (uVar11 != 0) {
        uVar2 = uVar13 / uVar11;
      }
      AVar9 = AVar9 - uVar1 * uVar11;
      uVar13 = uVar13 - uVar2 * uVar11;
    }
    switch(name) {
    case 0x1024:
      *offset = (double)AVar9 / (double)(long)pAVar7->Frequency;
      AVar15 = (double)uVar13 / (double)(long)pAVar7->Frequency;
      break;
    case 0x1025:
    case 0x1032:
      *offset = (double)AVar9;
      AVar15 = (ALdouble)uVar13;
      break;
    case 0x1026:
    case 0x1031:
      if (pAVar7->OriginalType == UserFmtIMA4) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ALuint FrameBlockSize@[???]
                       Unresolved local var: ALuint BlockSize@[???] */
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
        uVar11 = pAVar7->FmtChannels - FmtMono;
        if (uVar11 < 7) {
          iVar6 = (&DAT_00833710)[(int)uVar11];
        }
        else {
          iVar6 = 0;
        }
        AVar15 = (ALdouble)(iVar6 * (AVar9 / 0x41));
        *offset = AVar15;
        if (Source->state != 0x1012) break;
        uVar13 = iVar6 * ((uVar13 + 0x40) / 0x41);
      }
      else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: ALuint FrameSize@[???] */
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
        uVar11 = pAVar7->OriginalChannels - UserFmtMono;
        if (uVar11 < 7) {
          iVar6 = (&DAT_00833730)[(int)uVar11];
        }
        else {
          iVar6 = 0;
        }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
        uVar11 = pAVar7->OriginalType - UserFmtByte;
        if (uVar11 < 0xc) {
          iVar12 = *(int *)(&DAT_00833750 + (long)(int)uVar11 * 4);
        }
        else {
          iVar12 = 0;
        }
        uVar13 = iVar12 * iVar6 * uVar13;
        *offset = (double)(iVar12 * iVar6 * AVar9);
      }
      AVar15 = (ALdouble)uVar13;
      break;
    default:
      goto switchD_00419b10_caseD_1027;
    }
  }
  else {
    if ((pAVar7 != (ALbuffer *)0x0) && (Source->state == 0x1013)) goto LAB_00419a30;
LAB_00419a88:
    *offset = 0.0;
    AVar15 = 0.0;
  }
  offset[1] = AVar15;
switchD_00419b10_caseD_1027:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4199e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4199e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4199e8` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4199e8` | **CBRANCH** | `` | `(ram, 0x419a00, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4199e8` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(unique, 0x1000013d, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4199e8` | **COPY** | `(unique, 0x1000013d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 6 | `0x4199f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 7 | `0x4199f0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4199f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4199f4` | **CBRANCH** | `` | `(ram, 0x419a04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4199f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4199f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x419a00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x419a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x419a04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x419a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x419a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 17 | `0x419a10` | **CBRANCH** | `` | `(ram, 0x419a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x419a14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x419a14` | **CBRANCH** | `` | `(ram, 0x419a30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x419a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x419a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x419a20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x419a20` | **CBRANCH** | `` | `(ram, 0x419a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x419a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer equality comparison (==) |
| 25 | `0x419a2c` | **CBRANCH** | `` | `(ram, 0x419a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x419a34` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x3f8eb851eb851eb8, 8)` | Direct copy/assignment of a value |
| 27 | `0x419a38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x419a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x419a40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x3f8eb851eb851eb8, 8)` | Floating-point less-than |
| 30 | `0x419a44` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x419a44` | **COPY** | `(register, 0x101, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x419a44` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x419a44` | **CBRANCH** | `` | `(ram, 0x419a48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x419a44` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x419a44` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x419a44` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x419a44` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 8)` | Test whether floating-point value is NaN |
| 38 | `0x419a44` | **CBRANCH** | `` | `(ram, 0x419a48, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 39 | `0x419a44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than |
| 40 | `0x419a44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 41 | `0x419a44` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x419a44` | **BOOL_NEGATE** | `(unique, 0x10000043, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 43 | `0x419a48` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 44 | `0x419a48` | **CBRANCH** | `` | `(ram, 0x419a4c, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 45 | `0x419a48` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x419a48` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x419a48` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x419a48` | **BOOL_OR** | `(unique, 0x10000044, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 49 | `0x419a48` | **COPY** | `(unique, 0x10000129, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 50 | `0x419a48` | **COPY** | `(unique, 0x10000131, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 51 | `0x419a4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x419a4c` | **CBRANCH** | `` | `(ram, 0x419a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x419a4c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000131, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x419a50` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x419a54` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x419a58` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 57 | `0x419a58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x419a58` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x419a58` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x419a58` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x419a58` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x419a5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x419a5c` | **CBRANCH** | `` | `(ram, 0x419a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x419a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x419a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x419a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x419a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x419a68` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 69 | `0x419a6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x419a6c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x419a6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000125, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x419a6c` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 73 | `0x419a70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | Integer addition |
| 74 | `0x419a74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer addition |
| 75 | `0x419a78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x419a78` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x419a78` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x419a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x419a7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x419a80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x419a80` | **CBRANCH** | `` | `(ram, 0x419a58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x419a88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x419a8c` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x419a90` | **BRANCH** | `` | `(ram, 0x419c30, 1)` | Unconditional jump to target address |
| 85 | `0x419a94` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x419a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x419a98` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x419a98` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x419a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x419aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 91 | `0x419aa8` | **CBRANCH** | `` | `(ram, 0x419ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x419aa8` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 93 | `0x419aac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x419aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x419ab0` | **INT_SEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x419ab4` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 97 | `0x419ab8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 98 | `0x419abc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 99 | `0x419ac0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 100 | `0x419ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x419ac4` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(unique, 0x10000139, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x419ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x419ac8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x419ac8` | **CBRANCH** | `` | `(ram, 0x419ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x419acc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x419acc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x419acc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x419acc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 109 | `0x419acc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x419ad0` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x419ad0` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x419ad0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x419ad0` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000000f, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 114 | `0x419ad0` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x419ad4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 116 | `0x419ad4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4050, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 117 | `0x419ad8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 118 | `0x419ad8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x1000000f, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 119 | `0x419adc` | **BRANCH** | `` | `(ram, 0x419af0, 1)` | Unconditional jump to target address |
| 120 | `0x419ae0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 121 | `0x419ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x419ae4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x419ae4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x419ae8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (unique, 0x1000000f, 4)` | Unsigned integer less-than-or-equal (<=) |
| 125 | `0x419aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 126 | `0x419aec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x419af0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x55700, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x419af0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x55700, 4), (unique, 0x1000000f, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x419b10` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 130 | `0x419b14` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x419b14` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 132 | `0x419b18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 133 | `0x419b1c` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x419b1c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 135 | `0x419b20` | **BRANCH** | `` | `(ram, 0x419c30, 1)` | Unconditional jump to target address |
| 136 | `0x419b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x419b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x419b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x140c, 4)` | Integer equality comparison (==) |
| 139 | `0x419b30` | **CBRANCH** | `` | `(ram, 0x419b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x419b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x419b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x419b3c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 143 | `0x419b44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 144 | `0x419b44` | **CBRANCH** | `` | `(ram, 0x419bac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x419b50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000155, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x419b50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 147 | `0x419b50` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x833710, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x419b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x419b50` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 150 | `0x419b54` | **BRANCH** | `` | `(ram, 0x419bb0, 1)` | Unconditional jump to target address |
| 151 | `0x419b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x419b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x419b60` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 154 | `0x419b68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 155 | `0x419b68` | **CBRANCH** | `` | `(ram, 0x419bf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x419b74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000145, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x419b74` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x419b74` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x419b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x419b74` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 161 | `0x419b78` | **BRANCH** | `` | `(ram, 0x419bf4, 1)` | Unconditional jump to target address |
| 162 | `0x419b7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x419b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x419b80` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x419b80` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 166 | `0x419b84` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x419b88` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 168 | `0x419b8c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point division |
| 169 | `0x419b90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 170 | `0x419b94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x419b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x419b98` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x419b98` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 174 | `0x419b9c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x419ba0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 176 | `0x419ba4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point division |
| 177 | `0x419ba8` | **BRANCH** | `` | `(ram, 0x419c30, 1)` | Unconditional jump to target address |
| 178 | `0x419bac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x419bb0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x419bc0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer multiplication |
| 181 | `0x419bc0` | **INT_DIV** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (const, 0x41, 4)` | Unsigned integer division |
| 182 | `0x419bc4` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x419bc4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 184 | `0x419bc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 185 | `0x419bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x419bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x419bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 188 | `0x419bd8` | **CBRANCH** | `` | `(ram, 0x419c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x419bdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Integer addition |
| 190 | `0x419be8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 191 | `0x419be8` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x22f00, 4), (const, 0x41, 4)` | Unsigned integer division |
| 192 | `0x419bec` | **BRANCH** | `` | `(ram, 0x419c2c, 1)` | Unconditional jump to target address |
| 193 | `0x419bf0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x419bf4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x419bf8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 196 | `0x419c00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 197 | `0x419c00` | **CBRANCH** | `` | `(ram, 0x419c14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x419c0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000149, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x419c0c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 200 | `0x419c0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x419c0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 202 | `0x419c0c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x833750, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x419c0c` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 204 | `0x419c0c` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 205 | `0x419c10` | **BRANCH** | `` | `(ram, 0x419c18, 1)` | Unconditional jump to target address |
| 206 | `0x419c14` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x419c18` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer multiplication |
| 208 | `0x419c18` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x419c1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 210 | `0x419c20` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 211 | `0x419c24` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x419c24` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 213 | `0x419c28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8)` | Store value to memory address |
| 214 | `0x419c2c` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x419c2c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 216 | `0x419c2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x419c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 218 | `0x419c30` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x419c30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x419c34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar5 | (register, 0x103, 1) | ? | — | 95 | 865 | 770 |
| bVar5 | (register, 0x103, 1) | ? | — | 80 | 865 | 785 |
| bVar5 | (register, 0x103, 1) | ? | — | 85 | 865 | 780 |
| bVar5 | (register, 0x103, 1) | ? | — | 93 | 865 | 772 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 141 | 766 | 625 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 136 | 766 | 630 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 479 | 1238 | 759 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 387 | 1232 | 845 |
| iVar6 | (unique, 0x10000125, 4) | ? | — | 766 | 1315 | 549 |
| iVar6 | (register, 0x4040, 4) | ? | — | 518 | 1238 | 720 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1238 | 1239 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 398 | 1232 | 834 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1232 | 1233 | 1 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 29 | 1311 | 1282 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 6 | 950 | 944 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 13 | 950 | 937 |
| pAVar8 | (register, 0x4048, 8) | ? | — | 979 | 1293 | 314 |
| pAVar8 | (register, 0x4048, 8) | ? | — | 1 | 1319 | 1318 |
| pAVar8 | (register, 0x4048, 8) | ? | — | 153 | 979 | 826 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 223 | 804 | 581 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 213 | 804 | 591 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 216 | 804 | 588 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 226 | 802 | 576 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 218 | 802 | 584 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 221 | 802 | 581 |
| bVar3 | (register, 0x100, 1) | ? | — | 95 | 832 | 737 |
| bVar3 | (register, 0x100, 1) | ? | — | 74 | 832 | 758 |
| bVar3 | (register, 0x100, 1) | ? | — | 82 | 832 | 750 |
| bVar3 | (register, 0x100, 1) | ? | — | 90 | 832 | 742 |
| bVar4 | (register, 0x101, 1) | ? | — | 843 | 1272 | 429 |
| bVar4 | (register, 0x101, 1) | ? | — | 76 | 843 | 767 |
| bVar4 | (register, 0x101, 1) | ? | — | 83 | 843 | 760 |
| bVar4 | (register, 0x101, 1) | ? | — | 91 | 843 | 752 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 157 | 1194 | 1037 |
| uVar13 | (unique, 0x23d00, 4) | ? | — | 204 | 1212 | 1008 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 302 | 1223 | 921 |
| uVar13 | (unique, 0x55700, 4) | ? | — | 227 | 1223 | 996 |
| uVar13 | (unique, 0x55e00, 4) | ? | — | 433 | 1253 | 820 |
| uVar13 | (unique, 0x55e00, 4) | ? | — | 522 | 1253 | 731 |
| uVar13 | (unique, 0x1000000f, 4) | ? | — | 221 | 1223 | 1002 |
| uVar13 | (unique, 0x10000139, 4) | ? | — | 1212 | 1318 | 106 |
| uVar13 | (register, 0x4040, 4) | ? | — | 436 | 1253 | 817 |
| uVar13 | (register, 0x4048, 4) | ? | — | 330 | 1223 | 893 |
| uVar13 | (register, 0x4060, 4) | ? | — | 123 | 1194 | 1071 |
| uVar13 | (register, 0x4060, 4) | ? | — | 1193 | 1194 | 1 |
| Source | (register, 0x4000, 8) | ? | — | 1285 | 1298 | 13 |
| dVar14 | (unique, 0x10000129, 8) | ? | — | 1139 | 1316 | 177 |
| dVar14 | (unique, 0x10000131, 8) | ? | — | 1139 | 1317 | 178 |
| dVar14 | (register, 0x5000, 8) | ? | — | 195 | 1139 | 944 |
| AVar15 | (register, 0x5000, 8) | ? | — | 42 | 1136 | 1094 |
| AVar15 | (register, 0x5000, 8) | ? | — | 36 | 1136 | 1100 |
| AVar15 | (register, 0x5000, 8) | ? | — | 331 | 1136 | 805 |
| AVar15 | (register, 0x5000, 8) | ? | — | 401 | 1136 | 735 |
| AVar15 | (register, 0x5000, 8) | ? | — | 437 | 1136 | 699 |
| AVar15 | (register, 0x5000, 8) | ? | — | 581 | 1136 | 555 |
| name | (register, 0x4008, 4) | ? | — | 273 | 273 | 0 |
| offset | (register, 0x4010, 8) | ? | — | 34 | 1299 | 1265 |
| AVar9 | (unique, 0x23d00, 4) | ? | — | 141 | 1187 | 1046 |
| AVar9 | (unique, 0x3b200, 4) | ? | — | 765 | 1219 | 454 |
| AVar9 | (unique, 0x3b200, 4) | ? | — | 287 | 765 | 478 |
| AVar9 | (unique, 0x48f00, 4) | ? | — | 52 | 1186 | 1134 |
| AVar9 | (unique, 0x55700, 4) | ? | — | 224 | 1219 | 995 |
| AVar9 | (register, 0x4050, 4) | ? | — | 323 | 1219 | 896 |
| AVar9 | (register, 0x4050, 4) | ? | — | 141 | 1187 | 1046 |
| AVar9 | (register, 0x4050, 4) | ? | — | 204 | 1318 | 1114 |
| AVar9 | (register, 0x4050, 4) | ? | — | 1185 | 1187 | 2 |
| updateLen | (register, 0x5000, 8) | ? | — | 86 | 1317 | 1231 |
| pAVar10 | (unique, 0x100000de, 8) | ? | — | 2 | 1300 | 1298 |
| pAVar10 | (unique, 0x1000013d, 8) | ? | — | 1300 | 1319 | 19 |
| pAVar10 | (register, 0x4050, 8) | ? | — | 10 | 1300 | 1290 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 148 | 1198 | 1050 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 450 | 1320 | 870 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 486 | 1321 | 835 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 358 | 1323 | 965 |
| uVar11 | (register, 0x4058, 4) | ? | — | 214 | 1199 | 985 |
| uVar11 | (register, 0x4058, 4) | ? | — | 1199 | 1200 | 1 |
| uVar11 | (register, 0x4058, 4) | ? | — | 148 | 1198 | 1050 |
| uVar11 | (register, 0x4058, 4) | ? | — | 1196 | 1197 | 1 |
| uVar11 | (register, 0x4058, 4) | ? | — | 1197 | 1199 | 2 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 121 | 1315 | 1194 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 515 | 1259 | 744 |
| iVar12 | (register, 0x4058, 4) | ? | — | 518 | 1259 | 741 |
| iVar12 | (register, 0x4058, 4) | ? | — | 1259 | 1260 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| name | typedef ALenum int | 1 |
| offset | ALdouble * | 1 |
| updateLen | typedef ALdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (register, 0x103, 1) | 0x419a48 | INT_NOTEQUAL@0x419a48 |
| iVar6 | (unique, 0x3b200, 4) | 0x419a6c | INT_ADD@0x419a70 |
| iVar6 | (register, 0x4040, 4) | 0x419bf4 | INT_MULT@0x419c18 |
| iVar6 | (register, 0x4040, 4) | 0x419bb0 | INT_MULT@0x419bc0, INT_MULT@0x419be8 |
| pAVar7 | (register, 0x4040, 8) | 0x419a04 | INT_NOTEQUAL@0x419a20, INT_EQUAL@0x419a14, PTRSUB@0x419aac, PTRSUB@0x419b24, PTRSUB@0x4... |
| pAVar8 | (register, 0x4048, 8) | 0x419a58 | PTRSUB@0x419a58, PTRSUB@0x419a78 |
| uVar1 | (unique, 0x82b00, 4) | 0x419acc | INT_MULT@0x419ad4 |
| uVar2 | (unique, 0x82b00, 4) | 0x419ad0 | INT_MULT@0x419ad8 |
| bVar3 | (register, 0x100, 1) | 0x419a48 | INT_NOTEQUAL@0x419a48 |
| bVar4 | (register, 0x101, 1) | 0x419a48 | BOOL_OR@0x419a48 |
| uVar13 | (unique, 0x1000000f, 4) | 0x419ac4 | INT_LESSEQUAL@0x419ae8, INT_DIV@0x419ad0, INT_SUB@0x419ad8, MULTIEQUAL@0x419af0 |
| uVar13 | (register, 0x4040, 4) | 0x419c2c | INT_ZEXT@0x419c2c |
| uVar13 | (register, 0x4048, 4) | 0x419af0 | INT_MULT@0x419c20, INT_ADD@0x419bdc, INT_ZEXT@0x419b1c, INT_ZEXT@0x419b98 |
| uVar13 | (register, 0x4060, 4) | 0x419a58 | INT_LESSEQUAL@0x419a68, INT_ADD@0x419a7c |
| dVar14 | (register, 0x5000, 8) | 0x419a4c | FLOAT_MULT@0x419ab8 |
| AVar15 | (register, 0x5000, 8) | 0x419c30 | STORE@0x419c30 |
| AVar9 | (unique, 0x3b200, 4) | 0x419ae4 | MULTIEQUAL@0x419af0, MULTIEQUAL@0x419af0 |
| AVar9 | (register, 0x4050, 4) | 0x419af0 | INT_MULT@0x419c1c, INT_DIV@0x419bc0, INT_ZEXT@0x419b14, INT_ZEXT@0x419b80 |
| AVar9 | (register, 0x4050, 4) | 0x419a58 | INT_ADD@0x419a70, MULTIEQUAL@0x419a78 |
| AVar9 | (register, 0x4050, 4) | 0x419a98 | COPY@0x419aa8, INT_ADD@0x419ac0, INT_LESSEQUAL@0x419ae0, MULTIEQUAL@0x419ae4, INT_DIV@0... |
| AVar9 | (register, 0x4050, 4) | 0x419a78 | MULTIEQUAL@0x419a58, MULTIEQUAL@0x419a98 |
| pAVar10 | (unique, 0x100000de, 8) | 0x4199e8 | INT_NOTEQUAL@0x4199e8, PTRSUB@0x4199f0, PTRSUB@0x4199f8 |
| uVar11 | (register, 0x4058, 4) | 0x419a98 | INT_LESSEQUAL@0x419ae0, INT_LESSEQUAL@0x419ae8, INT_NOTEQUAL@0x419acc, INT_DIV@0x419acc... |
| uVar11 | (register, 0x4058, 4) | 0x419a58 | INT_ADD@0x419a74, MULTIEQUAL@0x419a78 |
| uVar11 | (register, 0x4058, 4) | 0x419a78 | MULTIEQUAL@0x419a58, MULTIEQUAL@0x419a98 |
| iVar12 | (register, 0x4058, 4) | 0x419c18 | INT_MULT@0x419c18 |

### SSA Def-Use Graph

Nodes: 83 | Edges: 226

## Decompiler AST

Nodes: 497 | Edges: 496

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4199e4 | — |
| block_1 | BlockNode | B1 | 0x4199e8 | — |
| block_2 | BlockNode | B2 | 0x4199f0 | — |
| block_3 | BlockNode | B3 | 0x4199f8 | — |
| block_4 | BlockNode | B4 | 0x419a00 | — |
| block_5 | BlockNode | B5 | 0x419a04 | — |
| block_6 | BlockNode | B6 | 0x419a1c | — |
| block_7 | BlockNode | B7 | 0x419a24 | — |
| block_8 | BlockNode | B8 | 0x419a14 | — |
| block_9 | BlockNode | B9 | 0x419a30 | — |
| block_10 | BlockNode | B10 | 0x419a44 | — |
| block_11 | BlockNode | B11 | 0x419a44 | — |
| block_12 | BlockNode | B12 | 0x419a48 | — |
| block_13 | BlockNode | B13 | 0x419a48 | — |
| block_14 | BlockNode | B14 | 0x419a4c | — |
| block_15 | BlockNode | B15 | 0x419a94 | — |
| block_16 | BlockNode | B16 | 0x419a50 | — |
| block_17 | BlockNode | B17 | 0x419a58 | — |
| block_18 | BlockNode | B18 | 0x419a60 | — |
| block_19 | BlockNode | B19 | 0x419a6c | — |
| block_20 | BlockNode | B20 | 0x419a6c | — |
| block_21 | BlockNode | B21 | 0x419a78 | — |
| block_22 | BlockNode | B22 | 0x419a98 | — |
| block_23 | BlockNode | B23 | 0x419aac | — |
| block_24 | BlockNode | B24 | 0x419ac4 | — |
| block_25 | BlockNode | B25 | 0x419ae0 | — |
| block_26 | BlockNode | B26 | 0x419ae4 | — |
| block_27 | BlockNode | B27 | 0x419ae4 | — |
| block_28 | BlockNode | B28 | 0x419aec | — |
| block_29 | BlockNode | B29 | 0x419acc | — |
| block_30 | BlockNode | B30 | 0x419acc | — |
| block_31 | BlockNode | B31 | 0x419acc | — |
| block_32 | BlockNode | B32 | 0x419ad0 | — |
| block_33 | BlockNode | B33 | 0x419ad0 | — |
| block_34 | BlockNode | B34 | 0x419af0 | — |
| block_35 | BlockNode | B35 | 0x419b24 | — |
| block_36 | BlockNode | B36 | 0x419b58 | — |
| block_37 | BlockNode | B37 | 0x419bf0 | — |
| block_38 | BlockNode | B38 | 0x419b6c | — |
| block_39 | BlockNode | B39 | 0x419bf4 | — |
| block_40 | BlockNode | B40 | 0x419c14 | — |
| block_41 | BlockNode | B41 | 0x419c04 | — |
| block_42 | BlockNode | B42 | 0x419c18 | — |
| block_43 | BlockNode | B43 | 0x419b34 | — |
| block_44 | BlockNode | B44 | 0x419bac | — |
| block_45 | BlockNode | B45 | 0x419b48 | — |
| block_46 | BlockNode | B46 | 0x419bb0 | — |
| block_47 | BlockNode | B47 | 0x419bdc | — |
| block_48 | BlockNode | B48 | 0x419c2c | — |
| block_49 | BlockNode | B49 | 0x419b14 | — |
| block_50 | BlockNode | B50 | 0x419b7c | — |
| block_51 | BlockNode | B51 | 0x419a88 | — |
| block_52 | BlockNode | B52 | 0x419c30 | — |
| block_53 | BlockNode | B53 | 0x419c34 | — |
| stmt_0 | StmtNode | load | 0x4199e4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4199e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4199e8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4199e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x419a00, 1), (unique, 0x100000e6, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4199e8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000013d, 8), (register, 0x4050, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4199e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4199f0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4199f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4199f4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4199f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x419a04, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4199f8 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4199f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x419a00 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x419a04 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x419a04 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x419a04 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x419a0c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x419a10 | 17 |
| expr_35 | ExprNode | None (ram, 0x419a1c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x419a14 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x419a14 | 19 |
| expr_39 | ExprNode | None (ram, 0x419a30, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | load | 0x419a1c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x419a1c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x419a20 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x419a20 | 23 |
| expr_47 | ExprNode | None (ram, 0x419a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x419a28 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1013, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x419a2c | 25 |
| expr_51 | ExprNode | None (ram, 0x419a88, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x419a34 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 8) (const, 0x3f8eb851eb851eb8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x419a38 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x419a38 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x419a40 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x3f8eb851eb851eb8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x419a44 | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x419a44 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x419a44 | 32 |
| expr_65 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x419a44 | 33 |
| expr_67 | ExprNode | None (ram, 0x419a48, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x419a44 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x419a44 | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x419a44 | 36 |
| expr_73 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x419a44 | 37 |
| expr_75 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x419a44 | 38 |
| expr_77 | ExprNode | None (ram, 0x419a48, 1), (unique, 0x10000043, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x419a44 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x419a44 | 40 |
| expr_81 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x419a44 | 41 |
| expr_83 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x419a44 | 42 |
| expr_85 | ExprNode | (unique, 0x10000043, 1) (unique, 0x1b500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x419a48 | 43 |
| expr_87 | ExprNode | (unique, 0x3f00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x419a48 | 44 |
| expr_89 | ExprNode | None (ram, 0x419a4c, 1), (unique, 0x10000044, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x419a48 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x419a48 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x419a48 | 47 |
| expr_95 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x419a48 | 48 |
| expr_97 | ExprNode | (unique, 0x10000044, 1) (register, 0x101, 1), (unique, 0x3f00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x419a48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000129, 8) (register, 0x5020, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x419a48 | 50 |
| expr_101 | ExprNode | (unique, 0x10000131, 8) (register, 0x5000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x419a4c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x419a4c | 52 |
| expr_105 | ExprNode | None (ram, 0x419a94, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x419a4c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (unique, 0x10000129, 8), (unique, 0x10000131, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x419a50 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x419a54 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x419a58 | 56 |
| expr_113 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x419a58 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x419a58 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x419a58 | 59 |
| expr_119 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x419a58 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x419a58 | 61 |
| expr_123 | ExprNode | (unique, 0x10000096, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x419a5c | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x419a5c | 63 |
| expr_127 | ExprNode | None (ram, 0x419a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x419a60 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x419a60 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_132 | StmtNode | load | 0x419a64 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x419a64 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x419a68 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x419a6c | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x419a6c | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x419a6c | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000125, 4), (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x419a6c | 72 |
| expr_145 | ExprNode | (unique, 0x10000125, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x419a70 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x419a74 | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_150 | StmtNode | load | 0x419a78 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x419a78 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x419a78 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x419a78 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x419a7c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x419a80 | 80 |
| expr_161 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x419a80 | 81 |
| expr_163 | ExprNode | None (ram, 0x419a58, 1), (unique, 0x31400, 1) | — | — |
| stmt_164 | StmtNode | store | 0x419a88 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x419a8c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x419a90 | 84 |
| expr_169 | ExprNode | None (ram, 0x419c30, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x419a94 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x419a98 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x419a98 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x419a98 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x419a98 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x419aa0 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x419aa8 | 91 |
| expr_183 | ExprNode | None (ram, 0x419ac4, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x419aa8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000139, 4) (register, 0x4050, 4) | — | — |
| stmt_186 | StmtNode | load | 0x419aac | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x419aac | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x419ab0 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x419ab4 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x419ab8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x419abc | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x419ac0 | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_200 | StmtNode | load | 0x419ac4 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x419ac4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000000f, 4) (unique, 0x10000139, 4), (unique, 0x23d00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x419ac4 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x419ac8 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x419ac8 | 104 |
| expr_209 | ExprNode | None (ram, 0x419ae0, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x419acc | 105 |
| expr_211 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x419acc | 106 |
| expr_213 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x419acc | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x419acc | 108 |
| expr_217 | ExprNode | (unique, 0x82b00, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x419acc | 109 |
| expr_219 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x419ad0 | 110 |
| expr_221 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x419ad0 | 111 |
| expr_223 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x419ad0 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x419ad0 | 113 |
| expr_227 | ExprNode | (unique, 0x82b00, 4) (unique, 0x1000000f, 4), (register, 0x4058, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x419ad0 | 114 |
| expr_229 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x419ad4 | 115 |
| expr_231 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x419ad4 | 116 |
| expr_233 | ExprNode | (unique, 0x55700, 4) (register, 0x4050, 4), (unique, 0x55500, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x419ad8 | 117 |
| expr_235 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (register, 0x4058, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x419ad8 | 118 |
| expr_237 | ExprNode | (unique, 0x55700, 4) (unique, 0x1000000f, 4), (unique, 0x55500, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x419adc | 119 |
| expr_239 | ExprNode | None (ram, 0x419af0, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x419ae0 | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x419ae4 | 121 |
| expr_243 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x419ae4 | 122 |
| expr_245 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x419ae4 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x419ae8 | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (register, 0x4058, 4), (unique, 0x1000000f, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x419aec | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x419aec | 126 |
| expr_253 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x419af0 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 4) (unique, 0x55700, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x419af0 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (unique, 0x55700, 4), (unique, 0x1000000f, 4), (unique,... | — | — |
| stmt_258 | StmtNode | branch | 0x419b10 | 129 |
| expr_259 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x419b14 | 130 |
| expr_261 | ExprNode | (unique, 0x2b9100, 8) (register, 0x4050, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x419b14 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_264 | StmtNode | store | 0x419b18 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x419b1c | 133 |
| expr_267 | ExprNode | (unique, 0x2b9100, 8) (register, 0x4048, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x419b1c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x419b20 | 135 |
| expr_271 | ExprNode | None (ram, 0x419c30, 1) | — | — |
| stmt_272 | StmtNode | load | 0x419b24 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x419b24 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x419b2c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x140c, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x419b30 | 139 |
| expr_279 | ExprNode | None (ram, 0x419b58, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x419b34 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x419b34 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x419b3c | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1500, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x419b44 | 143 |
| expr_287 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x419b44 | 144 |
| expr_289 | ExprNode | None (ram, 0x419bac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x419b50 | 145 |
| expr_291 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000155, 4) | — | — |
| stmt_292 | StmtNode | load | 0x419b50 | 146 |
| expr_293 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x419b50 | 147 |
| expr_295 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x833710, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x419b50 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_298 | StmtNode | assignment | 0x419b50 | 149 |
| expr_299 | ExprNode | (unique, 0x10000155, 4) (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x419b54 | 150 |
| expr_301 | ExprNode | None (ram, 0x419bb0, 1) | — | — |
| stmt_302 | StmtNode | load | 0x419b58 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x419b58 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x419b60 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1500, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x419b68 | 154 |
| expr_309 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x419b68 | 155 |
| expr_311 | ExprNode | None (ram, 0x419bf0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x419b74 | 156 |
| expr_313 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000145, 4) | — | — |
| stmt_314 | StmtNode | load | 0x419b74 | 157 |
| expr_315 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x419b74 | 158 |
| expr_317 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x419b74 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_320 | StmtNode | assignment | 0x419b74 | 160 |
| expr_321 | ExprNode | (unique, 0x10000145, 4) (unique, 0x23d00, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x419b78 | 161 |
| expr_323 | ExprNode | None (ram, 0x419bf4, 1) | — | — |
| stmt_324 | StmtNode | load | 0x419b7c | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x419b7c | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x419b80 | 164 |
| expr_329 | ExprNode | (unique, 0x2b9100, 8) (register, 0x4050, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x419b80 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x419b84 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x419b88 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x419b8c | 168 |
| expr_337 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | store | 0x419b90 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_340 | StmtNode | load | 0x419b94 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x419b94 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x419b98 | 172 |
| expr_345 | ExprNode | (unique, 0x2b9100, 8) (register, 0x4048, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x419b98 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x419b9c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x419ba0 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x419ba4 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x419ba8 | 177 |
| expr_355 | ExprNode | None (ram, 0x419c30, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x419bac | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x419bb0 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x419bc0 | 180 |
| expr_361 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x419bc0 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (const, 0x41, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x419bc4 | 182 |
| expr_365 | ExprNode | (unique, 0x2b9100, 8) (unique, 0x55e00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x419bc4 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_368 | StmtNode | store | 0x419bc8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_370 | StmtNode | load | 0x419bcc | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x419bcc | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x419bd4 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x419bd8 | 188 |
| expr_377 | ExprNode | None (ram, 0x419c30, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x419bdc | 189 |
| expr_379 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x419be8 | 190 |
| expr_381 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x419be8 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 4) (unique, 0x22f00, 4), (const, 0x41, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x419bec | 192 |
| expr_385 | ExprNode | None (ram, 0x419c2c, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x419bf0 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x419bf4 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x419bf8 | 195 |
| expr_391 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x419c00 | 196 |
| expr_393 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x419c00 | 197 |
| expr_395 | ExprNode | None (ram, 0x419c14, 1), (unique, 0x1d00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x419c0c | 198 |
| expr_397 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000149, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x419c0c | 199 |
| expr_399 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x419c0c | 200 |
| expr_401 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_402 | StmtNode | load | 0x419c0c | 201 |
| expr_403 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x419c0c | 202 |
| expr_405 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x833750, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x419c0c | 203 |
| expr_407 | ExprNode | (unique, 0x10000149, 4) (unique, 0x23d00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x419c0c | 204 |
| expr_409 | ExprNode | (unique, 0x1000014d, 8) (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x419c10 | 205 |
| expr_411 | ExprNode | None (ram, 0x419c18, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x419c14 | 206 |
| expr_413 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x419c18 | 207 |
| expr_415 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x419c18 | 208 |
| expr_417 | ExprNode | (register, 0x4058, 4) (unique, 0x49a00, 4), (register, 0x4058, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x419c1c | 209 |
| expr_419 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55e00, 4), (register, 0x4050, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x419c20 | 210 |
| expr_421 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55e00, 4), (register, 0x4048, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x419c24 | 211 |
| expr_423 | ExprNode | (unique, 0x2b9100, 8) (unique, 0x55e00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x419c24 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_426 | StmtNode | store | 0x419c28 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x419c2c | 214 |
| expr_429 | ExprNode | (unique, 0x2b9100, 8) (register, 0x4040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x419c2c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 8) (unique, 0x2b9100, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x419c2c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 4) (unique, 0x55e00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_434 | StmtNode | store | 0x419c30 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x419c30 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_438 | StmtNode | assignment | 0x419c30 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | return | 0x419c34 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4199e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4199e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x4199e8 | (unique, 0x100000e6, 1) = int_notequal((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 1) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4199e8 | if ((unique, 0x100000e6, 1)) goto (ram, 0x419a00, 1) |  | (ram, 0x419a00, 1), (unique, 0x100000e6, 1) | inferred |
| 4 | 0x4199e8 | (unique, 0x100000de, 8) = phi((unique, 0x1000013d, 8), (register, 0x4050, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000013d, 8), (register, 0x4050, 8) | inferred |
| 5 | 0x4199e8 | (unique, 0x1000013d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000013d, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x4199f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 7 | 0x4199f0 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4199f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4199f4 | if ((unique, 0x31400, 1)) goto (ram, 0x419a04, 1) |  | (ram, 0x419a04, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x4199f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4199f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 12 | 0x419a00 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x419a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x419a04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x419a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 16 | 0x419a0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 17 | 0x419a10 | if ((register, 0x108, 1)) goto (ram, 0x419a1c, 1) |  | (ram, 0x419a1c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x419a14 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x419a14 | if ((unique, 0x31400, 1)) goto (ram, 0x419a30, 1) |  | (ram, 0x419a30, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x419a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x419a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 22 | 0x419a20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x419a20 | if ((unique, 0x31600, 1)) goto (ram, 0x419a88, 1) |  | (ram, 0x419a88, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x419a28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 25 | 0x419a2c | if ((register, 0x108, 1)) goto (ram, 0x419a88, 1) |  | (ram, 0x419a88, 1), (register, 0x108, 1) | inferred |
| 26 | 0x419a34 | (register, 0x5020, 8) = copy((const, 0x3f8eb851eb851eb8, 8)) | (register, 0x5020, 8) | (const, 0x3f8eb851eb851eb8, 8) | inferred |
| 27 | 0x419a38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x419a38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 29 | 0x419a40 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x3f8eb851eb851eb8, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x3f8eb851eb851eb8, 8) | inferred |
| 30 | 0x419a44 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x419a44 | (register, 0x101, 1) = copy((const, 0x1, 1)) | (register, 0x101, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x419a44 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x419a44 | if ((register, 0x100, 1)) goto (ram, 0x419a48, 1) |  | (ram, 0x419a48, 1), (register, 0x100, 1) | inferred |
| 34 | 0x419a44 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x419a44 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x419a44 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x419a44 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 8)) | (unique, 0x1b500, 1) | (register, 0x5000, 8) | inferred |
| 38 | 0x419a44 | if ((unique, 0x10000043, 1)) goto (ram, 0x419a48, 1) |  | (ram, 0x419a48, 1), (unique, 0x10000043, 1) | inferred |
| 39 | 0x419a44 | (register, 0x100, 1) = float_less((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x100, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x419a44 | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x419a44 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x419a44 | (unique, 0x10000043, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000043, 1) | (unique, 0x1b500, 1) | inferred |
| 43 | 0x419a48 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 44 | 0x419a48 | if ((unique, 0x10000044, 1)) goto (ram, 0x419a4c, 1) |  | (ram, 0x419a4c, 1), (unique, 0x10000044, 1) | inferred |
| 45 | 0x419a48 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 46 | 0x419a48 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 47 | 0x419a48 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 48 | 0x419a48 | (unique, 0x10000044, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000044, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 49 | 0x419a48 | (unique, 0x10000129, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000129, 8) | (register, 0x5020, 8) | inferred |
| 50 | 0x419a48 | (unique, 0x10000131, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000131, 8) | (register, 0x5000, 8) | inferred |
| 51 | 0x419a4c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x419a4c | if ((unique, 0x31600, 1)) goto (ram, 0x419a94, 1) |  | (ram, 0x419a94, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x419a4c | (register, 0x5000, 8) = phi((unique, 0x10000129, 8), (unique, 0x10000131, 8)) | (register, 0x5000, 8) | (unique, 0x10000129, 8), (unique, 0x10000131, 8) | inferred |
| 54 | 0x419a50 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x419a54 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x419a58 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 57 | 0x419a58 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 58 | 0x419a58 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 59 | 0x419a58 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 60 | 0x419a58 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 61 | 0x419a58 | (unique, 0x10000096, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x419a5c | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 63 | 0x419a5c | if ((unique, 0x31600, 1)) goto (ram, 0x419a78, 1) |  | (ram, 0x419a78, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x419a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x419a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 66 | 0x419a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x419a64 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 68 | 0x419a68 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 69 | 0x419a6c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 70 | 0x419a6c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x419a6c | (unique, 0x3b200, 4) = phi((unique, 0x10000125, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000125, 4), (unique, 0x3b200, 4) | inferred |
| 72 | 0x419a6c | (unique, 0x10000125, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000125, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x419a70 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | exact |
| 74 | 0x419a74 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | exact |
| 75 | 0x419a78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x419a78 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 77 | 0x419a78 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 78 | 0x419a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 79 | 0x419a7c | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 80 | 0x419a80 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x419a80 | if ((unique, 0x31400, 1)) goto (ram, 0x419a58, 1) |  | (ram, 0x419a58, 1), (unique, 0x31400, 1) | inferred |
| 82 | 0x419a88 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 83 | 0x419a8c | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x419a90 | branch((ram, 0x419c30, 1)) |  | (ram, 0x419c30, 1) | inferred |
| 85 | 0x419a94 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x419a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x419a98 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 88 | 0x419a98 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 89 | 0x419a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 90 | 0x419aa0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 91 | 0x419aa8 | if ((register, 0x108, 1)) goto (ram, 0x419ac4, 1) |  | (ram, 0x419ac4, 1), (register, 0x108, 1) | inferred |
| 92 | 0x419aa8 | (unique, 0x10000139, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000139, 4) | (register, 0x4050, 4) | inferred |
| 93 | 0x419aac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x419aac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 95 | 0x419ab0 | (register, 0x5020, 8) = int_sext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 96 | 0x419ab4 | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 97 | 0x419ab8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 98 | 0x419abc | (register, 0x4048, 4) = trunc((register, 0x5000, 8)) | (register, 0x4048, 4) | (register, 0x5000, 8) | inferred |
| 99 | 0x419ac0 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 100 | 0x419ac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x419ac4 | (unique, 0x1000000f, 4) = phi((unique, 0x10000139, 4), (unique, 0x23d00, 4)) | (unique, 0x1000000f, 4) | (unique, 0x10000139, 4), (unique, 0x23d00, 4) | inferred |
| 102 | 0x419ac4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 103 | 0x419ac8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x419ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x419ae0, 1) |  | (ram, 0x419ae0, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x419acc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x419acc | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 107 | 0x419acc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 108 | 0x419acc | (unique, 0x82b00, 4) = int_div((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 109 | 0x419acc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 110 | 0x419ad0 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x419ad0 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 112 | 0x419ad0 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 113 | 0x419ad0 | (unique, 0x82b00, 4) = int_div((unique, 0x1000000f, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000000f, 4), (register, 0x4058, 4) | inferred |
| 114 | 0x419ad0 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 115 | 0x419ad4 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 116 | 0x419ad4 | (unique, 0x55700, 4) = (register, 0x4050, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4050, 4), (unique, 0x55500, 4) | exact |
| 117 | 0x419ad8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4058, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4058, 4) | inferred |
| 118 | 0x419ad8 | (unique, 0x55700, 4) = (unique, 0x1000000f, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x1000000f, 4), (unique, 0x55500, 4) | exact |
| 119 | 0x419adc | branch((ram, 0x419af0, 1)) |  | (ram, 0x419af0, 1) | inferred |
| 120 | 0x419ae0 | (register, 0x105, 1) = int_lessequal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 121 | 0x419ae4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 122 | 0x419ae4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x419ae4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 124 | 0x419ae8 | (register, 0x105, 1) = int_lessequal((register, 0x4058, 4), (unique, 0x1000000f, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (unique, 0x1000000f, 4) | inferred |
| 125 | 0x419aec | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 126 | 0x419aec | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x419af0 | (register, 0x4050, 4) = phi((unique, 0x55700, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (unique, 0x55700, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 128 | 0x419af0 | (register, 0x4048, 4) = phi((unique, 0x55700, 4), (unique, 0x1000000f, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (unique, 0x55700, 4), (unique, 0x1000000f, 4), (unique, 0x3b200, 4) | inferred |
| 129 | 0x419b10 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 130 | 0x419b14 | (unique, 0x2b9100, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x2b9100, 8) | (register, 0x4050, 4) | inferred |
| 131 | 0x419b14 | (register, 0x5000, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5000, 8) | (unique, 0x2b9100, 8) | inferred |
| 132 | 0x419b18 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 133 | 0x419b1c | (unique, 0x2b9100, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9100, 8) | (register, 0x4048, 4) | inferred |
| 134 | 0x419b1c | (register, 0x5000, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5000, 8) | (unique, 0x2b9100, 8) | inferred |
| 135 | 0x419b20 | branch((ram, 0x419c30, 1)) |  | (ram, 0x419c30, 1) | inferred |
| 136 | 0x419b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x419b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 138 | 0x419b2c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x140c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x140c, 4) | inferred |
| 139 | 0x419b30 | if ((register, 0x108, 1)) goto (ram, 0x419b58, 1) |  | (ram, 0x419b58, 1), (register, 0x108, 1) | inferred |
| 140 | 0x419b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x419b34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 142 | 0x419b3c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1500, 4) | exact |
| 143 | 0x419b44 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 144 | 0x419b44 | if ((unique, 0x1d00, 1)) goto (ram, 0x419bac, 1) |  | (ram, 0x419bac, 1), (unique, 0x1d00, 1) | inferred |
| 145 | 0x419b50 | (unique, 0xb700, 8) = int_sext((unique, 0x10000155, 4)) | (unique, 0xb700, 8) | (unique, 0x10000155, 4) | inferred |
| 146 | 0x419b50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 147 | 0x419b50 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x833710, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x833710, 8) | inferred |
| 148 | 0x419b50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 149 | 0x419b50 | (unique, 0x10000155, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000155, 4) | (unique, 0x23d00, 4) | inferred |
| 150 | 0x419b54 | branch((ram, 0x419bb0, 1)) |  | (ram, 0x419bb0, 1) | inferred |
| 151 | 0x419b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x419b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 153 | 0x419b60 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1500, 4) | exact |
| 154 | 0x419b68 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 155 | 0x419b68 | if ((unique, 0x1d00, 1)) goto (ram, 0x419bf0, 1) |  | (ram, 0x419bf0, 1), (unique, 0x1d00, 1) | inferred |
| 156 | 0x419b74 | (unique, 0xb700, 8) = int_sext((unique, 0x10000145, 4)) | (unique, 0xb700, 8) | (unique, 0x10000145, 4) | inferred |
| 157 | 0x419b74 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x419b74 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 159 | 0x419b74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 160 | 0x419b74 | (unique, 0x10000145, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000145, 4) | (unique, 0x23d00, 4) | inferred |
| 161 | 0x419b78 | branch((ram, 0x419bf4, 1)) |  | (ram, 0x419bf4, 1) | inferred |
| 162 | 0x419b7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x419b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 164 | 0x419b80 | (unique, 0x2b9100, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x2b9100, 8) | (register, 0x4050, 4) | inferred |
| 165 | 0x419b80 | (register, 0x5020, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5020, 8) | (unique, 0x2b9100, 8) | inferred |
| 166 | 0x419b84 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 167 | 0x419b88 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 168 | 0x419b8c | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 169 | 0x419b90 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 170 | 0x419b94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x419b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 172 | 0x419b98 | (unique, 0x2b9100, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9100, 8) | (register, 0x4048, 4) | inferred |
| 173 | 0x419b98 | (register, 0x5020, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5020, 8) | (unique, 0x2b9100, 8) | inferred |
| 174 | 0x419b9c | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 175 | 0x419ba0 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 176 | 0x419ba4 | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 177 | 0x419ba8 | branch((ram, 0x419c30, 1)) |  | (ram, 0x419c30, 1) | inferred |
| 178 | 0x419bac | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x419bb0 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 180 | 0x419bc0 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 181 | 0x419bc0 | (register, 0x4050, 4) = int_div((register, 0x4050, 4), (const, 0x41, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (const, 0x41, 4) | inferred |
| 182 | 0x419bc4 | (unique, 0x2b9100, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x2b9100, 8) | (unique, 0x55e00, 4) | inferred |
| 183 | 0x419bc4 | (register, 0x5000, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5000, 8) | (unique, 0x2b9100, 8) | inferred |
| 184 | 0x419bc8 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 185 | 0x419bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x419bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 187 | 0x419bd4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 188 | 0x419bd8 | if ((register, 0x108, 1)) goto (ram, 0x419c30, 1) |  | (ram, 0x419c30, 1), (register, 0x108, 1) | inferred |
| 189 | 0x419bdc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x40, 4) | exact |
| 190 | 0x419be8 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 191 | 0x419be8 | (register, 0x4048, 4) = int_div((unique, 0x22f00, 4), (const, 0x41, 4)) | (register, 0x4048, 4) | (unique, 0x22f00, 4), (const, 0x41, 4) | inferred |
| 192 | 0x419bec | branch((ram, 0x419c2c, 1)) |  | (ram, 0x419c2c, 1) | inferred |
| 193 | 0x419bf0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x419bf4 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 195 | 0x419bf8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 196 | 0x419c00 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 197 | 0x419c00 | if ((unique, 0x1d00, 1)) goto (ram, 0x419c14, 1) |  | (ram, 0x419c14, 1), (unique, 0x1d00, 1) | inferred |
| 198 | 0x419c0c | (unique, 0xb700, 8) = int_sext((unique, 0x10000149, 4)) | (unique, 0xb700, 8) | (unique, 0x10000149, 4) | inferred |
| 199 | 0x419c0c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 200 | 0x419c0c | (unique, 0xe300, 8) = ptradd((unique, 0x1000005e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 201 | 0x419c0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 202 | 0x419c0c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x833750, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x833750, 8) | inferred |
| 203 | 0x419c0c | (unique, 0x10000149, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000149, 4) | (unique, 0x23d00, 4) | inferred |
| 204 | 0x419c0c | (unique, 0x1000014d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000014d, 8) | (unique, 0xe300, 8) | inferred |
| 205 | 0x419c10 | branch((ram, 0x419c18, 1)) |  | (ram, 0x419c18, 1) | inferred |
| 206 | 0x419c14 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x419c18 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | inferred |
| 208 | 0x419c18 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 209 | 0x419c1c | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (register, 0x4050, 4) | inferred |
| 210 | 0x419c20 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (register, 0x4048, 4) | inferred |
| 211 | 0x419c24 | (unique, 0x2b9100, 8) = int_zext((unique, 0x55e00, 4)) | (unique, 0x2b9100, 8) | (unique, 0x55e00, 4) | inferred |
| 212 | 0x419c24 | (register, 0x5000, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5000, 8) | (unique, 0x2b9100, 8) | inferred |
| 213 | 0x419c28 | *((register, 0x4010, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 8) | exact |
| 214 | 0x419c2c | (unique, 0x2b9100, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9100, 8) | (register, 0x4040, 4) | inferred |
| 215 | 0x419c2c | (register, 0x5000, 8) = int2float((unique, 0x2b9100, 8)) | (register, 0x5000, 8) | (unique, 0x2b9100, 8) | inferred |
| 216 | 0x419c2c | (register, 0x4040, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 217 | 0x419c30 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 218 | 0x419c30 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 219 | 0x419c30 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 220 | 0x419c34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4199e4\n0x4199e8"]
    BB1["Block 1\n0x4199e8\n0x4199e8"]
    BB2["Block 2\n0x4199f0\n0x4199f4"]
    BB3["Block 3\n0x4199f8\n0x4199fc"]
    BB4["Block 4\n0x419a00\n0x419a00"]
    BB5["Block 5\n0x419a04\n0x419a10"]
    BB6["Block 6\n0x419a1c\n0x419a20"]
    BB7["Block 7\n0x419a24\n0x419a2c"]
    BB8["Block 8\n0x419a14\n0x419a14"]
    BB9["Block 9\n0x419a30\n0x419a44"]
    BB10["Block 10\n0x419a44\n0x419a44"]
    BB11["Block 11\n0x419a44\n0x419a44"]
    BB12["Block 12\n0x419a48\n0x419a48"]
    BB13["Block 13\n0x419a48\n0x419a48"]
    BB14["Block 14\n0x419a4c\n0x419a4c"]
    BB15["Block 15\n0x419a94\n0x419a94"]
    BB16["Block 16\n0x419a50\n0x419a54"]
    BB17["Block 17\n0x419a58\n0x419a5c"]
    BB18["Block 18\n0x419a60\n0x419a6c"]
    BB19["Block 19\n0x419a6c\n0x419a6c"]
    BB20["Block 20\n0x419a6c\n0x419a74"]
    BB21["Block 21\n0x419a78\n0x419a80"]
    BB22["Block 22\n0x419a98\n0x419aa8"]
    BB23["Block 23\n0x419aac\n0x419ac0"]
    BB24["Block 24\n0x419ac4\n0x419ac8"]
    BB25["Block 25\n0x419ae0\n0x419ae4"]
    BB26["Block 26\n0x419ae4\n0x419ae4"]
    BB27["Block 27\n0x419ae4\n0x419aec"]
    BB28["Block 28\n0x419aec\n0x419aec"]
    BB29["Block 29\n0x419acc\n0x419acc"]
    BB30["Block 30\n0x419acc\n0x419acc"]
    BB31["Block 31\n0x419acc\n0x419ad0"]
    BB32["Block 32\n0x419ad0\n0x419ad0"]
    BB33["Block 33\n0x419ad0\n0x419adc"]
    BB34["Block 34\n0x419af0\n0x419b10"]
    BB35["Block 35\n0x419b24\n0x419b30"]
    BB36["Block 36\n0x419b58\n0x419b68"]
    BB37["Block 37\n0x419bf0\n0x419bf0"]
    BB38["Block 38\n0x419b6c\n0x419b78"]
    BB39["Block 39\n0x419bf4\n0x419c00"]
    BB40["Block 40\n0x419c14\n0x419c14"]
    BB41["Block 41\n0x419c04\n0x419c10"]
    BB42["Block 42\n0x419c18\n0x419c28"]
    BB43["Block 43\n0x419b34\n0x419b44"]
    BB44["Block 44\n0x419bac\n0x419bac"]
    BB45["Block 45\n0x419b48\n0x419b54"]
    BB46["Block 46\n0x419bb0\n0x419bd8"]
    BB47["Block 47\n0x419bdc\n0x419bec"]
    BB48["Block 48\n0x419c2c\n0x419c2c"]
    BB49["Block 49\n0x419b14\n0x419b20"]
    BB50["Block 50\n0x419b7c\n0x419ba8"]
    BB51["Block 51\n0x419a88\n0x419a90"]
    BB52["Block 52\n0x419c30\n0x419c30"]
    BB53["Block 53\n0x419c34\n0x419c34"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB51
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB51
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB51
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB34
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"switch case"| BB50
    BB34 -->|"switch case"| BB49
    BB34 -->|"switch case"| BB35
    BB34 -->|"switch case"| BB53
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB43
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB52
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4199e4 | 0x4199e8 | 0 | 1 |
| 1 | 0x4199e8 | 0x4199e8 | 2 | 2 |
| 2 | 0x4199f0 | 0x4199f4 | 1 | 2 |
| 3 | 0x4199f8 | 0x4199fc | 1 | 1 |
| 4 | 0x419a00 | 0x419a00 | 1 | 1 |
| 5 | 0x419a04 | 0x419a10 | 2 | 2 |
| 6 | 0x419a1c | 0x419a20 | 1 | 2 |
| 7 | 0x419a24 | 0x419a2c | 1 | 2 |
| 8 | 0x419a14 | 0x419a14 | 1 | 2 |
| 9 | 0x419a30 | 0x419a44 | 2 | 2 |
| 10 | 0x419a44 | 0x419a44 | 1 | 2 |
| 11 | 0x419a44 | 0x419a44 | 1 | 1 |
| 12 | 0x419a48 | 0x419a48 | 3 | 2 |
| 13 | 0x419a48 | 0x419a48 | 1 | 1 |
| 14 | 0x419a4c | 0x419a4c | 2 | 2 |
| 15 | 0x419a94 | 0x419a94 | 1 | 1 |
| 16 | 0x419a50 | 0x419a54 | 1 | 1 |
| 17 | 0x419a58 | 0x419a5c | 2 | 2 |
| 18 | 0x419a60 | 0x419a6c | 1 | 2 |
| 19 | 0x419a6c | 0x419a6c | 1 | 1 |
| 20 | 0x419a6c | 0x419a74 | 2 | 1 |
| 21 | 0x419a78 | 0x419a80 | 2 | 2 |
| 22 | 0x419a98 | 0x419aa8 | 2 | 2 |
| 23 | 0x419aac | 0x419ac0 | 1 | 1 |
| 24 | 0x419ac4 | 0x419ac8 | 2 | 2 |
| 25 | 0x419ae0 | 0x419ae4 | 1 | 2 |
| 26 | 0x419ae4 | 0x419ae4 | 1 | 1 |
| 27 | 0x419ae4 | 0x419aec | 2 | 2 |
| 28 | 0x419aec | 0x419aec | 1 | 1 |
| 29 | 0x419acc | 0x419acc | 1 | 2 |
| 30 | 0x419acc | 0x419acc | 1 | 1 |
| 31 | 0x419acc | 0x419ad0 | 2 | 2 |
| 32 | 0x419ad0 | 0x419ad0 | 1 | 1 |
| 33 | 0x419ad0 | 0x419adc | 2 | 1 |
| 34 | 0x419af0 | 0x419b10 | 3 | 4 |
| 35 | 0x419b24 | 0x419b30 | 1 | 2 |
| 36 | 0x419b58 | 0x419b68 | 1 | 2 |
| 37 | 0x419bf0 | 0x419bf0 | 1 | 1 |
| 38 | 0x419b6c | 0x419b78 | 1 | 1 |
| 39 | 0x419bf4 | 0x419c00 | 2 | 2 |
| 40 | 0x419c14 | 0x419c14 | 1 | 1 |
| 41 | 0x419c04 | 0x419c10 | 1 | 1 |
| 42 | 0x419c18 | 0x419c28 | 2 | 1 |
| 43 | 0x419b34 | 0x419b44 | 1 | 2 |
| 44 | 0x419bac | 0x419bac | 1 | 1 |
| 45 | 0x419b48 | 0x419b54 | 1 | 1 |
| 46 | 0x419bb0 | 0x419bd8 | 2 | 2 |
| 47 | 0x419bdc | 0x419bec | 1 | 1 |
| 48 | 0x419c2c | 0x419c2c | 2 | 1 |
| 49 | 0x419b14 | 0x419b20 | 1 | 1 |
| 50 | 0x419b7c | 0x419ba8 | 1 | 1 |
| 51 | 0x419a88 | 0x419a90 | 3 | 1 |
| 52 | 0x419c30 | 0x419c30 | 5 | 1 |
| 53 | 0x419c34 | 0x419c34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4199e4\n0x4199eb"]
    BB1["Block 1\n0x4199ec\n0x4199ef"]
    BB2["Block 2\n0x4199f0\n0x4199f7"]
    BB3["Block 3\n0x4199f8\n0x4199ff"]
    BB4["Block 4\n0x419a00\n0x419a03"]
    BB5["Block 5\n0x419a04\n0x419a13"]
    BB6["Block 6\n0x419a14\n0x419a17"]
    BB7["Block 7\n0x419a18\n0x419a1b"]
    BB8["Block 8\n0x419a1c\n0x419a23"]
    BB9["Block 9\n0x419a24\n0x419a2f"]
    BB10["Block 10\n0x419a30\n0x419a4f"]
    BB11["Block 11\n0x419a50\n0x419a57"]
    BB12["Block 12\n0x419a58\n0x419a5f"]
    BB13["Block 13\n0x419a60\n0x419a77"]
    BB14["Block 14\n0x419a78\n0x419a83"]
    BB15["Block 15\n0x419a84\n0x419a87"]
    BB16["Block 16\n0x419a88\n0x419a93"]
    BB17["Block 17\n0x419a94\n0x419a97"]
    BB18["Block 18\n0x419a98\n0x419aab"]
    BB19["Block 19\n0x419aac\n0x419ac3"]
    BB20["Block 20\n0x419ac4\n0x419acb"]
    BB21["Block 21\n0x419acc\n0x419adf"]
    BB22["Block 22\n0x419ae0\n0x419aef"]
    BB23["Block 23\n0x419af0\n0x419aff"]
    BB24["Block 24\n0x419b00\n0x419b0f"]
    BB25["Block 25\n0x419b10\n0x419b13"]
    BB26["Block 26\n0x419b14\n0x419b23"]
    BB27["Block 27\n0x419b24\n0x419b33"]
    BB28["Block 28\n0x419b34\n0x419b47"]
    BB29["Block 29\n0x419b48\n0x419b57"]
    BB30["Block 30\n0x419b58\n0x419b6b"]
    BB31["Block 31\n0x419b6c\n0x419b7b"]
    BB32["Block 32\n0x419b7c\n0x419bab"]
    BB33["Block 33\n0x419bac\n0x419baf"]
    BB34["Block 34\n0x419bb0\n0x419bdb"]
    BB35["Block 35\n0x419bdc\n0x419bef"]
    BB36["Block 36\n0x419bf0\n0x419bf3"]
    BB37["Block 37\n0x419bf4\n0x419c03"]
    BB38["Block 38\n0x419c04\n0x419c13"]
    BB39["Block 39\n0x419c14\n0x419c17"]
    BB40["Block 40\n0x419c18\n0x419c2b"]
    BB41["Block 41\n0x419c2c\n0x419c2f"]
    BB42["Block 42\n0x419c30\n0x419c33"]
    BB43["Block 43\n0x419c34\n0x419c37"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB42
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED JUMP"| BB32
    BB25 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"COMPUTED JUMP"| BB27
    BB25 -->|"COMPUTED JUMP"| BB43
    BB26 -->|"UNCONDITIONAL JUMP"| BB42
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB42
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4199e4 | 0x4199eb | 2 |
| 1 | 0x4199ec | 0x4199ef | 1 |
| 2 | 0x4199f0 | 0x4199f7 | 2 |
| 3 | 0x4199f8 | 0x4199ff | 2 |
| 4 | 0x419a00 | 0x419a03 | 1 |
| 5 | 0x419a04 | 0x419a13 | 4 |
| 6 | 0x419a14 | 0x419a17 | 1 |
| 7 | 0x419a18 | 0x419a1b | 1 |
| 8 | 0x419a1c | 0x419a23 | 2 |
| 9 | 0x419a24 | 0x419a2f | 3 |
| 10 | 0x419a30 | 0x419a4f | 8 |
| 11 | 0x419a50 | 0x419a57 | 2 |
| 12 | 0x419a58 | 0x419a5f | 2 |
| 13 | 0x419a60 | 0x419a77 | 6 |
| 14 | 0x419a78 | 0x419a83 | 3 |
| 15 | 0x419a84 | 0x419a87 | 1 |
| 16 | 0x419a88 | 0x419a93 | 3 |
| 17 | 0x419a94 | 0x419a97 | 1 |
| 18 | 0x419a98 | 0x419aab | 5 |
| 19 | 0x419aac | 0x419ac3 | 6 |
| 20 | 0x419ac4 | 0x419acb | 2 |
| 21 | 0x419acc | 0x419adf | 5 |
| 22 | 0x419ae0 | 0x419aef | 4 |
| 23 | 0x419af0 | 0x419aff | 4 |
| 24 | 0x419b00 | 0x419b0f | 4 |
| 25 | 0x419b10 | 0x419b13 | 1 |
| 26 | 0x419b14 | 0x419b23 | 4 |
| 27 | 0x419b24 | 0x419b33 | 4 |
| 28 | 0x419b34 | 0x419b47 | 5 |
| 29 | 0x419b48 | 0x419b57 | 4 |
| 30 | 0x419b58 | 0x419b6b | 5 |
| 31 | 0x419b6c | 0x419b7b | 4 |
| 32 | 0x419b7c | 0x419bab | 12 |
| 33 | 0x419bac | 0x419baf | 1 |
| 34 | 0x419bb0 | 0x419bdb | 11 |
| 35 | 0x419bdc | 0x419bef | 5 |
| 36 | 0x419bf0 | 0x419bf3 | 1 |
| 37 | 0x419bf4 | 0x419c03 | 4 |
| 38 | 0x419c04 | 0x419c13 | 4 |
| 39 | 0x419c14 | 0x419c17 | 1 |
| 40 | 0x419c18 | 0x419c2b | 5 |
| 41 | 0x419c2c | 0x419c2f | 1 |
| 42 | 0x419c30 | 0x419c33 | 1 |
| 43 | 0x419c34 | 0x419c37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 27 | 28 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 35 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 35 | 48 |
| 34 | 49 |
| 34 | 50 |
| 5 | 51 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 34 | — | 4 | 0..3 | 50, 49, 35, 53 | out_edges=4 |
| indirect_branch | 34 | 0x419b10 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | name | typedef ALenum int |
| parameter | offset | ALdouble * |
| parameter | updateLen | typedef ALdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetSourceOffsets["GetSourceOffsets"]
    GetSourcedv_caller["GetSourcedv"]
    GetSourcedv_caller --> GetSourceOffsets
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSourcedv` | `—` | `0x40bbc4` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cd68` | — | — | INDIRECTION | No | Yes |
| `0x8a0580` | — | — | DATA | No | Yes |
| `0x40bc54` | GetSourcedv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bd38` | GetSourcedv | — | UNCONDITIONAL_CALL | Yes | Yes |
