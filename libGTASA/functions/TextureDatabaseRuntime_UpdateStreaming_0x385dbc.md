# Function: `UpdateStreaming`

> **Qualified Name:** `TextureDatabaseRuntime::UpdateStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385dbc` |
| **Signature** | `void UpdateStreaming(float deltaTime, bool flush)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x385dbc` .. `0x386053` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:744
DWARF DIE: 150042
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385dbc
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void UpdateStreaming(float deltaTime, bool flush)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteTextures @ 0x386054 | TextureDatabaseRuntime
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: LoadFullTexture @ 0x38582c | TextureDatabaseRuntime
 * CALLEE: CheckForPump @ 0x385140 | (global)
 * CALLEE: MarkTexturesAsUnrendered @ 0x386238 | TextureDatabaseRuntime
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: TDBArray<unsigned_int> * | TDBArray<unsigned_int>
 */

/* WARNING: Type propagation algorithm not settling */
/* batexdb_runtime.cpp:744
   DWARF DIE: 150042
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TextureDatabaseRuntime::UpdateStreaming(float deltaTime,bool flush)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *__dest;
  TextureDatabaseRuntime *this;
  uint uVar4;
  uint entryIndex;
  int iVar5;
  uint uVar6;
  TDBArray<unsigned_int> *pTVar7;
  float fVar8;
  
                    /* Unresolved local var: int texelsToStream@[???] */
                    /* Begin: inline int GetTexelsPerSecond(void)
                       Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[0xe]) {
    fVar8 = 225280.0;
  }
  else {
    fVar8 = *(float *)(&DAT_008140a4 + (ulong)RQCaps[0xd] * 4);
  }
  uVar1 = UpdateStreaming::texelOverrun + (int)(fVar8 * deltaTime);
  if ((0x2d00000 < (int)storedTexels) || (flush)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int desiredAmt@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
    iVar5 = uVar1 * 2;
    if ((int)uVar1 < 1) {
      iVar5 = 0;
    }
    uVar4 = storedTexels + iVar5 + 0xfd300000;
    if ((-1 < (int)(loaded.numEntries - 1)) && (0 < (int)uVar4 || flush)) {
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: uint deleted@[???]
                       Begin: inline TextureDatabaseRuntime * *
                       operator[](TDBArray<TextureDatabaseRuntime_*> * this, uint index) */
      iVar5 = loaded.numEntries - 2;
      do {
        uVar2 = 0x2d00000;
        if (!flush) {
          uVar2 = uVar4;
        }
        uVar2 = DeleteTextures(loaded.dataPtr[iVar5 + 1],uVar2);
        uVar4 = uVar4 - uVar2;
        storedTexels = storedTexels - uVar2;
      } while ((-1 < iVar5) && (iVar5 = iVar5 + -1, 0 < (int)uVar4 || flush));
    }
  }
                    /* Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  if (loaded.numEntries != 0) {
    iVar5 = 0;
    uVar4 = loaded.numEntries;
    do {
      for (; (uVar4 = uVar4 - 1, -1 < (int)uVar4 && (0 < (int)uVar1 || flush));
          uVar1 = uVar1 - uVar6) {
        uVar2 = 0x2d00000;
                    /* Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: uint streamed@[???] */
        if (!flush) {
          uVar2 = uVar1;
        }
                    /* Begin: inline uint UpdateTextureStreaming(TextureDatabaseRuntime * this, uint
                       toStream, uint priorityClass)
                       Unresolved local var: uint texelCount@[???]
                       Unresolved local var: TDBArray<unsigned_int> * workArray@[???] */
        this = loaded.dataPtr[uVar4];
        if (iVar5 == 2) {
          pTVar7 = &this->unrenderedStreamingQueue;
        }
        else if (iVar5 == 1) {
          pTVar7 = &this->renderedStreamingQueue;
        }
        else if (iVar5 == 0) {
          pTVar7 = &this->priorityStreamingQueue;
        }
        else {
          pTVar7 = (TDBArray<unsigned_int> *)0x0;
        }
        OS_TimeMS();
                    /* Begin: lexical_block_3_0_0_1_0
                       Unresolved local var: int index@[???]
                       Begin: inline uint n(TDBArray<unsigned_int> * this) */
        uVar3 = pTVar7->numEntries;
        if (uVar3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          do {
            __dest = pTVar7->dataPtr;
            if (iVar5 == 2) {
              entryIndex = __dest[uVar3 - 1];
            }
            else {
              entryIndex = *__dest;
                    /* Begin: inline void Remove(TDBArray<unsigned_int> * this, uint index) */
              memmove(__dest,__dest + 1,(ulong)(uVar3 - 1) << 2);
              uVar3 = pTVar7->numEntries;
            }
                    /* Begin: inline void Remove(TDBArray<unsigned_int> * this, uint index) */
            pTVar7->numEntries = uVar3 - 1;
            uVar3 = LoadFullTexture(this,entryIndex);
            uVar6 = uVar3 + uVar6;
            if ((uVar2 != 0x2d00000) && (uVar2 < uVar6)) break;
            CheckForPump();
            uVar3 = pTVar7->numEntries;
          } while (uVar3 != 0);
        }
        storedTexels = storedTexels + uVar6;
      }
      iVar5 = iVar5 + 1;
      uVar4 = loaded.numEntries;
    } while (iVar5 != 3);
                    /* Begin: lexical_block_4
                       Unresolved local var: uint i@[???] */
    if (loaded.numEntries != 0) {
      uVar4 = 0;
      do {
        MarkTexturesAsUnrendered(loaded.dataPtr[uVar4]);
        uVar4 = uVar4 + 1;
      } while (uVar4 < loaded.numEntries);
    }
    if (((int)uVar1 < 0) && (!flush)) {
      UpdateStreaming::texelOverrun = uVar1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385dec` | **CBRANCH** | `` | `(ram, 0x385dfc, 1), (ram, 0x99613e, 1)` | Conditional branch based on boolean condition |
| 1 | `0x385df4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x485c0000, 4)` | Direct copy/assignment of a value |
| 2 | `0x385df8` | **BRANCH** | `` | `(ram, 0x385e0c, 1)` | Unconditional jump to target address |
| 3 | `0x385dfc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x99613d, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x385e08` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x385e08` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x385e08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 7 | `0x385e08` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x8140a4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x385e08` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 9 | `0x385e0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x385e1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x385e24` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x385e28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa84, 4), (register, 0x4050, 4)` | Integer addition |
| 13 | `0x385e30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2d00000, 4), (unique, 0x100001dc, 4)` | Signed integer less-than (<) |
| 14 | `0x385e30` | **CBRANCH** | `` | `(ram, 0x385e38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x385e30` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2d00000, 4)` | Direct copy/assignment of a value |
| 16 | `0x385e30` | **CAST** | `(unique, 0x100001dc, 4)` | `(ram, 0x99aa28, 4)` | Type cast without changing bit representation |
| 17 | `0x385e34` | **CBRANCH** | `` | `(ram, 0x385ec4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x385e40` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 19 | `0x385e48` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100001e0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 20 | `0x385e48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x385e48` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x385e48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x385e48` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 24 | `0x385e54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa28, 4), (unique, 0x3b200, 4)` | Integer addition |
| 25 | `0x385e58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (const, 0xfd300000, 4)` | Integer addition |
| 26 | `0x385e60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x385e68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001e4, 4)` | Signed integer less-than (<) |
| 28 | `0x385e68` | **CBRANCH** | `` | `(ram, 0x385ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x385e68` | **CAST** | `(unique, 0x100001e4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 30 | `0x385e70` | **CBRANCH** | `` | `(ram, 0x385ec4, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 31 | `0x385e70` | **INT_SLESS** | `(unique, 0x100000d2, 1)` | `(const, 0x0, 4), (unique, 0x100001e8, 4)` | Signed integer less-than (<) |
| 32 | `0x385e70` | **BOOL_OR** | `(unique, 0x100000dd, 1)` | `(unique, 0x100000d2, 1), (register, 0x4000, 1)` | Boolean OR |
| 33 | `0x385e70` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 34 | `0x385e74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2, 4)` | Integer subtraction |
| 35 | `0x385e78` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x385e78` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x385e78` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (ram, 0x99aa84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x385e78` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x385e78` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x385e78` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x385e78` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x385e78` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x385e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x385e84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 45 | `0x385e84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x385e84` | **BOOL_NEGATE** | `(unique, 0x100000e0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 47 | `0x385e84` | **COPY** | `(unique, 0x100001b0, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 48 | `0x385e84` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 49 | `0x385e88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x385e88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x385e88` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x385e8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x386054, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 53 | `0x385e8c` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x385e8c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x385e8c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x385e8c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x385e8c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x385e8c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x385e98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer subtraction |
| 60 | `0x385ea8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x99aa28, 4), (register, 0x4000, 4)` | Integer subtraction |
| 61 | `0x385eb0` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (unique, 0x100001ec, 4)` | Signed integer less-than (<) |
| 62 | `0x385eb0` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 63 | `0x385eb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 64 | `0x385eb4` | **CBRANCH** | `` | `(ram, 0x385ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x385eb8` | **BOOL_OR** | `(unique, 0x100000be, 1)` | `(unique, 0x5a00, 1), (register, 0x4000, 1)` | Boolean OR |
| 66 | `0x385ebc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 67 | `0x385ec0` | **CBRANCH** | `` | `(ram, 0x385e78, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 68 | `0x385ec4` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x385ec4` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x385ec4` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x385ec4` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x385ec4` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x385ec4` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x385ed0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x385ed0` | **CBRANCH** | `` | `(ram, 0x386038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x385ed0` | **COPY** | `(unique, 0x100001b8, 4)` | `(ram, 0x99aa84, 4)` | Direct copy/assignment of a value |
| 77 | `0x385ed4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x385ed4` | **COPY** | `(unique, 0x100001cc, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 79 | `0x385edc` | **INT_SUB** | `(unique, 0x10000182, 4)` | `(unique, 0x100001a1, 4), (const, 0x1, 4)` | Integer subtraction |
| 80 | `0x385ee4` | **INT_SLESS** | `(unique, 0x10000186, 1)` | `(const, 0xffffffff, 4), (unique, 0x100001f0, 4)` | Signed integer less-than (<) |
| 81 | `0x385ee4` | **CBRANCH** | `` | `(ram, 0x385ff4, 1), (unique, 0x10000186, 1)` | Conditional branch based on boolean condition |
| 82 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(unique, 0x79a00, 4), (unique, 0x23d00, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (unique, 0x1000018b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x1000018f, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (unique, 0x1000018f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x10000190, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (unique, 0x10000190, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x10000195, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique, 0x10000195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x23d00, 4), (ram, 0x99aa28, 4), (unique, 0x1000019d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x385ee4` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4), (unique, 0x100001d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x385ee4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x385ee4` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| 92 | `0x385eec` | **CBRANCH** | `` | `(ram, 0x385ff4, 1), (unique, 0x100001a5, 1)` | Conditional branch based on boolean condition |
| 93 | `0x385eec` | **INT_SLESS** | `(unique, 0x1000017b, 1)` | `(const, 0x0, 4), (unique, 0x100001f4, 4)` | Signed integer less-than (<) |
| 94 | `0x385eec` | **BOOL_OR** | `(unique, 0x100001a5, 1)` | `(unique, 0x1000017b, 1), (register, 0x4000, 1)` | Boolean OR |
| 95 | `0x385eec` | **CAST** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| 96 | `0x385ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000e7, 1)` | Conditional branch based on boolean condition |
| 97 | `0x385ef8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x385ef8` | **BOOL_NEGATE** | `(unique, 0x100000e7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 99 | `0x385ef8` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 100 | `0x385ef8` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000187, 4)` | Direct copy/assignment of a value |
| 101 | `0x385efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 102 | `0x385f00` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000182, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x385f00` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x385f00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x385f04` | **CBRANCH** | `` | `(ram, 0x385f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x385f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 107 | `0x385f0c` | **CBRANCH** | `` | `(ram, 0x385f24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x385f10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x385f10` | **CBRANCH** | `` | `(ram, 0x385f2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x385f14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x385f18` | **BRANCH** | `` | `(ram, 0x385f30, 1)` | Unconditional jump to target address |
| 112 | `0x385f1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x385f20` | **BRANCH** | `` | `(ram, 0x385f30, 1)` | Unconditional jump to target address |
| 114 | `0x385f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x385f28` | **BRANCH** | `` | `(ram, 0x385f30, 1)` | Unconditional jump to target address |
| 116 | `0x385f2c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x385f30` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 118 | `0x385f30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x385f30` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(unique, 0x1000018b, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x385f30` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(unique, 0x1000018f, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x385f30` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(unique, 0x10000190, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x385f30` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(unique, 0x10000191, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x385f30` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(unique, 0x10000195, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x385f30` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(unique, 0x1000019d, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x385f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x385f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x385f38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x385f38` | **CBRANCH** | `` | `(ram, 0x385fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x385f3c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x385f40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x385f40` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x385f40` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x385f40` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (ram, 0x99aa84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x385f40` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x385f40` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x385f40` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x385f40` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x385f40` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x385f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x385f44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 141 | `0x385f48` | **CBRANCH** | `` | `(ram, 0x385f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x385f4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 143 | `0x385f50` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x385f50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x385f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x385f54` | **BRANCH** | `` | `(ram, 0x385f70, 1)` | Unconditional jump to target address |
| 147 | `0x385f5c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 148 | `0x385f5c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x385f60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 150 | `0x385f60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x385f64` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 152 | `0x385f68` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 153 | `0x385f68` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x385f68` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x385f68` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x385f68` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x385f68` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x385f68` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x385f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x385f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x385f70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 162 | `0x385f70` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x385f70` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x49a00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x385f70` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (ram, 0x99aa84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x385f70` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x385f70` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x385f70` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x385f70` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x385f70` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x385f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 171 | `0x385f7c` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x385f7c` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x385f7c` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x385f7c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x385f7c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x385f7c` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x385f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x385f80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38582c, 8), (register, 0x40a0, 8), (register, 0x40a8, 4)` | Direct function call |
| 179 | `0x385f80` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x385f80` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x385f80` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x385f80` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x385f80` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x385f80` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x385f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x2d00000, 4)` | Integer inequality comparison (!=) |
| 186 | `0x385f88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40c8, 4)` | Integer addition |
| 187 | `0x385f8c` | **CBRANCH** | `` | `(ram, 0x385f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x385f94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 189 | `0x385f94` | **CBRANCH** | `` | `(ram, 0x385fac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x385f98` | **CALL** | `` | `(ram, 0x385140, 8)` | Direct function call |
| 191 | `0x385f98` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x385f98` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x385f98` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x385f98` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x385f98` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x385f98` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x385f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x385f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x385fa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x385fa0` | **CBRANCH** | `` | `(ram, 0x385f40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x385fa8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x385fac` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x23d00, 4), (register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x385fac` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x385fac` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x385fac` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x385fac` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x385fac` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x385fac` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x385fb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000187, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 210 | `0x385fc8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa28, 4), (register, 0x40c8, 4)` | Integer addition |
| 211 | `0x385fd4` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x10000182, 4)` | Direct copy/assignment of a value |
| 212 | `0x385ff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x385ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 214 | `0x386000` | **CBRANCH** | `` | `(ram, 0x385ed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x386000` | **COPY** | `(unique, 0x100001d0, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| 216 | `0x386004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 217 | `0x386004` | **CBRANCH** | `` | `(ram, 0x386028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x386008` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x38600c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x38600c` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(unique, 0x1000018b, 4), (ram, 0x99aa84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x38600c` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(unique, 0x1000018f, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x38600c` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(unique, 0x10000190, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x38600c` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(unique, 0x10000191, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x38600c` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(unique, 0x10000195, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x38600c` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(unique, 0x1000019d, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x386010` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x386010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x386010` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x386014` | **CALL** | `` | `(ram, 0x386238, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x386014` | **INDIRECT** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x386014` | **INDIRECT** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x386014` | **INDIRECT** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x386014` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x386014` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x386014` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x38601c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x386020` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa1c, 4)` | Unsigned integer less-than (<) |
| 238 | `0x386024` | **CBRANCH** | `` | `(ram, 0x38600c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 239 | `0x386028` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(unique, 0x1000018b, 4), (ram, 0x99aa84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x386028` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(unique, 0x1000018f, 1), (ram, 0x99613d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x386028` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(unique, 0x10000190, 1), (ram, 0x99613e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x386028` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(unique, 0x10000191, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x386028` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(unique, 0x10000195, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x386028` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(unique, 0x1000019d, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x38602c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 246 | `0x38602c` | **CBRANCH** | `` | `(ram, 0x386038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x38602c` | **COPY** | `(unique, 0x100001bc, 4)` | `(ram, 0x99aa84, 4)` | Direct copy/assignment of a value |
| 248 | `0x38602c` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| 249 | `0x386030` | **CBRANCH** | `` | `(ram, 0x386038, 1), (unique, 0x100000eb, 1)` | Conditional branch based on boolean condition |
| 250 | `0x386030` | **BOOL_NEGATE** | `(unique, 0x100000eb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 251 | `0x386030` | **COPY** | `(unique, 0x100001c0, 4)` | `(ram, 0x99aa84, 4)` | Direct copy/assignment of a value |
| 252 | `0x386034` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000187, 4)` | Direct copy/assignment of a value |
| 253 | `0x386038` | **MULTIEQUAL** | `(ram, 0x99aa84, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001bc, 4), (unique, 0x100001c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x386038` | **MULTIEQUAL** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x386038` | **MULTIEQUAL** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x386038` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x386038` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x386038` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x386050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x386050` | **COPY** | `(ram, 0x99aa84, 4)` | `(ram, 0x99aa84, 4)` | Direct copy/assignment of a value |
| 261 | `0x386050` | **COPY** | `(ram, 0x99613d, 1)` | `(ram, 0x99613d, 1)` | Direct copy/assignment of a value |
| 262 | `0x386050` | **COPY** | `(ram, 0x99613e, 1)` | `(ram, 0x99613e, 1)` | Direct copy/assignment of a value |
| 263 | `0x386050` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 264 | `0x386050` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 265 | `0x386050` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 68 | 68 | 0 |
| flush | (register, 0x4000, 1) | ? | — | 102 | 2103 | 2001 |
| entryIndex | (unique, 0x49300, 4) | ? | — | 573 | 1679 | 1106 |
| entryIndex | (unique, 0x49a00, 4) | ? | — | 361 | 1679 | 1318 |
| entryIndex | (register, 0x40a8, 4) | ? | — | 371 | 1679 | 1308 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 465 | 2106 | 1641 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 133 | 866 | 733 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 124 | 866 | 742 |
| iVar5 | (unique, 0x4fd00, 4) | ? | — | 106 | 866 | 760 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 172 | 1633 | 1461 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 236 | 1633 | 1397 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 179 | 1633 | 1454 |
| iVar5 | (register, 0x40d8, 4) | ? | — | 300 | 2106 | 1806 |
| iVar5 | (register, 0x40d8, 4) | ? | — | 1651 | 2106 | 455 |
| this | (register, 0x40a0, 8) | ? | — | 309 | 2068 | 1759 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 500 | 1696 | 1196 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 140 | 2122 | 1982 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 205 | 2123 | 1918 |
| uVar4 | (unique, 0x10000182, 4) | ? | — | 263 | 2124 | 1861 |
| uVar4 | (unique, 0x100001a1, 4) | ? | — | 263 | 2102 | 1839 |
| uVar4 | (unique, 0x100001c8, 4) | ? | — | 2102 | 2115 | 13 |
| uVar4 | (unique, 0x100001cc, 4) | ? | — | 2102 | 2116 | 14 |
| uVar4 | (unique, 0x100001d0, 4) | ? | — | 2102 | 2117 | 15 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 487 | 1696 | 1209 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 1695 | 1696 | 1 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 205 | 2110 | 1905 |
| fVar8 | (register, 0x5020, 4) | ? | — | 68 | 1532 | 1464 |
| fVar8 | (register, 0x5020, 4) | ? | — | 55 | 1532 | 1477 |
| fVar8 | (register, 0x5020, 4) | ? | — | 615 | 1532 | 917 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 384 | 1672 | 1288 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 412 | 1672 | 1260 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 384 | 1670 | 1286 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 1669 | 1670 | 1 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 1672 | 1673 | 1 |
| pTVar7 | (unique, 0x23700, 8) | ? | — | 1388 | 2066 | 678 |
| pTVar7 | (unique, 0x23700, 8) | ? | — | 1388 | 2068 | 680 |
| pTVar7 | (unique, 0x23700, 8) | ? | — | 1388 | 2067 | 679 |
| pTVar7 | (register, 0x40d0, 8) | ? | — | 1388 | 2075 | 687 |
| pTVar7 | (register, 0x40d0, 8) | ? | — | 585 | 1388 | 803 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 355 | 1674 | 1319 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 581 | 1666 | 1085 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 335 | 1674 | 1339 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 404 | 1674 | 1270 |
| uVar3 | (register, 0x4000, 4) | ? | — | 371 | 384 | 13 |
| uVar3 | (register, 0x4040, 4) | ? | — | 364 | 1666 | 1302 |
| __dest | (register, 0x4000, 8) | ? | — | 342 | 2072 | 1730 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 81 | 2120 | 2039 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 412 | 2095 | 1683 |
| uVar1 | (unique, 0x10000187, 4) | ? | — | 412 | 2126 | 1714 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 201 | 861 | 660 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 376 | 858 | 482 |
| uVar2 | (unique, 0x100001a8, 4) | ? | — | 858 | 2107 | 1249 |
| uVar2 | (unique, 0x100001ac, 4) | ? | — | 858 | 2108 | 1250 |
| uVar2 | (unique, 0x100001b0, 4) | ? | — | 861 | 2109 | 1248 |
| uVar2 | (unique, 0x100001b4, 4) | ? | — | 861 | 2110 | 1249 |
| uVar2 | (register, 0x4000, 4) | ? | — | 201 | 221 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| flush | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| entryIndex | (register, 0x40a8, 4) | 0x385f70 | CALL@0x385f80 |
| iVar5 | (unique, 0x3b200, 4) | 0x385e48 | INT_ADD@0x385e54 |
| iVar5 | (register, 0x40b0, 4) | 0x385e78 | INT_ADD@0x385e7c, INT_SLESS@0x385eb4, INT_ADD@0x385ebc |
| iVar5 | (register, 0x40d8, 4) | 0x385ee4 | MULTIEQUAL@0x385ee4, INT_EQUAL@0x385efc, INT_EQUAL@0x385f08, INT_EQUAL@0x385f10, INT_EQ... |
| uVar4 | (unique, 0x100001a1, 4) | 0x385ee4 | INT_SUB@0x385edc |
| uVar4 | (register, 0x40a0, 4) | 0x38600c | INT_ZEXT@0x386010, INT_ADD@0x38601c |
| uVar4 | (register, 0x40a8, 4) | 0x385e78 | COPY@0x385e84, INT_SUB@0x385e98 |
| fVar8 | (register, 0x5020, 4) | 0x385e0c | FLOAT_MULT@0x385e1c |
| uVar6 | (register, 0x40c8, 4) | 0x385fac | INT_ADD@0x385fc8, INT_SUB@0x385fb4 |
| uVar6 | (register, 0x40c8, 4) | 0x385f40 | INT_ADD@0x385f88 |
| pTVar7 | (register, 0x40d0, 8) | 0x385f30 | PTRSUB@0x385f34, PTRSUB@0x385f40, PTRSUB@0x385f6c, PTRSUB@0x385f7c, PTRSUB@0x385f9c |
| uVar3 | (unique, 0x48f00, 4) | 0x385f40 | INT_SUB@0x385f60, INT_SUB@0x385f4c, MULTIEQUAL@0x385f70 |
| uVar3 | (register, 0x4040, 4) | 0x385f70 | INT_SUB@0x385f70 |
| uVar1 | (unique, 0x10000187, 4) | 0x385ee4 | MULTIEQUAL@0x385ee4, CAST@0x385eec, COPY@0x385ef8, INT_SUB@0x385fb4, CAST@0x38602c, COP... |
| uVar2 | (unique, 0x3b200, 4) | 0x385e84 | CALL@0x385e8c |
| uVar2 | (unique, 0x3b200, 4) | 0x385ef8 | INT_NOTEQUAL@0x385f84, INT_LESS@0x385f94 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 158

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385dbc | — |
| block_1 | BlockNode | B1 | 0x385dfc | — |
| block_2 | BlockNode | B2 | 0x385df0 | — |
| block_3 | BlockNode | B3 | 0x385e0c | — |
| block_4 | BlockNode | B4 | 0x385e34 | — |
| block_5 | BlockNode | B5 | 0x385e38 | — |
| block_6 | BlockNode | B6 | 0x385e48 | — |
| block_7 | BlockNode | B7 | 0x385e48 | — |
| block_8 | BlockNode | B8 | 0x385e6c | — |
| block_9 | BlockNode | B9 | 0x385e74 | — |
| block_10 | BlockNode | B10 | 0x385e78 | — |
| block_11 | BlockNode | B11 | 0x385e84 | — |
| block_12 | BlockNode | B12 | 0x385e84 | — |
| block_13 | BlockNode | B13 | 0x385eb8 | — |
| block_14 | BlockNode | B14 | 0x385ec4 | — |
| block_15 | BlockNode | B15 | 0x385ed4 | — |
| block_16 | BlockNode | B16 | 0x385ee4 | — |
| block_17 | BlockNode | B17 | 0x385eec | — |
| block_18 | BlockNode | B18 | 0x385ef0 | — |
| block_19 | BlockNode | B19 | 0x385ef8 | — |
| block_20 | BlockNode | B20 | 0x385ef8 | — |
| block_21 | BlockNode | B21 | 0x385f1c | — |
| block_22 | BlockNode | B22 | 0x385f08 | — |
| block_23 | BlockNode | B23 | 0x385f24 | — |
| block_24 | BlockNode | B24 | 0x385f10 | — |
| block_25 | BlockNode | B25 | 0x385f2c | — |
| block_26 | BlockNode | B26 | 0x385f14 | — |
| block_27 | BlockNode | B27 | 0x385f30 | — |
| block_28 | BlockNode | B28 | 0x385fa8 | — |
| block_29 | BlockNode | B29 | 0x385f3c | — |
| block_30 | BlockNode | B30 | 0x385f40 | — |
| block_31 | BlockNode | B31 | 0x385f58 | — |
| block_32 | BlockNode | B32 | 0x385f4c | — |
| block_33 | BlockNode | B33 | 0x385f70 | — |
| block_34 | BlockNode | B34 | 0x385f90 | — |
| block_35 | BlockNode | B35 | 0x385f98 | — |
| block_36 | BlockNode | B36 | 0x385fac | — |
| block_37 | BlockNode | B37 | 0x385ff4 | — |
| block_38 | BlockNode | B38 | 0x386004 | — |
| block_39 | BlockNode | B39 | 0x386008 | — |
| block_40 | BlockNode | B40 | 0x38600c | — |
| block_41 | BlockNode | B41 | 0x386028 | — |
| block_42 | BlockNode | B42 | 0x386030 | — |
| block_43 | BlockNode | B43 | 0x386034 | — |
| block_44 | BlockNode | B44 | 0x386038 | — |
| stmt_0 | StmtNode | branch | 0x385dec | 0 |
| expr_1 | ExprNode | None (ram, 0x385dfc, 1), (ram, 0x99613e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x385df4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x485c0000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x385df8 | 2 |
| expr_5 | ExprNode | None (ram, 0x385e0c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x385dfc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x99613d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x385e08 | 4 |
| expr_9 | ExprNode | (unique, 0x1a5900, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x385e08 | 5 |
| expr_11 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const,... | — | — |
| stmt_12 | StmtNode | load | 0x385e08 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x385e08 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x8140a4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385e08 | 8 |
| expr_17 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x385e0c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x385e1c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x385e24 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x385e28 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99aa84, 4), (register, 0x4050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x385e30 | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (const, 0x2d00000, 4), (unique, 0x100001dc, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x385e30 | 14 |
| expr_29 | ExprNode | None (ram, 0x385e38, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x385e30 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 4) (const, 0x2d00000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x385e30 | 16 |
| expr_33 | ExprNode | (unique, 0x100001dc, 4) (ram, 0x99aa28, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x385e34 | 17 |
| expr_35 | ExprNode | None (ram, 0x385ec4, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x385e40 | 18 |
| expr_37 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x385e48 | 19 |
| expr_39 | ExprNode | (unique, 0x4100, 1) (unique, 0x100001e0, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x385e48 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x385e48 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x385e48 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x385e48 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e0, 4) (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x385e54 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99aa28, 4), (unique, 0x3b200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x385e58 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (const, 0xfd300000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x385e60 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa1c, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x385e68 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100001e4, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x385e68 | 28 |
| expr_57 | ExprNode | None (ram, 0x385ec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x385e68 | 29 |
| expr_59 | ExprNode | (unique, 0x100001e4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x385e70 | 30 |
| expr_61 | ExprNode | None (ram, 0x385ec4, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x385e70 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d2, 1) (const, 0x0, 4), (unique, 0x100001e8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x385e70 | 32 |
| expr_65 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x100000d2, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x385e70 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x385e74 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99aa1c, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x385e78 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 4) (unique, 0x23d00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x385e78 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x385e78 | 37 |
| expr_75 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x385e78 | 38 |
| expr_77 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x385e78 | 39 |
| expr_79 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x385e78 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x385e78 | 41 |
| expr_83 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x385e78 | 42 |
| expr_85 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (unique, 0x79a00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x385e7c | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x385e84 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x385e84 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001b0, 4), (unique, 0x100001b4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x385e84 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e0, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x385e84 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b0, 4) (register, 0x40c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x385e84 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b4, 4) (register, 0x40a8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x385e88 | 49 |
| expr_99 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | load | 0x385e88 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x385e88 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x385e8c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x386054, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_106 | StmtNode | assignment | 0x385e8c | 53 |
| expr_107 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (const, 0xc9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x385e8c | 54 |
| expr_109 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0xc9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x385e8c | 55 |
| expr_111 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0xc9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x385e8c | 56 |
| expr_113 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0xc9, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x385e8c | 57 |
| expr_115 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0xc9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x385e8c | 58 |
| expr_117 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0xc9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x385e98 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x385ea8 | 60 |
| expr_121 | ExprNode | (unique, 0x79a00, 4) (ram, 0x99aa28, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x385eb0 | 61 |
| expr_123 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (unique, 0x100001ec, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x385eb0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ec, 4) (unique, 0x79a00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x385eb4 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40b0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x385eb4 | 64 |
| expr_129 | ExprNode | None (ram, 0x385ec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x385eb8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000be, 1) (unique, 0x5a00, 1), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x385ebc | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x385ec0 | 67 |
| expr_135 | ExprNode | None (ram, 0x385e78, 1), (unique, 0x100000be, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x385ec4 | 68 |
| expr_137 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4)... | — | — |
| stmt_138 | StmtNode | assignment | 0x385ec4 | 69 |
| expr_139 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)... | — | — |
| stmt_140 | StmtNode | assignment | 0x385ec4 | 70 |
| expr_141 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)... | — | — |
| stmt_142 | StmtNode | assignment | 0x385ec4 | 71 |
| expr_143 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)... | — | — |
| stmt_144 | StmtNode | assignment | 0x385ec4 | 72 |
| expr_145 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)... | — | — |
| stmt_146 | StmtNode | assignment | 0x385ec4 | 73 |
| expr_147 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)... | — | — |
| stmt_148 | StmtNode | assignment | 0x385ed0 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x385ed0 | 75 |
| expr_151 | ExprNode | None (ram, 0x386038, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x385ed0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b8, 4) (ram, 0x99aa84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x385ed4 | 77 |
| expr_155 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x385ed4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001cc, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x385edc | 79 |
| expr_159 | ExprNode | (unique, 0x10000182, 4) (unique, 0x100001a1, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x385ee4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000186, 1) (const, 0xffffffff, 4), (unique, 0x100001f0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x385ee4 | 81 |
| expr_163 | ExprNode | None (ram, 0x385ff4, 1), (unique, 0x10000186, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x385ee4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000187, 4) (unique, 0x79a00, 4), (unique, 0x23d00, 4), (unique, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x385ee4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000018b, 4) (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (unique, 0x10... | — | — |
| stmt_168 | StmtNode | assignment | 0x385ee4 | 84 |
| expr_169 | ExprNode | (unique, 0x1000018f, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1), (unique, 0x10... | — | — |
| stmt_170 | StmtNode | assignment | 0x385ee4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000190, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1), (unique, 0x10... | — | — |
| stmt_172 | StmtNode | assignment | 0x385ee4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000191, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique, 0x10... | — | — |
| stmt_174 | StmtNode | assignment | 0x385ee4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000195, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique, 0x10... | — | — |
| stmt_176 | StmtNode | assignment | 0x385ee4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000019d, 4) (unique, 0x23d00, 4), (ram, 0x99aa28, 4), (unique, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x385ee4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a1, 4) (unique, 0x100001c8, 4), (unique, 0x100001cc, 4), (un... | — | — |
| stmt_180 | StmtNode | assignment | 0x385ee4 | 90 |
| expr_181 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x385ee4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001f0, 4) (unique, 0x10000182, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x385eec | 92 |
| expr_185 | ExprNode | None (ram, 0x385ff4, 1), (unique, 0x100001a5, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x385eec | 93 |
| expr_187 | ExprNode | (unique, 0x1000017b, 1) (const, 0x0, 4), (unique, 0x100001f4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x385eec | 94 |
| expr_189 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x1000017b, 1), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x385eec | 95 |
| expr_191 | ExprNode | (unique, 0x100001f4, 4) (unique, 0x10000187, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x385ef8 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (unique, 0x100000e7, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x385ef8 | 97 |
| expr_195 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001a8, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x385ef8 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e7, 1) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x385ef8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a8, 4) (register, 0x40c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x385ef8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x10000187, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x385efc | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x385f00 | 102 |
| expr_205 | ExprNode | (unique, 0xab00, 8) (unique, 0x10000182, 4) | — | — |
| stmt_206 | StmtNode | load | 0x385f00 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x385f00 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_210 | StmtNode | branch | 0x385f04 | 105 |
| expr_211 | ExprNode | None (ram, 0x385f1c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x385f08 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x385f0c | 107 |
| expr_215 | ExprNode | None (ram, 0x385f24, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x385f10 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x385f10 | 109 |
| expr_219 | ExprNode | None (ram, 0x385f2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x385f14 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xa8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x385f18 | 111 |
| expr_223 | ExprNode | None (ram, 0x385f30, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x385f1c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xc8, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x385f20 | 113 |
| expr_227 | ExprNode | None (ram, 0x385f30, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x385f24 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xb8, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x385f28 | 115 |
| expr_231 | ExprNode | None (ram, 0x385f30, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x385f2c | 116 |
| expr_233 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x385f30 | 117 |
| expr_235 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x385f30 | 118 |
| expr_237 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (register, 0x40d0, 8), (unique, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x385f30 | 119 |
| expr_239 | ExprNode | (ram, 0x99aa84, 4) (unique, 0x1000018b, 4), (const, 0x14d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x385f30 | 120 |
| expr_241 | ExprNode | (ram, 0x99613d, 1) (unique, 0x1000018f, 1), (const, 0x14d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x385f30 | 121 |
| expr_243 | ExprNode | (ram, 0x99613e, 1) (unique, 0x10000190, 1), (const, 0x14d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x385f30 | 122 |
| expr_245 | ExprNode | (ram, 0x99aa1c, 4) (unique, 0x10000191, 4), (const, 0x14d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x385f30 | 123 |
| expr_247 | ExprNode | (ram, 0x99aa20, 8) (unique, 0x10000195, 8), (const, 0x14d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x385f30 | 124 |
| expr_249 | ExprNode | (ram, 0x99aa28, 4) (unique, 0x1000019d, 4), (const, 0x14d, 4) | — | — |
| stmt_250 | StmtNode | load | 0x385f34 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x385f34 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x385f38 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x385f38 | 128 |
| expr_257 | ExprNode | None (ram, 0x385fa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x385f3c | 129 |
| expr_259 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x385f40 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x385f40 | 131 |
| expr_263 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x385f40 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x385f40 | 133 |
| expr_267 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x385f40 | 134 |
| expr_269 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x385f40 | 135 |
| expr_271 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x385f40 | 136 |
| expr_273 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x385f40 | 137 |
| expr_275 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x385f40 | 138 |
| expr_277 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x385f40 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x385f44 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x385f48 | 141 |
| expr_283 | ExprNode | None (ram, 0x385f58, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x385f4c | 142 |
| expr_285 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x385f50 | 143 |
| expr_287 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | load | 0x385f50 | 144 |
| expr_289 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x385f50 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x385f54 | 146 |
| expr_293 | ExprNode | None (ram, 0x385f70, 1) | — | — |
| stmt_294 | StmtNode | load | 0x385f5c | 147 |
| expr_295 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x385f5c | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x385f60 | 149 |
| expr_299 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x385f60 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x385f64 | 151 |
| expr_303 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | call | 0x385f68 | 152 |
| expr_305 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_306 | StmtNode | assignment | 0x385f68 | 153 |
| expr_307 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (const, 0x243, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x385f68 | 154 |
| expr_309 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x243, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x385f68 | 155 |
| expr_311 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x243, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x385f68 | 156 |
| expr_313 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x243, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x385f68 | 157 |
| expr_315 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x243, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x385f68 | 158 |
| expr_317 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x243, 4) | — | — |
| stmt_318 | StmtNode | load | 0x385f6c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x385f6c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x385f70 | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x385f70 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x385f70 | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 4) (unique, 0x49a00, 4), (unique, 0x49300, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x385f70 | 164 |
| expr_329 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x385f70 | 165 |
| expr_331 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x385f70 | 166 |
| expr_333 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x385f70 | 167 |
| expr_335 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x385f70 | 168 |
| expr_337 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x385f70 | 169 |
| expr_339 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_340 | StmtNode | store | 0x385f7c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x385f7c | 171 |
| expr_343 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (const, 0x171, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x385f7c | 172 |
| expr_345 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x171, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x385f7c | 173 |
| expr_347 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x171, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x385f7c | 174 |
| expr_349 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x171, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x385f7c | 175 |
| expr_351 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x171, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x385f7c | 176 |
| expr_353 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x171, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x385f7c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | call | 0x385f80 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x38582c, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x385f80 | 179 |
| expr_359 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (const, 0x173, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x385f80 | 180 |
| expr_361 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x173, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x385f80 | 181 |
| expr_363 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x173, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x385f80 | 182 |
| expr_365 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x173, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x385f80 | 183 |
| expr_367 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x173, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x385f80 | 184 |
| expr_369 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x173, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x385f84 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x2d00000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x385f88 | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40c8, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x385f8c | 187 |
| expr_375 | ExprNode | None (ram, 0x385f98, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x385f94 | 188 |
| expr_377 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x385f94 | 189 |
| expr_379 | ExprNode | None (ram, 0x385fac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_380 | StmtNode | call | 0x385f98 | 190 |
| expr_381 | ExprNode | None (ram, 0x385140, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x385f98 | 191 |
| expr_383 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (const, 0x192, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x385f98 | 192 |
| expr_385 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (const, 0x192, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x385f98 | 193 |
| expr_387 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (const, 0x192, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x385f98 | 194 |
| expr_389 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x192, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x385f98 | 195 |
| expr_391 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x192, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x385f98 | 196 |
| expr_393 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x192, 4) | — | — |
| stmt_394 | StmtNode | load | 0x385f9c | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x385f9c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x385fa0 | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x385fa0 | 200 |
| expr_401 | ExprNode | None (ram, 0x385f40, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x385fa8 | 201 |
| expr_403 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x385fac | 202 |
| expr_405 | ExprNode | (register, 0x40c8, 4) (unique, 0x23d00, 4), (register, 0x40c8, 4), (unique, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x385fac | 203 |
| expr_407 | ExprNode | (ram, 0x99aa84, 4) (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x385fac | 204 |
| expr_409 | ExprNode | (ram, 0x99613d, 1) (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x385fac | 205 |
| expr_411 | ExprNode | (ram, 0x99613e, 1) (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x385fac | 206 |
| expr_413 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x385fac | 207 |
| expr_415 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x385fac | 208 |
| expr_417 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x385fb4 | 209 |
| expr_419 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000187, 4), (register, 0x40c8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x385fc8 | 210 |
| expr_421 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99aa28, 4), (register, 0x40c8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x385fd4 | 211 |
| expr_423 | ExprNode | (unique, 0x100001c8, 4) (unique, 0x10000182, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x385ff8 | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x385ffc | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x386000 | 214 |
| expr_429 | ExprNode | None (ram, 0x385ed8, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x386000 | 215 |
| expr_431 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x10000191, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x386004 | 216 |
| expr_433 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000191, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x386004 | 217 |
| expr_435 | ExprNode | None (ram, 0x386028, 1), (unique, 0x31500, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x386008 | 218 |
| expr_437 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x38600c | 219 |
| expr_439 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x38600c | 220 |
| expr_441 | ExprNode | (ram, 0x99aa84, 4) (unique, 0x1000018b, 4), (ram, 0x99aa84, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x38600c | 221 |
| expr_443 | ExprNode | (ram, 0x99613d, 1) (unique, 0x1000018f, 1), (ram, 0x99613d, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x38600c | 222 |
| expr_445 | ExprNode | (ram, 0x99613e, 1) (unique, 0x10000190, 1), (ram, 0x99613e, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x38600c | 223 |
| expr_447 | ExprNode | (ram, 0x99aa1c, 4) (unique, 0x10000191, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x38600c | 224 |
| expr_449 | ExprNode | (ram, 0x99aa20, 8) (unique, 0x10000195, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x38600c | 225 |
| expr_451 | ExprNode | (ram, 0x99aa28, 4) (unique, 0x1000019d, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x386010 | 226 |
| expr_453 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385dec | if ((ram, 0x99613e, 1)) goto (ram, 0x385dfc, 1) |  | (ram, 0x385dfc, 1), (ram, 0x99613e, 1) | inferred |
| 1 | 0x385df4 | (register, 0x5020, 4) = copy((const, 0x485c0000, 4)) | (register, 0x5020, 4) | (const, 0x485c0000, 4) | inferred |
| 2 | 0x385df8 | branch((ram, 0x385e0c, 1)) |  | (ram, 0x385e0c, 1) | inferred |
| 3 | 0x385dfc | (register, 0x4040, 8) = int_zext((ram, 0x99613d, 1)) | (register, 0x4040, 8) | (ram, 0x99613d, 1) | inferred |
| 4 | 0x385e08 | (unique, 0x1a5900, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x385e08 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000ec, 8), (unique, 0x1a5900, 8), (const, 0x1, 8) | inferred |
| 6 | 0x385e08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 7 | 0x385e08 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x8140a4, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x8140a4, 8) | inferred |
| 8 | 0x385e08 | (unique, 0x100001d4, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1a5b00, 8) | inferred |
| 9 | 0x385e0c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x385e1c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x385e24 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x385e28 | (unique, 0x23d00, 4) = (ram, 0x99aa84, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0x99aa84, 4), (register, 0x4050, 4) | exact |
| 13 | 0x385e30 | (unique, 0x2800, 1) = int_sless((const, 0x2d00000, 4), (unique, 0x100001dc, 4)) | (unique, 0x2800, 1) | (const, 0x2d00000, 4), (unique, 0x100001dc, 4) | inferred |
| 14 | 0x385e30 | if ((unique, 0x2800, 1)) goto (ram, 0x385e38, 1) |  | (ram, 0x385e38, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x385e30 | (register, 0x40c0, 4) = copy((const, 0x2d00000, 4)) | (register, 0x40c0, 4) | (const, 0x2d00000, 4) | inferred |
| 16 | 0x385e30 | (unique, 0x100001dc, 4) = cast((ram, 0x99aa28, 4)) | (unique, 0x100001dc, 4) | (ram, 0x99aa28, 4) | inferred |
| 17 | 0x385e34 | if ((register, 0x4000, 1)) goto (ram, 0x385ec4, 1) |  | (ram, 0x385ec4, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x385e40 | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 19 | 0x385e48 | (unique, 0x4100, 1) = int_sless((unique, 0x100001e0, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x100001e0, 4), (const, 0x1, 4) | inferred |
| 20 | 0x385e48 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 21 | 0x385e48 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x385e48 | (unique, 0x3b200, 4) = phi((unique, 0x4fd00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | inferred |
| 23 | 0x385e48 | (unique, 0x100001e0, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001e0, 4) | (unique, 0x23d00, 4) | inferred |
| 24 | 0x385e54 | (unique, 0x23d00, 4) = (ram, 0x99aa28, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (ram, 0x99aa28, 4), (unique, 0x3b200, 4) | exact |
| 25 | 0x385e58 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (const, 0xfd300000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (const, 0xfd300000, 4) | exact |
| 26 | 0x385e60 | (unique, 0x78c00, 4) = (ram, 0x99aa1c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa1c, 4), (const, 0x1, 4) | exact |
| 27 | 0x385e68 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001e4, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100001e4, 4) | inferred |
| 28 | 0x385e68 | if ((unique, 0x30c00, 1)) goto (ram, 0x385ec4, 1) |  | (ram, 0x385ec4, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x385e68 | (unique, 0x100001e4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001e4, 4) | (unique, 0x78c00, 4) | inferred |
| 30 | 0x385e70 | if ((unique, 0x100000dd, 1)) goto (ram, 0x385ec4, 1) |  | (ram, 0x385ec4, 1), (unique, 0x100000dd, 1) | inferred |
| 31 | 0x385e70 | (unique, 0x100000d2, 1) = int_sless((const, 0x0, 4), (unique, 0x100001e8, 4)) | (unique, 0x100000d2, 1) | (const, 0x0, 4), (unique, 0x100001e8, 4) | inferred |
| 32 | 0x385e70 | (unique, 0x100000dd, 1) = bool_or((unique, 0x100000d2, 1), (register, 0x4000, 1)) | (unique, 0x100000dd, 1) | (unique, 0x100000d2, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x385e70 | (unique, 0x100001e8, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001e8, 4) | (unique, 0x23d00, 4) | inferred |
| 34 | 0x385e74 | (unique, 0x78c00, 4) = (ram, 0x99aa1c, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (ram, 0x99aa1c, 4), (const, 0x2, 4) | exact |
| 35 | 0x385e78 | (register, 0x40a8, 4) = phi((unique, 0x23d00, 4), (unique, 0x79a00, 4)) | (register, 0x40a8, 4) | (unique, 0x23d00, 4), (unique, 0x79a00, 4) | inferred |
| 36 | 0x385e78 | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 37 | 0x385e78 | (ram, 0x99aa84, 4) = phi((ram, 0x99aa84, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | inferred |
| 38 | 0x385e78 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 39 | 0x385e78 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 40 | 0x385e78 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 41 | 0x385e78 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 42 | 0x385e78 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (unique, 0x79a00, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (unique, 0x79a00, 4) | inferred |
| 43 | 0x385e7c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 44 | 0x385e84 | if ((unique, 0x100000e0, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000e0, 1) | inferred |
| 45 | 0x385e84 | (unique, 0x3b200, 4) = phi((unique, 0x100001b0, 4), (unique, 0x100001b4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b0, 4), (unique, 0x100001b4, 4) | inferred |
| 46 | 0x385e84 | (unique, 0x100000e0, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e0, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x385e84 | (unique, 0x100001b0, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100001b0, 4) | (register, 0x40c0, 4) | inferred |
| 48 | 0x385e84 | (unique, 0x100001b4, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100001b4, 4) | (register, 0x40a8, 4) | inferred |
| 49 | 0x385e88 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x385e88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x385e88 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 52 | 0x385e8c | (register, 0x4000, 4) = (ram, 0x386054, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x386054, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 53 | 0x385e8c | (ram, 0x99aa84, 4) = indirect((ram, 0x99aa84, 4), (const, 0xc9, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (const, 0xc9, 4) | inferred |
| 54 | 0x385e8c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0xc9, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0xc9, 4) | inferred |
| 55 | 0x385e8c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0xc9, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0xc9, 4) | inferred |
| 56 | 0x385e8c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0xc9, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0xc9, 4) | inferred |
| 57 | 0x385e8c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0xc9, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0xc9, 4) | inferred |
| 58 | 0x385e8c | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0xc9, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0xc9, 4) | inferred |
| 59 | 0x385e98 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 60 | 0x385ea8 | (unique, 0x79a00, 4) = (ram, 0x99aa28, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (ram, 0x99aa28, 4), (register, 0x4000, 4) | exact |
| 61 | 0x385eb0 | (unique, 0x5a00, 1) = int_sless((const, 0x0, 4), (unique, 0x100001ec, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (unique, 0x100001ec, 4) | inferred |
| 62 | 0x385eb0 | (unique, 0x100001ec, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100001ec, 4) | (unique, 0x79a00, 4) | inferred |
| 63 | 0x385eb4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40b0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40b0, 4) | inferred |
| 64 | 0x385eb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x385ec4, 1) |  | (ram, 0x385ec4, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x385eb8 | (unique, 0x100000be, 1) = bool_or((unique, 0x5a00, 1), (register, 0x4000, 1)) | (unique, 0x100000be, 1) | (unique, 0x5a00, 1), (register, 0x4000, 1) | inferred |
| 66 | 0x385ebc | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 67 | 0x385ec0 | if ((unique, 0x100000be, 1)) goto (ram, 0x385e78, 1) |  | (ram, 0x385e78, 1), (unique, 0x100000be, 1) | inferred |
| 68 | 0x385ec4 | (ram, 0x99aa84, 4) = phi((ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0... | inferred |
| 69 | 0x385ec4 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0... | inferred |
| 70 | 0x385ec4 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0... | inferred |
| 71 | 0x385ec4 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0... | inferred |
| 72 | 0x385ec4 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0... | inferred |
| 73 | 0x385ec4 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (unique... | inferred |
| 74 | 0x385ed0 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 75 | 0x385ed0 | if ((unique, 0x31500, 1)) goto (ram, 0x386038, 1) |  | (ram, 0x386038, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x385ed0 | (unique, 0x100001b8, 4) = copy((ram, 0x99aa84, 4)) | (unique, 0x100001b8, 4) | (ram, 0x99aa84, 4) | inferred |
| 77 | 0x385ed4 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x385ed4 | (unique, 0x100001cc, 4) = copy((ram, 0x99aa1c, 4)) | (unique, 0x100001cc, 4) | (ram, 0x99aa1c, 4) | inferred |
| 79 | 0x385edc | (unique, 0x10000182, 4) = (unique, 0x100001a1, 4) - (const, 0x1, 4) | (unique, 0x10000182, 4) | (unique, 0x100001a1, 4), (const, 0x1, 4) | exact |
| 80 | 0x385ee4 | (unique, 0x10000186, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100001f0, 4)) | (unique, 0x10000186, 1) | (const, 0xffffffff, 4), (unique, 0x100001f0, 4) | inferred |
| 81 | 0x385ee4 | if ((unique, 0x10000186, 1)) goto (ram, 0x385ff4, 1) |  | (ram, 0x385ff4, 1), (unique, 0x10000186, 1) | inferred |
| 82 | 0x385ee4 | (unique, 0x10000187, 4) = phi((unique, 0x79a00, 4), (unique, 0x23d00, 4), (unique, 0x10000187, 4)) | (unique, 0x10000187, 4) | (unique, 0x79a00, 4), (unique, 0x23d00, 4), (unique, 0x10000187, 4) | inferred |
| 83 | 0x385ee4 | (unique, 0x1000018b, 4) = phi((ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (unique, 0x1000018b, 4)) | (unique, 0x1000018b, 4) | (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (unique, 0x1000018b, 4) | inferred |
| 84 | 0x385ee4 | (unique, 0x1000018f, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (unique, 0x1000018f, 1)) | (unique, 0x1000018f, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (unique, 0x1000018f, 1) | inferred |
| 85 | 0x385ee4 | (unique, 0x10000190, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (unique, 0x10000190, 1)) | (unique, 0x10000190, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (unique, 0x10000190, 1) | inferred |
| 86 | 0x385ee4 | (unique, 0x10000191, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique, 0x10000191, 4)) | (unique, 0x10000191, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (unique, 0x10000191, 4) | inferred |
| 87 | 0x385ee4 | (unique, 0x10000195, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique, 0x10000195, 8)) | (unique, 0x10000195, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (unique, 0x10000195, 8) | inferred |
| 88 | 0x385ee4 | (unique, 0x1000019d, 4) = phi((unique, 0x23d00, 4), (ram, 0x99aa28, 4), (unique, 0x1000019d, 4)) | (unique, 0x1000019d, 4) | (unique, 0x23d00, 4), (ram, 0x99aa28, 4), (unique, 0x1000019d, 4) | inferred |
| 89 | 0x385ee4 | (unique, 0x100001a1, 4) = phi((unique, 0x100001c8, 4), (unique, 0x100001cc, 4), (unique, 0x100001d0, 4)) | (unique, 0x100001a1, 4) | (unique, 0x100001c8, 4), (unique, 0x100001cc, 4), (unique, 0x100001... | inferred |
| 90 | 0x385ee4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 91 | 0x385ee4 | (unique, 0x100001f0, 4) = cast((unique, 0x10000182, 4)) | (unique, 0x100001f0, 4) | (unique, 0x10000182, 4) | inferred |
| 92 | 0x385eec | if ((unique, 0x100001a5, 1)) goto (ram, 0x385ff4, 1) |  | (ram, 0x385ff4, 1), (unique, 0x100001a5, 1) | inferred |
| 93 | 0x385eec | (unique, 0x1000017b, 1) = int_sless((const, 0x0, 4), (unique, 0x100001f4, 4)) | (unique, 0x1000017b, 1) | (const, 0x0, 4), (unique, 0x100001f4, 4) | inferred |
| 94 | 0x385eec | (unique, 0x100001a5, 1) = bool_or((unique, 0x1000017b, 1), (register, 0x4000, 1)) | (unique, 0x100001a5, 1) | (unique, 0x1000017b, 1), (register, 0x4000, 1) | inferred |
| 95 | 0x385eec | (unique, 0x100001f4, 4) = cast((unique, 0x10000187, 4)) | (unique, 0x100001f4, 4) | (unique, 0x10000187, 4) | inferred |
| 96 | 0x385ef8 | if ((unique, 0x100000e7, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000e7, 1) | inferred |
| 97 | 0x385ef8 | (unique, 0x3b200, 4) = phi((unique, 0x100001a8, 4), (unique, 0x100001ac, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a8, 4), (unique, 0x100001ac, 4) | inferred |
| 98 | 0x385ef8 | (unique, 0x100000e7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e7, 1) | (register, 0x4000, 1) | inferred |
| 99 | 0x385ef8 | (unique, 0x100001a8, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100001a8, 4) | (register, 0x40c0, 4) | inferred |
| 100 | 0x385ef8 | (unique, 0x100001ac, 4) = copy((unique, 0x10000187, 4)) | (unique, 0x100001ac, 4) | (unique, 0x10000187, 4) | inferred |
| 101 | 0x385efc | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 102 | 0x385f00 | (unique, 0xab00, 8) = int_zext((unique, 0x10000182, 4)) | (unique, 0xab00, 8) | (unique, 0x10000182, 4) | inferred |
| 103 | 0x385f00 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x385f00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 105 | 0x385f04 | if ((register, 0x108, 1)) goto (ram, 0x385f1c, 1) |  | (ram, 0x385f1c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x385f08 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x1, 4) | inferred |
| 107 | 0x385f0c | if ((register, 0x108, 1)) goto (ram, 0x385f24, 1) |  | (ram, 0x385f24, 1), (register, 0x108, 1) | inferred |
| 108 | 0x385f10 | (unique, 0x31300, 1) = int_equal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 109 | 0x385f10 | if ((unique, 0x31300, 1)) goto (ram, 0x385f2c, 1) |  | (ram, 0x385f2c, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x385f14 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xa8, 8) | inferred |
| 111 | 0x385f18 | branch((ram, 0x385f30, 1)) |  | (ram, 0x385f30, 1) | inferred |
| 112 | 0x385f1c | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xc8, 8) | inferred |
| 113 | 0x385f20 | branch((ram, 0x385f30, 1)) |  | (ram, 0x385f30, 1) | inferred |
| 114 | 0x385f24 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xb8, 8) | inferred |
| 115 | 0x385f28 | branch((ram, 0x385f30, 1)) |  | (ram, 0x385f30, 1) | inferred |
| 116 | 0x385f2c | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x385f30 | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 118 | 0x385f30 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), ... | inferred |
| 119 | 0x385f30 | (ram, 0x99aa84, 4) = indirect((unique, 0x1000018b, 4), (const, 0x14d, 4)) | (ram, 0x99aa84, 4) | (unique, 0x1000018b, 4), (const, 0x14d, 4) | inferred |
| 120 | 0x385f30 | (ram, 0x99613d, 1) = indirect((unique, 0x1000018f, 1), (const, 0x14d, 4)) | (ram, 0x99613d, 1) | (unique, 0x1000018f, 1), (const, 0x14d, 4) | inferred |
| 121 | 0x385f30 | (ram, 0x99613e, 1) = indirect((unique, 0x10000190, 1), (const, 0x14d, 4)) | (ram, 0x99613e, 1) | (unique, 0x10000190, 1), (const, 0x14d, 4) | inferred |
| 122 | 0x385f30 | (ram, 0x99aa1c, 4) = indirect((unique, 0x10000191, 4), (const, 0x14d, 4)) | (ram, 0x99aa1c, 4) | (unique, 0x10000191, 4), (const, 0x14d, 4) | inferred |
| 123 | 0x385f30 | (ram, 0x99aa20, 8) = indirect((unique, 0x10000195, 8), (const, 0x14d, 4)) | (ram, 0x99aa20, 8) | (unique, 0x10000195, 8), (const, 0x14d, 4) | inferred |
| 124 | 0x385f30 | (ram, 0x99aa28, 4) = indirect((unique, 0x1000019d, 4), (const, 0x14d, 4)) | (ram, 0x99aa28, 4) | (unique, 0x1000019d, 4), (const, 0x14d, 4) | inferred |
| 125 | 0x385f34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x385f34 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 127 | 0x385f38 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x385f38 | if ((unique, 0x31500, 1)) goto (ram, 0x385fa8, 1) |  | (ram, 0x385fa8, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x385f3c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x385f40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x385f40 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 132 | 0x385f40 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x385f40 | (ram, 0x99aa84, 4) = phi((ram, 0x99aa84, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | inferred |
| 134 | 0x385f40 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 135 | 0x385f40 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 136 | 0x385f40 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 137 | 0x385f40 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 138 | 0x385f40 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 139 | 0x385f40 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 140 | 0x385f44 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (const, 0x2, 4) | inferred |
| 141 | 0x385f48 | if ((register, 0x108, 1)) goto (ram, 0x385f58, 1) |  | (ram, 0x385f58, 1), (register, 0x108, 1) | inferred |
| 142 | 0x385f4c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 143 | 0x385f50 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 144 | 0x385f50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x385f50 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 146 | 0x385f54 | branch((ram, 0x385f70, 1)) |  | (ram, 0x385f70, 1) | inferred |
| 147 | 0x385f5c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 148 | 0x385f5c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 149 | 0x385f60 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 150 | 0x385f60 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 151 | 0x385f64 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 152 | 0x385f68 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 153 | 0x385f68 | (ram, 0x99aa84, 4) = indirect((ram, 0x99aa84, 4), (const, 0x243, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (const, 0x243, 4) | inferred |
| 154 | 0x385f68 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x243, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x243, 4) | inferred |
| 155 | 0x385f68 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x243, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x243, 4) | inferred |
| 156 | 0x385f68 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x243, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x243, 4) | inferred |
| 157 | 0x385f68 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x243, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x243, 4) | inferred |
| 158 | 0x385f68 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x243, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x243, 4) | inferred |
| 159 | 0x385f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x385f6c | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 161 | 0x385f70 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 162 | 0x385f70 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 163 | 0x385f70 | (register, 0x40a8, 4) = phi((unique, 0x49a00, 4), (unique, 0x49300, 4)) | (register, 0x40a8, 4) | (unique, 0x49a00, 4), (unique, 0x49300, 4) | inferred |
| 164 | 0x385f70 | (ram, 0x99aa84, 4) = phi((ram, 0x99aa84, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | inferred |
| 165 | 0x385f70 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 166 | 0x385f70 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 167 | 0x385f70 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 168 | 0x385f70 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 169 | 0x385f70 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 170 | 0x385f7c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 171 | 0x385f7c | (ram, 0x99aa84, 4) = indirect((ram, 0x99aa84, 4), (const, 0x171, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (const, 0x171, 4) | inferred |
| 172 | 0x385f7c | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x171, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x171, 4) | inferred |
| 173 | 0x385f7c | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x171, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x171, 4) | inferred |
| 174 | 0x385f7c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x171, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x171, 4) | inferred |
| 175 | 0x385f7c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x171, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x171, 4) | inferred |
| 176 | 0x385f7c | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x171, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x171, 4) | inferred |
| 177 | 0x385f7c | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 178 | 0x385f80 | (register, 0x4000, 4) = (ram, 0x38582c, 8)((register, 0x40a0, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x38582c, 8), (register, 0x40a0, 8), (register, 0x40a8, 4) | inferred |
| 179 | 0x385f80 | (ram, 0x99aa84, 4) = indirect((ram, 0x99aa84, 4), (const, 0x173, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (const, 0x173, 4) | inferred |
| 180 | 0x385f80 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x173, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x173, 4) | inferred |
| 181 | 0x385f80 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x173, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x173, 4) | inferred |
| 182 | 0x385f80 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x173, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x173, 4) | inferred |
| 183 | 0x385f80 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x173, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x173, 4) | inferred |
| 184 | 0x385f80 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x173, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x173, 4) | inferred |
| 185 | 0x385f84 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x2d00000, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x2d00000, 4) | inferred |
| 186 | 0x385f88 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40c8, 4) | exact |
| 187 | 0x385f8c | if ((register, 0x108, 1)) goto (ram, 0x385f98, 1) |  | (ram, 0x385f98, 1), (register, 0x108, 1) | inferred |
| 188 | 0x385f94 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (unique, 0x23d00, 4) | inferred |
| 189 | 0x385f94 | if ((unique, 0x1d00, 1)) goto (ram, 0x385fac, 1) |  | (ram, 0x385fac, 1), (unique, 0x1d00, 1) | inferred |
| 190 | 0x385f98 | (ram, 0x385140, 8)() |  | (ram, 0x385140, 8) | inferred |
| 191 | 0x385f98 | (ram, 0x99aa84, 4) = indirect((ram, 0x99aa84, 4), (const, 0x192, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (const, 0x192, 4) | inferred |
| 192 | 0x385f98 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x192, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x192, 4) | inferred |
| 193 | 0x385f98 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x192, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x192, 4) | inferred |
| 194 | 0x385f98 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x192, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x192, 4) | inferred |
| 195 | 0x385f98 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x192, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x192, 4) | inferred |
| 196 | 0x385f98 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x192, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x192, 4) | inferred |
| 197 | 0x385f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x385f9c | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 199 | 0x385fa0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x385fa0 | if ((unique, 0x31300, 1)) goto (ram, 0x385f40, 1) |  | (ram, 0x385f40, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x385fa8 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x385fac | (register, 0x40c8, 4) = phi((unique, 0x23d00, 4), (register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (unique, 0x23d00, 4), (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 203 | 0x385fac | (ram, 0x99aa84, 4) = phi((ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (ram, 0x99aa84, 4), (ram, 0x99aa84, 4) | inferred |
| 204 | 0x385fac | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1) | inferred |
| 205 | 0x385fac | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1) | inferred |
| 206 | 0x385fac | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 207 | 0x385fac | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 208 | 0x385fac | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 209 | 0x385fb4 | (unique, 0x79a00, 4) = (unique, 0x10000187, 4) - (register, 0x40c8, 4) | (unique, 0x79a00, 4) | (unique, 0x10000187, 4), (register, 0x40c8, 4) | exact |
| 210 | 0x385fc8 | (unique, 0x23d00, 4) = (ram, 0x99aa28, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (ram, 0x99aa28, 4), (register, 0x40c8, 4) | exact |
| 211 | 0x385fd4 | (unique, 0x100001c8, 4) = copy((unique, 0x10000182, 4)) | (unique, 0x100001c8, 4) | (unique, 0x10000182, 4) | inferred |
| 212 | 0x385ff8 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 213 | 0x385ffc | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 214 | 0x386000 | if ((register, 0x108, 1)) goto (ram, 0x385ed8, 1) |  | (ram, 0x385ed8, 1), (register, 0x108, 1) | inferred |
| 215 | 0x386000 | (unique, 0x100001d0, 4) = copy((unique, 0x10000191, 4)) | (unique, 0x100001d0, 4) | (unique, 0x10000191, 4) | inferred |
| 216 | 0x386004 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000191, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000191, 4), (const, 0x0, 4) | inferred |
| 217 | 0x386004 | if ((unique, 0x31500, 1)) goto (ram, 0x386028, 1) |  | (ram, 0x386028, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x386008 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x38600c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 220 | 0x38600c | (ram, 0x99aa84, 4) = phi((unique, 0x1000018b, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (unique, 0x1000018b, 4), (ram, 0x99aa84, 4) | inferred |
| 221 | 0x38600c | (ram, 0x99613d, 1) = phi((unique, 0x1000018f, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (unique, 0x1000018f, 1), (ram, 0x99613d, 1) | inferred |
| 222 | 0x38600c | (ram, 0x99613e, 1) = phi((unique, 0x10000190, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (unique, 0x10000190, 1), (ram, 0x99613e, 1) | inferred |
| 223 | 0x38600c | (ram, 0x99aa1c, 4) = phi((unique, 0x10000191, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (unique, 0x10000191, 4), (ram, 0x99aa1c, 4) | inferred |
| 224 | 0x38600c | (ram, 0x99aa20, 8) = phi((unique, 0x10000195, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (unique, 0x10000195, 8), (ram, 0x99aa20, 8) | inferred |
| 225 | 0x38600c | (ram, 0x99aa28, 4) = phi((unique, 0x1000019d, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (unique, 0x1000019d, 4), (ram, 0x99aa28, 4) | inferred |
| 226 | 0x386010 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 227 | 0x386010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x386010 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa20, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 229 | 0x386014 | (ram, 0x386238, 8)((register, 0x4000, 8)) |  | (ram, 0x386238, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x386014 | (ram, 0x99aa84, 4) = indirect((ram, 0x99aa84, 4), (const, 0x1ed, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4), (const, 0x1ed, 4) | inferred |
| 231 | 0x386014 | (ram, 0x99613d, 1) = indirect((ram, 0x99613d, 1), (const, 0x1ed, 4)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (const, 0x1ed, 4) | inferred |
| 232 | 0x386014 | (ram, 0x99613e, 1) = indirect((ram, 0x99613e, 1), (const, 0x1ed, 4)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (const, 0x1ed, 4) | inferred |
| 233 | 0x386014 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x1ed, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x1ed, 4) | inferred |
| 234 | 0x386014 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x1ed, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x1ed, 4) | inferred |
| 235 | 0x386014 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x1ed, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x1ed, 4) | inferred |
| 236 | 0x38601c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 237 | 0x386020 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa1c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa1c, 4) | inferred |
| 238 | 0x386024 | if ((register, 0x105, 1)) goto (ram, 0x38600c, 1) |  | (ram, 0x38600c, 1), (register, 0x105, 1) | inferred |
| 239 | 0x386028 | (ram, 0x99aa84, 4) = phi((unique, 0x1000018b, 4), (ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (unique, 0x1000018b, 4), (ram, 0x99aa84, 4) | inferred |
| 240 | 0x386028 | (ram, 0x99613d, 1) = phi((unique, 0x1000018f, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (unique, 0x1000018f, 1), (ram, 0x99613d, 1) | inferred |
| 241 | 0x386028 | (ram, 0x99613e, 1) = phi((unique, 0x10000190, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (unique, 0x10000190, 1), (ram, 0x99613e, 1) | inferred |
| 242 | 0x386028 | (ram, 0x99aa1c, 4) = phi((unique, 0x10000191, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (unique, 0x10000191, 4), (ram, 0x99aa1c, 4) | inferred |
| 243 | 0x386028 | (ram, 0x99aa20, 8) = phi((unique, 0x10000195, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (unique, 0x10000195, 8), (ram, 0x99aa20, 8) | inferred |
| 244 | 0x386028 | (ram, 0x99aa28, 4) = phi((unique, 0x1000019d, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (unique, 0x1000019d, 4), (ram, 0x99aa28, 4) | inferred |
| 245 | 0x38602c | (unique, 0x30c00, 1) = int_sless((unique, 0x100001f8, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001f8, 4), (const, 0x0, 4) | inferred |
| 246 | 0x38602c | if ((unique, 0x30c00, 1)) goto (ram, 0x386038, 1) |  | (ram, 0x386038, 1), (unique, 0x30c00, 1) | inferred |
| 247 | 0x38602c | (unique, 0x100001bc, 4) = copy((ram, 0x99aa84, 4)) | (unique, 0x100001bc, 4) | (ram, 0x99aa84, 4) | inferred |
| 248 | 0x38602c | (unique, 0x100001f8, 4) = cast((unique, 0x10000187, 4)) | (unique, 0x100001f8, 4) | (unique, 0x10000187, 4) | inferred |
| 249 | 0x386030 | if ((unique, 0x100000eb, 1)) goto (ram, 0x386038, 1) |  | (ram, 0x386038, 1), (unique, 0x100000eb, 1) | inferred |
| 250 | 0x386030 | (unique, 0x100000eb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000eb, 1) | (register, 0x4000, 1) | inferred |
| 251 | 0x386030 | (unique, 0x100001c0, 4) = copy((ram, 0x99aa84, 4)) | (unique, 0x100001c0, 4) | (ram, 0x99aa84, 4) | inferred |
| 252 | 0x386034 | (unique, 0x100001c4, 4) = copy((unique, 0x10000187, 4)) | (unique, 0x100001c4, 4) | (unique, 0x10000187, 4) | inferred |
| 253 | 0x386038 | (ram, 0x99aa84, 4) = phi((unique, 0x100001b8, 4), (unique, 0x100001bc, 4), (unique, 0x100001c0, 4), (unique, 0x100001c4, 4)) | (ram, 0x99aa84, 4) | (unique, 0x100001b8, 4), (unique, 0x100001bc, 4), (unique, 0x100001... | inferred |
| 254 | 0x386038 | (ram, 0x99613d, 1) = phi((ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0x99613d, 1), (ram, 0... | inferred |
| 255 | 0x386038 | (ram, 0x99613e, 1) = phi((ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0x99613e, 1), (ram, 0... | inferred |
| 256 | 0x386038 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4), (ram, 0... | inferred |
| 257 | 0x386038 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0x99aa20, 8), (ram, 0... | inferred |
| 258 | 0x386038 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0x99aa28, 4), (ram, 0... | inferred |
| 259 | 0x386050 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x386050 | (ram, 0x99aa84, 4) = copy((ram, 0x99aa84, 4)) | (ram, 0x99aa84, 4) | (ram, 0x99aa84, 4) | inferred |
| 261 | 0x386050 | (ram, 0x99613d, 1) = copy((ram, 0x99613d, 1)) | (ram, 0x99613d, 1) | (ram, 0x99613d, 1) | inferred |
| 262 | 0x386050 | (ram, 0x99613e, 1) = copy((ram, 0x99613e, 1)) | (ram, 0x99613e, 1) | (ram, 0x99613e, 1) | inferred |
| 263 | 0x386050 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 264 | 0x386050 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 265 | 0x386050 | (ram, 0x99aa28, 4) = copy((ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x385dbc\n0x385dec"]
    BB1["Block 1\n0x385dfc\n0x385e08"]
    BB2["Block 2\n0x385df0\n0x385df8"]
    BB3["Block 3\n0x385e0c\n0x385e30"]
    BB4["Block 4\n0x385e34\n0x385e34"]
    BB5["Block 5\n0x385e38\n0x385e48"]
    BB6["Block 6\n0x385e48\n0x385e48"]
    BB7["Block 7\n0x385e48\n0x385e68"]
    BB8["Block 8\n0x385e6c\n0x385e70"]
    BB9["Block 9\n0x385e74\n0x385e74"]
    BB10["Block 10\n0x385e78\n0x385e84"]
    BB11["Block 11\n0x385e84\n0x385e84"]
    BB12["Block 12\n0x385e84\n0x385eb4"]
    BB13["Block 13\n0x385eb8\n0x385ec0"]
    BB14["Block 14\n0x385ec4\n0x385ed0"]
    BB15["Block 15\n0x385ed4\n0x385ed4"]
    BB16["Block 16\n0x385ee4\n0x385ee4"]
    BB17["Block 17\n0x385eec\n0x385eec"]
    BB18["Block 18\n0x385ef0\n0x385ef8"]
    BB19["Block 19\n0x385ef8\n0x385ef8"]
    BB20["Block 20\n0x385ef8\n0x385f04"]
    BB21["Block 21\n0x385f1c\n0x385f20"]
    BB22["Block 22\n0x385f08\n0x385f0c"]
    BB23["Block 23\n0x385f24\n0x385f28"]
    BB24["Block 24\n0x385f10\n0x385f10"]
    BB25["Block 25\n0x385f2c\n0x385f2c"]
    BB26["Block 26\n0x385f14\n0x385f18"]
    BB27["Block 27\n0x385f30\n0x385f38"]
    BB28["Block 28\n0x385fa8\n0x385fa8"]
    BB29["Block 29\n0x385f3c\n0x385f3c"]
    BB30["Block 30\n0x385f40\n0x385f48"]
    BB31["Block 31\n0x385f58\n0x385f6c"]
    BB32["Block 32\n0x385f4c\n0x385f54"]
    BB33["Block 33\n0x385f70\n0x385f8c"]
    BB34["Block 34\n0x385f90\n0x385f94"]
    BB35["Block 35\n0x385f98\n0x385fa0"]
    BB36["Block 36\n0x385fac\n0x385fd4"]
    BB37["Block 37\n0x385ff4\n0x386000"]
    BB38["Block 38\n0x386004\n0x386004"]
    BB39["Block 39\n0x386008\n0x386008"]
    BB40["Block 40\n0x38600c\n0x386024"]
    BB41["Block 41\n0x386028\n0x38602c"]
    BB42["Block 42\n0x386030\n0x386030"]
    BB43["Block 43\n0x386034\n0x386034"]
    BB44["Block 44\n0x386038\n0x386050"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB44
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB30
    BB36 -->|"fallthrough"| BB16
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB16
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385dbc | 0x385dec | 0 | 2 |
| 1 | 0x385dfc | 0x385e08 | 1 | 1 |
| 2 | 0x385df0 | 0x385df8 | 1 | 1 |
| 3 | 0x385e0c | 0x385e30 | 2 | 2 |
| 4 | 0x385e34 | 0x385e34 | 1 | 2 |
| 5 | 0x385e38 | 0x385e48 | 2 | 2 |
| 6 | 0x385e48 | 0x385e48 | 1 | 1 |
| 7 | 0x385e48 | 0x385e68 | 2 | 2 |
| 8 | 0x385e6c | 0x385e70 | 1 | 2 |
| 9 | 0x385e74 | 0x385e74 | 1 | 1 |
| 10 | 0x385e78 | 0x385e84 | 2 | 2 |
| 11 | 0x385e84 | 0x385e84 | 1 | 1 |
| 12 | 0x385e84 | 0x385eb4 | 2 | 2 |
| 13 | 0x385eb8 | 0x385ec0 | 1 | 2 |
| 14 | 0x385ec4 | 0x385ed0 | 5 | 2 |
| 15 | 0x385ed4 | 0x385ed4 | 1 | 1 |
| 16 | 0x385ee4 | 0x385ee4 | 3 | 2 |
| 17 | 0x385eec | 0x385eec | 1 | 2 |
| 18 | 0x385ef0 | 0x385ef8 | 1 | 2 |
| 19 | 0x385ef8 | 0x385ef8 | 1 | 1 |
| 20 | 0x385ef8 | 0x385f04 | 2 | 2 |
| 21 | 0x385f1c | 0x385f20 | 1 | 1 |
| 22 | 0x385f08 | 0x385f0c | 1 | 2 |
| 23 | 0x385f24 | 0x385f28 | 1 | 1 |
| 24 | 0x385f10 | 0x385f10 | 1 | 2 |
| 25 | 0x385f2c | 0x385f2c | 1 | 1 |
| 26 | 0x385f14 | 0x385f18 | 1 | 1 |
| 27 | 0x385f30 | 0x385f38 | 4 | 2 |
| 28 | 0x385fa8 | 0x385fa8 | 1 | 1 |
| 29 | 0x385f3c | 0x385f3c | 1 | 1 |
| 30 | 0x385f40 | 0x385f48 | 2 | 2 |
| 31 | 0x385f58 | 0x385f6c | 1 | 1 |
| 32 | 0x385f4c | 0x385f54 | 1 | 1 |
| 33 | 0x385f70 | 0x385f8c | 2 | 2 |
| 34 | 0x385f90 | 0x385f94 | 1 | 2 |
| 35 | 0x385f98 | 0x385fa0 | 2 | 2 |
| 36 | 0x385fac | 0x385fd4 | 3 | 1 |
| 37 | 0x385ff4 | 0x386000 | 2 | 2 |
| 38 | 0x386004 | 0x386004 | 1 | 2 |
| 39 | 0x386008 | 0x386008 | 1 | 1 |
| 40 | 0x38600c | 0x386024 | 2 | 2 |
| 41 | 0x386028 | 0x38602c | 2 | 2 |
| 42 | 0x386030 | 0x386030 | 1 | 2 |
| 43 | 0x386034 | 0x386034 | 1 | 1 |
| 44 | 0x386038 | 0x386050 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x385dbc\n0x385def"]
    BB1["Block 1\n0x385df0\n0x385dfb"]
    BB2["Block 2\n0x385dfc\n0x385e0b"]
    BB3["Block 3\n0x385e0c\n0x385e33"]
    BB4["Block 4\n0x385e34\n0x385e37"]
    BB5["Block 5\n0x385e38\n0x385e6b"]
    BB6["Block 6\n0x385e6c\n0x385e73"]
    BB7["Block 7\n0x385e74\n0x385e77"]
    BB8["Block 8\n0x385e78\n0x385eb7"]
    BB9["Block 9\n0x385eb8\n0x385ec3"]
    BB10["Block 10\n0x385ec4\n0x385ed3"]
    BB11["Block 11\n0x385ed4\n0x385ed7"]
    BB12["Block 12\n0x385ed8\n0x385ee7"]
    BB13["Block 13\n0x385ee8\n0x385eef"]
    BB14["Block 14\n0x385ef0\n0x385f07"]
    BB15["Block 15\n0x385f08\n0x385f0f"]
    BB16["Block 16\n0x385f10\n0x385f13"]
    BB17["Block 17\n0x385f14\n0x385f1b"]
    BB18["Block 18\n0x385f1c\n0x385f23"]
    BB19["Block 19\n0x385f24\n0x385f2b"]
    BB20["Block 20\n0x385f2c\n0x385f2f"]
    BB21["Block 21\n0x385f30\n0x385f3b"]
    BB22["Block 22\n0x385f3c\n0x385f3f"]
    BB23["Block 23\n0x385f40\n0x385f4b"]
    BB24["Block 24\n0x385f4c\n0x385f57"]
    BB25["Block 25\n0x385f58\n0x385f6f"]
    BB26["Block 26\n0x385f70\n0x385f8f"]
    BB27["Block 27\n0x385f90\n0x385f97"]
    BB28["Block 28\n0x385f98\n0x385fa3"]
    BB29["Block 29\n0x385fa4\n0x385fa7"]
    BB30["Block 30\n0x385fa8\n0x385fab"]
    BB31["Block 31\n0x385fac\n0x385fd7"]
    BB32["Block 32\n0x385fd8\n0x385fe7"]
    BB33["Block 33\n0x385fe8\n0x385feb"]
    BB34["Block 34\n0x385fec\n0x385ff3"]
    BB35["Block 35\n0x385ff4\n0x386003"]
    BB36["Block 36\n0x386004\n0x386007"]
    BB37["Block 37\n0x386008\n0x38600b"]
    BB38["Block 38\n0x38600c\n0x386027"]
    BB39["Block 39\n0x386028\n0x38602f"]
    BB40["Block 40\n0x386030\n0x386033"]
    BB41["Block 41\n0x386034\n0x386037"]
    BB42["Block 42\n0x386038\n0x386053"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB42
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB35
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB14
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB12
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385dbc | 0x385def | 13 |
| 1 | 0x385df0 | 0x385dfb | 3 |
| 2 | 0x385dfc | 0x385e0b | 4 |
| 3 | 0x385e0c | 0x385e33 | 10 |
| 4 | 0x385e34 | 0x385e37 | 1 |
| 5 | 0x385e38 | 0x385e6b | 13 |
| 6 | 0x385e6c | 0x385e73 | 2 |
| 7 | 0x385e74 | 0x385e77 | 1 |
| 8 | 0x385e78 | 0x385eb7 | 16 |
| 9 | 0x385eb8 | 0x385ec3 | 3 |
| 10 | 0x385ec4 | 0x385ed3 | 4 |
| 11 | 0x385ed4 | 0x385ed7 | 1 |
| 12 | 0x385ed8 | 0x385ee7 | 4 |
| 13 | 0x385ee8 | 0x385eef | 2 |
| 14 | 0x385ef0 | 0x385f07 | 6 |
| 15 | 0x385f08 | 0x385f0f | 2 |
| 16 | 0x385f10 | 0x385f13 | 1 |
| 17 | 0x385f14 | 0x385f1b | 2 |
| 18 | 0x385f1c | 0x385f23 | 2 |
| 19 | 0x385f24 | 0x385f2b | 2 |
| 20 | 0x385f2c | 0x385f2f | 1 |
| 21 | 0x385f30 | 0x385f3b | 3 |
| 22 | 0x385f3c | 0x385f3f | 1 |
| 23 | 0x385f40 | 0x385f4b | 3 |
| 24 | 0x385f4c | 0x385f57 | 3 |
| 25 | 0x385f58 | 0x385f6f | 6 |
| 26 | 0x385f70 | 0x385f8f | 8 |
| 27 | 0x385f90 | 0x385f97 | 2 |
| 28 | 0x385f98 | 0x385fa3 | 3 |
| 29 | 0x385fa4 | 0x385fa7 | 1 |
| 30 | 0x385fa8 | 0x385fab | 1 |
| 31 | 0x385fac | 0x385fd7 | 11 |
| 32 | 0x385fd8 | 0x385fe7 | 4 |
| 33 | 0x385fe8 | 0x385feb | 1 |
| 34 | 0x385fec | 0x385ff3 | 2 |
| 35 | 0x385ff4 | 0x386003 | 4 |
| 36 | 0x386004 | 0x386007 | 1 |
| 37 | 0x386008 | 0x38600b | 1 |
| 38 | 0x38600c | 0x386027 | 7 |
| 39 | 0x386028 | 0x38602f | 2 |
| 40 | 0x386030 | 0x386033 | 1 |
| 41 | 0x386034 | 0x386037 | 1 |
| 42 | 0x386038 | 0x386053 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 8 | 9 |
| 12 | 13 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 20 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 33 | 35 |
| 27 | 36 |
| 16 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | flush | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x386054, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x38582c, 8) |
| call_arg | callee: (ram, 0x385140, 8) |
| call_arg | callee: (ram, 0x386238, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStreaming["UpdateStreaming"]
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> UpdateStreaming
    DeleteTextures_callee["DeleteTextures"]
    UpdateStreaming -->|"call"| DeleteTextures_callee
    OS_TimeMS_callee["OS_TimeMS"]
    UpdateStreaming -->|"call"| OS_TimeMS_callee
    memmove_callee["memmove"]
    UpdateStreaming -->|"call"| memmove_callee
    LoadFullTexture_callee["LoadFullTexture"]
    UpdateStreaming -->|"call"| LoadFullTexture_callee
    CheckForPump_callee["CheckForPump"]
    UpdateStreaming -->|"call"| CheckForPump_callee
    MarkTexturesAsUnrendered_callee["MarkTexturesAsUnrendered"]
    UpdateStreaming -->|"call"| MarkTexturesAsUnrendered_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteTextures` | `TextureDatabaseRuntime` | `0x386054` | `0x385e8c` | No | No |  |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x385f30` | No | Yes | OS_TimeMS |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x385f68` | No | Yes | memmove |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` | `0x385f80` | No | No |  |
| `CheckForPump` | `—` | `0x385140` | `0x385f98` | No | No |  |
| `MarkTexturesAsUnrendered` | `TextureDatabaseRuntime` | `0x386238` | `0x386014` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947438` | — | — | DATA | No | Yes |
| `0x32c71c` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x869898` | — | — | INDIRECTION | No | Yes |
| `0x892b68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
