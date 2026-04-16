# Function: `TextureDefaultFind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374910` |
| **Signature** | `RwTexture * TextureDefaultFind(RwChar * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x374910` .. `0x374a57` |

## Function Metadata

**Comment:**

batextur.cpp:1216
DWARF DIE: f2d7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374910
 * Signature: RwTexture * TextureDefaultFind(RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: RwChar * | RwChar
 * TYPE: byte | byte
 * TYPE: long * | long
 */

/* batextur.cpp:1216
   DWARF DIE: f2d7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * TextureDefaultFind(RwChar *name)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  long *plVar6;
  byte *pbVar7;
  long *plVar8;
  byte *pbVar9;
  uint uVar10;
  
                    /* Unresolved local var: RwTexDictionary * dict@[???]
                       Unresolved local var: RwTexture * result@[???] */
  plVar5 = (long *)((long)RwEngineInstance + (long)_ZL13textureModule_0);
  if (plVar5[4] == 0) {
    plVar6 = (long *)*plVar5;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???] */
    if (plVar6 == plVar5) {
      return (RwTexture *)0x0;
    }
    do {
                    /* Begin: inline RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary *
                       dict, RwChar * name)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
      for (plVar8 = (long *)plVar6[-2]; plVar8 != plVar6 + -2; plVar8 = (long *)*plVar8) {
        pbVar7 = (byte *)(plVar8 + 2);
        pbVar9 = name;
        do {
                    /* Begin: inline RwBool StringCompare(RwChar * cpA, RwChar * cpB) */
          bVar3 = *pbVar7;
          bVar4 = *pbVar9;
          if (bVar3 == 0) {
            if (bVar4 == 0) {
              return (RwTexture *)(plVar8 + -2);
            }
            break;
          }
          if (bVar4 == 0) break;
          uVar10 = (uint)bVar4;
          uVar1 = bVar3 + 0xe0;
          if (0x19 < bVar3 - 0x61) {
            uVar1 = (uint)bVar3;
          }
          uVar2 = uVar10 + 0xe0;
          if (0x19 < uVar10 - 0x61) {
            uVar2 = uVar10;
          }
          pbVar7 = pbVar7 + 1;
          pbVar9 = pbVar9 + 1;
        } while ((uVar1 & 0xff) == (uVar2 & 0xff));
      }
      plVar6 = (long *)*plVar6;
      if (plVar6 == plVar5) {
        return (RwTexture *)0x0;
      }
    } while( true );
  }
  plVar6 = (long *)(plVar5[4] + 0x10);
  plVar5 = (long *)*plVar6;
                    /* Begin: inline RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary *
                       dict, RwChar * name)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  if (plVar5 == plVar6) {
    return (RwTexture *)0x0;
  }
  do {
    pbVar7 = (byte *)(plVar5 + 2);
    pbVar9 = name;
    do {
                    /* Begin: inline RwBool StringCompare(RwChar * cpA, RwChar * cpB) */
      bVar3 = *pbVar7;
      bVar4 = *pbVar9;
      if (bVar3 == 0) {
        if (bVar4 == 0) {
          return (RwTexture *)(plVar5 + -2);
        }
        break;
      }
      if (bVar4 == 0) break;
      uVar10 = (uint)bVar4;
      uVar1 = bVar3 + 0xe0;
      if (0x19 < bVar3 - 0x61) {
        uVar1 = (uint)bVar3;
      }
      uVar2 = uVar10 + 0xe0;
      if (0x19 < uVar10 - 0x61) {
        uVar2 = uVar10;
      }
      pbVar7 = pbVar7 + 1;
      pbVar9 = pbVar9 + 1;
    } while ((uVar1 & 0xff) == (uVar2 & 0xff));
    plVar5 = (long *)*plVar5;
    if (plVar5 == plVar6) {
      return (RwTexture *)0x0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37491c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x374924` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x374924` | **CAST** | `(unique, 0x100000c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x374924` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 4 | `0x374928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x374928` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x37492c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x37492c` | **CBRANCH** | `` | `(ram, 0x3749a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x374930` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 9 | `0x374930` | **LOAD** | `(unique, 0x10000110, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 10 | `0x374930` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 11 | `0x374930` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 12 | `0x374934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 13 | `0x374938` | **CBRANCH** | `` | `(ram, 0x374a38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x37493c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x37493c` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x37493c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 17 | `0x374940` | **COPY** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x374944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19 | `0x374944` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x374944` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100000b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x374948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 22 | `0x37494c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x37494c` | **CBRANCH** | `` | `(ram, 0x37498c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x37494c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x374950` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x374950` | **CBRANCH** | `` | `(ram, 0x374990, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x374954` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x61, 4)` | Integer subtraction |
| 28 | `0x374958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0xe0, 4)` | Integer addition |
| 29 | `0x374958` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x37495c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x61, 4)` | Integer subtraction |
| 31 | `0x37495c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x374960` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 33 | `0x374964` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0xe0, 4)` | Integer addition |
| 34 | `0x374968` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x374968` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x374968` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x374968` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 38 | `0x37496c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 39 | `0x374970` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 40 | `0x374974` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x374974` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x374974` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x374974` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 44 | `0x374978` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x37497c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 46 | `0x37497c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 47 | `0x374980` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x374984` | **CBRANCH** | `` | `(ram, 0x374944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x37498c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x37498c` | **CBRANCH** | `` | `(ram, 0x374a50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x374990` | **LOAD** | `(unique, 0x10000128, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 52 | `0x374990` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 53 | `0x374994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 54 | `0x374998` | **CBRANCH** | `` | `(ram, 0x37493c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x37499c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3749a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x3749a0` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 58 | `0x3749a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 59 | `0x3749a4` | **LOAD** | `(unique, 0x100000d8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x3749a4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 61 | `0x3749a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 62 | `0x3749ac` | **CBRANCH** | `` | `(ram, 0x374a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3749b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3749b4` | **LOAD** | `(unique, 0x100000e0, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 65 | `0x3749b4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3749b4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 67 | `0x3749b8` | **INT_NOTEQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x1000008f, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 68 | `0x3749bc` | **CBRANCH** | `` | `(ram, 0x3749d4, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3749bc` | **MULTIEQUAL** | `(unique, 0x1000008f, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3749c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x3749c4` | **CBRANCH** | `` | `(ram, 0x374a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3749c8` | **LOAD** | `(unique, 0x100000f8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 73 | `0x3749c8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 74 | `0x3749d4` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x1000008f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3749d4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 76 | `0x3749d8` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x3749dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 78 | `0x3749dc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3749dc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100000c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3749e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 81 | `0x3749e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x3749e4` | **CBRANCH** | `` | `(ram, 0x3749c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3749e4` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x3749e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x3749e8` | **CBRANCH** | `` | `(ram, 0x3749c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3749ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x61, 4)` | Integer subtraction |
| 87 | `0x3749f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0xe0, 4)` | Integer addition |
| 88 | `0x3749f0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3749f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x61, 4)` | Integer subtraction |
| 90 | `0x3749f4` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3749f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 92 | `0x3749fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0xe0, 4)` | Integer addition |
| 93 | `0x374a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x374a00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x374a00` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 96 | `0x374a00` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 97 | `0x374a04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 98 | `0x374a08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 99 | `0x374a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x374a0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x374a0c` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 102 | `0x374a0c` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 103 | `0x374a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x374a14` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 105 | `0x374a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 106 | `0x374a18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x374a1c` | **CBRANCH** | `` | `(ram, 0x3749dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x374a24` | **LOAD** | `(unique, 0x10000100, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 109 | `0x374a24` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 110 | `0x374a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 111 | `0x374a2c` | **CBRANCH** | `` | `(ram, 0x3749b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x374a30` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x374a34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x374a34` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 115 | `0x374a34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 116 | `0x374a38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x374a3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x374a3c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 119 | `0x374a3c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 120 | `0x374a40` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x1000008f, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x374a40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 122 | `0x374a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x374a44` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 124 | `0x374a44` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 125 | `0x374a48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x374a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 127 | `0x374a4c` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 128 | `0x374a4c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 129 | `0x374a50` | **PTRADD** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x374a50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 131 | `0x374a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x374a54` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 133 | `0x374a54` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 272 | 435 | 163 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 108 | 439 | 331 |
| uVar2 | (unique, 0x10000098, 4) | ? | — | 435 | 706 | 271 |
| uVar2 | (unique, 0x1000009c, 4) | ? | — | 435 | 707 | 272 |
| uVar2 | (unique, 0x100000a8, 4) | ? | — | 439 | 710 | 271 |
| uVar2 | (unique, 0x100000ac, 4) | ? | — | 439 | 711 | 272 |
| name | (register, 0x4000, 8) | ? | — | 714 | 715 | 1 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 257 | 438 | 181 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 93 | 442 | 349 |
| uVar1 | (unique, 0x100000a0, 4) | ? | — | 438 | 708 | 270 |
| uVar1 | (unique, 0x100000a4, 4) | ? | — | 438 | 709 | 271 |
| uVar1 | (unique, 0x100000b0, 4) | ? | — | 442 | 712 | 270 |
| uVar1 | (unique, 0x100000b4, 4) | ? | — | 442 | 713 | 271 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 208 | 581 | 373 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 44 | 544 | 500 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 205 | 601 | 396 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 41 | 563 | 522 |
| plVar6 | (register, 0x4048, 8) | ? | — | 181 | 700 | 519 |
| plVar6 | (register, 0x4048, 8) | ? | — | 159 | 718 | 559 |
| plVar6 | (register, 0x4048, 8) | ? | — | 186 | 723 | 537 |
| plVar6 | (register, 0x4048, 8) | ? | — | 21 | 724 | 703 |
| plVar5 | (unique, 0x24100, 8) | ? | — | 154 | 717 | 563 |
| plVar5 | (register, 0x4040, 8) | ? | — | 130 | 703 | 573 |
| plVar5 | (register, 0x4040, 8) | ? | — | 26 | 725 | 699 |
| plVar5 | (register, 0x4040, 8) | ? | — | 135 | 728 | 593 |
| plVar8 | (unique, 0x1000008f, 8) | ? | — | 172 | 704 | 532 |
| plVar8 | (register, 0x4050, 8) | ? | — | 704 | 719 | 15 |
| plVar8 | (register, 0x4050, 8) | ? | — | 704 | 722 | 18 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 551 | 720 | 169 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 267 | 551 | 284 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 533 | 726 | 193 |
| pbVar7 | (unique, 0x23700, 8) | ? | — | 103 | 533 | 430 |
| pbVar7 | (register, 0x4050, 8) | ? | — | 41 | 533 | 492 |
| pbVar7 | (register, 0x4060, 8) | ? | — | 205 | 551 | 346 |
| uVar10 | (register, 0x4060, 4) | ? | — | 59 | 711 | 652 |
| uVar10 | (register, 0x4070, 4) | ? | — | 223 | 707 | 484 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 287 | 569 | 282 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 123 | 539 | 416 |
| pbVar9 | (unique, 0x100000b8, 8) | ? | — | 539 | 714 | 175 |
| pbVar9 | (unique, 0x100000c0, 8) | ? | — | 569 | 715 | 146 |
| pbVar9 | (register, 0x4058, 8) | ? | — | 44 | 539 | 495 |
| pbVar9 | (register, 0x4068, 8) | ? | — | 208 | 569 | 361 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| name | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x374a0c | INT_AND@0x374a14 |
| uVar2 | (unique, 0x3b200, 4) | 0x374974 | INT_AND@0x37497c |
| uVar1 | (unique, 0x3b200, 4) | 0x374a00 | INT_AND@0x374a08 |
| uVar1 | (unique, 0x3b200, 4) | 0x374968 | INT_AND@0x374970 |
| plVar6 | (register, 0x4048, 8) | 0x3749b0 | PTRADD@0x3749b4, LOAD@0x374a24 |
| plVar5 | (register, 0x4040, 8) | 0x37493c | PTRADD@0x37493c, PTRADD@0x374a50, LOAD@0x374990 |
| plVar8 | (unique, 0x1000008f, 8) | 0x3749bc | INT_NOTEQUAL@0x3749b8, PTRADD@0x3749d4, PTRADD@0x374a40, LOAD@0x3749c8 |
| pbVar7 | (register, 0x4050, 8) | 0x374944 | LOAD@0x374944, PTRADD@0x374978 |
| pbVar7 | (register, 0x4060, 8) | 0x3749dc | LOAD@0x3749dc, PTRADD@0x374a10 |
| pbVar9 | (register, 0x4058, 8) | 0x374944 | LOAD@0x374948, PTRADD@0x374980 |
| pbVar9 | (register, 0x4068, 8) | 0x3749dc | LOAD@0x3749e0, PTRADD@0x374a18 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 113

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374910 | — |
| block_1 | BlockNode | B1 | 0x3749a4 | — |
| block_2 | BlockNode | B2 | 0x374a48 | — |
| block_3 | BlockNode | B3 | 0x3749b0 | — |
| block_4 | BlockNode | B4 | 0x3749bc | — |
| block_5 | BlockNode | B5 | 0x3749d4 | — |
| block_6 | BlockNode | B6 | 0x3749dc | — |
| block_7 | BlockNode | B7 | 0x3749c4 | — |
| block_8 | BlockNode | B8 | 0x374a40 | — |
| block_9 | BlockNode | B9 | 0x3749e8 | — |
| block_10 | BlockNode | B10 | 0x3749ec | — |
| block_11 | BlockNode | B11 | 0x374a00 | — |
| block_12 | BlockNode | B12 | 0x374a00 | — |
| block_13 | BlockNode | B13 | 0x374a0c | — |
| block_14 | BlockNode | B14 | 0x374a0c | — |
| block_15 | BlockNode | B15 | 0x3749c8 | — |
| block_16 | BlockNode | B16 | 0x374a24 | — |
| block_17 | BlockNode | B17 | 0x374a30 | — |
| block_18 | BlockNode | B18 | 0x374930 | — |
| block_19 | BlockNode | B19 | 0x374a38 | — |
| block_20 | BlockNode | B20 | 0x37493c | — |
| block_21 | BlockNode | B21 | 0x374944 | — |
| block_22 | BlockNode | B22 | 0x37498c | — |
| block_23 | BlockNode | B23 | 0x374a50 | — |
| block_24 | BlockNode | B24 | 0x374950 | — |
| block_25 | BlockNode | B25 | 0x374954 | — |
| block_26 | BlockNode | B26 | 0x374968 | — |
| block_27 | BlockNode | B27 | 0x374968 | — |
| block_28 | BlockNode | B28 | 0x374974 | — |
| block_29 | BlockNode | B29 | 0x374974 | — |
| block_30 | BlockNode | B30 | 0x374990 | — |
| block_31 | BlockNode | B31 | 0x37499c | — |
| stmt_0 | StmtNode | assignment | 0x37491c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x374924 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x374924 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x374924 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x374928 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x374928 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37492c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x37492c | 7 |
| expr_15 | ExprNode | None (ram, 0x3749a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x374930 | 8 |
| expr_17 | ExprNode | (unique, 0x10000108, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x374930 | 9 |
| expr_19 | ExprNode | (unique, 0x10000110, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x374930 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000108, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x374930 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000110, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x374934 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x374938 | 13 |
| expr_27 | ExprNode | None (ram, 0x374a38, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x37493c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37493c | 15 |
| expr_31 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37493c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000118, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x374940 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x374944 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x374944 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x374944 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x100000b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x374948 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37494c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x37494c | 23 |
| expr_47 | ExprNode | None (ram, 0x37498c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x37494c | 24 |
| expr_49 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x374950 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x374950 | 26 |
| expr_53 | ExprNode | None (ram, 0x374990, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x374954 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x374958 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0xe0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x374958 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x37495c | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37495c | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x374960 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x374964 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0xe0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x374968 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x374968 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b0, 4), (unique, 0x100000b4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x374968 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x374968 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b4, 4) (register, 0x4068, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x37496c | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x374970 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x374974 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x374974 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a8, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x374974 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x374974 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4060, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x374978 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37497c | 45 |
| expr_91 | ExprNode | (unique, 0x9400, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37497c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x9400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x374980 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x374984 | 48 |
| expr_97 | ExprNode | None (ram, 0x374944, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x37498c | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x37498c | 50 |
| expr_101 | ExprNode | None (ram, 0x374a50, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x374990 | 51 |
| expr_103 | ExprNode | (unique, 0x10000128, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x374990 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x10000128, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x374994 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x374998 | 54 |
| expr_109 | ExprNode | None (ram, 0x37493c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x37499c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3749a0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3749a0 | 57 |
| expr_115 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3749a0 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3749a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d8, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3749a4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3749a8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3749ac | 62 |
| expr_125 | ExprNode | None (ram, 0x374a48, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3749b0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3749b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e0, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3749b4 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_132 | StmtNode | assignment | 0x3749b4 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3749b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000097, 1) (unique, 0x1000008f, 8), (register, 0x4058, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3749bc | 68 |
| expr_137 | ExprNode | None (ram, 0x3749d4, 1), (unique, 0x10000097, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3749bc | 69 |
| expr_139 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3749c4 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x3749c4 | 71 |
| expr_143 | ExprNode | None (ram, 0x374a40, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3749c8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f8, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3749c8 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3749d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x1000008f, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_150 | StmtNode | assignment | 0x3749d4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3749d8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3749dc | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3749dc | 78 |
| expr_157 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3749dc | 79 |
| expr_159 | ExprNode | (register, 0x4068, 8) (unique, 0x100000c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3749e0 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3749e4 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3749e4 | 82 |
| expr_165 | ExprNode | None (ram, 0x3749c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3749e4 | 83 |
| expr_167 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3749e8 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x3749e8 | 85 |
| expr_171 | ExprNode | None (ram, 0x3749c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3749ec | 86 |
| expr_173 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x61, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3749f0 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0xe0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3749f0 | 88 |
| expr_177 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3749f4 | 89 |
| expr_179 | ExprNode | (unique, 0x78c00, 4) (register, 0x4070, 4), (const, 0x61, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3749f4 | 90 |
| expr_181 | ExprNode | (register, 0x4070, 4) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3749f8 | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3749fc | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0xe0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x374a00 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x374a00 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x374a00 | 95 |
| expr_191 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x374a00 | 96 |
| expr_193 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4078, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x374a04 | 97 |
| expr_195 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x374a08 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x374a0c | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x374a0c | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x374a0c | 101 |
| expr_203 | ExprNode | (unique, 0x10000098, 4) (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x374a0c | 102 |
| expr_205 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4070, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x374a10 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x374a14 | 104 |
| expr_209 | ExprNode | (unique, 0x9400, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x374a14 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x9400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x374a18 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x374a1c | 107 |
| expr_215 | ExprNode | None (ram, 0x3749dc, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x374a24 | 108 |
| expr_217 | ExprNode | (unique, 0x10000100, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x374a24 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x10000100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x374a28 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x374a2c | 111 |
| expr_223 | ExprNode | None (ram, 0x3749b0, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x374a30 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | return | 0x374a34 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x374a34 | 114 |
| expr_229 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x374a34 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x374a38 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | return | 0x374a3c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x374a3c | 118 |
| expr_237 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x374a3c | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x374a40 | 120 |
| expr_241 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x1000008f, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_242 | StmtNode | assignment | 0x374a40 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x374a44 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x374a44 | 123 |
| expr_247 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x374a44 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x374a48 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | return | 0x374a4c | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x374a4c | 127 |
| expr_255 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x374a4c | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x374a50 | 129 |
| expr_259 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x374a50 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (unique, 0x10000120, 8) | — | — |
| stmt_262 | StmtNode | return | 0x374a54 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x374a54 | 132 |
| expr_265 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x374a54 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37491c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x374924 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (register, 0x4048, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (register, 0x4048, 8) | exact |
| 2 | 0x374924 | (unique, 0x100000c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c8, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x374924 | (unique, 0x24100, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d0, 8) | inferred |
| 4 | 0x374928 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x374928 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 6 | 0x37492c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x37492c | if ((unique, 0x31600, 1)) goto (ram, 0x3749a4, 1) |  | (ram, 0x3749a4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x374930 | (unique, 0x10000108, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000108, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 9 | 0x374930 | (unique, 0x10000110, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000110, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 10 | 0x374930 | (register, 0x4048, 8) = cast((unique, 0x10000108, 8)) | (register, 0x4048, 8) | (unique, 0x10000108, 8) | inferred |
| 11 | 0x374930 | (register, 0x4040, 8) = cast((unique, 0x10000110, 8)) | (register, 0x4040, 8) | (unique, 0x10000110, 8) | inferred |
| 12 | 0x374934 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x374938 | if ((register, 0x108, 1)) goto (ram, 0x374a38, 1) |  | (ram, 0x374a38, 1), (register, 0x108, 1) | inferred |
| 14 | 0x37493c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x37493c | (unique, 0x10000118, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x37493c | (unique, 0x23700, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x23700, 8) | (unique, 0x10000118, 8) | inferred |
| 17 | 0x374940 | (unique, 0x100000b8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x374944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 19 | 0x374944 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x374944 | (register, 0x4058, 8) = phi((unique, 0x100000b8, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x100000b8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x374948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 22 | 0x37494c | (unique, 0x31500, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 23 | 0x37494c | if ((unique, 0x31500, 1)) goto (ram, 0x37498c, 1) |  | (ram, 0x37498c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x37494c | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x374950 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x374950 | if ((unique, 0x31500, 1)) goto (ram, 0x374990, 1) |  | (ram, 0x374990, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x374954 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x61, 4) | exact |
| 28 | 0x374958 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0xe0, 4) | exact |
| 29 | 0x374958 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x37495c | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x61, 4) | exact |
| 31 | 0x37495c | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x374960 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 33 | 0x374964 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0xe0, 4) | exact |
| 34 | 0x374968 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 35 | 0x374968 | (unique, 0x3b200, 4) = phi((unique, 0x100000b0, 4), (unique, 0x100000b4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b0, 4), (unique, 0x100000b4, 4) | inferred |
| 36 | 0x374968 | (unique, 0x100000b0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x374968 | (unique, 0x100000b4, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000b4, 4) | (register, 0x4068, 4) | inferred |
| 38 | 0x37496c | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 39 | 0x374970 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 40 | 0x374974 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 41 | 0x374974 | (unique, 0x3b200, 4) = phi((unique, 0x100000a8, 4), (unique, 0x100000ac, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a8, 4), (unique, 0x100000ac, 4) | inferred |
| 42 | 0x374974 | (unique, 0x100000a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x374974 | (unique, 0x100000ac, 4) = copy((register, 0x4060, 4)) | (unique, 0x100000ac, 4) | (register, 0x4060, 4) | inferred |
| 44 | 0x374978 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 45 | 0x37497c | (unique, 0x9400, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 46 | 0x37497c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9400, 4) | inferred |
| 47 | 0x374980 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x374984 | if ((register, 0x108, 1)) goto (ram, 0x374944, 1) |  | (ram, 0x374944, 1), (register, 0x108, 1) | inferred |
| 49 | 0x37498c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 50 | 0x37498c | if ((unique, 0x31500, 1)) goto (ram, 0x374a50, 1) |  | (ram, 0x374a50, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x374990 | (unique, 0x10000128, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000128, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 52 | 0x374990 | (register, 0x4040, 8) = cast((unique, 0x10000128, 8)) | (register, 0x4040, 8) | (unique, 0x10000128, 8) | inferred |
| 53 | 0x374994 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 54 | 0x374998 | if ((register, 0x108, 1)) goto (ram, 0x37493c, 1) |  | (ram, 0x37493c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x37499c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3749a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3749a0 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 58 | 0x3749a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x3749a4 | (unique, 0x100000d8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x3749a4 | (register, 0x4048, 8) = cast((unique, 0x100000d8, 8)) | (register, 0x4048, 8) | (unique, 0x100000d8, 8) | inferred |
| 61 | 0x3749a8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 62 | 0x3749ac | if ((register, 0x108, 1)) goto (ram, 0x374a48, 1) |  | (ram, 0x374a48, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3749b0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 64 | 0x3749b4 | (unique, 0x100000e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e0, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 65 | 0x3749b4 | (register, 0x4058, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3749b4 | (register, 0x4050, 8) = cast((unique, 0x100000e0, 8)) | (register, 0x4050, 8) | (unique, 0x100000e0, 8) | inferred |
| 67 | 0x3749b8 | (unique, 0x10000097, 1) = int_notequal((unique, 0x1000008f, 8), (register, 0x4058, 8)) | (unique, 0x10000097, 1) | (unique, 0x1000008f, 8), (register, 0x4058, 8) | inferred |
| 68 | 0x3749bc | if ((unique, 0x10000097, 1)) goto (ram, 0x3749d4, 1) |  | (ram, 0x3749d4, 1), (unique, 0x10000097, 1) | inferred |
| 69 | 0x3749bc | (unique, 0x1000008f, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000008f, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 70 | 0x3749c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x3749c4 | if ((unique, 0x31500, 1)) goto (ram, 0x374a40, 1) |  | (ram, 0x374a40, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x3749c8 | (unique, 0x100000f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f8, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 73 | 0x3749c8 | (register, 0x4050, 8) = cast((unique, 0x100000f8, 8)) | (register, 0x4050, 8) | (unique, 0x100000f8, 8) | inferred |
| 74 | 0x3749d4 | (unique, 0x100000e8, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x1000008f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3749d4 | (unique, 0x23700, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e8, 8) | inferred |
| 76 | 0x3749d8 | (unique, 0x100000c0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x3749dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 78 | 0x3749dc | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x3749dc | (register, 0x4068, 8) = phi((unique, 0x100000c0, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x100000c0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x3749e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 81 | 0x3749e4 | (unique, 0x31500, 1) = int_equal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3749e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3749c4, 1) |  | (ram, 0x3749c4, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x3749e4 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x3749e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 85 | 0x3749e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3749c8, 1) |  | (ram, 0x3749c8, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x3749ec | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x61, 4) | exact |
| 87 | 0x3749f0 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0xe0, 4) | exact |
| 88 | 0x3749f0 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x3749f4 | (unique, 0x78c00, 4) = (register, 0x4070, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4070, 4), (const, 0x61, 4) | exact |
| 90 | 0x3749f4 | (register, 0x4070, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4070, 4) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x3749f8 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 92 | 0x3749fc | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0xe0, 4) | exact |
| 93 | 0x374a00 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 94 | 0x374a00 | (unique, 0x3b200, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 95 | 0x374a00 | (unique, 0x100000a0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a0, 4) | (unique, 0x22f00, 4) | inferred |
| 96 | 0x374a00 | (unique, 0x100000a4, 4) = copy((register, 0x4078, 4)) | (unique, 0x100000a4, 4) | (register, 0x4078, 4) | inferred |
| 97 | 0x374a04 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 98 | 0x374a08 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 99 | 0x374a0c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 100 | 0x374a0c | (unique, 0x3b200, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | inferred |
| 101 | 0x374a0c | (unique, 0x10000098, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000098, 4) | (unique, 0x22f00, 4) | inferred |
| 102 | 0x374a0c | (unique, 0x1000009c, 4) = copy((register, 0x4070, 4)) | (unique, 0x1000009c, 4) | (register, 0x4070, 4) | inferred |
| 103 | 0x374a10 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 104 | 0x374a14 | (unique, 0x9400, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 105 | 0x374a14 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9400, 4) | inferred |
| 106 | 0x374a18 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 107 | 0x374a1c | if ((register, 0x108, 1)) goto (ram, 0x3749dc, 1) |  | (ram, 0x3749dc, 1), (register, 0x108, 1) | inferred |
| 108 | 0x374a24 | (unique, 0x10000100, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 109 | 0x374a24 | (register, 0x4048, 8) = cast((unique, 0x10000100, 8)) | (register, 0x4048, 8) | (unique, 0x10000100, 8) | inferred |
| 110 | 0x374a28 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 111 | 0x374a2c | if ((register, 0x108, 1)) goto (ram, 0x3749b0, 1) |  | (ram, 0x3749b0, 1), (register, 0x108, 1) | inferred |
| 112 | 0x374a30 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x374a34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x374a34 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 115 | 0x374a34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 116 | 0x374a38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x374a3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x374a3c | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 119 | 0x374a3c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 120 | 0x374a40 | (unique, 0x100000f0, 8) = ptradd((unique, 0x1000008f, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (unique, 0x1000008f, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 121 | 0x374a40 | (register, 0x4000, 8) = cast((unique, 0x100000f0, 8)) | (register, 0x4000, 8) | (unique, 0x100000f0, 8) | inferred |
| 122 | 0x374a44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x374a44 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 124 | 0x374a44 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 125 | 0x374a48 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x374a4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x374a4c | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 128 | 0x374a4c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 129 | 0x374a50 | (unique, 0x10000120, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 130 | 0x374a50 | (register, 0x4000, 8) = cast((unique, 0x10000120, 8)) | (register, 0x4000, 8) | (unique, 0x10000120, 8) | inferred |
| 131 | 0x374a54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x374a54 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 133 | 0x374a54 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x374910\n0x37492c"]
    BB1["Block 1\n0x3749a4\n0x3749ac"]
    BB2["Block 2\n0x374a48\n0x374a4c"]
    BB3["Block 3\n0x3749b0\n0x3749bc"]
    BB4["Block 4\n0x3749bc\n0x3749bc"]
    BB5["Block 5\n0x3749d4\n0x3749d8"]
    BB6["Block 6\n0x3749dc\n0x3749e4"]
    BB7["Block 7\n0x3749c4\n0x3749c4"]
    BB8["Block 8\n0x374a40\n0x374a44"]
    BB9["Block 9\n0x3749e8\n0x3749e8"]
    BB10["Block 10\n0x3749ec\n0x374a00"]
    BB11["Block 11\n0x374a00\n0x374a00"]
    BB12["Block 12\n0x374a00\n0x374a0c"]
    BB13["Block 13\n0x374a0c\n0x374a0c"]
    BB14["Block 14\n0x374a0c\n0x374a1c"]
    BB15["Block 15\n0x3749c8\n0x3749d0"]
    BB16["Block 16\n0x374a24\n0x374a2c"]
    BB17["Block 17\n0x374a30\n0x374a34"]
    BB18["Block 18\n0x374930\n0x374938"]
    BB19["Block 19\n0x374a38\n0x374a3c"]
    BB20["Block 20\n0x37493c\n0x374940"]
    BB21["Block 21\n0x374944\n0x37494c"]
    BB22["Block 22\n0x37498c\n0x37498c"]
    BB23["Block 23\n0x374a50\n0x374a54"]
    BB24["Block 24\n0x374950\n0x374950"]
    BB25["Block 25\n0x374954\n0x374968"]
    BB26["Block 26\n0x374968\n0x374968"]
    BB27["Block 27\n0x374968\n0x374974"]
    BB28["Block 28\n0x374974\n0x374974"]
    BB29["Block 29\n0x374974\n0x374984"]
    BB30["Block 30\n0x374990\n0x374998"]
    BB31["Block 31\n0x37499c\n0x3749a0"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"fallthrough"| BB4
    BB16 -->|"branch false"| BB3
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB21
    BB30 -->|"branch false"| BB20
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374910 | 0x37492c | 0 | 2 |
| 1 | 0x3749a4 | 0x3749ac | 1 | 2 |
| 2 | 0x374a48 | 0x374a4c | 1 | 0 |
| 3 | 0x3749b0 | 0x3749bc | 2 | 1 |
| 4 | 0x3749bc | 0x3749bc | 2 | 2 |
| 5 | 0x3749d4 | 0x3749d8 | 1 | 1 |
| 6 | 0x3749dc | 0x3749e4 | 2 | 2 |
| 7 | 0x3749c4 | 0x3749c4 | 1 | 2 |
| 8 | 0x374a40 | 0x374a44 | 1 | 0 |
| 9 | 0x3749e8 | 0x3749e8 | 1 | 2 |
| 10 | 0x3749ec | 0x374a00 | 1 | 2 |
| 11 | 0x374a00 | 0x374a00 | 1 | 1 |
| 12 | 0x374a00 | 0x374a0c | 2 | 2 |
| 13 | 0x374a0c | 0x374a0c | 1 | 1 |
| 14 | 0x374a0c | 0x374a1c | 2 | 2 |
| 15 | 0x3749c8 | 0x3749d0 | 3 | 1 |
| 16 | 0x374a24 | 0x374a2c | 1 | 2 |
| 17 | 0x374a30 | 0x374a34 | 1 | 0 |
| 18 | 0x374930 | 0x374938 | 1 | 2 |
| 19 | 0x374a38 | 0x374a3c | 1 | 0 |
| 20 | 0x37493c | 0x374940 | 2 | 1 |
| 21 | 0x374944 | 0x37494c | 2 | 2 |
| 22 | 0x37498c | 0x37498c | 1 | 2 |
| 23 | 0x374a50 | 0x374a54 | 1 | 0 |
| 24 | 0x374950 | 0x374950 | 1 | 2 |
| 25 | 0x374954 | 0x374968 | 1 | 2 |
| 26 | 0x374968 | 0x374968 | 1 | 1 |
| 27 | 0x374968 | 0x374974 | 2 | 2 |
| 28 | 0x374974 | 0x374974 | 1 | 1 |
| 29 | 0x374974 | 0x374984 | 2 | 2 |
| 30 | 0x374990 | 0x374998 | 3 | 2 |
| 31 | 0x37499c | 0x3749a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x374910\n0x37492f"]
    BB1["Block 1\n0x374930\n0x37493b"]
    BB2["Block 2\n0x37493c\n0x374943"]
    BB3["Block 3\n0x374944\n0x37494f"]
    BB4["Block 4\n0x374950\n0x374953"]
    BB5["Block 5\n0x374954\n0x374987"]
    BB6["Block 6\n0x374988\n0x37498b"]
    BB7["Block 7\n0x37498c\n0x37498f"]
    BB8["Block 8\n0x374990\n0x37499b"]
    BB9["Block 9\n0x37499c\n0x3749a3"]
    BB10["Block 10\n0x3749a4\n0x3749af"]
    BB11["Block 11\n0x3749b0\n0x3749bf"]
    BB12["Block 12\n0x3749c0\n0x3749c3"]
    BB13["Block 13\n0x3749c4\n0x3749c7"]
    BB14["Block 14\n0x3749c8\n0x3749d3"]
    BB15["Block 15\n0x3749d4\n0x3749db"]
    BB16["Block 16\n0x3749dc\n0x3749e7"]
    BB17["Block 17\n0x3749e8\n0x3749eb"]
    BB18["Block 18\n0x3749ec\n0x374a1f"]
    BB19["Block 19\n0x374a20\n0x374a23"]
    BB20["Block 20\n0x374a24\n0x374a2f"]
    BB21["Block 21\n0x374a30\n0x374a37"]
    BB22["Block 22\n0x374a38\n0x374a3f"]
    BB23["Block 23\n0x374a40\n0x374a47"]
    BB24["Block 24\n0x374a48\n0x374a4f"]
    BB25["Block 25\n0x374a50\n0x374a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB14
    BB20 -->|"CONDITIONAL JUMP"| BB11
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374910 | 0x37492f | 8 |
| 1 | 0x374930 | 0x37493b | 3 |
| 2 | 0x37493c | 0x374943 | 2 |
| 3 | 0x374944 | 0x37494f | 3 |
| 4 | 0x374950 | 0x374953 | 1 |
| 5 | 0x374954 | 0x374987 | 13 |
| 6 | 0x374988 | 0x37498b | 1 |
| 7 | 0x37498c | 0x37498f | 1 |
| 8 | 0x374990 | 0x37499b | 3 |
| 9 | 0x37499c | 0x3749a3 | 2 |
| 10 | 0x3749a4 | 0x3749af | 3 |
| 11 | 0x3749b0 | 0x3749bf | 4 |
| 12 | 0x3749c0 | 0x3749c3 | 1 |
| 13 | 0x3749c4 | 0x3749c7 | 1 |
| 14 | 0x3749c8 | 0x3749d3 | 3 |
| 15 | 0x3749d4 | 0x3749db | 2 |
| 16 | 0x3749dc | 0x3749e7 | 3 |
| 17 | 0x3749e8 | 0x3749eb | 1 |
| 18 | 0x3749ec | 0x374a1f | 13 |
| 19 | 0x374a20 | 0x374a23 | 1 |
| 20 | 0x374a24 | 0x374a2f | 3 |
| 21 | 0x374a30 | 0x374a37 | 2 |
| 22 | 0x374a38 | 0x374a3f | 2 |
| 23 | 0x374a40 | 0x374a47 | 2 |
| 24 | 0x374a48 | 0x374a4f | 2 |
| 25 | 0x374a50 | 0x374a57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 4 | 16 |
| 16 | 17 |
| 0 | 18 |
| 18 | 19 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 30 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868e88` | — | — | INDIRECTION | No | Yes |
| `0x8903f0` | — | — | DATA | No | Yes |
| `0x374854` | _rwTextureOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | TextureDefaultFind | — | DATA | Yes | Yes |
