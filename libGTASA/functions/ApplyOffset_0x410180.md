# Function: `ApplyOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410180` |
| **Signature** | `ALboolean ApplyOffset(ALsource * Source)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x410180` .. `0x41030f` |

## Function Metadata

**Comment:**

alSource.c:2605
DWARF DIE: 2215b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410180
 * Signature: ALboolean ApplyOffset(ALsource * Source)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: double | double
 * TYPE: ALsource * | ALsource
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: uint | uint
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: int | int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:2605
   DWARF DIE: 2215b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALboolean ApplyOffset(ALsource *Source)

{
  ALbufferlistitem *pAVar1;
  ALuint AVar2;
  ALbufferlistitem *pAVar3;
  uint uVar4;
  ALbuffer *pAVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ALsizei AVar9;
  double dVar10;
  
                    /* Unresolved local var: ALint offset@[???]
                       Unresolved local var: ALbuffer * Buffer@[???]
                       Unresolved local var: ALint totalBufferLen@[???]
                       Unresolved local var: ALint bufferLen@[???]
                       Unresolved local var: ALint buffersPlayed@[???]
                       Unresolved local var: ALbufferlistitem * BufferList@[???] */
  pAVar1 = Source->queue;
  pAVar3 = pAVar1;
  do {
                    /* Begin: inline ALint GetSampleOffset(ALsource * Source)
                       Unresolved local var: ALint Offset@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value]
                       Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALbuffer * Buffer@[???] */
    if (pAVar3 == (ALbufferlistitem *)0x0) {
LAB_00410204:
      Source->Offset = -1.0;
      return '\0';
    }
    pAVar5 = pAVar3->buffer;
    if (pAVar5 != (ALbuffer *)0x0) {
      iVar7 = Source->OffsetType;
      if (iVar7 == 0x1024) {
        dVar10 = Source->Offset * (double)(long)pAVar5->Frequency;
      }
      else {
        if (iVar7 != 0x1025) {
          if (iVar7 == 0x1026) {
                    /* Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
            uVar4 = pAVar5->OriginalChannels - UserFmtMono;
            if (pAVar5->OriginalType == UserFmtIMA4) {
              if (uVar4 < 7) {
                uVar6 = (&DAT_00833710)[(int)uVar4];
              }
              else {
                uVar6 = 0;
              }
              uVar4 = 0;
              if (uVar6 != 0) {
                uVar4 = (uint)(int)Source->Offset / uVar6;
              }
              uVar4 = uVar4 * 0x41;
            }
            else {
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
              if (uVar4 < 7) {
                iVar7 = (&DAT_00833730)[(int)uVar4];
              }
              else {
                iVar7 = 0;
              }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
              uVar4 = pAVar5->OriginalType - UserFmtByte;
              if (uVar4 < 0xc) {
                iVar8 = *(int *)(&DAT_00833750 + (long)(int)uVar4 * 4);
              }
              else {
                iVar8 = 0;
              }
              uVar4 = 0;
              if (iVar8 * iVar7 != 0) {
                uVar4 = (uint)(int)Source->Offset / (uint)(iVar8 * iVar7);
              }
            }
            goto LAB_0041029c;
          }
          goto LAB_00410204;
        }
        dVar10 = Source->Offset;
      }
      uVar4 = (uint)dVar10;
LAB_0041029c:
      Source->Offset = -1.0;
      if (uVar4 == 0xffffffff) {
        return '\0';
      }
      AVar2 = 0;
      iVar7 = 0;
      do {
        AVar9 = 0;
        if (pAVar1->buffer != (ALbuffer *)0x0) {
          AVar9 = pAVar1->buffer->SampleLen;
        }
        if ((int)(uVar4 - iVar7) < AVar9) {
          if (iVar7 <= (int)uVar4) {
            Source->BuffersPlayed = AVar2;
            Source->position = uVar4 - iVar7;
            Source->position_fraction = 0;
            return '\x01';
          }
        }
        else {
          AVar2 = AVar2 + 1;
        }
        pAVar1 = pAVar1->next;
        iVar7 = AVar9 + iVar7;
      } while (pAVar1 != (ALbufferlistitem *)0x0);
      return '\0';
    }
    pAVar3 = pAVar3->next;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x410180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x410184` | **INT_EQUAL** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x410184` | **CBRANCH** | `` | `(ram, 0x410204, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 4 | `0x410184` | **MULTIEQUAL** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000ff, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x410184` | **COPY** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6 | `0x41018c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 7 | `0x41018c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x410190` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x410190` | **CBRANCH** | `` | `(ram, 0x4101a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x410194` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x410194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4101a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4101a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4101a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1024, 4)` | Integer equality comparison (==) |
| 15 | `0x4101ac` | **CBRANCH** | `` | `(ram, 0x410218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4101b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1025, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4101b8` | **CBRANCH** | `` | `(ram, 0x410234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4101c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1026, 4)` | Integer equality comparison (==) |
| 19 | `0x4101c4` | **CBRANCH** | `` | `(ram, 0x410204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4101cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 21 | `0x4101cc` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4101d0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x4101d0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 24 | `0x4101d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4101d0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4101dc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 27 | `0x4101e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x140c, 4)` | Integer equality comparison (==) |
| 28 | `0x4101e4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 29 | `0x4101e8` | **CBRANCH** | `` | `(ram, 0x410244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4101f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 31 | `0x4101f0` | **CBRANCH** | `` | `(ram, 0x41025c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4101fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000011f, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4101fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x4101fc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x833710, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4101fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4101fc` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 37 | `0x410200` | **BRANCH** | `` | `(ram, 0x410260, 1)` | Unconditional jump to target address |
| 38 | `0x41020c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8)` | Store value to memory address |
| 39 | `0x41020c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x410214` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x410214` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x41021c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 43 | `0x41021c` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x410220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x410220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x410224` | **INT_SEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x410228` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 8)` | P-code operation |
| 48 | `0x41022c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 49 | `0x410230` | **BRANCH** | `` | `(ram, 0x41023c, 1)` | Unconditional jump to target address |
| 50 | `0x410238` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 51 | `0x410238` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x41023c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 53 | `0x41023c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x410240` | **BRANCH** | `` | `(ram, 0x41029c, 1)` | Unconditional jump to target address |
| 55 | `0x410248` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 56 | `0x410248` | **CBRANCH** | `` | `(ram, 0x41026c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x410254` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000107, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x410254` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x410254` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x410254` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x410254` | **CAST** | `(unique, 0x10000107, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 62 | `0x410258` | **BRANCH** | `` | `(ram, 0x410270, 1)` | Unconditional jump to target address |
| 63 | `0x41025c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x410260` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x410260` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x410260` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x410260` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x10000123, 4), (register, 0x4058, 4)` | Unsigned integer division |
| 68 | `0x410260` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x410260` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x410260` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 71 | `0x410264` | **INT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x82b00, 4), (const, 0x41, 4)` | Integer multiplication |
| 72 | `0x410268` | **BRANCH** | `` | `(ram, 0x41029c, 1)` | Unconditional jump to target address |
| 73 | `0x41026c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x410270` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x410274` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 76 | `0x41027c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 77 | `0x41027c` | **CBRANCH** | `` | `(ram, 0x410290, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x410288` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000010b, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x410288` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 80 | `0x410288` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004d, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x410288` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 82 | `0x410288` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0x833750, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x410288` | **CAST** | `(unique, 0x1000010b, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 84 | `0x410288` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 85 | `0x41028c` | **BRANCH** | `` | `(ram, 0x410294, 1)` | Unconditional jump to target address |
| 86 | `0x410290` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x410294` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer multiplication |
| 88 | `0x410294` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x49a00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x410298` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x410298` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x410298` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x410298` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x10000117, 4), (unique, 0x1000011b, 4)` | Unsigned integer division |
| 93 | `0x410298` | **CAST** | `(unique, 0x10000117, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 94 | `0x410298` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 95 | `0x41029c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000002a, 4), (register, 0x4050, 4), (unique, 0x82b00, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x41029c` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4102a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 98 | `0x4102a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xbff0000000000000, 8)` | Store value to memory address |
| 99 | `0x4102a8` | **CBRANCH** | `` | `(ram, 0x4102f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4102ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x4102b0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x4102b4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 103 | `0x4102b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4102b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4102b4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4102b4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4102b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x4102b8` | **CBRANCH** | `` | `(ram, 0x4102c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4102b8` | **COPY** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x4102bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x4102bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4102c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer subtraction |
| 113 | `0x4102c0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000035, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4102c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000127, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 115 | `0x4102c8` | **CBRANCH** | `` | `(ram, 0x4102d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4102c8` | **CAST** | `(unique, 0x10000127, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 117 | `0x4102d0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4058, 4), (unique, 0x1000012b, 4)` | Signed integer less-than-or-equal (<=) |
| 118 | `0x4102d0` | **CBRANCH** | `` | `(ram, 0x4102dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4102d0` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 120 | `0x4102d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x4102dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x4102dc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4102dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4102e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer addition |
| 125 | `0x4102e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x4102e4` | **CBRANCH** | `` | `(ram, 0x4102b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4102e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x4102ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x4102f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x4102f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x410300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 132 | `0x410300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x410304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 134 | `0x410304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x410304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x410304` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x41030c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x41030c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar9 | (unique, 0x48f00, 4) | ? | — | 160 | 681 | 521 |
| AVar9 | (unique, 0x10000035, 4) | ? | — | 681 | 682 | 1 |
| AVar9 | (register, 0x4060, 4) | ? | — | 174 | 681 | 507 |
| dVar10 | (register, 0x5000, 8) | ? | — | 310 | 602 | 292 |
| dVar10 | (register, 0x5000, 8) | ? | — | 306 | 602 | 296 |
| dVar10 | (register, 0x5000, 8) | ? | — | 334 | 602 | 268 |
| Source | (register, 0x4000, 8) | ? | — | 686 | 701 | 15 |
| pAVar1 | (register, 0x4040, 8) | ? | — | 481 | 698 | 217 |
| pAVar1 | (register, 0x4040, 8) | ? | — | 1 | 709 | 708 |
| pAVar1 | (register, 0x4040, 8) | ? | — | 202 | 481 | 279 |
| AVar2 | (unique, 0x22f00, 4) | ? | — | 218 | 659 | 441 |
| AVar2 | (register, 0x4048, 4) | ? | — | 190 | 659 | 469 |
| AVar2 | (register, 0x4048, 4) | ? | — | 657 | 658 | 1 |
| AVar2 | (register, 0x4048, 4) | ? | — | 658 | 659 | 1 |
| pAVar3 | (unique, 0x100000d5, 8) | ? | — | 2 | 702 | 700 |
| pAVar3 | (unique, 0x100000ff, 8) | ? | — | 702 | 709 | 7 |
| pAVar3 | (register, 0x4048, 8) | ? | — | 10 | 702 | 692 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 89 | 715 | 626 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 261 | 711 | 450 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 295 | 643 | 348 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 298 | 643 | 345 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 419 | 671 | 252 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 123 | 419 | 296 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 126 | 419 | 293 |
| uVar4 | (unique, 0x1000002a, 4) | ? | — | 643 | 671 | 28 |
| uVar4 | (register, 0x4050, 4) | ? | — | 143 | 718 | 575 |
| uVar4 | (register, 0x4050, 4) | ? | — | 310 | 643 | 333 |
| pAVar5 | (register, 0x4050, 8) | ? | — | 6 | 706 | 700 |
| uVar6 | (unique, 0x49a00, 4) | ? | — | 120 | 635 | 515 |
| uVar6 | (register, 0x4058, 4) | ? | — | 124 | 635 | 511 |
| uVar6 | (register, 0x4058, 4) | ? | — | 635 | 636 | 1 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 206 | 662 | 456 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 23 | 52 | 29 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 254 | 648 | 394 |
| iVar7 | (register, 0x4058, 4) | ? | — | 293 | 648 | 355 |
| iVar7 | (register, 0x4058, 4) | ? | — | 648 | 649 | 1 |
| iVar7 | (register, 0x4058, 4) | ? | — | 162 | 662 | 500 |
| iVar7 | (register, 0x4058, 4) | ? | — | 661 | 662 | 1 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 290 | 654 | 364 |
| iVar8 | (register, 0x4060, 4) | ? | — | 293 | 654 | 361 |
| iVar8 | (register, 0x4060, 4) | ? | — | 654 | 655 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar9 | (register, 0x4060, 4) | 0x4102c0 | INT_SLESS@0x4102c8, INT_ADD@0x4102e0 |
| dVar10 | (register, 0x5000, 8) | 0x41023c | TRUNC@0x41023c |
| pAVar1 | (register, 0x4040, 8) | 0x4102b4 | PTRSUB@0x4102b4, PTRSUB@0x4102dc |
| AVar2 | (register, 0x4048, 4) | 0x4102b4 | INT_ADD@0x4102d8, STORE@0x410300, MULTIEQUAL@0x4102dc |
| AVar2 | (register, 0x4048, 4) | 0x4102dc | MULTIEQUAL@0x4102b4 |
| pAVar3 | (unique, 0x100000d5, 8) | 0x410184 | INT_EQUAL@0x410184, PTRSUB@0x41018c, PTRSUB@0x410194 |
| uVar4 | (unique, 0x82b00, 4) | 0x410260 | INT_MULT@0x410264 |
| uVar4 | (register, 0x4050, 4) | 0x41029c | INT_EQUAL@0x4102a0, INT_SUB@0x4102c0, CAST@0x4102d0 |
| uVar6 | (register, 0x4058, 4) | 0x410260 | INT_NOTEQUAL@0x410260, INT_DIV@0x410260 |
| iVar7 | (register, 0x4058, 4) | 0x410270 | INT_MULT@0x410294 |
| iVar7 | (register, 0x4058, 4) | 0x4102b4 | INT_SUB@0x4102c0, INT_SLESSEQUAL@0x4102d0, INT_ADD@0x4102e0 |
| iVar8 | (register, 0x4060, 4) | 0x410294 | INT_MULT@0x410294 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 112

## Decompiler AST

Nodes: 316 | Edges: 315

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410180 | — |
| block_1 | BlockNode | B1 | 0x410184 | — |
| block_2 | BlockNode | B2 | 0x41018c | — |
| block_3 | BlockNode | B3 | 0x4101a0 | — |
| block_4 | BlockNode | B4 | 0x410218 | — |
| block_5 | BlockNode | B5 | 0x4101b0 | — |
| block_6 | BlockNode | B6 | 0x4101bc | — |
| block_7 | BlockNode | B7 | 0x4101c8 | — |
| block_8 | BlockNode | B8 | 0x410244 | — |
| block_9 | BlockNode | B9 | 0x41026c | — |
| block_10 | BlockNode | B10 | 0x41024c | — |
| block_11 | BlockNode | B11 | 0x410270 | — |
| block_12 | BlockNode | B12 | 0x410290 | — |
| block_13 | BlockNode | B13 | 0x410280 | — |
| block_14 | BlockNode | B14 | 0x410294 | — |
| block_15 | BlockNode | B15 | 0x410298 | — |
| block_16 | BlockNode | B16 | 0x4101ec | — |
| block_17 | BlockNode | B17 | 0x41025c | — |
| block_18 | BlockNode | B18 | 0x4101f4 | — |
| block_19 | BlockNode | B19 | 0x410260 | — |
| block_20 | BlockNode | B20 | 0x410260 | — |
| block_21 | BlockNode | B21 | 0x410260 | — |
| block_22 | BlockNode | B22 | 0x410234 | — |
| block_23 | BlockNode | B23 | 0x41023c | — |
| block_24 | BlockNode | B24 | 0x41029c | — |
| block_25 | BlockNode | B25 | 0x4102f0 | — |
| block_26 | BlockNode | B26 | 0x4102ac | — |
| block_27 | BlockNode | B27 | 0x4102b4 | — |
| block_28 | BlockNode | B28 | 0x4102bc | — |
| block_29 | BlockNode | B29 | 0x4102c0 | — |
| block_30 | BlockNode | B30 | 0x4102d8 | — |
| block_31 | BlockNode | B31 | 0x4102cc | — |
| block_32 | BlockNode | B32 | 0x4102d4 | — |
| block_33 | BlockNode | B33 | 0x4102dc | — |
| block_34 | BlockNode | B34 | 0x4102e8 | — |
| block_35 | BlockNode | B35 | 0x410194 | — |
| block_36 | BlockNode | B36 | 0x410204 | — |
| stmt_0 | StmtNode | load | 0x410180 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x410180 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x410184 | 2 |
| expr_5 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x410184 | 3 |
| expr_7 | ExprNode | None (ram, 0x410204, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x410184 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000ff, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x410184 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | load | 0x41018c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41018c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x410190 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x410190 | 9 |
| expr_19 | ExprNode | None (ram, 0x4101a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x410194 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x410194 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4101a0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4101a0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4101a8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1024, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4101ac | 15 |
| expr_31 | ExprNode | None (ram, 0x410218, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4101b4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1025, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4101b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x410234, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4101c0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1026, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4101c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x410204, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4101cc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4101cc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4101d0 | 22 |
| expr_45 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4101d0 | 23 |
| expr_47 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4101d0 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4101d0 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4101dc | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4101e0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x140c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4101e4 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (const, 0x1500, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4101e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x410244, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4101f0 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4101f0 | 31 |
| expr_63 | ExprNode | None (ram, 0x41025c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4101fc | 32 |
| expr_65 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000011f, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4101fc | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4101fc | 34 |
| expr_69 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x833710, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4101fc | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_72 | StmtNode | assignment | 0x4101fc | 36 |
| expr_73 | ExprNode | (unique, 0x1000011f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x410200 | 37 |
| expr_75 | ExprNode | None (ram, 0x410260, 1) | — | — |
| stmt_76 | StmtNode | store | 0x41020c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41020c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_80 | StmtNode | return | 0x410214 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x410214 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | load | 0x41021c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41021c | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_88 | StmtNode | load | 0x410220 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x410220 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x410224 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x410228 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41022c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x410230 | 49 |
| expr_99 | ExprNode | None (ram, 0x41023c, 1) | — | — |
| stmt_100 | StmtNode | load | 0x410238 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x410238 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41023c | 52 |
| expr_105 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41023c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x410240 | 54 |
| expr_109 | ExprNode | None (ram, 0x41029c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x410248 | 55 |
| expr_111 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x410248 | 56 |
| expr_113 | ExprNode | None (ram, 0x41026c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x410254 | 57 |
| expr_115 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000107, 4) | — | — |
| stmt_116 | StmtNode | load | 0x410254 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x410254 | 59 |
| expr_119 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x410254 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x410254 | 61 |
| expr_123 | ExprNode | (unique, 0x10000107, 4) (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x410258 | 62 |
| expr_125 | ExprNode | None (ram, 0x410270, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x41025c | 63 |
| expr_127 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x410260 | 64 |
| expr_129 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x410260 | 65 |
| expr_131 | ExprNode | (unique, 0x82c00, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x410260 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x410260 | 67 |
| expr_135 | ExprNode | (unique, 0x82b00, 4) (unique, 0x10000123, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x410260 | 68 |
| expr_137 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x410260 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (unique, 0x49a00, 4), (register, 0x4058, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x410260 | 70 |
| expr_141 | ExprNode | (unique, 0x10000123, 4) (register, 0x4050, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x410264 | 71 |
| expr_143 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x82b00, 4), (const, 0x41, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x410268 | 72 |
| expr_145 | ExprNode | None (ram, 0x41029c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x41026c | 73 |
| expr_147 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x410270 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 4) (unique, 0x49a00, 4), (register, 0x4058, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x410274 | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (const, 0x1400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41027c | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x41027c | 77 |
| expr_155 | ExprNode | None (ram, 0x410290, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x410288 | 78 |
| expr_157 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000010b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x410288 | 79 |
| expr_159 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x410288 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004d, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | load | 0x410288 | 81 |
| expr_163 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x410288 | 82 |
| expr_165 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0x833750, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x410288 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x410288 | 84 |
| expr_169 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x41028c | 85 |
| expr_171 | ExprNode | None (ram, 0x410294, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x410290 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x410294 | 87 |
| expr_175 | ExprNode | (unique, 0x55e00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x410294 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 4) (unique, 0x49a00, 4), (register, 0x4060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x410298 | 89 |
| expr_179 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x410298 | 90 |
| expr_181 | ExprNode | (unique, 0x82c00, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x410298 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x410298 | 92 |
| expr_185 | ExprNode | (unique, 0x82b00, 4) (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x410298 | 93 |
| expr_187 | ExprNode | (unique, 0x10000117, 4) (register, 0x4050, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x410298 | 94 |
| expr_189 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x55e00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41029c | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (unique, 0x1000002a, 4), (register, 0x4050, 4), (unique... | — | — |
| stmt_192 | StmtNode | assignment | 0x41029c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4102a0 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | store | 0x4102a4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xbff0000000000000, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4102a8 | 99 |
| expr_199 | ExprNode | None (ram, 0x4102f0, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4102ac | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4102b0 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | load | 0x4102b4 | 102 |
| expr_205 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4102b4 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4102b4 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4102b4 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4102b4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4102b8 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x4102b8 | 108 |
| expr_217 | ExprNode | None (ram, 0x4102c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4102b8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000035, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x4102bc | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4102bc | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4102c0 | 112 |
| expr_225 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4102c0 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 4) (unique, 0x10000035, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4102c8 | 114 |
| expr_229 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000127, 4), (register, 0x4060, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4102c8 | 115 |
| expr_231 | ExprNode | None (ram, 0x4102d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4102c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000127, 4) (unique, 0x79a00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4102d0 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (register, 0x4058, 4), (unique, 0x1000012b, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4102d0 | 118 |
| expr_237 | ExprNode | None (ram, 0x4102dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4102d0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000012b, 4) (register, 0x4050, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4102d8 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4102dc | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4102dc | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4102dc | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4102e0 | 124 |
| expr_249 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4102e4 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x4102e4 | 126 |
| expr_253 | ExprNode | None (ram, 0x4102b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4102e8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | return | 0x4102ec | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | return | 0x4102f8 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4102f8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | store | 0x410300 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x410300 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_266 | StmtNode | store | 0x410304 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4) | — | — |
| stmt_268 | StmtNode | store | 0x410304 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x410304 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x410304 | 136 |
| expr_273 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_274 | StmtNode | return | 0x41030c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x41030c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x410180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x410184 | (unique, 0x100000dd, 1) = int_equal((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 1) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 3 | 0x410184 | if ((unique, 0x100000dd, 1)) goto (ram, 0x410204, 1) |  | (ram, 0x410204, 1), (unique, 0x100000dd, 1) | inferred |
| 4 | 0x410184 | (unique, 0x100000d5, 8) = phi((unique, 0x100000ff, 8), (register, 0x4048, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000ff, 8), (register, 0x4048, 8) | inferred |
| 5 | 0x410184 | (unique, 0x100000ff, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x41018c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 7 | 0x41018c | (unique, 0x1000005d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x410190 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x410190 | if ((unique, 0x31400, 1)) goto (ram, 0x4101a0, 1) |  | (ram, 0x4101a0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x410194 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x410194 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4101a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4101a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 14 | 0x4101a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1024, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1024, 4) | inferred |
| 15 | 0x4101ac | if ((register, 0x108, 1)) goto (ram, 0x410218, 1) |  | (ram, 0x410218, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4101b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1025, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1025, 4) | inferred |
| 17 | 0x4101b8 | if ((register, 0x108, 1)) goto (ram, 0x410234, 1) |  | (ram, 0x410234, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4101c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1026, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1026, 4) | inferred |
| 19 | 0x4101c4 | if ((register, 0x108, 1)) goto (ram, 0x410204, 1) |  | (ram, 0x410204, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4101cc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 21 | 0x4101cc | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 22 | 0x4101d0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x4101d0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 24 | 0x4101d0 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x4101d0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 26 | 0x4101dc | (register, 0x4050, 4) = trunc((register, 0x5000, 8)) | (register, 0x4050, 4) | (register, 0x5000, 8) | inferred |
| 27 | 0x4101e0 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0x140c, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x140c, 4) | inferred |
| 28 | 0x4101e4 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (const, 0x1500, 4) | exact |
| 29 | 0x4101e8 | if ((register, 0x108, 1)) goto (ram, 0x410244, 1) |  | (ram, 0x410244, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4101f0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 31 | 0x4101f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x41025c, 1) |  | (ram, 0x41025c, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x4101fc | (unique, 0xb700, 8) = int_sext((unique, 0x1000011f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000011f, 4) | inferred |
| 33 | 0x4101fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x4101fc | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x833710, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x833710, 8) | inferred |
| 35 | 0x4101fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4101fc | (unique, 0x1000011f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000011f, 4) | (unique, 0x23d00, 4) | inferred |
| 37 | 0x410200 | branch((ram, 0x410260, 1)) |  | (ram, 0x410260, 1) | inferred |
| 38 | 0x41020c | *((unique, 0xc200, 8)) = (const, 0xbff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | exact |
| 39 | 0x41020c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 40 | 0x410214 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x410214 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x41021c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 43 | 0x41021c | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 44 | 0x410220 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x410220 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 46 | 0x410224 | (register, 0x5020, 8) = int_sext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 47 | 0x410228 | (register, 0x5020, 8) = int2float((register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8) | inferred |
| 48 | 0x41022c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 49 | 0x410230 | branch((ram, 0x41023c, 1)) |  | (ram, 0x41023c, 1) | inferred |
| 50 | 0x410238 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 51 | 0x410238 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 52 | 0x41023c | (register, 0x4050, 4) = trunc((register, 0x5000, 8)) | (register, 0x4050, 4) | (register, 0x5000, 8) | inferred |
| 53 | 0x41023c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 54 | 0x410240 | branch((ram, 0x41029c, 1)) |  | (ram, 0x41029c, 1) | inferred |
| 55 | 0x410248 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 56 | 0x410248 | if ((unique, 0x1d00, 1)) goto (ram, 0x41026c, 1) |  | (ram, 0x41026c, 1), (unique, 0x1d00, 1) | inferred |
| 57 | 0x410254 | (unique, 0xb700, 8) = int_sext((unique, 0x10000107, 4)) | (unique, 0xb700, 8) | (unique, 0x10000107, 4) | inferred |
| 58 | 0x410254 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x410254 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 60 | 0x410254 | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 61 | 0x410254 | (unique, 0x10000107, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000107, 4) | (unique, 0x23d00, 4) | inferred |
| 62 | 0x410258 | branch((ram, 0x410270, 1)) |  | (ram, 0x410270, 1) | inferred |
| 63 | 0x41025c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x410260 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x410260 | (unique, 0x82c00, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 66 | 0x410260 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 67 | 0x410260 | (unique, 0x82b00, 4) = int_div((unique, 0x10000123, 4), (register, 0x4058, 4)) | (unique, 0x82b00, 4) | (unique, 0x10000123, 4), (register, 0x4058, 4) | inferred |
| 68 | 0x410260 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 69 | 0x410260 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 70 | 0x410260 | (unique, 0x10000123, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000123, 4) | (register, 0x4050, 4) | inferred |
| 71 | 0x410264 | (unique, 0x1000002a, 4) = int_mult((unique, 0x82b00, 4), (const, 0x41, 4)) | (unique, 0x1000002a, 4) | (unique, 0x82b00, 4), (const, 0x41, 4) | inferred |
| 72 | 0x410268 | branch((ram, 0x41029c, 1)) |  | (ram, 0x41029c, 1) | inferred |
| 73 | 0x41026c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x410270 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 75 | 0x410274 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (const, 0x1400, 4) | exact |
| 76 | 0x41027c | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 77 | 0x41027c | if ((unique, 0x1d00, 1)) goto (ram, 0x410290, 1) |  | (ram, 0x410290, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x410288 | (unique, 0xb700, 8) = int_sext((unique, 0x1000010b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000010b, 4) | inferred |
| 79 | 0x410288 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 80 | 0x410288 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004d, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 81 | 0x410288 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 82 | 0x410288 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0x833750, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0x833750, 8) | inferred |
| 83 | 0x410288 | (unique, 0x1000010b, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000010b, 4) | (unique, 0x23d00, 4) | inferred |
| 84 | 0x410288 | (unique, 0x1000010f, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000010f, 8) | (unique, 0xe300, 8) | inferred |
| 85 | 0x41028c | branch((ram, 0x410294, 1)) |  | (ram, 0x410294, 1) | inferred |
| 86 | 0x410290 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x410294 | (unique, 0x55e00, 4) = int_mult((register, 0x4060, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 88 | 0x410294 | (register, 0x4060, 4) = phi((unique, 0x49a00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x49a00, 4), (register, 0x4060, 4) | inferred |
| 89 | 0x410298 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x410298 | (unique, 0x82c00, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x410298 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 92 | 0x410298 | (unique, 0x82b00, 4) = int_div((unique, 0x10000117, 4), (unique, 0x1000011b, 4)) | (unique, 0x82b00, 4) | (unique, 0x10000117, 4), (unique, 0x1000011b, 4) | inferred |
| 93 | 0x410298 | (unique, 0x10000117, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000117, 4) | (register, 0x4050, 4) | inferred |
| 94 | 0x410298 | (unique, 0x1000011b, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000011b, 4) | (unique, 0x55e00, 4) | inferred |
| 95 | 0x41029c | (register, 0x4050, 4) = phi((unique, 0x1000002a, 4), (register, 0x4050, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4050, 4) | (unique, 0x1000002a, 4), (register, 0x4050, 4), (unique, 0x82b00, 4... | inferred |
| 96 | 0x41029c | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 97 | 0x4102a0 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 98 | 0x4102a4 | *((register, 0x4048, 8)) = (const, 0xbff0000000000000, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xbff000000000000... | exact |
| 99 | 0x4102a8 | if ((register, 0x108, 1)) goto (ram, 0x4102f0, 1) |  | (ram, 0x4102f0, 1), (register, 0x108, 1) | inferred |
| 100 | 0x4102ac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x4102b0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x4102b4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 103 | 0x4102b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x4102b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 105 | 0x4102b4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 106 | 0x4102b4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4102b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4102b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4102c0, 1) |  | (ram, 0x4102c0, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x4102b8 | (unique, 0x10000035, 4) = copy((const, 0x0, 4)) | (unique, 0x10000035, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x4102bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x4102bc | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 112 | 0x4102c0 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4058, 4) | exact |
| 113 | 0x4102c0 | (register, 0x4060, 4) = phi((unique, 0x10000035, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (unique, 0x10000035, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x4102c8 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000127, 4), (register, 0x4060, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000127, 4), (register, 0x4060, 4) | inferred |
| 115 | 0x4102c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4102d8, 1) |  | (ram, 0x4102d8, 1), (unique, 0x2b00, 1) | inferred |
| 116 | 0x4102c8 | (unique, 0x10000127, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000127, 4) | (unique, 0x79a00, 4) | inferred |
| 117 | 0x4102d0 | (unique, 0x2400, 1) = int_slessequal((register, 0x4058, 4), (unique, 0x1000012b, 4)) | (unique, 0x2400, 1) | (register, 0x4058, 4), (unique, 0x1000012b, 4) | inferred |
| 118 | 0x4102d0 | if ((unique, 0x2400, 1)) goto (ram, 0x4102dc, 1) |  | (ram, 0x4102dc, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x4102d0 | (unique, 0x1000012b, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000012b, 4) | (register, 0x4050, 4) | inferred |
| 120 | 0x4102d8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 121 | 0x4102dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x4102dc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 123 | 0x4102dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4102e0 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | exact |
| 125 | 0x4102e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4102e4 | if ((unique, 0x31400, 1)) goto (ram, 0x4102b4, 1) |  | (ram, 0x4102b4, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x4102e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x4102ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x4102f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x4102f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x410300 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 132 | 0x410300 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 133 | 0x410304 | *((unique, 0xef00, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4) | exact |
| 134 | 0x410304 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 135 | 0x410304 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 136 | 0x410304 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 137 | 0x41030c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x41030c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x410180\n0x410184"]
    BB1["Block 1\n0x410184\n0x410184"]
    BB2["Block 2\n0x41018c\n0x410190"]
    BB3["Block 3\n0x4101a0\n0x4101ac"]
    BB4["Block 4\n0x410218\n0x410230"]
    BB5["Block 5\n0x4101b0\n0x4101b8"]
    BB6["Block 6\n0x4101bc\n0x4101c4"]
    BB7["Block 7\n0x4101c8\n0x4101e8"]
    BB8["Block 8\n0x410244\n0x410248"]
    BB9["Block 9\n0x41026c\n0x41026c"]
    BB10["Block 10\n0x41024c\n0x410258"]
    BB11["Block 11\n0x410270\n0x41027c"]
    BB12["Block 12\n0x410290\n0x410290"]
    BB13["Block 13\n0x410280\n0x41028c"]
    BB14["Block 14\n0x410294\n0x410298"]
    BB15["Block 15\n0x410298\n0x410298"]
    BB16["Block 16\n0x4101ec\n0x4101f0"]
    BB17["Block 17\n0x41025c\n0x41025c"]
    BB18["Block 18\n0x4101f4\n0x410200"]
    BB19["Block 19\n0x410260\n0x410260"]
    BB20["Block 20\n0x410260\n0x410260"]
    BB21["Block 21\n0x410260\n0x410268"]
    BB22["Block 22\n0x410234\n0x410238"]
    BB23["Block 23\n0x41023c\n0x410240"]
    BB24["Block 24\n0x41029c\n0x4102a8"]
    BB25["Block 25\n0x4102f0\n0x4102f8"]
    BB26["Block 26\n0x4102ac\n0x4102b0"]
    BB27["Block 27\n0x4102b4\n0x4102b8"]
    BB28["Block 28\n0x4102bc\n0x4102bc"]
    BB29["Block 29\n0x4102c0\n0x4102c8"]
    BB30["Block 30\n0x4102d8\n0x4102d8"]
    BB31["Block 31\n0x4102cc\n0x4102d0"]
    BB32["Block 32\n0x4102d4\n0x41030c"]
    BB33["Block 33\n0x4102dc\n0x4102e4"]
    BB34["Block 34\n0x4102e8\n0x4102ec"]
    BB35["Block 35\n0x410194\n0x410198"]
    BB36["Block 36\n0x410204\n0x410214"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB36
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB36
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB27
    BB35 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410180 | 0x410184 | 0 | 1 |
| 1 | 0x410184 | 0x410184 | 2 | 2 |
| 2 | 0x41018c | 0x410190 | 1 | 2 |
| 3 | 0x4101a0 | 0x4101ac | 1 | 2 |
| 4 | 0x410218 | 0x410230 | 1 | 1 |
| 5 | 0x4101b0 | 0x4101b8 | 1 | 2 |
| 6 | 0x4101bc | 0x4101c4 | 1 | 2 |
| 7 | 0x4101c8 | 0x4101e8 | 1 | 2 |
| 8 | 0x410244 | 0x410248 | 1 | 2 |
| 9 | 0x41026c | 0x41026c | 1 | 1 |
| 10 | 0x41024c | 0x410258 | 1 | 1 |
| 11 | 0x410270 | 0x41027c | 2 | 2 |
| 12 | 0x410290 | 0x410290 | 1 | 1 |
| 13 | 0x410280 | 0x41028c | 1 | 1 |
| 14 | 0x410294 | 0x410298 | 2 | 2 |
| 15 | 0x410298 | 0x410298 | 1 | 1 |
| 16 | 0x4101ec | 0x4101f0 | 1 | 2 |
| 17 | 0x41025c | 0x41025c | 1 | 1 |
| 18 | 0x4101f4 | 0x410200 | 1 | 1 |
| 19 | 0x410260 | 0x410260 | 2 | 2 |
| 20 | 0x410260 | 0x410260 | 1 | 1 |
| 21 | 0x410260 | 0x410268 | 2 | 1 |
| 22 | 0x410234 | 0x410238 | 1 | 1 |
| 23 | 0x41023c | 0x410240 | 2 | 1 |
| 24 | 0x41029c | 0x4102a8 | 4 | 2 |
| 25 | 0x4102f0 | 0x4102f8 | 1 | 0 |
| 26 | 0x4102ac | 0x4102b0 | 1 | 1 |
| 27 | 0x4102b4 | 0x4102b8 | 2 | 2 |
| 28 | 0x4102bc | 0x4102bc | 1 | 1 |
| 29 | 0x4102c0 | 0x4102c8 | 2 | 2 |
| 30 | 0x4102d8 | 0x4102d8 | 1 | 1 |
| 31 | 0x4102cc | 0x4102d0 | 1 | 2 |
| 32 | 0x4102d4 | 0x41030c | 1 | 0 |
| 33 | 0x4102dc | 0x4102e4 | 2 | 2 |
| 34 | 0x4102e8 | 0x4102ec | 1 | 0 |
| 35 | 0x410194 | 0x410198 | 1 | 1 |
| 36 | 0x410204 | 0x410214 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x410180\n0x410187"]
    BB1["Block 1\n0x410188\n0x41018b"]
    BB2["Block 2\n0x41018c\n0x410193"]
    BB3["Block 3\n0x410194\n0x41019b"]
    BB4["Block 4\n0x41019c\n0x41019f"]
    BB5["Block 5\n0x4101a0\n0x4101af"]
    BB6["Block 6\n0x4101b0\n0x4101bb"]
    BB7["Block 7\n0x4101bc\n0x4101c7"]
    BB8["Block 8\n0x4101c8\n0x4101eb"]
    BB9["Block 9\n0x4101ec\n0x4101f3"]
    BB10["Block 10\n0x4101f4\n0x410203"]
    BB11["Block 11\n0x410204\n0x410217"]
    BB12["Block 12\n0x410218\n0x410233"]
    BB13["Block 13\n0x410234\n0x41023b"]
    BB14["Block 14\n0x41023c\n0x410243"]
    BB15["Block 15\n0x410244\n0x41024b"]
    BB16["Block 16\n0x41024c\n0x41025b"]
    BB17["Block 17\n0x41025c\n0x41025f"]
    BB18["Block 18\n0x410260\n0x41026b"]
    BB19["Block 19\n0x41026c\n0x41026f"]
    BB20["Block 20\n0x410270\n0x41027f"]
    BB21["Block 21\n0x410280\n0x41028f"]
    BB22["Block 22\n0x410290\n0x410293"]
    BB23["Block 23\n0x410294\n0x41029b"]
    BB24["Block 24\n0x41029c\n0x4102ab"]
    BB25["Block 25\n0x4102ac\n0x4102b3"]
    BB26["Block 26\n0x4102b4\n0x4102bb"]
    BB27["Block 27\n0x4102bc\n0x4102bf"]
    BB28["Block 28\n0x4102c0\n0x4102cb"]
    BB29["Block 29\n0x4102cc\n0x4102d3"]
    BB30["Block 30\n0x4102d4\n0x4102d7"]
    BB31["Block 31\n0x4102d8\n0x4102db"]
    BB32["Block 32\n0x4102dc\n0x4102e7"]
    BB33["Block 33\n0x4102e8\n0x4102ef"]
    BB34["Block 34\n0x4102f0\n0x4102fb"]
    BB35["Block 35\n0x4102fc\n0x41030f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB26
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x410180 | 0x410187 | 2 |
| 1 | 0x410188 | 0x41018b | 1 |
| 2 | 0x41018c | 0x410193 | 2 |
| 3 | 0x410194 | 0x41019b | 2 |
| 4 | 0x41019c | 0x41019f | 1 |
| 5 | 0x4101a0 | 0x4101af | 4 |
| 6 | 0x4101b0 | 0x4101bb | 3 |
| 7 | 0x4101bc | 0x4101c7 | 3 |
| 8 | 0x4101c8 | 0x4101eb | 9 |
| 9 | 0x4101ec | 0x4101f3 | 2 |
| 10 | 0x4101f4 | 0x410203 | 4 |
| 11 | 0x410204 | 0x410217 | 5 |
| 12 | 0x410218 | 0x410233 | 7 |
| 13 | 0x410234 | 0x41023b | 2 |
| 14 | 0x41023c | 0x410243 | 2 |
| 15 | 0x410244 | 0x41024b | 2 |
| 16 | 0x41024c | 0x41025b | 4 |
| 17 | 0x41025c | 0x41025f | 1 |
| 18 | 0x410260 | 0x41026b | 3 |
| 19 | 0x41026c | 0x41026f | 1 |
| 20 | 0x410270 | 0x41027f | 4 |
| 21 | 0x410280 | 0x41028f | 4 |
| 22 | 0x410290 | 0x410293 | 1 |
| 23 | 0x410294 | 0x41029b | 2 |
| 24 | 0x41029c | 0x4102ab | 4 |
| 25 | 0x4102ac | 0x4102b3 | 2 |
| 26 | 0x4102b4 | 0x4102bb | 2 |
| 27 | 0x4102bc | 0x4102bf | 1 |
| 28 | 0x4102c0 | 0x4102cb | 3 |
| 29 | 0x4102cc | 0x4102d3 | 2 |
| 30 | 0x4102d4 | 0x4102d7 | 1 |
| 31 | 0x4102d8 | 0x4102db | 1 |
| 32 | 0x4102dc | 0x4102e7 | 3 |
| 33 | 0x4102e8 | 0x4102ef | 2 |
| 34 | 0x4102f0 | 0x4102fb | 3 |
| 35 | 0x4102fc | 0x41030f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 7 | 16 |
| 16 | 17 |
| 16 | 18 |
| 5 | 22 |
| 3 | 23 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 2 | 35 |
| 1 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ApplyOffset["ApplyOffset"]
    SetSourceiv_caller["SetSourceiv"]
    SetSourceiv_caller --> ApplyOffset
    SetSourcefv_caller["SetSourcefv"]
    SetSourcefv_caller --> ApplyOffset
    alProcessUpdatesSOFT_caller["alProcessUpdatesSOFT"]
    alProcessUpdatesSOFT_caller --> ApplyOffset
    SetSourceState_caller["SetSourceState"]
    SetSourceState_caller --> ApplyOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` |
| `SetSourcefv` | `—` | `0x4094e4` |
| `alProcessUpdatesSOFT` | `—` | `0x411614` |
| `SetSourceState` | `—` | `0x40d904` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c8c0` | — | — | INDIRECTION | No | Yes |
| `0x89f2f8` | — | — | DATA | No | Yes |
| `0x411784` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40da00` | SetSourceState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a814` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4096a8` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
