# Function: `GetDataAsMips`

| Property | Value |
| -------- | ----- |
| **Address** | `0x346374` |
| **Signature** | `RwUInt8 * GetDataAsMips(RwUInt8 * imageData, RwUInt32 width, RwUInt32 height, bool hasAlpha)` |
| **Return Type** | `RwUInt8 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x346374` .. `0x3466d7` |

## Function Metadata

**Comment:**

texcreate.cpp:101
DWARF DIE: 312fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x346374
 * Signature: RwUInt8 * GetDataAsMips(RwUInt8 * imageData, RwUInt32 width, RwUInt32 height, bool hasAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 */

/* WARNING: Removing unreachable block (ram,0x003465b0) */
/* WARNING: Removing unreachable block (ram,0x00346544) */
/* texcreate.cpp:101
   DWARF DIE: 312fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt8 * GetDataAsMips(RwUInt8 *imageData,RwUInt32 width,RwUInt32 height,bool hasAlpha)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *__dest;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  uint local_58;
  uint local_54;
  uint local_48;
  uint local_44;
  
                    /* Unresolved local var: RwUInt32 curWidth@[???]
                       Unresolved local var: RwUInt32 curHeight@[???]
                       Unresolved local var: RwUInt32 fullSize@[???]
                       Unresolved local var: RwUInt8 * curPix@[???]
                       Unresolved local var: RwUInt8 * ret@[???]
                       Unresolved local var: RwUInt8 * lastImage@[???]
                       Unresolved local var: RwUInt8 * curImage@[???]
                       Unresolved local var: RwUInt32 lastWidth@[???]
                       Unresolved local var: RwUInt32 lastHeight@[???] */
  uVar7 = height * width * 4;
  uVar8 = width;
  uVar10 = height;
  if (height != 1 || width != 1) {
    do {
      uVar8 = uVar8 >> 1;
      uVar10 = uVar10 >> 1;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      uVar7 = uVar7 + uVar10 * uVar8 * 4;
    } while ((uVar10 != 1) || (uVar8 != 1));
  }
  __dest = malloc((ulong)uVar7);
  uVar17 = (ulong)(width * height * 4);
  memcpy(__dest,imageData,uVar17);
  if (height != 1 || width != 1) {
    puVar9 = __dest;
    puVar6 = (uint *)((long)__dest + uVar17);
    uVar17 = (ulong)width;
    uVar16 = (ulong)height;
    do {
      puVar13 = puVar6;
      uVar7 = (uint)(uVar17 >> 1);
      uVar8 = (uint)(uVar16 >> 1);
      if (uVar17 >> 1 == 0) {
        uVar7 = 1;
      }
      uVar15 = (ulong)uVar7;
      if (uVar16 >> 1 == 0) {
        uVar8 = 1;
      }
      iVar14 = (int)uVar17;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 y@[???] */
      uVar11 = 0;
      uVar12 = 0;
      uVar10 = 0;
      do {
        uVar17 = 0;
        uVar2 = uVar12;
        uVar3 = uVar11;
        do {
          if ((int)uVar16 == 1 || iVar14 == 1) {
            local_44 = *puVar9;
            local_48 = *puVar9;
            local_54 = *puVar9;
            puVar6 = puVar9;
          }
          else {
            uVar4 = iVar14 * 4 + uVar2;
            local_44 = *(uint *)((long)puVar9 + (ulong)uVar2);
            local_48 = *(uint *)((long)puVar9 + (ulong)(uVar2 + 4));
            local_54 = *(uint *)((long)puVar9 + (ulong)uVar4);
            puVar6 = (uint *)((long)puVar9 + (ulong)(uVar4 + 4));
          }
          uVar4 = *puVar6;
          puVar1 = (undefined1 *)((long)puVar13 + (ulong)uVar3);
          local_58 = uVar4;
          if (hasAlpha) {
            if (local_44 >> 0x18 == 0) {
              if (local_48 >> 0x18 == 0) {
                if (local_54 >> 0x18 == 0) {
                  if (uVar4 >> 0x18 != 0) {
                    local_54 = uVar4;
                    local_48 = uVar4;
                    local_44 = uVar4;
                  }
                }
                else {
                  local_58 = local_54;
                  local_48 = local_54;
                  local_44 = local_54;
                  if (uVar4 >> 0x18 != 0) {
                    local_58 = uVar4;
                    local_48 = local_54;
                    local_44 = local_54;
                  }
                }
              }
              else {
                uVar5 = local_48;
                if (local_54 >> 0x18 != 0) {
                  uVar5 = local_54;
                }
                local_54 = uVar5;
                local_58 = local_48;
                local_44 = local_48;
                if (uVar4 >> 0x18 != 0) {
                  local_58 = uVar4;
                  local_44 = local_48;
                }
              }
            }
            else {
              uVar5 = local_44;
              if (local_48 >> 0x18 != 0) {
                uVar5 = local_48;
              }
              local_48 = uVar5;
              if (local_54 >> 0x18 == 0) {
                local_54 = local_44;
              }
              if (uVar4 >> 0x18 == 0) {
                local_58 = local_44;
              }
            }
          }
          *puVar1 = (char)((local_44 & 0xff) + (local_48 & 0xff) + (local_54 & 0xff) +
                           (local_58 & 0xff) + 2 >> 2);
          uVar17 = uVar17 + 1;
          uVar2 = uVar2 + 8;
          uVar3 = uVar3 + 4;
          puVar1[1] = (char)((local_44 >> 8 & 0xff) + (local_48 >> 8 & 0xff) +
                             (local_54 >> 8 & 0xff) + (local_58 >> 8 & 0xff) + 2 >> 2);
          puVar1[2] = (char)((local_44 >> 0x10 & 0xff) + (local_48 >> 0x10 & 0xff) +
                             (local_54 >> 0x10 & 0xff) + (local_58 >> 0x10 & 0xff) + 2 >> 2);
          puVar1[3] = (char)((local_44 >> 0x18) + (local_48 >> 0x18) + (local_54 >> 0x18) +
                             (local_58 >> 0x18) + 2 >> 2);
        } while (uVar17 < uVar15);
        uVar10 = uVar10 + 1;
        uVar12 = uVar12 + iVar14 * 8;
        uVar11 = uVar11 + uVar7 * 4;
      } while (uVar10 < uVar8);
      puVar6 = (uint *)((long)puVar13 + (ulong)(uVar8 * uVar7 * 4));
      puVar9 = puVar13;
      uVar17 = uVar15;
      uVar16 = (ulong)uVar8;
    } while ((uVar8 != 1) || (uVar7 != 1));
  }
  return (RwUInt8 *)__dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x346390` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x346394` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x346398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3463a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4 | `0x3463a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Integer multiplication |
| 5 | `0x3463bc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x3463c0` | **CBRANCH** | `` | `(ram, 0x3463fc, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3463c0` | **BOOL_OR** | `(unique, 0x100000ac, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 8 | `0x3463c0` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 9 | `0x3463c0` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 10 | `0x3463cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3463cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3463cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000180, 4), (unique, 0x10000184...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3463cc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique, 0x10000190...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3463d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x3463d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3463d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3463d8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x3463d8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3463dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x3463e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3463e0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 22 | `0x3463e0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3463e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 24 | `0x3463e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3463ec` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 26 | `0x3463ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Integer addition |
| 27 | `0x3463f0` | **CBRANCH** | `` | `(ram, 0x3463cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3463f0` | **COPY** | `(unique, 0x1000017c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 29 | `0x3463f0` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 30 | `0x3463f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3463f8` | **CBRANCH** | `` | `(ram, 0x3463cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3463f8` | **COPY** | `(unique, 0x10000180, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 33 | `0x3463f8` | **COPY** | `(unique, 0x1000018c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 34 | `0x3463fc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3463fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x346400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x346404` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Integer multiplication |
| 38 | `0x346408` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x346408` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x346418` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 41 | `0x34641c` | **CBRANCH** | `` | `(ram, 0x3466b8, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 42 | `0x34641c` | **BOOL_OR** | `(unique, 0x100000b1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 43 | `0x346420` | **INT_ADD** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (register, 0x40c0, 8)` | Integer addition |
| 44 | `0x346420` | **CAST** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x346420` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 46 | `0x346424` | **COPY** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x346424` | **COPY** | `(unique, 0x1000012c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 48 | `0x346424` | **COPY** | `(unique, 0x1000014c, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 49 | `0x346424` | **COPY** | `(unique, 0x10000164, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x346428` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x1000011c...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x346428` | **MULTIEQUAL** | `(unique, 0x10000144, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x1000013c...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x346428` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000154, 8), (unique, 0x10000154...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x346428` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000164, 8), (unique, 0x1000016c, 8), (unique, 0x1000016c...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x346428` | **COPY** | `(register, 0x4068, 8)` | `(unique, 0x10000144, 8)` | Direct copy/assignment of a value |
| 55 | `0x346430` | **INT_RIGHT** | `(unique, 0x10000036, 8)` | `(register, 0x40a0, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x346434` | **INT_RIGHT** | `(unique, 0x1000003e, 8)` | `(register, 0x40a8, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x346438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x346438` | **SUBPIECE** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000036, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x34643c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x34643c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x34643c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x34643c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000004a, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x346440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x346440` | **SUBPIECE** | `(unique, 0x10000056, 4)` | `(unique, 0x1000003e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x346444` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x346444` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 67 | `0x346444` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x346444` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000056, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x346448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 70 | `0x346448` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x346450` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4080, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x346454` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4080, 4), (const, 0x8, 4)` | Integer multiplication |
| 73 | `0x34645c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 74 | `0x34645c` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x346464` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x346468` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x34646c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x346474` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3c500, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x346478` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x346478` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x346478` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x346478` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x34647c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x1000006a, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x346480` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000066, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x346484` | **BRANCH** | `` | `(ram, 0x3464a0, 1)` | Unconditional jump to target address |
| 86 | `0x346484` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 87 | `0x346484` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 88 | `0x3464a0` | **CBRANCH** | `` | `(ram, 0x3464b8, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3464a0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3464a0` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(unique, 0x10000194, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3464a0` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000198, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3464a0` | **BOOL_OR** | `(unique, 0x100000a4, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 93 | `0x3464a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 94 | `0x3464a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 95 | `0x3464ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 96 | `0x3464b4` | **BRANCH** | `` | `(ram, 0x3464d4, 1)` | Unconditional jump to target address |
| 97 | `0x3464b4` | **COPY** | `(unique, 0x1000010c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 98 | `0x3464b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000066, 4), (const, 0x4, 4)` | Integer addition |
| 99 | `0x3464bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000066, 4)` | Integer addition |
| 100 | `0x3464c0` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (register, 0x4000, 8)` | Integer addition |
| 101 | `0x3464c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x3464c0` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 103 | `0x3464c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 104 | `0x3464c4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x3464c4` | **INT_ADD** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (unique, 0xab00, 8)` | Integer addition |
| 106 | `0x3464c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x3464c4` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 108 | `0x3464c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 109 | `0x3464c8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3464c8` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (unique, 0xab00, 8)` | Integer addition |
| 111 | `0x3464c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x3464c8` | **CAST** | `(unique, 0x10000268, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 113 | `0x3464c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 114 | `0x3464cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x3464cc` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x3464d0` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (register, 0x4008, 8)` | Integer addition |
| 117 | `0x3464d0` | **CAST** | `(unique, 0x10000278, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 118 | `0x3464d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 119 | `0x3464d4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000010c, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3464d4` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3464d4` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3464d4` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3464dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 124 | `0x3464e0` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (register, 0x4090, 8)` | Integer addition |
| 125 | `0x3464e0` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 126 | `0x3464e0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 127 | `0x3464e8` | **CBRANCH** | `` | `(ram, 0x3465d8, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3464e8` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 129 | `0x3464e8` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 130 | `0x3464e8` | **COPY** | `(unique, 0x100001dc, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 131 | `0x3464e8` | **COPY** | `(unique, 0x10000200, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 132 | `0x3464ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000076, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x3464f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x3464f0` | **CBRANCH** | `` | `(ram, 0x346518, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3464f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000006e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x3464f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 137 | `0x3464f8` | **CBRANCH** | `` | `(ram, 0x346534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3464fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000072, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x346504` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x346504` | **CBRANCH** | `` | `(ram, 0x346580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x346504` | **COPY** | `(unique, 0x10000214, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 142 | `0x346504` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000214, 4)` | Direct copy/assignment of a value |
| 143 | `0x34650c` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 144 | `0x346514` | **BRANCH** | `` | `(ram, 0x3465d8, 1)` | Unconditional jump to target address |
| 145 | `0x346514` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 146 | `0x346514` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x100000ed, 4)` | Direct copy/assignment of a value |
| 147 | `0x346514` | **COPY** | `(unique, 0x100001e0, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 148 | `0x346514` | **COPY** | `(unique, 0x100001f0, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 149 | `0x346514` | **COPY** | `(unique, 0x10000204, 4)` | `(unique, 0x100001f0, 4)` | Direct copy/assignment of a value |
| 150 | `0x346518` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000006e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x34651c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x34651c` | **CBRANCH** | `` | `(ram, 0x346554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x34651c` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 154 | `0x34651c` | **COPY** | `(unique, 0x10000230, 4)` | `(unique, 0x10000228, 4)` | Direct copy/assignment of a value |
| 155 | `0x346524` | **COPY** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 156 | `0x346534` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000072, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x346538` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 158 | `0x346538` | **CBRANCH** | `` | `(ram, 0x3465a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x346550` | **BRANCH** | `` | `(ram, 0x3465d8, 1)` | Unconditional jump to target address |
| 160 | `0x346550` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 161 | `0x346550` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 162 | `0x346550` | **COPY** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 163 | `0x346550` | **COPY** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001d4, 4)` | Direct copy/assignment of a value |
| 164 | `0x346550` | **COPY** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 165 | `0x346550` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| 166 | `0x34655c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000072, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x346560` | **INT_EQUAL** | `(unique, 0x10000106, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x346560` | **CBRANCH** | `` | `(ram, 0x346528, 1), (unique, 0x10000106, 1)` | Conditional branch based on boolean condition |
| 169 | `0x346560` | **MULTIEQUAL** | `(unique, 0x10000234, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x346560` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x10000234, 4)` | Direct copy/assignment of a value |
| 171 | `0x34656c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x346570` | **INT_EQUAL** | `(unique, 0x100000f4, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x346570` | **CBRANCH** | `` | `(ram, 0x3465d8, 1), (unique, 0x100000f4, 1)` | Conditional branch based on boolean condition |
| 174 | `0x346570` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000072, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x346570` | **COPY** | `(unique, 0x10000224, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 176 | `0x34657c` | **BRANCH** | `` | `(ram, 0x3465d8, 1)` | Unconditional jump to target address |
| 177 | `0x34657c` | **COPY** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 178 | `0x346588` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x34658c` | **INT_NOTEQUAL** | `(unique, 0x100000ec, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x34658c` | **CBRANCH** | `` | `(ram, 0x346510, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 181 | `0x34658c` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x34658c` | **COPY** | `(unique, 0x100001bc, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 183 | `0x34658c` | **COPY** | `(unique, 0x100001fc, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 184 | `0x34658c` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000220, 4)` | Direct copy/assignment of a value |
| 185 | `0x3465a0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x3465a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x3465a4` | **CBRANCH** | `` | `(ram, 0x3465d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3465a4` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 189 | `0x3465a4` | **COPY** | `(unique, 0x100001e8, 4)` | `(unique, 0x1000006e, 4)` | Direct copy/assignment of a value |
| 190 | `0x3465a4` | **COPY** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000076, 4)` | Direct copy/assignment of a value |
| 191 | `0x3465b8` | **BRANCH** | `` | `(ram, 0x3465d8, 1)` | Unconditional jump to target address |
| 192 | `0x3465b8` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 193 | `0x3465b8` | **COPY** | `(unique, 0x100001ec, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 194 | `0x3465b8` | **COPY** | `(unique, 0x10000210, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 195 | `0x3465c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x3465c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x3465c8` | **CBRANCH** | `` | `(ram, 0x34654c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3465c8` | **COPY** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 199 | `0x3465c8` | **COPY** | `(unique, 0x100001d8, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 200 | `0x3465c8` | **COPY** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000072, 4)` | Direct copy/assignment of a value |
| 201 | `0x3465d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)` | Bitwise AND |
| 202 | `0x3465d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4), (unique, 0x100001a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3465d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4), (unique, 0x100001c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3465d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique, 0x100001e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3465d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000204, 4), (unique, 0x10000208...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3465dc` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)` | Bitwise AND |
| 207 | `0x3465dc` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer addition |
| 208 | `0x3465e0` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff, 4)` | Bitwise AND |
| 209 | `0x3465e0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 210 | `0x3465e4` | **INT_RIGHT** | `(unique, 0x100000bc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 211 | `0x3465e8` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)` | Bitwise AND |
| 212 | `0x3465e8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 213 | `0x3465ec` | **INT_RIGHT** | `(unique, 0x100000c0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 214 | `0x3465f0` | **INT_RIGHT** | `(unique, 0x100000c8, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 215 | `0x3465f4` | **INT_RIGHT** | `(unique, 0x100000c4, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 216 | `0x3465f8` | **INT_RIGHT** | `(unique, 0x100000cc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 217 | `0x3465fc` | **INT_RIGHT** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 218 | `0x346600` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | Integer addition |
| 219 | `0x346604` | **INT_RIGHT** | `(unique, 0x100000d4, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 220 | `0x346608` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (register, 0x4028, 4)` | Integer addition |
| 221 | `0x346608` | **INT_AND** | `(register, 0x4028, 4)` | `(unique, 0x100000c4, 4), (const, 0xff, 4)` | Bitwise AND |
| 222 | `0x346608` | **INT_AND** | `(register, 0x40b8, 4)` | `(unique, 0x100000c8, 4), (const, 0xff, 4)` | Bitwise AND |
| 223 | `0x34660c` | **INT_RIGHT** | `(unique, 0x100000d8, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 224 | `0x346610` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4030, 4), (register, 0x4038, 4)` | Integer addition |
| 225 | `0x346610` | **INT_AND** | `(register, 0x4030, 4)` | `(unique, 0x100000cc, 4), (const, 0xff, 4)` | Bitwise AND |
| 226 | `0x346610` | **INT_AND** | `(register, 0x4038, 4)` | `(unique, 0x100000d0, 4), (const, 0xff, 4)` | Bitwise AND |
| 227 | `0x346614` | **INT_RIGHT** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 228 | `0x346618` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100000d4, 4)` | Integer addition |
| 229 | `0x34661c` | **INT_RIGHT** | `(unique, 0x100000e0, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 230 | `0x346620` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x40b8, 4)` | Integer addition |
| 231 | `0x346620` | **INT_AND** | `(register, 0x40b8, 4)` | `(unique, 0x100000d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 232 | `0x346624` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4038, 4)` | Integer addition |
| 233 | `0x346624` | **INT_AND** | `(register, 0x4038, 4)` | `(unique, 0x100000dc, 4), (const, 0xff, 4)` | Bitwise AND |
| 234 | `0x346628` | **INT_RIGHT** | `(unique, 0x100000e4, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 235 | `0x34662c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4020, 4)` | Integer addition |
| 236 | `0x34662c` | **INT_AND** | `(register, 0x4020, 4)` | `(unique, 0x100000e0, 4), (const, 0xff, 4)` | Bitwise AND |
| 237 | `0x346630` | **INT_RIGHT** | `(unique, 0x100000e8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 238 | `0x346634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Integer addition |
| 239 | `0x346638` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x34663c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 241 | `0x34663c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x346640` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4038, 4)` | Integer addition |
| 243 | `0x346640` | **INT_AND** | `(register, 0x4038, 4)` | `(unique, 0x100000e4, 4), (const, 0xff, 4)` | Bitwise AND |
| 244 | `0x346644` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x100000e8, 4)` | Integer addition |
| 245 | `0x346648` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 246 | `0x34664c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 247 | `0x346650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 248 | `0x346654` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 249 | `0x346658` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000066, 4), (const, 0x8, 4)` | Integer addition |
| 250 | `0x34665c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 251 | `0x346660` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x346664` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x346668` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x34666c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000006a, 4), (const, 0x4, 4)` | Integer addition |
| 255 | `0x346670` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x346670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 257 | `0x346670` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x346674` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x346674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 260 | `0x346674` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 261 | `0x346678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x346678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 263 | `0x346678` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x34667c` | **CBRANCH** | `` | `(ram, 0x3464a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 265 | `0x346680` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 266 | `0x346684` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 267 | `0x346688` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Unsigned integer less-than (<) |
| 268 | `0x34668c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 269 | `0x346690` | **CBRANCH** | `` | `(ram, 0x346478, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 270 | `0x346694` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 271 | `0x346698` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 272 | `0x346698` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x34669c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 274 | `0x3466a0` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (register, 0x4048, 8)` | Integer addition |
| 275 | `0x3466a0` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 276 | `0x3466a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 277 | `0x3466a8` | **CBRANCH** | `` | `(ram, 0x346428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3466a8` | **COPY** | `(unique, 0x1000011c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 279 | `0x3466a8` | **COPY** | `(unique, 0x10000134, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 280 | `0x3466a8` | **COPY** | `(unique, 0x10000154, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 281 | `0x3466a8` | **COPY** | `(unique, 0x1000016c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 282 | `0x3466ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 283 | `0x3466b4` | **CBRANCH** | `` | `(ram, 0x346428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3466b4` | **COPY** | `(unique, 0x1000013c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 285 | `0x3466b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 286 | `0x3466d4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002a8, 8)` | Return from current function |
| 287 | `0x3466d4` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| width | (register, 0x4008, 4) | ? | — | 34 | 1821 | 1787 |
| height | (register, 0x4010, 4) | ? | — | 35 | 1824 | 1789 |
| hasAlpha | (register, 0x4018, 1) | ? | — | 293 | 293 | 0 |
| local_54 | (unique, 0x48f00, 4) | ? | — | 262 | 1628 | 1366 |
| local_54 | (unique, 0x49a00, 4) | ? | — | 752 | 1628 | 876 |
| local_54 | (unique, 0x10000072, 4) | ? | — | 302 | 1858 | 1556 |
| local_54 | (unique, 0x100000ed, 4) | ? | — | 1713 | 1860 | 147 |
| local_54 | (unique, 0x100000f9, 4) | ? | — | 1713 | 1790 | 77 |
| local_54 | (unique, 0x100001c0, 4) | ? | — | 1713 | 1836 | 123 |
| local_54 | (unique, 0x100001c4, 4) | ? | — | 1713 | 1837 | 124 |
| local_54 | (unique, 0x100001c8, 4) | ? | — | 1713 | 1838 | 125 |
| local_54 | (unique, 0x100001cc, 4) | ? | — | 1713 | 1839 | 126 |
| local_54 | (unique, 0x100001d0, 4) | ? | — | 1713 | 1840 | 127 |
| local_54 | (unique, 0x10000224, 4) | ? | — | 1790 | 1861 | 71 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 328 | 1713 | 1385 |
| local_58 | (unique, 0x1000019c, 4) | ? | — | 1702 | 1827 | 125 |
| local_58 | (unique, 0x100001a0, 4) | ? | — | 1702 | 1828 | 126 |
| local_58 | (unique, 0x100001a4, 4) | ? | — | 1702 | 1829 | 127 |
| local_58 | (unique, 0x100001b4, 4) | ? | — | 1702 | 1833 | 131 |
| local_58 | (unique, 0x100001b8, 4) | ? | — | 1702 | 1834 | 132 |
| local_58 | (unique, 0x100001bc, 4) | ? | — | 1702 | 1835 | 133 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 342 | 1702 | 1360 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 259 | 1627 | 1368 |
| local_48 | (unique, 0x49a00, 4) | ? | — | 746 | 1627 | 881 |
| local_48 | (unique, 0x1000006e, 4) | ? | — | 298 | 1863 | 1565 |
| local_48 | (unique, 0x10000107, 4) | ? | — | 1730 | 1865 | 135 |
| local_48 | (unique, 0x100001d8, 4) | ? | — | 1730 | 1842 | 112 |
| local_48 | (unique, 0x100001dc, 4) | ? | — | 1730 | 1843 | 113 |
| local_48 | (unique, 0x100001e0, 4) | ? | — | 1730 | 1844 | 114 |
| local_48 | (unique, 0x100001e4, 4) | ? | — | 1730 | 1845 | 115 |
| local_48 | (unique, 0x100001e8, 4) | ? | — | 1730 | 1846 | 116 |
| local_48 | (unique, 0x100001ec, 4) | ? | — | 1730 | 1847 | 117 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 317 | 1730 | 1413 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 256 | 1629 | 1373 |
| local_44 | (unique, 0x49a00, 4) | ? | — | 740 | 1629 | 889 |
| local_44 | (unique, 0x10000076, 4) | ? | — | 294 | 1862 | 1568 |
| local_44 | (unique, 0x100001f8, 4) | ? | — | 1745 | 1850 | 105 |
| local_44 | (unique, 0x100001fc, 4) | ? | — | 1745 | 1851 | 106 |
| local_44 | (unique, 0x10000200, 4) | ? | — | 1745 | 1852 | 107 |
| local_44 | (unique, 0x10000204, 4) | ? | — | 1745 | 1853 | 108 |
| local_44 | (unique, 0x10000208, 4) | ? | — | 1745 | 1854 | 109 |
| local_44 | (unique, 0x1000020c, 4) | ? | — | 1745 | 1855 | 110 |
| local_44 | (unique, 0x10000210, 4) | ? | — | 1745 | 1856 | 111 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 314 | 1745 | 1431 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 491 | 1562 | 1071 |
| uVar2 | (unique, 0x10000066, 4) | ? | — | 251 | 1562 | 1311 |
| uVar2 | (unique, 0x10000194, 4) | ? | — | 1562 | 1825 | 263 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 445 | 1877 | 1432 |
| __dest | (register, 0x4000, 8) | ? | — | 154 | 1866 | 1712 |
| uVar5 | (unique, 0x10000218, 4) | ? | — | 1783 | 1858 | 75 |
| uVar5 | (unique, 0x1000021c, 4) | ? | — | 1783 | 1859 | 76 |
| uVar5 | (unique, 0x10000220, 4) | ? | — | 1783 | 1860 | 77 |
| uVar5 | (unique, 0x1000022c, 4) | ? | — | 1802 | 1863 | 61 |
| uVar5 | (unique, 0x10000230, 4) | ? | — | 1802 | 1864 | 62 |
| uVar5 | (unique, 0x10000234, 4) | ? | — | 1802 | 1865 | 63 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 732 | 757 | 25 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 275 | 1856 | 1581 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 513 | 1563 | 1050 |
| uVar3 | (unique, 0x1000006a, 4) | ? | — | 250 | 1563 | 1313 |
| uVar3 | (unique, 0x10000198, 4) | ? | — | 1563 | 1826 | 263 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 463 | 1446 | 983 |
| uVar17 | (unique, 0x1000014c, 8) | ? | — | 1478 | 1813 | 335 |
| uVar17 | (unique, 0x10000154, 8) | ? | — | 1478 | 1814 | 336 |
| uVar17 | (register, 0x4088, 8) | ? | — | 463 | 1446 | 983 |
| uVar17 | (register, 0x4088, 8) | ? | — | 249 | 1446 | 1197 |
| uVar17 | (register, 0x40a0, 8) | ? | — | 176 | 1478 | 1302 |
| uVar17 | (register, 0x40c0, 8) | ? | — | 158 | 169 | 11 |
| uVar16 | (unique, 0x10000164, 8) | ? | — | 1494 | 1816 | 322 |
| uVar16 | (unique, 0x1000016c, 8) | ? | — | 1494 | 1817 | 323 |
| uVar16 | (register, 0x40a8, 8) | ? | — | 178 | 1494 | 1316 |
| uVar15 | (register, 0x40a0, 8) | ? | — | 195 | 1814 | 1619 |
| iVar14 | (register, 0x4080, 4) | ? | — | 217 | 1431 | 1214 |
| puVar9 | (unique, 0x10000114, 8) | ? | — | 1359 | 1806 | 447 |
| puVar9 | (unique, 0x1000011c, 8) | ? | — | 1359 | 1807 | 448 |
| puVar9 | (register, 0x4048, 8) | ? | — | 256 | 1874 | 1618 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 118 | 1820 | 1702 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 100 | 982 | 882 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 211 | 975 | 764 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 210 | 975 | 765 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 82 | 982 | 900 |
| uVar8 | (unique, 0x10000056, 4) | ? | — | 975 | 1541 | 566 |
| uVar8 | (unique, 0x1000017c, 4) | ? | — | 1524 | 1819 | 295 |
| uVar8 | (unique, 0x10000180, 4) | ? | — | 1524 | 1820 | 296 |
| uVar8 | (unique, 0x10000184, 4) | ? | — | 1524 | 1821 | 297 |
| uVar8 | (register, 0x4048, 4) | ? | — | 82 | 1524 | 1442 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 134 | 1521 | 1387 |
| uVar7 | (unique, 0x3c500, 4) | ? | — | 195 | 978 | 783 |
| uVar7 | (unique, 0x3c500, 4) | ? | — | 194 | 978 | 784 |
| uVar7 | (unique, 0x4fd00, 4) | ? | — | 76 | 1521 | 1445 |
| uVar7 | (unique, 0x1000004a, 4) | ? | — | 978 | 1538 | 560 |
| uVar7 | (register, 0x4040, 4) | ? | — | 134 | 1521 | 1387 |
| uVar7 | (register, 0x4040, 4) | ? | — | 152 | 1520 | 1368 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 1810 | 1879 | 69 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 1134 | 1875 | 741 |
| puVar6 | (unique, 0x1000010c, 8) | ? | — | 1134 | 1805 | 671 |
| puVar6 | (unique, 0x1000012c, 8) | ? | — | 1411 | 1809 | 398 |
| puVar6 | (unique, 0x10000134, 8) | ? | — | 1411 | 1810 | 399 |
| puVar6 | (unique, 0x1000013c, 8) | ? | — | 1411 | 1811 | 400 |
| puVar6 | (unique, 0x10000144, 8) | ? | — | 1411 | 1812 | 401 |
| puVar6 | (register, 0x4008, 8) | ? | — | 275 | 1134 | 859 |
| puVar13 | (register, 0x4068, 8) | ? | — | 1807 | 1878 | 71 |
| uVar12 | (unique, 0x23d00, 4) | ? | — | 538 | 1551 | 1013 |
| uVar12 | (register, 0x4058, 4) | ? | — | 538 | 1825 | 1287 |
| uVar12 | (register, 0x4058, 4) | ? | — | 1550 | 1551 | 1 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 554 | 1548 | 994 |
| uVar11 | (register, 0x4050, 4) | ? | — | 554 | 1826 | 1272 |
| uVar11 | (register, 0x4050, 4) | ? | — | 1547 | 1548 | 1 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 531 | 1554 | 1023 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 118 | 1823 | 1705 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 116 | 979 | 863 |
| uVar10 | (unique, 0x50c00, 4) | ? | — | 84 | 979 | 895 |
| uVar10 | (unique, 0x10000188, 4) | ? | — | 1527 | 1822 | 295 |
| uVar10 | (unique, 0x1000018c, 4) | ? | — | 1527 | 1823 | 296 |
| uVar10 | (unique, 0x10000190, 4) | ? | — | 1527 | 1824 | 297 |
| uVar10 | (register, 0x4050, 4) | ? | — | 84 | 1527 | 1443 |
| uVar10 | (register, 0x4060, 4) | ? | — | 531 | 1554 | 1023 |
| uVar10 | (register, 0x4060, 4) | ? | — | 1553 | 1554 | 1 |
| imageData | (register, 0x4000, 8) | ? | — | 163 | 163 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef RwUInt32 dword | 1 |
| height | typedef RwUInt32 dword | 1 |
| hasAlpha | bool | 1 |
| imageData | RwUInt8 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_54 | (unique, 0x10000072, 4) | 0x3464d4 | COPY@0x3464e8, INT_RIGHT@0x34655c, MULTIEQUAL@0x346570, INT_RIGHT@0x346534, COPY@0x3465... |
| local_54 | (unique, 0x100000f9, 4) | 0x346570 | MULTIEQUAL@0x3465d8, MULTIEQUAL@0x3465d8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x3465d8 | INT_AND@0x3465e0, INT_RIGHT@0x346604, INT_RIGHT@0x34660c, INT_RIGHT@0x346614 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x3465d8 | INT_AND@0x3465e8, INT_RIGHT@0x34661c, INT_RIGHT@0x346628, INT_RIGHT@0x346630 |
| local_48 | (unique, 0x1000006e, 4) | 0x3464d4 | COPY@0x3464e8, INT_RIGHT@0x346518, COPY@0x346524, INT_RIGHT@0x3464f4, COPY@0x3465a4, CO... |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3465d8 | INT_AND@0x3465dc, INT_RIGHT@0x3465ec, INT_RIGHT@0x3465f4, INT_RIGHT@0x3465fc |
| local_44 | (unique, 0x10000076, 4) | 0x3464d4 | COPY@0x3464e8, INT_RIGHT@0x3464ec, COPY@0x34651c, COPY@0x346570, COPY@0x34657c, COPY@0x... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x3465d8 | INT_AND@0x3465d8, INT_RIGHT@0x3465e4, INT_RIGHT@0x3465f0, INT_RIGHT@0x3465f8 |
| uVar2 | (unique, 0x10000066, 4) | 0x3464a0 | INT_ZEXT@0x346480, INT_ADD@0x3464b8, INT_ADD@0x3464bc, INT_ADD@0x346658 |
| uVar5 | (unique, 0x10000220, 4) | 0x34658c | COPY@0x34658c |
| uVar5 | (unique, 0x10000234, 4) | 0x346560 | COPY@0x346560 |
| uVar3 | (unique, 0x1000006a, 4) | 0x3464a0 | INT_ZEXT@0x34647c, INT_ADD@0x34666c |
| uVar17 | (register, 0x4088, 8) | 0x3464a0 | INT_ADD@0x346648 |
| uVar17 | (register, 0x40a0, 8) | 0x346428 | INT_RIGHT@0x346430, SUBPIECE@0x346448 |
| uVar16 | (register, 0x40a8, 8) | 0x346428 | INT_RIGHT@0x346434, SUBPIECE@0x34645c |
| puVar9 | (register, 0x4048, 8) | 0x346428 | CAST@0x3464c0, CAST@0x3464c4, CAST@0x3464c8, CAST@0x3464d0, LOAD@0x3464a4, LOAD@0x3464a... |
| uVar8 | (unique, 0x3c500, 4) | 0x3463d8 | INT_MULT@0x3463e4, COPY@0x3463f0, INT_NOTEQUAL@0x3463f4, COPY@0x3463f8 |
| uVar8 | (unique, 0x3c500, 4) | 0x346444 | INT_ZEXT@0x346444, INT_LESS@0x346688, INT_MULT@0x346694, INT_NOTEQUAL@0x34669c |
| uVar8 | (register, 0x4048, 4) | 0x3463cc | INT_RIGHT@0x3463cc |
| uVar7 | (unique, 0x3c500, 4) | 0x34643c | INT_ZEXT@0x34643c, INT_MULT@0x346474, INT_MULT@0x346694, INT_NOTEQUAL@0x3466ac |
| uVar7 | (register, 0x4040, 4) | 0x3463cc | INT_ADD@0x3463ec |
| uVar7 | (register, 0x4040, 4) | 0x3463fc | INT_ZEXT@0x3463fc |
| puVar6 | (unique, 0x10000144, 8) | 0x346428 | COPY@0x346428 |
| puVar6 | (register, 0x4008, 8) | 0x3464d4 | LOAD@0x3464dc |
| uVar12 | (register, 0x4058, 4) | 0x346478 | COPY@0x346484, INT_ADD@0x346684 |
| uVar11 | (register, 0x4050, 4) | 0x346478 | COPY@0x346484, INT_ADD@0x34668c |
| uVar10 | (unique, 0x3c500, 4) | 0x3463e0 | INT_MULT@0x3463e4, INT_NOTEQUAL@0x3463e8, COPY@0x3463f0, COPY@0x3463f8 |
| uVar10 | (register, 0x4050, 4) | 0x3463cc | INT_RIGHT@0x3463d0 |
| uVar10 | (register, 0x4060, 4) | 0x346478 | INT_ADD@0x346680 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 348

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x346374 | — |
| block_1 | BlockNode | B1 | 0x3463cc | — |
| block_2 | BlockNode | B2 | 0x3463d8 | — |
| block_3 | BlockNode | B3 | 0x3463d8 | — |
| block_4 | BlockNode | B4 | 0x3463e0 | — |
| block_5 | BlockNode | B5 | 0x3463e0 | — |
| block_6 | BlockNode | B6 | 0x3463f4 | — |
| block_7 | BlockNode | B7 | 0x3463fc | — |
| block_8 | BlockNode | B8 | 0x346420 | — |
| block_9 | BlockNode | B9 | 0x346428 | — |
| block_10 | BlockNode | B10 | 0x34643c | — |
| block_11 | BlockNode | B11 | 0x34643c | — |
| block_12 | BlockNode | B12 | 0x346444 | — |
| block_13 | BlockNode | B13 | 0x346444 | — |
| block_14 | BlockNode | B14 | 0x346478 | — |
| block_15 | BlockNode | B15 | 0x3464a0 | — |
| block_16 | BlockNode | B16 | 0x3464b8 | — |
| block_17 | BlockNode | B17 | 0x3464a4 | — |
| block_18 | BlockNode | B18 | 0x3464d4 | — |
| block_19 | BlockNode | B19 | 0x3464ec | — |
| block_20 | BlockNode | B20 | 0x346518 | — |
| block_21 | BlockNode | B21 | 0x346520 | — |
| block_22 | BlockNode | B22 | 0x346560 | — |
| block_23 | BlockNode | B23 | 0x346564 | — |
| block_24 | BlockNode | B24 | 0x346570 | — |
| block_25 | BlockNode | B25 | 0x346574 | — |
| block_26 | BlockNode | B26 | 0x3464f4 | — |
| block_27 | BlockNode | B27 | 0x346534 | — |
| block_28 | BlockNode | B28 | 0x3465a0 | — |
| block_29 | BlockNode | B29 | 0x346488 | — |
| block_30 | BlockNode | B30 | 0x34653c | — |
| block_31 | BlockNode | B31 | 0x34654c | — |
| block_32 | BlockNode | B32 | 0x3464fc | — |
| block_33 | BlockNode | B33 | 0x346508 | — |
| block_34 | BlockNode | B34 | 0x34658c | — |
| block_35 | BlockNode | B35 | 0x346510 | — |
| block_36 | BlockNode | B36 | 0x3465d8 | — |
| block_37 | BlockNode | B37 | 0x346680 | — |
| block_38 | BlockNode | B38 | 0x346694 | — |
| block_39 | BlockNode | B39 | 0x3466ac | — |
| block_40 | BlockNode | B40 | 0x3466b8 | — |
| stmt_0 | StmtNode | assignment | 0x346390 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x346394 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x346398 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3463a0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3463a8 | 4 |
| expr_9 | ExprNode | (unique, 0x55e00, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3463bc | 5 |
| expr_11 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3463c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3463fc, 1), (unique, 0x100000ac, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3463c0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ac, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3463c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000184, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3463c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000190, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3463cc | 10 |
| expr_21 | ExprNode | (unique, 0x50c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3463cc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x3463cc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x1000017c, 4), (unique, 0x10000180, 4), (uniq... | — | — |
| stmt_26 | StmtNode | assignment | 0x3463cc | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x10000188, 4), (unique, 0x1000018c, 4), (uniq... | — | — |
| stmt_28 | StmtNode | assignment | 0x3463d0 | 14 |
| expr_29 | ExprNode | (unique, 0x50c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3463d4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3463d8 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3463d8 | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3463d8 | 18 |
| expr_37 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3463dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3463e0 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3463e0 | 21 |
| expr_43 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3463e0 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (unique, 0x50c00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3463e4 | 23 |
| expr_47 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3463e8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3463ec | 25 |
| expr_51 | ExprNode | (unique, 0x7d00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3463ec | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7d00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3463f0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3463cc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3463f0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x3c500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3463f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000188, 4) (unique, 0x3c500, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3463f4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3463f8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3463cc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3463f8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000180, 4) (unique, 0x3c500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3463f8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x3c500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3463fc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3463fc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_72 | StmtNode | call | 0x346400 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x346404 | 37 |
| expr_75 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x346408 | 38 |
| expr_77 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x346408 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_80 | StmtNode | call | 0x346418 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_82 | StmtNode | branch | 0x34641c | 41 |
| expr_83 | ExprNode | None (ram, 0x3466b8, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x34641c | 42 |
| expr_85 | ExprNode | (unique, 0x100000b1, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x346420 | 43 |
| expr_87 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (register, 0x40c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x346420 | 44 |
| expr_89 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x346420 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000240, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x346424 | 46 |
| expr_93 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x346424 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x346424 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x346424 | 49 |
| expr_99 | ExprNode | (unique, 0x10000164, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x346428 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (uniq... | — | — |
| stmt_102 | StmtNode | assignment | 0x346428 | 51 |
| expr_103 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (un... | — | — |
| stmt_104 | StmtNode | assignment | 0x346428 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000014c, 8), (unique, 0x10000154, 8), (uniq... | — | — |
| stmt_106 | StmtNode | assignment | 0x346428 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000164, 8), (unique, 0x1000016c, 8), (uniq... | — | — |
| stmt_108 | StmtNode | assignment | 0x346428 | 54 |
| expr_109 | ExprNode | (register, 0x4068, 8) (unique, 0x10000144, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x346430 | 55 |
| expr_111 | ExprNode | (unique, 0x10000036, 8) (register, 0x40a0, 8), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x346434 | 56 |
| expr_113 | ExprNode | (unique, 0x1000003e, 8) (register, 0x40a8, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x346438 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x346438 | 58 |
| expr_117 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x10000036, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x34643c | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x34643c | 60 |
| expr_121 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34643c | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (unique, 0x3c500, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34643c | 62 |
| expr_125 | ExprNode | (unique, 0x3c500, 4) (unique, 0x1000004a, 4), (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x346440 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x346440 | 64 |
| expr_129 | ExprNode | (unique, 0x10000056, 4) (unique, 0x1000003e, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x346444 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x346444 | 66 |
| expr_133 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x346444 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (unique, 0x3c500, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x346444 | 68 |
| expr_137 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000056, 4), (unique, 0x3c500, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x346448 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x346448 | 70 |
| expr_141 | ExprNode | (register, 0x4080, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x346450 | 71 |
| expr_143 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4080, 4), (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x346454 | 72 |
| expr_145 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4080, 4), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34645c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34645c | 74 |
| expr_149 | ExprNode | (register, 0x4078, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x346464 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x346468 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34646c | 77 |
| expr_155 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x346474 | 78 |
| expr_157 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3c500, 4), (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x346478 | 79 |
| expr_159 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x346478 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x346478 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x346478 | 82 |
| expr_165 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34647c | 83 |
| expr_167 | ExprNode | (register, 0x4090, 8) (unique, 0x1000006a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x346480 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x10000066, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x346484 | 85 |
| expr_171 | ExprNode | None (ram, 0x3464a0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x346484 | 86 |
| expr_173 | ExprNode | (unique, 0x10000194, 4) (register, 0x4058, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x346484 | 87 |
| expr_175 | ExprNode | (unique, 0x10000198, 4) (register, 0x4050, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3464a0 | 88 |
| expr_177 | ExprNode | None (ram, 0x3464b8, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3464a0 | 89 |
| expr_179 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3464a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000066, 4) (unique, 0x10000194, 4), (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3464a0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x10000198, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3464a0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000a4, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x3464a4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3464a8 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3464ac | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3464b4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3464d4, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3464b4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4048, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3464b8 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000066, 4), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3464bc | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (unique, 0x10000066, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3464c0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3464c0 | 101 |
| expr_203 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3464c0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000248, 8) (register, 0x4048, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3464c0 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000250, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3464c4 | 104 |
| expr_209 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3464c4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (unique, 0xab00, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3464c4 | 106 |
| expr_213 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3464c4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000258, 8) (register, 0x4048, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3464c4 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000260, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3464c8 | 109 |
| expr_219 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3464c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (unique, 0xab00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3464c8 | 111 |
| expr_223 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3464c8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000268, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3464c8 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000270, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3464cc | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3464cc | 115 |
| expr_231 | ExprNode | (register, 0x4008, 8) (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3464d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3464d0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000278, 8) (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3464d0 | 118 |
| expr_237 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000280, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3464d4 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (unique, 0x1000010c, 8), (unique, 0x24100, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3464d4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3464d4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000072, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3464d4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000076, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_246 | StmtNode | load | 0x3464dc | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3464e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (register, 0x4090, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3464e0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000288, 8) (register, 0x4068, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3464e0 | 126 |
| expr_253 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000290, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3464e8 | 127 |
| expr_255 | ExprNode | None (ram, 0x3465d8, 1), (register, 0x4018, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3464e8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3464e8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c0, 4) (unique, 0x10000072, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3464e8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3464e8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000200, 4) (unique, 0x10000076, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3464ec | 132 |
| expr_265 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000076, 4), (const, 0x18, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3464f0 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3464f0 | 134 |
| expr_269 | ExprNode | None (ram, 0x346518, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3464f4 | 135 |
| expr_271 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000006e, 4), (const, 0x18, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3464f8 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3464f8 | 137 |
| expr_275 | ExprNode | None (ram, 0x346534, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3464fc | 138 |
| expr_277 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000072, 4), (const, 0x18, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x346504 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x346504 | 140 |
| expr_281 | ExprNode | None (ram, 0x346580, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x346504 | 141 |
| expr_283 | ExprNode | (unique, 0x10000214, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x346504 | 142 |
| expr_285 | ExprNode | (unique, 0x1000021c, 4) (unique, 0x10000214, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34650c | 143 |
| expr_287 | ExprNode | (unique, 0x10000218, 4) (unique, 0x10000072, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x346514 | 144 |
| expr_289 | ExprNode | None (ram, 0x3465d8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x346514 | 145 |
| expr_291 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x346514 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x100000ed, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x346514 | 147 |
| expr_295 | ExprNode | (unique, 0x100001e0, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x346514 | 148 |
| expr_297 | ExprNode | (unique, 0x100001f0, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x346514 | 149 |
| expr_299 | ExprNode | (unique, 0x10000204, 4) (unique, 0x100001f0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x346518 | 150 |
| expr_301 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000006e, 4), (const, 0x18, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34651c | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x34651c | 152 |
| expr_305 | ExprNode | None (ram, 0x346554, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x34651c | 153 |
| expr_307 | ExprNode | (unique, 0x10000228, 4) (unique, 0x10000076, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34651c | 154 |
| expr_309 | ExprNode | (unique, 0x10000230, 4) (unique, 0x10000228, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x346524 | 155 |
| expr_311 | ExprNode | (unique, 0x1000022c, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x346534 | 156 |
| expr_313 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000072, 4), (const, 0x18, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x346538 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x346538 | 158 |
| expr_317 | ExprNode | None (ram, 0x3465a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x346550 | 159 |
| expr_319 | ExprNode | None (ram, 0x3465d8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x346550 | 160 |
| expr_321 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x346550 | 161 |
| expr_323 | ExprNode | (unique, 0x100001c8, 4) (unique, 0x10000072, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x346550 | 162 |
| expr_325 | ExprNode | (unique, 0x100001d4, 4) (unique, 0x10000072, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x346550 | 163 |
| expr_327 | ExprNode | (unique, 0x100001e4, 4) (unique, 0x100001d4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x346550 | 164 |
| expr_329 | ExprNode | (unique, 0x100001f4, 4) (unique, 0x10000072, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x346550 | 165 |
| expr_331 | ExprNode | (unique, 0x10000208, 4) (unique, 0x100001f4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34655c | 166 |
| expr_333 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000072, 4), (const, 0x18, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x346560 | 167 |
| expr_335 | ExprNode | (unique, 0x10000106, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x346560 | 168 |
| expr_337 | ExprNode | None (ram, 0x346528, 1), (unique, 0x10000106, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x346560 | 169 |
| expr_339 | ExprNode | (unique, 0x10000234, 4) (unique, 0x1000022c, 4), (unique, 0x10000230, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x346560 | 170 |
| expr_341 | ExprNode | (unique, 0x10000107, 4) (unique, 0x10000234, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x34656c | 171 |
| expr_343 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x346570 | 172 |
| expr_345 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x346570 | 173 |
| expr_347 | ExprNode | None (ram, 0x3465d8, 1), (unique, 0x100000f4, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x346570 | 174 |
| expr_349 | ExprNode | (unique, 0x100000f9, 4) (unique, 0x10000224, 4), (unique, 0x10000072, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x346570 | 175 |
| expr_351 | ExprNode | (unique, 0x10000224, 4) (unique, 0x10000076, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x34657c | 176 |
| expr_353 | ExprNode | None (ram, 0x3465d8, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x34657c | 177 |
| expr_355 | ExprNode | (unique, 0x100001b4, 4) (unique, 0x10000076, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x346588 | 178 |
| expr_357 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34658c | 179 |
| expr_359 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x34658c | 180 |
| expr_361 | ExprNode | None (ram, 0x346510, 1), (unique, 0x100000ec, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x34658c | 181 |
| expr_363 | ExprNode | (unique, 0x10000220, 4) (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x34658c | 182 |
| expr_365 | ExprNode | (unique, 0x100001bc, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x34658c | 183 |
| expr_367 | ExprNode | (unique, 0x100001fc, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x34658c | 184 |
| expr_369 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x10000220, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3465a0 | 185 |
| expr_371 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3465a4 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x3465a4 | 187 |
| expr_375 | ExprNode | None (ram, 0x3465d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3465a4 | 188 |
| expr_377 | ExprNode | (unique, 0x100001cc, 4) (unique, 0x10000072, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3465a4 | 189 |
| expr_379 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3465a4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x10000076, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x3465b8 | 191 |
| expr_383 | ExprNode | None (ram, 0x3465d8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3465b8 | 192 |
| expr_385 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3465b8 | 193 |
| expr_387 | ExprNode | (unique, 0x100001ec, 4) (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3465b8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000210, 4) (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3465c4 | 195 |
| expr_391 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3465c8 | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x3465c8 | 197 |
| expr_395 | ExprNode | None (ram, 0x34654c, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3465c8 | 198 |
| expr_397 | ExprNode | (unique, 0x100001b8, 4) (unique, 0x10000072, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3465c8 | 199 |
| expr_399 | ExprNode | (unique, 0x100001d8, 4) (unique, 0x10000072, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3465c8 | 200 |
| expr_401 | ExprNode | (unique, 0x100001f8, 4) (unique, 0x10000072, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3465d8 | 201 |
| expr_403 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3465d8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000019c, 4), (unique, 0x100001a0, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x3465d8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100001c0, 4), (unique, 0x100001c4, ... | — | — |
| stmt_408 | StmtNode | assignment | 0x3465d8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001dc, 4), (unique, 0x100001e0, ... | — | — |
| stmt_410 | StmtNode | assignment | 0x3465d8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000200, 4), (unique, 0x10000204, ... | — | — |
| stmt_412 | StmtNode | assignment | 0x3465dc | 206 |
| expr_413 | ExprNode | (unique, 0x9400, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3465dc | 207 |
| expr_415 | ExprNode | (unique, 0x22400, 4) (unique, 0x24300, 4), (unique, 0x9400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3465e0 | 208 |
| expr_417 | ExprNode | (unique, 0x9400, 4) (stack, 0xffffffffffffffac, 4), (const, 0xff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3465e0 | 209 |
| expr_419 | ExprNode | (unique, 0x22400, 4) (unique, 0x22400, 4), (unique, 0x9400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3465e4 | 210 |
| expr_421 | ExprNode | (unique, 0x100000bc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3465e8 | 211 |
| expr_423 | ExprNode | (unique, 0x9400, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3465e8 | 212 |
| expr_425 | ExprNode | (unique, 0x22400, 4) (unique, 0x22400, 4), (unique, 0x9400, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3465ec | 213 |
| expr_427 | ExprNode | (unique, 0x100000c0, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3465f0 | 214 |
| expr_429 | ExprNode | (unique, 0x100000c8, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3465f4 | 215 |
| expr_431 | ExprNode | (unique, 0x100000c4, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3465f8 | 216 |
| expr_433 | ExprNode | (unique, 0x100000cc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3465fc | 217 |
| expr_435 | ExprNode | (unique, 0x100000d0, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x346600 | 218 |
| expr_437 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000bc, 4), (unique, 0x100000c0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x346604 | 219 |
| expr_439 | ExprNode | (unique, 0x100000d4, 4) (stack, 0xffffffffffffffac, 4), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x346608 | 220 |
| expr_441 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (register, 0x4028, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x346608 | 221 |
| expr_443 | ExprNode | (register, 0x4028, 4) (unique, 0x100000c4, 4), (const, 0xff, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x346608 | 222 |
| expr_445 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000c8, 4), (const, 0xff, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x34660c | 223 |
| expr_447 | ExprNode | (unique, 0x100000d8, 4) (stack, 0xffffffffffffffac, 4), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x346610 | 224 |
| expr_449 | ExprNode | (unique, 0x23d00, 4) (register, 0x4030, 4), (register, 0x4038, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x346610 | 225 |
| expr_451 | ExprNode | (register, 0x4030, 4) (unique, 0x100000cc, 4), (const, 0xff, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x346610 | 226 |
| expr_453 | ExprNode | (register, 0x4038, 4) (unique, 0x100000d0, 4), (const, 0xff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x346614 | 227 |
| expr_455 | ExprNode | (unique, 0x100000dc, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x346618 | 228 |
| expr_457 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x100000d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x346390 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x346394 | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x346398 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3463a0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 4 | 0x3463a8 | (unique, 0x55e00, 4) = int_mult((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 5 | 0x3463bc | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 6 | 0x3463c0 | if ((unique, 0x100000ac, 1)) goto (ram, 0x3463fc, 1) |  | (ram, 0x3463fc, 1), (unique, 0x100000ac, 1) | inferred |
| 7 | 0x3463c0 | (unique, 0x100000ac, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000ac, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 8 | 0x3463c0 | (unique, 0x10000184, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000184, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x3463c0 | (unique, 0x10000190, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000190, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x3463cc | (unique, 0x50c00, 4) = int_right((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3463cc | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | inferred |
| 12 | 0x3463cc | (register, 0x4048, 4) = phi((unique, 0x1000017c, 4), (unique, 0x10000180, 4), (unique, 0x10000184, 4)) | (register, 0x4048, 4) | (unique, 0x1000017c, 4), (unique, 0x10000180, 4), (unique, 0x100001... | inferred |
| 13 | 0x3463cc | (register, 0x4050, 4) = phi((unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique, 0x10000190, 4)) | (register, 0x4050, 4) | (unique, 0x10000188, 4), (unique, 0x1000018c, 4), (unique, 0x100001... | inferred |
| 14 | 0x3463d0 | (unique, 0x50c00, 4) = int_right((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3463d4 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3463d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3463d8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x3463d8 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x3463dc | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3463e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3463e0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 22 | 0x3463e0 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 23 | 0x3463e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 24 | 0x3463e8 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 25 | 0x3463ec | (unique, 0x7d00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 26 | 0x3463ec | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | exact |
| 27 | 0x3463f0 | if ((register, 0x108, 1)) goto (ram, 0x3463cc, 1) |  | (ram, 0x3463cc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3463f0 | (unique, 0x1000017c, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000017c, 4) | (unique, 0x3c500, 4) | inferred |
| 29 | 0x3463f0 | (unique, 0x10000188, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000188, 4) | (unique, 0x3c500, 4) | inferred |
| 30 | 0x3463f4 | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 31 | 0x3463f8 | if ((register, 0x108, 1)) goto (ram, 0x3463cc, 1) |  | (ram, 0x3463cc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x3463f8 | (unique, 0x10000180, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000180, 4) | (unique, 0x3c500, 4) | inferred |
| 33 | 0x3463f8 | (unique, 0x1000018c, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000018c, 4) | (unique, 0x3c500, 4) | inferred |
| 34 | 0x3463fc | (register, 0x4000, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4000, 8) | (register, 0x4040, 4) | inferred |
| 35 | 0x3463fc | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x23d00, 4) | inferred |
| 36 | 0x346400 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x346404 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4010, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4010, 4) | inferred |
| 38 | 0x346408 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 39 | 0x346408 | (register, 0x40c0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40c0, 8) | (unique, 0x4fd00, 4) | inferred |
| 40 | 0x346418 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 41 | 0x34641c | if ((unique, 0x100000b1, 1)) goto (ram, 0x3466b8, 1) |  | (ram, 0x3466b8, 1), (unique, 0x100000b1, 1) | inferred |
| 42 | 0x34641c | (unique, 0x100000b1, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000b1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 43 | 0x346420 | (unique, 0x10000240, 8) = (unique, 0x10000238, 8) + (register, 0x40c0, 8) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (register, 0x40c0, 8) | exact |
| 44 | 0x346420 | (unique, 0x10000238, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x346420 | (unique, 0x24100, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x24100, 8) | (unique, 0x10000240, 8) | inferred |
| 46 | 0x346424 | (unique, 0x10000114, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x346424 | (unique, 0x1000012c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000012c, 8) | (unique, 0x24100, 8) | inferred |
| 48 | 0x346424 | (unique, 0x1000014c, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a0, 8) | inferred |
| 49 | 0x346424 | (unique, 0x10000164, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000164, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x346428 | (register, 0x4048, 8) = phi((unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x1000011c, 8)) | (register, 0x4048, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8), (unique, 0x100001... | inferred |
| 51 | 0x346428 | (unique, 0x10000144, 8) = phi((unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x1000013c, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000012c, 8), (unique, 0x10000134, 8), (unique, 0x100001... | inferred |
| 52 | 0x346428 | (register, 0x40a0, 8) = phi((unique, 0x1000014c, 8), (unique, 0x10000154, 8), (unique, 0x10000154, 8)) | (register, 0x40a0, 8) | (unique, 0x1000014c, 8), (unique, 0x10000154, 8), (unique, 0x100001... | inferred |
| 53 | 0x346428 | (register, 0x40a8, 8) = phi((unique, 0x10000164, 8), (unique, 0x1000016c, 8), (unique, 0x1000016c, 8)) | (register, 0x40a8, 8) | (unique, 0x10000164, 8), (unique, 0x1000016c, 8), (unique, 0x100001... | inferred |
| 54 | 0x346428 | (register, 0x4068, 8) = copy((unique, 0x10000144, 8)) | (register, 0x4068, 8) | (unique, 0x10000144, 8) | inferred |
| 55 | 0x346430 | (unique, 0x10000036, 8) = int_right((register, 0x40a0, 8), (const, 0x1, 4)) | (unique, 0x10000036, 8) | (register, 0x40a0, 8), (const, 0x1, 4) | inferred |
| 56 | 0x346434 | (unique, 0x1000003e, 8) = int_right((register, 0x40a8, 8), (const, 0x1, 4)) | (unique, 0x1000003e, 8) | (register, 0x40a8, 8), (const, 0x1, 4) | inferred |
| 57 | 0x346438 | (register, 0x108, 1) = int_equal((unique, 0x10000036, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 58 | 0x346438 | (unique, 0x1000004a, 4) = subpiece((unique, 0x10000036, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 4) | (unique, 0x10000036, 8), (const, 0x0, 4) | inferred |
| 59 | 0x34643c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x34643c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x34643c | (register, 0x40a0, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x40a0, 8) | (unique, 0x3c500, 4) | inferred |
| 62 | 0x34643c | (unique, 0x3c500, 4) = phi((unique, 0x1000004a, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x1000004a, 4), (unique, 0x3c500, 4) | inferred |
| 63 | 0x346440 | (register, 0x108, 1) = int_equal((unique, 0x1000003e, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 64 | 0x346440 | (unique, 0x10000056, 4) = subpiece((unique, 0x1000003e, 8), (const, 0x0, 4)) | (unique, 0x10000056, 4) | (unique, 0x1000003e, 8), (const, 0x0, 4) | inferred |
| 65 | 0x346444 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x346444 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 67 | 0x346444 | (register, 0x40a8, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x40a8, 8) | (unique, 0x3c500, 4) | inferred |
| 68 | 0x346444 | (unique, 0x3c500, 4) = phi((unique, 0x10000056, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000056, 4), (unique, 0x3c500, 4) | inferred |
| 69 | 0x346448 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (const, 0x1, 4) | inferred |
| 70 | 0x346448 | (register, 0x4080, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 71 | 0x346450 | (unique, 0x4fd00, 4) = int_mult((register, 0x4080, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4080, 4), (const, 0x4, 4) | inferred |
| 72 | 0x346454 | (unique, 0x4fd00, 4) = int_mult((register, 0x4080, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4080, 4), (const, 0x8, 4) | inferred |
| 73 | 0x34645c | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (const, 0x1, 4) | inferred |
| 74 | 0x34645c | (register, 0x4078, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x4078, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x346464 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x346468 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x34646c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x346474 | (unique, 0x4fd00, 4) = int_mult((unique, 0x3c500, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3c500, 4), (const, 0x4, 4) | inferred |
| 79 | 0x346478 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x346478 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 81 | 0x346478 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 82 | 0x346478 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 83 | 0x34647c | (register, 0x4090, 8) = int_zext((unique, 0x1000006a, 4)) | (register, 0x4090, 8) | (unique, 0x1000006a, 4) | inferred |
| 84 | 0x346480 | (register, 0x4000, 8) = int_zext((unique, 0x10000066, 4)) | (register, 0x4000, 8) | (unique, 0x10000066, 4) | inferred |
| 85 | 0x346484 | branch((ram, 0x3464a0, 1)) |  | (ram, 0x3464a0, 1) | inferred |
| 86 | 0x346484 | (unique, 0x10000194, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000194, 4) | (register, 0x4058, 4) | inferred |
| 87 | 0x346484 | (unique, 0x10000198, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000198, 4) | (register, 0x4050, 4) | inferred |
| 88 | 0x3464a0 | if ((unique, 0x100000a4, 1)) goto (ram, 0x3464b8, 1) |  | (ram, 0x3464b8, 1), (unique, 0x100000a4, 1) | inferred |
| 89 | 0x3464a0 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x3464a0 | (unique, 0x10000066, 4) = phi((unique, 0x10000194, 4), (unique, 0x22f00, 4)) | (unique, 0x10000066, 4) | (unique, 0x10000194, 4), (unique, 0x22f00, 4) | inferred |
| 91 | 0x3464a0 | (unique, 0x1000006a, 4) = phi((unique, 0x10000198, 4), (unique, 0x22f00, 4)) | (unique, 0x1000006a, 4) | (unique, 0x10000198, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x3464a0 | (unique, 0x100000a4, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000a4, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3464a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 94 | 0x3464a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 95 | 0x3464ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 96 | 0x3464b4 | branch((ram, 0x3464d4, 1)) |  | (ram, 0x3464d4, 1) | inferred |
| 97 | 0x3464b4 | (unique, 0x1000010c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000010c, 8) | (register, 0x4048, 8) | inferred |
| 98 | 0x3464b8 | (unique, 0x22f00, 4) = (unique, 0x10000066, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x10000066, 4), (const, 0x4, 4) | exact |
| 99 | 0x3464bc | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (unique, 0x10000066, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (unique, 0x10000066, 4) | exact |
| 100 | 0x3464c0 | (unique, 0x10000250, 8) = (unique, 0x10000248, 8) + (register, 0x4000, 8) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (register, 0x4000, 8) | exact |
| 101 | 0x3464c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x3464c0 | (unique, 0x10000248, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000248, 8) | (register, 0x4048, 8) | inferred |
| 103 | 0x3464c0 | (unique, 0xe300, 8) = cast((unique, 0x10000250, 8)) | (unique, 0xe300, 8) | (unique, 0x10000250, 8) | inferred |
| 104 | 0x3464c4 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 105 | 0x3464c4 | (unique, 0x10000260, 8) = (unique, 0x10000258, 8) + (unique, 0xab00, 8) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (unique, 0xab00, 8) | exact |
| 106 | 0x3464c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x3464c4 | (unique, 0x10000258, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000258, 8) | (register, 0x4048, 8) | inferred |
| 108 | 0x3464c4 | (unique, 0xe300, 8) = cast((unique, 0x10000260, 8)) | (unique, 0xe300, 8) | (unique, 0x10000260, 8) | inferred |
| 109 | 0x3464c8 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 110 | 0x3464c8 | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (unique, 0xab00, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (unique, 0xab00, 8) | exact |
| 111 | 0x3464c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x3464c8 | (unique, 0x10000268, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000268, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x3464c8 | (unique, 0xe300, 8) = cast((unique, 0x10000270, 8)) | (unique, 0xe300, 8) | (unique, 0x10000270, 8) | inferred |
| 114 | 0x3464cc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 115 | 0x3464cc | (register, 0x4008, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4008, 8) | (unique, 0x22f00, 4) | inferred |
| 116 | 0x3464d0 | (unique, 0x10000280, 8) = (unique, 0x10000278, 8) + (register, 0x4008, 8) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (register, 0x4008, 8) | exact |
| 117 | 0x3464d0 | (unique, 0x10000278, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000278, 8) | (register, 0x4048, 8) | inferred |
| 118 | 0x3464d0 | (unique, 0x24100, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x24100, 8) | (unique, 0x10000280, 8) | inferred |
| 119 | 0x3464d4 | (register, 0x4008, 8) = phi((unique, 0x1000010c, 8), (unique, 0x24100, 8)) | (register, 0x4008, 8) | (unique, 0x1000010c, 8), (unique, 0x24100, 8) | inferred |
| 120 | 0x3464d4 | (unique, 0x1000006e, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (unique, 0x1000006e, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 121 | 0x3464d4 | (unique, 0x10000072, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (unique, 0x10000072, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 122 | 0x3464d4 | (unique, 0x10000076, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (unique, 0x10000076, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 123 | 0x3464dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 124 | 0x3464e0 | (unique, 0x10000290, 8) = (unique, 0x10000288, 8) + (register, 0x4090, 8) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (register, 0x4090, 8) | exact |
| 125 | 0x3464e0 | (unique, 0x10000288, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000288, 8) | (register, 0x4068, 8) | inferred |
| 126 | 0x3464e0 | (unique, 0x22800, 8) = cast((unique, 0x10000290, 8)) | (unique, 0x22800, 8) | (unique, 0x10000290, 8) | inferred |
| 127 | 0x3464e8 | if ((register, 0x4018, 1)) goto (ram, 0x3465d8, 1) |  | (ram, 0x3465d8, 1), (register, 0x4018, 1) | inferred |
| 128 | 0x3464e8 | (unique, 0x1000019c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000019c, 4) | (unique, 0x48f00, 4) | inferred |
| 129 | 0x3464e8 | (unique, 0x100001c0, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001c0, 4) | (unique, 0x10000072, 4) | inferred |
| 130 | 0x3464e8 | (unique, 0x100001dc, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x100001dc, 4) | (unique, 0x1000006e, 4) | inferred |
| 131 | 0x3464e8 | (unique, 0x10000200, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x10000200, 4) | (unique, 0x10000076, 4) | inferred |
| 132 | 0x3464ec | (unique, 0x50c00, 4) = int_right((unique, 0x10000076, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000076, 4), (const, 0x18, 4) | inferred |
| 133 | 0x3464f0 | (unique, 0x31300, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3464f0 | if ((unique, 0x31300, 1)) goto (ram, 0x346518, 1) |  | (ram, 0x346518, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x3464f4 | (unique, 0x50c00, 4) = int_right((unique, 0x1000006e, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000006e, 4), (const, 0x18, 4) | inferred |
| 136 | 0x3464f8 | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x3464f8 | if ((unique, 0x31500, 1)) goto (ram, 0x346534, 1) |  | (ram, 0x346534, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x3464fc | (unique, 0x50c00, 4) = int_right((unique, 0x10000072, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000072, 4), (const, 0x18, 4) | inferred |
| 139 | 0x346504 | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 140 | 0x346504 | if ((unique, 0x31500, 1)) goto (ram, 0x346580, 1) |  | (ram, 0x346580, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x346504 | (unique, 0x10000214, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x10000214, 4) | (unique, 0x1000006e, 4) | inferred |
| 142 | 0x346504 | (unique, 0x1000021c, 4) = copy((unique, 0x10000214, 4)) | (unique, 0x1000021c, 4) | (unique, 0x10000214, 4) | inferred |
| 143 | 0x34650c | (unique, 0x10000218, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x10000218, 4) | (unique, 0x10000072, 4) | inferred |
| 144 | 0x346514 | branch((ram, 0x3465d8, 1)) |  | (ram, 0x3465d8, 1) | inferred |
| 145 | 0x346514 | (unique, 0x100001a0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001a0, 4) | (unique, 0x48f00, 4) | inferred |
| 146 | 0x346514 | (unique, 0x100001c4, 4) = copy((unique, 0x100000ed, 4)) | (unique, 0x100001c4, 4) | (unique, 0x100000ed, 4) | inferred |
| 147 | 0x346514 | (unique, 0x100001e0, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x100001e0, 4) | (unique, 0x1000006e, 4) | inferred |
| 148 | 0x346514 | (unique, 0x100001f0, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x100001f0, 4) | (unique, 0x1000006e, 4) | inferred |
| 149 | 0x346514 | (unique, 0x10000204, 4) = copy((unique, 0x100001f0, 4)) | (unique, 0x10000204, 4) | (unique, 0x100001f0, 4) | inferred |
| 150 | 0x346518 | (unique, 0x50c00, 4) = int_right((unique, 0x1000006e, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000006e, 4), (const, 0x18, 4) | inferred |
| 151 | 0x34651c | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 152 | 0x34651c | if ((unique, 0x31500, 1)) goto (ram, 0x346554, 1) |  | (ram, 0x346554, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x34651c | (unique, 0x10000228, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x10000228, 4) | (unique, 0x10000076, 4) | inferred |
| 154 | 0x34651c | (unique, 0x10000230, 4) = copy((unique, 0x10000228, 4)) | (unique, 0x10000230, 4) | (unique, 0x10000228, 4) | inferred |
| 155 | 0x346524 | (unique, 0x1000022c, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x1000022c, 4) | (unique, 0x1000006e, 4) | inferred |
| 156 | 0x346534 | (unique, 0x50c00, 4) = int_right((unique, 0x10000072, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000072, 4), (const, 0x18, 4) | inferred |
| 157 | 0x346538 | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 158 | 0x346538 | if ((unique, 0x31500, 1)) goto (ram, 0x3465a0, 1) |  | (ram, 0x3465a0, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x346550 | branch((ram, 0x3465d8, 1)) |  | (ram, 0x3465d8, 1) | inferred |
| 160 | 0x346550 | (unique, 0x100001a4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001a4, 4) | (unique, 0x48f00, 4) | inferred |
| 161 | 0x346550 | (unique, 0x100001c8, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001c8, 4) | (unique, 0x10000072, 4) | inferred |
| 162 | 0x346550 | (unique, 0x100001d4, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001d4, 4) | (unique, 0x10000072, 4) | inferred |
| 163 | 0x346550 | (unique, 0x100001e4, 4) = copy((unique, 0x100001d4, 4)) | (unique, 0x100001e4, 4) | (unique, 0x100001d4, 4) | inferred |
| 164 | 0x346550 | (unique, 0x100001f4, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001f4, 4) | (unique, 0x10000072, 4) | inferred |
| 165 | 0x346550 | (unique, 0x10000208, 4) = copy((unique, 0x100001f4, 4)) | (unique, 0x10000208, 4) | (unique, 0x100001f4, 4) | inferred |
| 166 | 0x34655c | (unique, 0x50c00, 4) = int_right((unique, 0x10000072, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000072, 4), (const, 0x18, 4) | inferred |
| 167 | 0x346560 | (unique, 0x10000106, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000106, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x346560 | if ((unique, 0x10000106, 1)) goto (ram, 0x346528, 1) |  | (ram, 0x346528, 1), (unique, 0x10000106, 1) | inferred |
| 169 | 0x346560 | (unique, 0x10000234, 4) = phi((unique, 0x1000022c, 4), (unique, 0x10000230, 4)) | (unique, 0x10000234, 4) | (unique, 0x1000022c, 4), (unique, 0x10000230, 4) | inferred |
| 170 | 0x346560 | (unique, 0x10000107, 4) = copy((unique, 0x10000234, 4)) | (unique, 0x10000107, 4) | (unique, 0x10000234, 4) | inferred |
| 171 | 0x34656c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 172 | 0x346570 | (unique, 0x100000f4, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000f4, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 173 | 0x346570 | if ((unique, 0x100000f4, 1)) goto (ram, 0x3465d8, 1) |  | (ram, 0x3465d8, 1), (unique, 0x100000f4, 1) | inferred |
| 174 | 0x346570 | (unique, 0x100000f9, 4) = phi((unique, 0x10000224, 4), (unique, 0x10000072, 4)) | (unique, 0x100000f9, 4) | (unique, 0x10000224, 4), (unique, 0x10000072, 4) | inferred |
| 175 | 0x346570 | (unique, 0x10000224, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x10000224, 4) | (unique, 0x10000076, 4) | inferred |
| 176 | 0x34657c | branch((ram, 0x3465d8, 1)) |  | (ram, 0x3465d8, 1) | inferred |
| 177 | 0x34657c | (unique, 0x100001b4, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x100001b4, 4) | (unique, 0x10000076, 4) | inferred |
| 178 | 0x346588 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 179 | 0x34658c | (unique, 0x100000ec, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000ec, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 180 | 0x34658c | if ((unique, 0x100000ec, 1)) goto (ram, 0x346510, 1) |  | (ram, 0x346510, 1), (unique, 0x100000ec, 1) | inferred |
| 181 | 0x34658c | (unique, 0x10000220, 4) = phi((unique, 0x10000218, 4), (unique, 0x1000021c, 4)) | (unique, 0x10000220, 4) | (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | inferred |
| 182 | 0x34658c | (unique, 0x100001bc, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x100001bc, 4) | (unique, 0x1000006e, 4) | inferred |
| 183 | 0x34658c | (unique, 0x100001fc, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x100001fc, 4) | (unique, 0x1000006e, 4) | inferred |
| 184 | 0x34658c | (unique, 0x100000ed, 4) = copy((unique, 0x10000220, 4)) | (unique, 0x100000ed, 4) | (unique, 0x10000220, 4) | inferred |
| 185 | 0x3465a0 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 186 | 0x3465a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x3465a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3465d8, 1) |  | (ram, 0x3465d8, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x3465a4 | (unique, 0x100001cc, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001cc, 4) | (unique, 0x10000072, 4) | inferred |
| 189 | 0x3465a4 | (unique, 0x100001e8, 4) = copy((unique, 0x1000006e, 4)) | (unique, 0x100001e8, 4) | (unique, 0x1000006e, 4) | inferred |
| 190 | 0x3465a4 | (unique, 0x1000020c, 4) = copy((unique, 0x10000076, 4)) | (unique, 0x1000020c, 4) | (unique, 0x10000076, 4) | inferred |
| 191 | 0x3465b8 | branch((ram, 0x3465d8, 1)) |  | (ram, 0x3465d8, 1) | inferred |
| 192 | 0x3465b8 | (unique, 0x100001d0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001d0, 4) | (unique, 0x48f00, 4) | inferred |
| 193 | 0x3465b8 | (unique, 0x100001ec, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001ec, 4) | (unique, 0x48f00, 4) | inferred |
| 194 | 0x3465b8 | (unique, 0x10000210, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000210, 4) | (unique, 0x48f00, 4) | inferred |
| 195 | 0x3465c4 | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 196 | 0x3465c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x3465c8 | if ((unique, 0x31300, 1)) goto (ram, 0x34654c, 1) |  | (ram, 0x34654c, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x3465c8 | (unique, 0x100001b8, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001b8, 4) | (unique, 0x10000072, 4) | inferred |
| 199 | 0x3465c8 | (unique, 0x100001d8, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001d8, 4) | (unique, 0x10000072, 4) | inferred |
| 200 | 0x3465c8 | (unique, 0x100001f8, 4) = copy((unique, 0x10000072, 4)) | (unique, 0x100001f8, 4) | (unique, 0x10000072, 4) | inferred |
| 201 | 0x3465d8 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffffbc, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xff, 4) | inferred |
| 202 | 0x3465d8 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x1000019c, 4), (unique, 0x100001a0, 4), (unique, 0x100001a4, 4), (unique, 0x1000019c, 4), (unique, 0x1000019c, 4), (unique, 0x1000019c, 4), (unique, 0x100001b4, 4), (unique, 0x100001b8, 4), (unique, 0x100001bc, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000019c, 4), (unique, 0x100001a0, 4), (unique, 0x100001... | inferred |
| 203 | 0x3465d8 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x100001c0, 4), (unique, 0x100001c4, 4), (unique, 0x100001c8, 4), (unique, 0x100001cc, 4), (unique, 0x100001d0, 4), (unique, 0x100000f9, 4), (unique, 0x100000f9, 4), (unique, 0x10000072, 4), (unique, 0x100000ed, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100001c0, 4), (unique, 0x100001c4, 4), (unique, 0x100001... | inferred |
| 204 | 0x3465d8 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique, 0x100001e4, 4), (unique, 0x100001e8, 4), (unique, 0x100001ec, 4), (unique, 0x10000107, 4), (unique, 0x10000107, 4), (unique, 0x100001d8, 4), (unique, 0x1000006e, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001dc, 4), (unique, 0x100001e0, 4), (unique, 0x100001... | inferred |
| 205 | 0x3465d8 | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x10000200, 4), (unique, 0x10000204, 4), (unique, 0x10000208, 4), (unique, 0x1000020c, 4), (unique, 0x10000210, 4), (unique, 0x10000076, 4), (unique, 0x10000076, 4), (unique, 0x100001f8, 4), (unique, 0x100001fc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000200, 4), (unique, 0x10000204, 4), (unique, 0x100002... | inferred |
| 206 | 0x3465dc | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff, 4) | inferred |
| 207 | 0x3465dc | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x9400, 4) | exact |
| 208 | 0x3465e0 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffffac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xff, 4) | inferred |
| 209 | 0x3465e0 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 210 | 0x3465e4 | (unique, 0x100000bc, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x18, 8)) | (unique, 0x100000bc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x18, 8) | inferred |
| 211 | 0x3465e8 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | inferred |
| 212 | 0x3465e8 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 213 | 0x3465ec | (unique, 0x100000c0, 4) = int_right((stack, 0xffffffffffffffb8, 4), (const, 0x18, 8)) | (unique, 0x100000c0, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18, 8) | inferred |
| 214 | 0x3465f0 | (unique, 0x100000c8, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x10, 8)) | (unique, 0x100000c8, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10, 8) | inferred |
| 215 | 0x3465f4 | (unique, 0x100000c4, 4) = int_right((stack, 0xffffffffffffffb8, 4), (const, 0x10, 8)) | (unique, 0x100000c4, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10, 8) | inferred |
| 216 | 0x3465f8 | (unique, 0x100000cc, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x8, 8)) | (unique, 0x100000cc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8, 8) | inferred |
| 217 | 0x3465fc | (unique, 0x100000d0, 4) = int_right((stack, 0xffffffffffffffb8, 4), (const, 0x8, 8)) | (unique, 0x100000d0, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8, 8) | inferred |
| 218 | 0x346600 | (unique, 0x23d00, 4) = (unique, 0x100000bc, 4) + (unique, 0x100000c0, 4) | (unique, 0x23d00, 4) | (unique, 0x100000bc, 4), (unique, 0x100000c0, 4) | exact |
| 219 | 0x346604 | (unique, 0x100000d4, 4) = int_right((stack, 0xffffffffffffffac, 4), (const, 0x18, 8)) | (unique, 0x100000d4, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x18, 8) | inferred |
| 220 | 0x346608 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (register, 0x4028, 4) | exact |
| 221 | 0x346608 | (register, 0x4028, 4) = int_and((unique, 0x100000c4, 4), (const, 0xff, 4)) | (register, 0x4028, 4) | (unique, 0x100000c4, 4), (const, 0xff, 4) | inferred |
| 222 | 0x346608 | (register, 0x40b8, 4) = int_and((unique, 0x100000c8, 4), (const, 0xff, 4)) | (register, 0x40b8, 4) | (unique, 0x100000c8, 4), (const, 0xff, 4) | inferred |
| 223 | 0x34660c | (unique, 0x100000d8, 4) = int_right((stack, 0xffffffffffffffac, 4), (const, 0x10, 8)) | (unique, 0x100000d8, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10, 8) | inferred |
| 224 | 0x346610 | (unique, 0x23d00, 4) = (register, 0x4030, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (register, 0x4030, 4), (register, 0x4038, 4) | exact |
| 225 | 0x346610 | (register, 0x4030, 4) = int_and((unique, 0x100000cc, 4), (const, 0xff, 4)) | (register, 0x4030, 4) | (unique, 0x100000cc, 4), (const, 0xff, 4) | inferred |
| 226 | 0x346610 | (register, 0x4038, 4) = int_and((unique, 0x100000d0, 4), (const, 0xff, 4)) | (register, 0x4038, 4) | (unique, 0x100000d0, 4), (const, 0xff, 4) | inferred |
| 227 | 0x346614 | (unique, 0x100000dc, 4) = int_right((stack, 0xffffffffffffffac, 4), (const, 0x8, 8)) | (unique, 0x100000dc, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8, 8) | inferred |
| 228 | 0x346618 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x100000d4, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x100000d4, 4) | exact |
| 229 | 0x34661c | (unique, 0x100000e0, 4) = int_right((stack, 0xffffffffffffffa8, 4), (const, 0x10, 8)) | (unique, 0x100000e0, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10, 8) | inferred |
| 230 | 0x346620 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x40b8, 4) | exact |
| 231 | 0x346620 | (register, 0x40b8, 4) = int_and((unique, 0x100000d8, 4), (const, 0xff, 4)) | (register, 0x40b8, 4) | (unique, 0x100000d8, 4), (const, 0xff, 4) | inferred |
| 232 | 0x346624 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4038, 4) | exact |
| 233 | 0x346624 | (register, 0x4038, 4) = int_and((unique, 0x100000dc, 4), (const, 0xff, 4)) | (register, 0x4038, 4) | (unique, 0x100000dc, 4), (const, 0xff, 4) | inferred |
| 234 | 0x346628 | (unique, 0x100000e4, 4) = int_right((stack, 0xffffffffffffffa8, 4), (const, 0x8, 8)) | (unique, 0x100000e4, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8, 8) | inferred |
| 235 | 0x34662c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4020, 4) | exact |
| 236 | 0x34662c | (register, 0x4020, 4) = int_and((unique, 0x100000e0, 4), (const, 0xff, 4)) | (register, 0x4020, 4) | (unique, 0x100000e0, 4), (const, 0xff, 4) | inferred |
| 237 | 0x346630 | (unique, 0x100000e8, 4) = int_right((stack, 0xffffffffffffffa8, 4), (const, 0x18, 8)) | (unique, 0x100000e8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18, 8) | inferred |
| 238 | 0x346634 | (unique, 0x22f00, 4) = (unique, 0x22400, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x22400, 4), (const, 0x2, 4) | exact |
| 239 | 0x346638 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 240 | 0x34663c | *((unique, 0x22800, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74700, 1) | exact |
| 241 | 0x34663c | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x346640 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4038, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4038, 4) | exact |
| 243 | 0x346640 | (register, 0x4038, 4) = int_and((unique, 0x100000e4, 4), (const, 0xff, 4)) | (register, 0x4038, 4) | (unique, 0x100000e4, 4), (const, 0xff, 4) | inferred |
| 244 | 0x346644 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x100000e8, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x100000e8, 4) | exact |
| 245 | 0x346648 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 246 | 0x34664c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 247 | 0x346650 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 248 | 0x346654 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | exact |
| 249 | 0x346658 | (unique, 0x22f00, 4) = (unique, 0x10000066, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000066, 4), (const, 0x8, 4) | exact |
| 250 | 0x34665c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 251 | 0x346660 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 252 | 0x346664 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 253 | 0x346668 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 254 | 0x34666c | (unique, 0x22f00, 4) = (unique, 0x1000006a, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x1000006a, 4), (const, 0x4, 4) | exact |
| 255 | 0x346670 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 256 | 0x346670 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 257 | 0x346670 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x346674 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 259 | 0x346674 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 260 | 0x346674 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x346678 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 262 | 0x346678 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 263 | 0x346678 | (unique, 0x74700, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x34667c | if ((register, 0x105, 1)) goto (ram, 0x3464a0, 1) |  | (ram, 0x3464a0, 1), (register, 0x105, 1) | inferred |
| 265 | 0x346680 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 266 | 0x346684 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x4fd00, 4) | exact |
| 267 | 0x346688 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 268 | 0x34668c | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x4fd00, 4) | exact |
| 269 | 0x346690 | if ((register, 0x105, 1)) goto (ram, 0x346478, 1) |  | (ram, 0x346478, 1), (register, 0x105, 1) | inferred |
| 270 | 0x346694 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 271 | 0x346698 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 272 | 0x346698 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 273 | 0x34669c | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 274 | 0x3466a0 | (unique, 0x100002a0, 8) = (unique, 0x10000298, 8) + (register, 0x4048, 8) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (register, 0x4048, 8) | exact |
| 275 | 0x3466a0 | (unique, 0x10000298, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000298, 8) | (register, 0x4068, 8) | inferred |
| 276 | 0x3466a0 | (unique, 0x24100, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a0, 8) | inferred |
| 277 | 0x3466a8 | if ((register, 0x108, 1)) goto (ram, 0x346428, 1) |  | (ram, 0x346428, 1), (register, 0x108, 1) | inferred |
| 278 | 0x3466a8 | (unique, 0x1000011c, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000011c, 8) | (register, 0x4068, 8) | inferred |
| 279 | 0x3466a8 | (unique, 0x10000134, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000134, 8) | (unique, 0x24100, 8) | inferred |
| 280 | 0x3466a8 | (unique, 0x10000154, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000154, 8) | (register, 0x40a0, 8) | inferred |
| 281 | 0x3466a8 | (unique, 0x1000016c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000016c, 8) | (register, 0x40a8, 8) | inferred |
| 282 | 0x3466ac | (register, 0x108, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 283 | 0x3466b4 | if ((register, 0x108, 1)) goto (ram, 0x346428, 1) |  | (ram, 0x346428, 1), (register, 0x108, 1) | inferred |
| 284 | 0x3466b4 | (unique, 0x1000013c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000013c, 8) | (unique, 0x24100, 8) | inferred |
| 285 | 0x3466b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 286 | 0x3466d4 | return (unique, 0x100002a8, 8) |  | (const, 0x0, 8), (unique, 0x100002a8, 8) | inferred |
| 287 | 0x3466d4 | (unique, 0x100002a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x346374\n0x3463c0"]
    BB1["Block 1\n0x3463cc\n0x3463d8"]
    BB2["Block 2\n0x3463d8\n0x3463d8"]
    BB3["Block 3\n0x3463d8\n0x3463e0"]
    BB4["Block 4\n0x3463e0\n0x3463e0"]
    BB5["Block 5\n0x3463e0\n0x3463f0"]
    BB6["Block 6\n0x3463f4\n0x3463f8"]
    BB7["Block 7\n0x3463fc\n0x34641c"]
    BB8["Block 8\n0x346420\n0x346424"]
    BB9["Block 9\n0x346428\n0x34643c"]
    BB10["Block 10\n0x34643c\n0x34643c"]
    BB11["Block 11\n0x34643c\n0x346444"]
    BB12["Block 12\n0x346444\n0x346444"]
    BB13["Block 13\n0x346444\n0x346474"]
    BB14["Block 14\n0x346478\n0x346484"]
    BB15["Block 15\n0x3464a0\n0x3464a0"]
    BB16["Block 16\n0x3464b8\n0x3464d0"]
    BB17["Block 17\n0x3464a4\n0x3464b4"]
    BB18["Block 18\n0x3464d4\n0x3464e8"]
    BB19["Block 19\n0x3464ec\n0x3464f0"]
    BB20["Block 20\n0x346518\n0x34651c"]
    BB21["Block 21\n0x346520\n0x346524"]
    BB22["Block 22\n0x346560\n0x346560"]
    BB23["Block 23\n0x346564\n0x346570"]
    BB24["Block 24\n0x346570\n0x346570"]
    BB25["Block 25\n0x346574\n0x34657c"]
    BB26["Block 26\n0x3464f4\n0x3464f8"]
    BB27["Block 27\n0x346534\n0x346538"]
    BB28["Block 28\n0x3465a0\n0x3465a4"]
    BB29["Block 29\n0x346488\n0x3465b8"]
    BB30["Block 30\n0x34653c\n0x3465c8"]
    BB31["Block 31\n0x34654c\n0x346550"]
    BB32["Block 32\n0x3464fc\n0x346504"]
    BB33["Block 33\n0x346508\n0x34650c"]
    BB34["Block 34\n0x34658c\n0x34658c"]
    BB35["Block 35\n0x346510\n0x346514"]
    BB36["Block 36\n0x3465d8\n0x34667c"]
    BB37["Block 37\n0x346680\n0x346690"]
    BB38["Block 38\n0x346694\n0x3466a8"]
    BB39["Block 39\n0x3466ac\n0x3466b4"]
    BB40["Block 40\n0x3466b8\n0x3466d4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB40
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB36
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB15
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB14
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB9
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x346374 | 0x3463c0 | 0 | 2 |
| 1 | 0x3463cc | 0x3463d8 | 3 | 2 |
| 2 | 0x3463d8 | 0x3463d8 | 1 | 1 |
| 3 | 0x3463d8 | 0x3463e0 | 2 | 2 |
| 4 | 0x3463e0 | 0x3463e0 | 1 | 1 |
| 5 | 0x3463e0 | 0x3463f0 | 2 | 2 |
| 6 | 0x3463f4 | 0x3463f8 | 1 | 2 |
| 7 | 0x3463fc | 0x34641c | 2 | 2 |
| 8 | 0x346420 | 0x346424 | 1 | 1 |
| 9 | 0x346428 | 0x34643c | 3 | 2 |
| 10 | 0x34643c | 0x34643c | 1 | 1 |
| 11 | 0x34643c | 0x346444 | 2 | 2 |
| 12 | 0x346444 | 0x346444 | 1 | 1 |
| 13 | 0x346444 | 0x346474 | 2 | 1 |
| 14 | 0x346478 | 0x346484 | 2 | 1 |
| 15 | 0x3464a0 | 0x3464a0 | 2 | 2 |
| 16 | 0x3464b8 | 0x3464d0 | 1 | 1 |
| 17 | 0x3464a4 | 0x3464b4 | 1 | 1 |
| 18 | 0x3464d4 | 0x3464e8 | 2 | 2 |
| 19 | 0x3464ec | 0x3464f0 | 1 | 2 |
| 20 | 0x346518 | 0x34651c | 1 | 2 |
| 21 | 0x346520 | 0x346524 | 1 | 1 |
| 22 | 0x346560 | 0x346560 | 2 | 2 |
| 23 | 0x346564 | 0x346570 | 1 | 1 |
| 24 | 0x346570 | 0x346570 | 2 | 2 |
| 25 | 0x346574 | 0x34657c | 1 | 1 |
| 26 | 0x3464f4 | 0x3464f8 | 1 | 2 |
| 27 | 0x346534 | 0x346538 | 1 | 2 |
| 28 | 0x3465a0 | 0x3465a4 | 1 | 2 |
| 29 | 0x346488 | 0x3465b8 | 1 | 1 |
| 30 | 0x34653c | 0x3465c8 | 1 | 2 |
| 31 | 0x34654c | 0x346550 | 1 | 1 |
| 32 | 0x3464fc | 0x346504 | 1 | 2 |
| 33 | 0x346508 | 0x34650c | 1 | 1 |
| 34 | 0x34658c | 0x34658c | 2 | 2 |
| 35 | 0x346510 | 0x346514 | 1 | 1 |
| 36 | 0x3465d8 | 0x34667c | 9 | 2 |
| 37 | 0x346680 | 0x346690 | 1 | 2 |
| 38 | 0x346694 | 0x3466a8 | 1 | 2 |
| 39 | 0x3466ac | 0x3466b4 | 1 | 2 |
| 40 | 0x3466b8 | 0x3466d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x346374\n0x3463c3"]
    BB1["Block 1\n0x3463c4\n0x3463cb"]
    BB2["Block 2\n0x3463cc\n0x3463f3"]
    BB3["Block 3\n0x3463f4\n0x3463fb"]
    BB4["Block 4\n0x3463fc\n0x34641f"]
    BB5["Block 5\n0x346420\n0x346427"]
    BB6["Block 6\n0x346428\n0x346477"]
    BB7["Block 7\n0x346478\n0x346487"]
    BB8["Block 8\n0x346488\n0x346493"]
    BB9["Block 9\n0x346494\n0x34649f"]
    BB10["Block 10\n0x3464a0\n0x3464a3"]
    BB11["Block 11\n0x3464a4\n0x3464b7"]
    BB12["Block 12\n0x3464b8\n0x3464d3"]
    BB13["Block 13\n0x3464d4\n0x3464eb"]
    BB14["Block 14\n0x3464ec\n0x3464f3"]
    BB15["Block 15\n0x3464f4\n0x3464fb"]
    BB16["Block 16\n0x3464fc\n0x346507"]
    BB17["Block 17\n0x346508\n0x34650f"]
    BB18["Block 18\n0x346510\n0x346517"]
    BB19["Block 19\n0x346518\n0x34651f"]
    BB20["Block 20\n0x346520\n0x346527"]
    BB21["Block 21\n0x346528\n0x34652f"]
    BB22["Block 22\n0x346530\n0x346533"]
    BB23["Block 23\n0x346534\n0x34653b"]
    BB24["Block 24\n0x34653c\n0x346543"]
    BB25["Block 25\n0x346544\n0x34654b"]
    BB26["Block 26\n0x34654c\n0x346553"]
    BB27["Block 27\n0x346554\n0x346563"]
    BB28["Block 28\n0x346564\n0x346573"]
    BB29["Block 29\n0x346574\n0x34657f"]
    BB30["Block 30\n0x346580\n0x34658f"]
    BB31["Block 31\n0x346590\n0x34659f"]
    BB32["Block 32\n0x3465a0\n0x3465a7"]
    BB33["Block 33\n0x3465a8\n0x3465af"]
    BB34["Block 34\n0x3465b0\n0x3465b3"]
    BB35["Block 35\n0x3465b4\n0x3465bb"]
    BB36["Block 36\n0x3465bc\n0x3465cb"]
    BB37["Block 37\n0x3465cc\n0x3465d7"]
    BB38["Block 38\n0x3465d8\n0x34667f"]
    BB39["Block 39\n0x346680\n0x346693"]
    BB40["Block 40\n0x346694\n0x3466ab"]
    BB41["Block 41\n0x3466ac\n0x3466b7"]
    BB42["Block 42\n0x3466b8\n0x3466d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB42
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB35
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB35
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB38
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB38
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB38
    BB27 -->|"CONDITIONAL JUMP"| BB21
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB38
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB38
    BB30 -->|"CONDITIONAL JUMP"| BB18
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB8
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB9
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"CONDITIONAL JUMP"| BB26
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB10
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB7
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB6
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB6
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x346374 | 0x3463c3 | 20 |
| 1 | 0x3463c4 | 0x3463cb | 2 |
| 2 | 0x3463cc | 0x3463f3 | 10 |
| 3 | 0x3463f4 | 0x3463fb | 2 |
| 4 | 0x3463fc | 0x34641f | 9 |
| 5 | 0x346420 | 0x346427 | 2 |
| 6 | 0x346428 | 0x346477 | 20 |
| 7 | 0x346478 | 0x346487 | 4 |
| 8 | 0x346488 | 0x346493 | 3 |
| 9 | 0x346494 | 0x34649f | 3 |
| 10 | 0x3464a0 | 0x3464a3 | 1 |
| 11 | 0x3464a4 | 0x3464b7 | 5 |
| 12 | 0x3464b8 | 0x3464d3 | 7 |
| 13 | 0x3464d4 | 0x3464eb | 6 |
| 14 | 0x3464ec | 0x3464f3 | 2 |
| 15 | 0x3464f4 | 0x3464fb | 2 |
| 16 | 0x3464fc | 0x346507 | 3 |
| 17 | 0x346508 | 0x34650f | 2 |
| 18 | 0x346510 | 0x346517 | 2 |
| 19 | 0x346518 | 0x34651f | 2 |
| 20 | 0x346520 | 0x346527 | 2 |
| 21 | 0x346528 | 0x34652f | 2 |
| 22 | 0x346530 | 0x346533 | 1 |
| 23 | 0x346534 | 0x34653b | 2 |
| 24 | 0x34653c | 0x346543 | 2 |
| 25 | 0x346544 | 0x34654b | 2 |
| 26 | 0x34654c | 0x346553 | 2 |
| 27 | 0x346554 | 0x346563 | 4 |
| 28 | 0x346564 | 0x346573 | 4 |
| 29 | 0x346574 | 0x34657f | 3 |
| 30 | 0x346580 | 0x34658f | 4 |
| 31 | 0x346590 | 0x34659f | 4 |
| 32 | 0x3465a0 | 0x3465a7 | 2 |
| 33 | 0x3465a8 | 0x3465af | 2 |
| 34 | 0x3465b0 | 0x3465b3 | 1 |
| 35 | 0x3465b4 | 0x3465bb | 2 |
| 36 | 0x3465bc | 0x3465cb | 4 |
| 37 | 0x3465cc | 0x3465d7 | 3 |
| 38 | 0x3465d8 | 0x34667f | 42 |
| 39 | 0x346680 | 0x346693 | 5 |
| 40 | 0x346694 | 0x3466ab | 6 |
| 41 | 0x3466ac | 0x3466b7 | 3 |
| 42 | 0x3466b8 | 0x3466d7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 7 | 8 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 19 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 26 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 18 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef RwUInt32 dword |
| parameter | height | typedef RwUInt32 dword |
| parameter | hasAlpha | bool |
| parameter | imageData | RwUInt8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002a8 |

## Call Graph

```mermaid
flowchart LR
    GetDataAsMips["GetDataAsMips"]
    malloc_callee["malloc"]
    GetDataAsMips -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    GetDataAsMips -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x346400` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x346418` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867188` | — | — | INDIRECTION | No | Yes |
| `0x888f68` | — | — | DATA | No | Yes |
