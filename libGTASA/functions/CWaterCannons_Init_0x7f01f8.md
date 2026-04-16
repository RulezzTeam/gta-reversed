# Function: `Init`

> **Qualified Name:** `CWaterCannons::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f01f8` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannons` |
| **Class** | `CWaterCannons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x7f01f8` .. `0x7f032b` |

## Function Metadata

**Comment:**

watercannon.cpp:442
DWARF DIE: 12adcd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f01f8
 * Qualified namespace: CWaterCannons
 * Class / struct (namespace): CWaterCannons
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x3233e0 | CAEWaterCannonAudioEntity
 */

/* watercannon.cpp:442
   DWARF DIE: 12adcd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterCannons::Init(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int16 i@[???]
                       Begin: inline void Init(CWaterCannon * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0_1_0 - Disjoint
                       Unresolved local var: int32 vertexOff@[???] */
                    /* Begin: lexical_block_0_0_2 - Disjoint
                       Unresolved local var: Int16 i@[???] */
  aCannons[0].LastTimeElementStored = CTimer::m_snTimeInMilliseconds;
  aCannons[0].ID = 0;
  aCannons[0].PointClosestToOrigin = 0;
  aCannons[0].aPointsUsed[0x18] = false;
  aCannons[0].aPointsUsed[0x19] = false;
  aCannons[0].aPointsUsed[0x1a] = false;
  aCannons[0].aPointsUsed[0x1b] = false;
  aCannons[0].aPointsUsed[0x1c] = false;
  aCannons[0].aPointsUsed[0x1d] = false;
  aCannons[0].aPointsUsed[0x1e] = false;
  aCannons[0].aPointsUsed[0x1f] = false;
  aCannons[0].aPointsUsed[0x10] = false;
  aCannons[0].aPointsUsed[0x11] = false;
  aCannons[0].aPointsUsed[0x12] = false;
  aCannons[0].aPointsUsed[0x13] = false;
  aCannons[0].aPointsUsed[0x14] = false;
  aCannons[0].aPointsUsed[0x15] = false;
  aCannons[0].aPointsUsed[0x16] = false;
  aCannons[0].aPointsUsed[0x17] = false;
  aCannons[0].aPointsUsed[8] = false;
  aCannons[0].aPointsUsed[9] = false;
  aCannons[0].aPointsUsed[10] = false;
  aCannons[0].aPointsUsed[0xb] = false;
  aCannons[0].aPointsUsed[0xc] = false;
  aCannons[0].aPointsUsed[0xd] = false;
  aCannons[0].aPointsUsed[0xe] = false;
  aCannons[0].aPointsUsed[0xf] = false;
  aCannons[0].aPointsUsed[0] = false;
  aCannons[0].aPointsUsed[1] = false;
  aCannons[0].aPointsUsed[2] = false;
  aCannons[0].aPointsUsed[3] = false;
  aCannons[0].aPointsUsed[4] = false;
  aCannons[0].aPointsUsed[5] = false;
  aCannons[0].aPointsUsed[6] = false;
  aCannons[0].aPointsUsed[7] = false;
  WaterCannonIndexList[4] = 3;
  WaterCannonIndexList[5] = 2;
  WaterCannonIndexList[6] = 4;
  WaterCannonIndexList[7] = 5;
  WaterCannonIndexList[0] = 0;
  WaterCannonIndexList[1] = 1;
  WaterCannonIndexList[2] = 2;
  WaterCannonIndexList[3] = 1;
  WaterCannonIndexList[0xc] = 8;
  WaterCannonIndexList[0xd] = 9;
  WaterCannonIndexList[0xe] = 10;
  WaterCannonIndexList[0xf] = 9;
  WaterCannonIndexList[8] = 6;
  WaterCannonIndexList[9] = 5;
  WaterCannonIndexList[10] = 7;
  WaterCannonIndexList[0xb] = 6;
  WaterCannonIndexList[0x10] = 0xb;
  WaterCannonIndexList[0x11] = 10;
  CAEWaterCannonAudioEntity::Initialise(&aCannons[0].m_AEWaterCannonAudioEntity,aCannons);
  aCannons[1].ID = 0;
  aCannons[1].PointClosestToOrigin = 0;
  WaterCannonIndexList[4] = 3;
  WaterCannonIndexList[5] = 2;
  WaterCannonIndexList[6] = 4;
  WaterCannonIndexList[7] = 5;
  WaterCannonIndexList[0] = 0;
  WaterCannonIndexList[1] = 1;
  WaterCannonIndexList[2] = 2;
  WaterCannonIndexList[3] = 1;
  WaterCannonIndexList[8] = 6;
  WaterCannonIndexList[9] = 5;
  WaterCannonIndexList[10] = 7;
  WaterCannonIndexList[0xb] = 6;
  WaterCannonIndexList[0xc] = 8;
  WaterCannonIndexList[0xd] = 9;
  WaterCannonIndexList[0xe] = 10;
  WaterCannonIndexList[0xf] = 9;
  aCannons[1].LastTimeElementStored = CTimer::m_snTimeInMilliseconds;
  aCannons[1].aPointsUsed[0x18] = false;
  aCannons[1].aPointsUsed[0x19] = false;
  aCannons[1].aPointsUsed[0x1a] = false;
  aCannons[1].aPointsUsed[0x1b] = false;
  aCannons[1].aPointsUsed[0x1c] = false;
  aCannons[1].aPointsUsed[0x1d] = false;
  aCannons[1].aPointsUsed[0x1e] = false;
  aCannons[1].aPointsUsed[0x1f] = false;
  aCannons[1].aPointsUsed[0x10] = false;
  aCannons[1].aPointsUsed[0x11] = false;
  aCannons[1].aPointsUsed[0x12] = false;
  aCannons[1].aPointsUsed[0x13] = false;
  aCannons[1].aPointsUsed[0x14] = false;
  aCannons[1].aPointsUsed[0x15] = false;
  aCannons[1].aPointsUsed[0x16] = false;
  aCannons[1].aPointsUsed[0x17] = false;
  aCannons[1].aPointsUsed[8] = false;
  aCannons[1].aPointsUsed[9] = false;
  aCannons[1].aPointsUsed[10] = false;
  aCannons[1].aPointsUsed[0xb] = false;
  aCannons[1].aPointsUsed[0xc] = false;
  aCannons[1].aPointsUsed[0xd] = false;
  aCannons[1].aPointsUsed[0xe] = false;
  aCannons[1].aPointsUsed[0xf] = false;
  aCannons[1].aPointsUsed[0] = false;
  aCannons[1].aPointsUsed[1] = false;
  aCannons[1].aPointsUsed[2] = false;
  aCannons[1].aPointsUsed[3] = false;
  aCannons[1].aPointsUsed[4] = false;
  aCannons[1].aPointsUsed[5] = false;
  aCannons[1].aPointsUsed[6] = false;
  aCannons[1].aPointsUsed[7] = false;
  WaterCannonIndexList[0x10] = 0xb;
  WaterCannonIndexList[0x11] = 10;
  CAEWaterCannonAudioEntity::Initialise(&aCannons[1].m_AEWaterCannonAudioEntity,aCannons + 1);
  aCannons[2].ID = 0;
  aCannons[2].PointClosestToOrigin = 0;
  WaterCannonIndexList[8] = 6;
  WaterCannonIndexList[9] = 5;
  WaterCannonIndexList[10] = 7;
  WaterCannonIndexList[0xb] = 6;
  WaterCannonIndexList[0xc] = 8;
  WaterCannonIndexList[0xd] = 9;
  WaterCannonIndexList[0xe] = 10;
  WaterCannonIndexList[0xf] = 9;
  WaterCannonIndexList[4] = 3;
  WaterCannonIndexList[5] = 2;
  WaterCannonIndexList[6] = 4;
  WaterCannonIndexList[7] = 5;
  WaterCannonIndexList[0] = 0;
  WaterCannonIndexList[1] = 1;
  WaterCannonIndexList[2] = 2;
  WaterCannonIndexList[3] = 1;
  aCannons[2].LastTimeElementStored = CTimer::m_snTimeInMilliseconds;
  aCannons[2].aPointsUsed[0x18] = false;
  aCannons[2].aPointsUsed[0x19] = false;
  aCannons[2].aPointsUsed[0x1a] = false;
  aCannons[2].aPointsUsed[0x1b] = false;
  aCannons[2].aPointsUsed[0x1c] = false;
  aCannons[2].aPointsUsed[0x1d] = false;
  aCannons[2].aPointsUsed[0x1e] = false;
  aCannons[2].aPointsUsed[0x1f] = false;
  aCannons[2].aPointsUsed[0x10] = false;
  aCannons[2].aPointsUsed[0x11] = false;
  aCannons[2].aPointsUsed[0x12] = false;
  aCannons[2].aPointsUsed[0x13] = false;
  aCannons[2].aPointsUsed[0x14] = false;
  aCannons[2].aPointsUsed[0x15] = false;
  aCannons[2].aPointsUsed[0x16] = false;
  aCannons[2].aPointsUsed[0x17] = false;
  aCannons[2].aPointsUsed[8] = false;
  aCannons[2].aPointsUsed[9] = false;
  aCannons[2].aPointsUsed[10] = false;
  aCannons[2].aPointsUsed[0xb] = false;
  aCannons[2].aPointsUsed[0xc] = false;
  aCannons[2].aPointsUsed[0xd] = false;
  aCannons[2].aPointsUsed[0xe] = false;
  aCannons[2].aPointsUsed[0xf] = false;
  aCannons[2].aPointsUsed[0] = false;
  aCannons[2].aPointsUsed[1] = false;
  aCannons[2].aPointsUsed[2] = false;
  aCannons[2].aPointsUsed[3] = false;
  aCannons[2].aPointsUsed[4] = false;
  aCannons[2].aPointsUsed[5] = false;
  aCannons[2].aPointsUsed[6] = false;
  aCannons[2].aPointsUsed[7] = false;
  WaterCannonIndexList[0x10] = 0xb;
  WaterCannonIndexList[0x11] = 10;
  CAEWaterCannonAudioEntity::Initialise(&aCannons[2].m_AEWaterCannonAudioEntity,aCannons + 2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f0244` | **COPY** | `(ram, 0xe20888, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7f0250` | **COPY** | `(ram, 0xe20880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7f0254` | **COPY** | `(ram, 0xe20884, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x7f0258` | **PIECE** | `(ram, 0xe20baa, 2)` | `(ram, 0xe20bab, 1), (ram, 0xe20baa, 1)` | Concatenate two values into a larger one |
| 4 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba9, 3)` | `(ram, 0xe20baa, 2), (ram, 0xe20ba9, 1)` | Concatenate two values into a larger one |
| 5 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba8, 4)` | `(ram, 0xe20ba9, 3), (ram, 0xe20ba8, 1)` | Concatenate two values into a larger one |
| 6 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba7, 5)` | `(ram, 0xe20ba8, 4), (ram, 0xe20ba7, 1)` | Concatenate two values into a larger one |
| 7 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba6, 6)` | `(ram, 0xe20ba7, 5), (ram, 0xe20ba6, 1)` | Concatenate two values into a larger one |
| 8 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba5, 7)` | `(ram, 0xe20ba6, 6), (ram, 0xe20ba5, 1)` | Concatenate two values into a larger one |
| 9 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba4, 8)` | `(ram, 0xe20ba5, 7), (ram, 0xe20ba4, 1)` | Concatenate two values into a larger one |
| 10 | `0x7f0258` | **COPY** | `(ram, 0xe20ba4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7f0258` | **COPY** | `(ram, 0xe20ba5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7f0258` | **COPY** | `(ram, 0xe20ba6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7f0258` | **COPY** | `(ram, 0xe20ba7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7f0258` | **COPY** | `(ram, 0xe20ba8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7f0258` | **COPY** | `(ram, 0xe20ba9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7f0258` | **COPY** | `(ram, 0xe20baa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7f0258` | **COPY** | `(ram, 0xe20bab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba2, 2)` | `(ram, 0xe20ba3, 1), (ram, 0xe20ba2, 1)` | Concatenate two values into a larger one |
| 19 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba1, 3)` | `(ram, 0xe20ba2, 2), (ram, 0xe20ba1, 1)` | Concatenate two values into a larger one |
| 20 | `0x7f0258` | **PIECE** | `(ram, 0xe20ba0, 4)` | `(ram, 0xe20ba1, 3), (ram, 0xe20ba0, 1)` | Concatenate two values into a larger one |
| 21 | `0x7f0258` | **PIECE** | `(ram, 0xe20b9f, 5)` | `(ram, 0xe20ba0, 4), (ram, 0xe20b9f, 1)` | Concatenate two values into a larger one |
| 22 | `0x7f0258` | **PIECE** | `(ram, 0xe20b9e, 6)` | `(ram, 0xe20b9f, 5), (ram, 0xe20b9e, 1)` | Concatenate two values into a larger one |
| 23 | `0x7f0258` | **PIECE** | `(ram, 0xe20b9d, 7)` | `(ram, 0xe20b9e, 6), (ram, 0xe20b9d, 1)` | Concatenate two values into a larger one |
| 24 | `0x7f0258` | **PIECE** | `(ram, 0xe20b9c, 8)` | `(ram, 0xe20b9d, 7), (ram, 0xe20b9c, 1)` | Concatenate two values into a larger one |
| 25 | `0x7f0258` | **COPY** | `(ram, 0xe20b9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7f0258` | **COPY** | `(ram, 0xe20b9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x7f0258` | **COPY** | `(ram, 0xe20b9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7f0258` | **COPY** | `(ram, 0xe20b9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7f0258` | **COPY** | `(ram, 0xe20ba0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x7f0258` | **COPY** | `(ram, 0xe20ba1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7f0258` | **COPY** | `(ram, 0xe20ba2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x7f0258` | **COPY** | `(ram, 0xe20ba3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7f026c` | **PIECE** | `(ram, 0xe20b9a, 2)` | `(ram, 0xe20b9b, 1), (ram, 0xe20b9a, 1)` | Concatenate two values into a larger one |
| 34 | `0x7f026c` | **PIECE** | `(ram, 0xe20b99, 3)` | `(ram, 0xe20b9a, 2), (ram, 0xe20b99, 1)` | Concatenate two values into a larger one |
| 35 | `0x7f026c` | **PIECE** | `(ram, 0xe20b98, 4)` | `(ram, 0xe20b99, 3), (ram, 0xe20b98, 1)` | Concatenate two values into a larger one |
| 36 | `0x7f026c` | **PIECE** | `(ram, 0xe20b97, 5)` | `(ram, 0xe20b98, 4), (ram, 0xe20b97, 1)` | Concatenate two values into a larger one |
| 37 | `0x7f026c` | **PIECE** | `(ram, 0xe20b96, 6)` | `(ram, 0xe20b97, 5), (ram, 0xe20b96, 1)` | Concatenate two values into a larger one |
| 38 | `0x7f026c` | **PIECE** | `(ram, 0xe20b95, 7)` | `(ram, 0xe20b96, 6), (ram, 0xe20b95, 1)` | Concatenate two values into a larger one |
| 39 | `0x7f026c` | **PIECE** | `(ram, 0xe20b94, 8)` | `(ram, 0xe20b95, 7), (ram, 0xe20b94, 1)` | Concatenate two values into a larger one |
| 40 | `0x7f026c` | **COPY** | `(ram, 0xe20b94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x7f026c` | **COPY** | `(ram, 0xe20b95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7f026c` | **COPY** | `(ram, 0xe20b96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7f026c` | **COPY** | `(ram, 0xe20b97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x7f026c` | **COPY** | `(ram, 0xe20b98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x7f026c` | **COPY** | `(ram, 0xe20b99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x7f026c` | **COPY** | `(ram, 0xe20b9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x7f026c` | **COPY** | `(ram, 0xe20b9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x7f026c` | **PIECE** | `(ram, 0xe20b92, 2)` | `(ram, 0xe20b93, 1), (ram, 0xe20b92, 1)` | Concatenate two values into a larger one |
| 49 | `0x7f026c` | **PIECE** | `(ram, 0xe20b91, 3)` | `(ram, 0xe20b92, 2), (ram, 0xe20b91, 1)` | Concatenate two values into a larger one |
| 50 | `0x7f026c` | **PIECE** | `(ram, 0xe20b90, 4)` | `(ram, 0xe20b91, 3), (ram, 0xe20b90, 1)` | Concatenate two values into a larger one |
| 51 | `0x7f026c` | **PIECE** | `(ram, 0xe20b8f, 5)` | `(ram, 0xe20b90, 4), (ram, 0xe20b8f, 1)` | Concatenate two values into a larger one |
| 52 | `0x7f026c` | **PIECE** | `(ram, 0xe20b8e, 6)` | `(ram, 0xe20b8f, 5), (ram, 0xe20b8e, 1)` | Concatenate two values into a larger one |
| 53 | `0x7f026c` | **PIECE** | `(ram, 0xe20b8d, 7)` | `(ram, 0xe20b8e, 6), (ram, 0xe20b8d, 1)` | Concatenate two values into a larger one |
| 54 | `0x7f026c` | **PIECE** | `(ram, 0xe20b8c, 8)` | `(ram, 0xe20b8d, 7), (ram, 0xe20b8c, 1)` | Concatenate two values into a larger one |
| 55 | `0x7f026c` | **COPY** | `(ram, 0xe20b8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x7f026c` | **COPY** | `(ram, 0xe20b8d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x7f026c` | **COPY** | `(ram, 0xe20b8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x7f026c` | **COPY** | `(ram, 0xe20b8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x7f026c` | **COPY** | `(ram, 0xe20b90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x7f026c` | **COPY** | `(ram, 0xe20b91, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x7f026c` | **COPY** | `(ram, 0xe20b92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x7f026c` | **COPY** | `(ram, 0xe20b93, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7f0270` | **PIECE** | `(ram, 0xe2163c, 4)` | `(ram, 0xe2163e, 2), (ram, 0xe2163c, 2)` | Concatenate two values into a larger one |
| 64 | `0x7f0270` | **PIECE** | `(ram, 0xe2163a, 6)` | `(ram, 0xe2163c, 4), (ram, 0xe2163a, 2)` | Concatenate two values into a larger one |
| 65 | `0x7f0270` | **PIECE** | `(ram, 0xe21638, 8)` | `(ram, 0xe2163a, 6), (ram, 0xe21638, 2)` | Concatenate two values into a larger one |
| 66 | `0x7f0270` | **COPY** | `(ram, 0xe21638, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 67 | `0x7f0270` | **COPY** | `(ram, 0xe2163a, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 68 | `0x7f0270` | **COPY** | `(ram, 0xe2163c, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 69 | `0x7f0270` | **COPY** | `(ram, 0xe2163e, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 70 | `0x7f0270` | **PIECE** | `(ram, 0xe21634, 4)` | `(ram, 0xe21636, 2), (ram, 0xe21634, 2)` | Concatenate two values into a larger one |
| 71 | `0x7f0270` | **PIECE** | `(ram, 0xe21632, 6)` | `(ram, 0xe21634, 4), (ram, 0xe21632, 2)` | Concatenate two values into a larger one |
| 72 | `0x7f0270` | **PIECE** | `(ram, 0xe21630, 8)` | `(ram, 0xe21632, 6), (ram, 0xe21630, 2)` | Concatenate two values into a larger one |
| 73 | `0x7f0270` | **COPY** | `(ram, 0xe21630, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 74 | `0x7f0270` | **COPY** | `(ram, 0xe21632, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 75 | `0x7f0270` | **COPY** | `(ram, 0xe21634, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 76 | `0x7f0270` | **COPY** | `(ram, 0xe21636, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 77 | `0x7f0270` | **PIECE** | `(ram, 0xe2162c, 4)` | `(ram, 0xe2162e, 2), (ram, 0xe2162c, 2)` | Concatenate two values into a larger one |
| 78 | `0x7f0270` | **PIECE** | `(ram, 0xe2162a, 6)` | `(ram, 0xe2162c, 4), (ram, 0xe2162a, 2)` | Concatenate two values into a larger one |
| 79 | `0x7f0270` | **PIECE** | `(ram, 0xe21628, 8)` | `(ram, 0xe2162a, 6), (ram, 0xe21628, 2)` | Concatenate two values into a larger one |
| 80 | `0x7f0270` | **COPY** | `(ram, 0xe21628, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 81 | `0x7f0270` | **COPY** | `(ram, 0xe2162a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 82 | `0x7f0270` | **COPY** | `(ram, 0xe2162c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 83 | `0x7f0270` | **COPY** | `(ram, 0xe2162e, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 84 | `0x7f0270` | **PIECE** | `(ram, 0xe21624, 4)` | `(ram, 0xe21626, 2), (ram, 0xe21624, 2)` | Concatenate two values into a larger one |
| 85 | `0x7f0270` | **PIECE** | `(ram, 0xe21622, 6)` | `(ram, 0xe21624, 4), (ram, 0xe21622, 2)` | Concatenate two values into a larger one |
| 86 | `0x7f0270` | **PIECE** | `(ram, 0xe21620, 8)` | `(ram, 0xe21622, 6), (ram, 0xe21620, 2)` | Concatenate two values into a larger one |
| 87 | `0x7f0270` | **COPY** | `(ram, 0xe21620, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 88 | `0x7f0270` | **COPY** | `(ram, 0xe21622, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 89 | `0x7f0270` | **COPY** | `(ram, 0xe21624, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 90 | `0x7f0270` | **COPY** | `(ram, 0xe21626, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 91 | `0x7f0274` | **PIECE** | `(ram, 0xe21640, 4)` | `(ram, 0xe21642, 2), (ram, 0xe21640, 2)` | Concatenate two values into a larger one |
| 92 | `0x7f0274` | **COPY** | `(ram, 0xe21640, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 93 | `0x7f0274` | **COPY** | `(ram, 0xe21642, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 94 | `0x7f0278` | **CALL** | `` | `(ram, 0x3233e0, 8), (unique, 0x100000bb, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 95 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7f0278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20884, 2)` | `(ram, 0xe20884, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20888, 4)` | `(ram, 0xe20888, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20b8c, 8)` | `(ram, 0xe20b8c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20b94, 8)` | `(ram, 0xe20b94, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20b9c, 8)` | `(ram, 0xe20b9c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20ba4, 8)` | `(ram, 0xe20ba4, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20c7c, 2)` | `(ram, 0xe20c7c, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20c80, 4)` | `(ram, 0xe20c80, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20f84, 8)` | `(ram, 0xe20f84, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20f8c, 8)` | `(ram, 0xe20f8c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20f94, 8)` | `(ram, 0xe20f94, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7f0278` | **INDIRECT** | `(ram, 0xe20f9c, 8)` | `(ram, 0xe20f9c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21074, 2)` | `(ram, 0xe21074, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21078, 4)` | `(ram, 0xe21078, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7f0278` | **INDIRECT** | `(ram, 0xe2137c, 8)` | `(ram, 0xe2137c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21384, 8)` | `(ram, 0xe21384, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7f0278` | **INDIRECT** | `(ram, 0xe2138c, 8)` | `(ram, 0xe2138c, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7f0278` | **INDIRECT** | `(ram, 0xe21394, 8)` | `(ram, 0xe21394, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7f0278` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f0278` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7f0278` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7f027c` | **COPY** | `(ram, 0xe20c78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x7f0280` | **COPY** | `(ram, 0xe20c7c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 127 | `0x7f02ac` | **PIECE** | `(ram, 0xe2162c, 4)` | `(ram, 0xe2162e, 2), (ram, 0xe2162c, 2)` | Concatenate two values into a larger one |
| 128 | `0x7f02ac` | **PIECE** | `(ram, 0xe2162a, 6)` | `(ram, 0xe2162c, 4), (ram, 0xe2162a, 2)` | Concatenate two values into a larger one |
| 129 | `0x7f02ac` | **PIECE** | `(ram, 0xe21628, 8)` | `(ram, 0xe2162a, 6), (ram, 0xe21628, 2)` | Concatenate two values into a larger one |
| 130 | `0x7f02ac` | **COPY** | `(ram, 0xe21628, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 131 | `0x7f02ac` | **COPY** | `(ram, 0xe2162a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 132 | `0x7f02ac` | **COPY** | `(ram, 0xe2162c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 133 | `0x7f02ac` | **COPY** | `(ram, 0xe2162e, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 134 | `0x7f02ac` | **PIECE** | `(ram, 0xe21624, 4)` | `(ram, 0xe21626, 2), (ram, 0xe21624, 2)` | Concatenate two values into a larger one |
| 135 | `0x7f02ac` | **PIECE** | `(ram, 0xe21622, 6)` | `(ram, 0xe21624, 4), (ram, 0xe21622, 2)` | Concatenate two values into a larger one |
| 136 | `0x7f02ac` | **PIECE** | `(ram, 0xe21620, 8)` | `(ram, 0xe21622, 6), (ram, 0xe21620, 2)` | Concatenate two values into a larger one |
| 137 | `0x7f02ac` | **COPY** | `(ram, 0xe21620, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 138 | `0x7f02ac` | **COPY** | `(ram, 0xe21622, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 139 | `0x7f02ac` | **COPY** | `(ram, 0xe21624, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 140 | `0x7f02ac` | **COPY** | `(ram, 0xe21626, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 141 | `0x7f02c0` | **PIECE** | `(ram, 0xe21634, 4)` | `(ram, 0xe21636, 2), (ram, 0xe21634, 2)` | Concatenate two values into a larger one |
| 142 | `0x7f02c0` | **PIECE** | `(ram, 0xe21632, 6)` | `(ram, 0xe21634, 4), (ram, 0xe21632, 2)` | Concatenate two values into a larger one |
| 143 | `0x7f02c0` | **PIECE** | `(ram, 0xe21630, 8)` | `(ram, 0xe21632, 6), (ram, 0xe21630, 2)` | Concatenate two values into a larger one |
| 144 | `0x7f02c0` | **COPY** | `(ram, 0xe21630, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 145 | `0x7f02c0` | **COPY** | `(ram, 0xe21632, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 146 | `0x7f02c0` | **COPY** | `(ram, 0xe21634, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 147 | `0x7f02c0` | **COPY** | `(ram, 0xe21636, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 148 | `0x7f02c0` | **PIECE** | `(ram, 0xe2163c, 4)` | `(ram, 0xe2163e, 2), (ram, 0xe2163c, 2)` | Concatenate two values into a larger one |
| 149 | `0x7f02c0` | **PIECE** | `(ram, 0xe2163a, 6)` | `(ram, 0xe2163c, 4), (ram, 0xe2163a, 2)` | Concatenate two values into a larger one |
| 150 | `0x7f02c0` | **PIECE** | `(ram, 0xe21638, 8)` | `(ram, 0xe2163a, 6), (ram, 0xe21638, 2)` | Concatenate two values into a larger one |
| 151 | `0x7f02c0` | **COPY** | `(ram, 0xe21638, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 152 | `0x7f02c0` | **COPY** | `(ram, 0xe2163a, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 153 | `0x7f02c0` | **COPY** | `(ram, 0xe2163c, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 154 | `0x7f02c0` | **COPY** | `(ram, 0xe2163e, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 155 | `0x7f02c4` | **COPY** | `(ram, 0xe20c80, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 156 | `0x7f02c8` | **PIECE** | `(ram, 0xe20fa2, 2)` | `(ram, 0xe20fa3, 1), (ram, 0xe20fa2, 1)` | Concatenate two values into a larger one |
| 157 | `0x7f02c8` | **PIECE** | `(ram, 0xe20fa1, 3)` | `(ram, 0xe20fa2, 2), (ram, 0xe20fa1, 1)` | Concatenate two values into a larger one |
| 158 | `0x7f02c8` | **PIECE** | `(ram, 0xe20fa0, 4)` | `(ram, 0xe20fa1, 3), (ram, 0xe20fa0, 1)` | Concatenate two values into a larger one |
| 159 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f9f, 5)` | `(ram, 0xe20fa0, 4), (ram, 0xe20f9f, 1)` | Concatenate two values into a larger one |
| 160 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f9e, 6)` | `(ram, 0xe20f9f, 5), (ram, 0xe20f9e, 1)` | Concatenate two values into a larger one |
| 161 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f9d, 7)` | `(ram, 0xe20f9e, 6), (ram, 0xe20f9d, 1)` | Concatenate two values into a larger one |
| 162 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f9c, 8)` | `(ram, 0xe20f9d, 7), (ram, 0xe20f9c, 1)` | Concatenate two values into a larger one |
| 163 | `0x7f02c8` | **COPY** | `(ram, 0xe20f9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x7f02c8` | **COPY** | `(ram, 0xe20f9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x7f02c8` | **COPY** | `(ram, 0xe20f9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x7f02c8` | **COPY** | `(ram, 0xe20f9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x7f02c8` | **COPY** | `(ram, 0xe20fa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x7f02c8` | **COPY** | `(ram, 0xe20fa1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x7f02c8` | **COPY** | `(ram, 0xe20fa2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x7f02c8` | **COPY** | `(ram, 0xe20fa3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f9a, 2)` | `(ram, 0xe20f9b, 1), (ram, 0xe20f9a, 1)` | Concatenate two values into a larger one |
| 172 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f99, 3)` | `(ram, 0xe20f9a, 2), (ram, 0xe20f99, 1)` | Concatenate two values into a larger one |
| 173 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f98, 4)` | `(ram, 0xe20f99, 3), (ram, 0xe20f98, 1)` | Concatenate two values into a larger one |
| 174 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f97, 5)` | `(ram, 0xe20f98, 4), (ram, 0xe20f97, 1)` | Concatenate two values into a larger one |
| 175 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f96, 6)` | `(ram, 0xe20f97, 5), (ram, 0xe20f96, 1)` | Concatenate two values into a larger one |
| 176 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f95, 7)` | `(ram, 0xe20f96, 6), (ram, 0xe20f95, 1)` | Concatenate two values into a larger one |
| 177 | `0x7f02c8` | **PIECE** | `(ram, 0xe20f94, 8)` | `(ram, 0xe20f95, 7), (ram, 0xe20f94, 1)` | Concatenate two values into a larger one |
| 178 | `0x7f02c8` | **COPY** | `(ram, 0xe20f94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x7f02c8` | **COPY** | `(ram, 0xe20f95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x7f02c8` | **COPY** | `(ram, 0xe20f96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x7f02c8` | **COPY** | `(ram, 0xe20f97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x7f02c8` | **COPY** | `(ram, 0xe20f98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x7f02c8` | **COPY** | `(ram, 0xe20f99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x7f02c8` | **COPY** | `(ram, 0xe20f9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x7f02c8` | **COPY** | `(ram, 0xe20f9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f92, 2)` | `(ram, 0xe20f93, 1), (ram, 0xe20f92, 1)` | Concatenate two values into a larger one |
| 187 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f91, 3)` | `(ram, 0xe20f92, 2), (ram, 0xe20f91, 1)` | Concatenate two values into a larger one |
| 188 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f90, 4)` | `(ram, 0xe20f91, 3), (ram, 0xe20f90, 1)` | Concatenate two values into a larger one |
| 189 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f8f, 5)` | `(ram, 0xe20f90, 4), (ram, 0xe20f8f, 1)` | Concatenate two values into a larger one |
| 190 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f8e, 6)` | `(ram, 0xe20f8f, 5), (ram, 0xe20f8e, 1)` | Concatenate two values into a larger one |
| 191 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f8d, 7)` | `(ram, 0xe20f8e, 6), (ram, 0xe20f8d, 1)` | Concatenate two values into a larger one |
| 192 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f8c, 8)` | `(ram, 0xe20f8d, 7), (ram, 0xe20f8c, 1)` | Concatenate two values into a larger one |
| 193 | `0x7f02cc` | **COPY** | `(ram, 0xe20f8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x7f02cc` | **COPY** | `(ram, 0xe20f8d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x7f02cc` | **COPY** | `(ram, 0xe20f8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x7f02cc` | **COPY** | `(ram, 0xe20f8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x7f02cc` | **COPY** | `(ram, 0xe20f90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x7f02cc` | **COPY** | `(ram, 0xe20f91, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x7f02cc` | **COPY** | `(ram, 0xe20f92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x7f02cc` | **COPY** | `(ram, 0xe20f93, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 201 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f8a, 2)` | `(ram, 0xe20f8b, 1), (ram, 0xe20f8a, 1)` | Concatenate two values into a larger one |
| 202 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f89, 3)` | `(ram, 0xe20f8a, 2), (ram, 0xe20f89, 1)` | Concatenate two values into a larger one |
| 203 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f88, 4)` | `(ram, 0xe20f89, 3), (ram, 0xe20f88, 1)` | Concatenate two values into a larger one |
| 204 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f87, 5)` | `(ram, 0xe20f88, 4), (ram, 0xe20f87, 1)` | Concatenate two values into a larger one |
| 205 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f86, 6)` | `(ram, 0xe20f87, 5), (ram, 0xe20f86, 1)` | Concatenate two values into a larger one |
| 206 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f85, 7)` | `(ram, 0xe20f86, 6), (ram, 0xe20f85, 1)` | Concatenate two values into a larger one |
| 207 | `0x7f02cc` | **PIECE** | `(ram, 0xe20f84, 8)` | `(ram, 0xe20f85, 7), (ram, 0xe20f84, 1)` | Concatenate two values into a larger one |
| 208 | `0x7f02cc` | **COPY** | `(ram, 0xe20f84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x7f02cc` | **COPY** | `(ram, 0xe20f85, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x7f02cc` | **COPY** | `(ram, 0xe20f86, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x7f02cc` | **COPY** | `(ram, 0xe20f87, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x7f02cc` | **COPY** | `(ram, 0xe20f88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x7f02cc` | **COPY** | `(ram, 0xe20f89, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x7f02cc` | **COPY** | `(ram, 0xe20f8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x7f02cc` | **COPY** | `(ram, 0xe20f8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x7f02d0` | **PIECE** | `(ram, 0xe21640, 4)` | `(ram, 0xe21642, 2), (ram, 0xe21640, 2)` | Concatenate two values into a larger one |
| 217 | `0x7f02d0` | **COPY** | `(ram, 0xe21640, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 218 | `0x7f02d0` | **COPY** | `(ram, 0xe21642, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 219 | `0x7f02d4` | **CALL** | `` | `(ram, 0x3233e0, 8), (unique, 0x100000db, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 220 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7f02d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20884, 2)` | `(ram, 0xe20884, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20888, 4)` | `(ram, 0xe20888, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20b8c, 8)` | `(ram, 0xe20b8c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20b94, 8)` | `(ram, 0xe20b94, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20b9c, 8)` | `(ram, 0xe20b9c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20ba4, 8)` | `(ram, 0xe20ba4, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20c7c, 2)` | `(ram, 0xe20c7c, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20c80, 4)` | `(ram, 0xe20c80, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20f84, 8)` | `(ram, 0xe20f84, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20f8c, 8)` | `(ram, 0xe20f8c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20f94, 8)` | `(ram, 0xe20f94, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe20f9c, 8)` | `(ram, 0xe20f9c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21074, 2)` | `(ram, 0xe21074, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21078, 4)` | `(ram, 0xe21078, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe2137c, 8)` | `(ram, 0xe2137c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21384, 8)` | `(ram, 0xe21384, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe2138c, 8)` | `(ram, 0xe2138c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7f02d4` | **INDIRECT** | `(ram, 0xe21394, 8)` | `(ram, 0xe21394, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7f02d4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7f02d4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7f02d4` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7f02d4` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7f02d4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x10000113, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7f02d8` | **COPY** | `(ram, 0xe21070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 253 | `0x7f02dc` | **COPY** | `(ram, 0xe21074, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 254 | `0x7f02e0` | **PIECE** | `(ram, 0xe21634, 4)` | `(ram, 0xe21636, 2), (ram, 0xe21634, 2)` | Concatenate two values into a larger one |
| 255 | `0x7f02e0` | **PIECE** | `(ram, 0xe21632, 6)` | `(ram, 0xe21634, 4), (ram, 0xe21632, 2)` | Concatenate two values into a larger one |
| 256 | `0x7f02e0` | **PIECE** | `(ram, 0xe21630, 8)` | `(ram, 0xe21632, 6), (ram, 0xe21630, 2)` | Concatenate two values into a larger one |
| 257 | `0x7f02e0` | **COPY** | `(ram, 0xe21630, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 258 | `0x7f02e0` | **COPY** | `(ram, 0xe21632, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 259 | `0x7f02e0` | **COPY** | `(ram, 0xe21634, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 260 | `0x7f02e0` | **COPY** | `(ram, 0xe21636, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 261 | `0x7f02e0` | **PIECE** | `(ram, 0xe2163c, 4)` | `(ram, 0xe2163e, 2), (ram, 0xe2163c, 2)` | Concatenate two values into a larger one |
| 262 | `0x7f02e0` | **PIECE** | `(ram, 0xe2163a, 6)` | `(ram, 0xe2163c, 4), (ram, 0xe2163a, 2)` | Concatenate two values into a larger one |
| 263 | `0x7f02e0` | **PIECE** | `(ram, 0xe21638, 8)` | `(ram, 0xe2163a, 6), (ram, 0xe21638, 2)` | Concatenate two values into a larger one |
| 264 | `0x7f02e0` | **COPY** | `(ram, 0xe21638, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 265 | `0x7f02e0` | **COPY** | `(ram, 0xe2163a, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 266 | `0x7f02e0` | **COPY** | `(ram, 0xe2163c, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 267 | `0x7f02e0` | **COPY** | `(ram, 0xe2163e, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 268 | `0x7f02f4` | **PIECE** | `(ram, 0xe2162c, 4)` | `(ram, 0xe2162e, 2), (ram, 0xe2162c, 2)` | Concatenate two values into a larger one |
| 269 | `0x7f02f4` | **PIECE** | `(ram, 0xe2162a, 6)` | `(ram, 0xe2162c, 4), (ram, 0xe2162a, 2)` | Concatenate two values into a larger one |
| 270 | `0x7f02f4` | **PIECE** | `(ram, 0xe21628, 8)` | `(ram, 0xe2162a, 6), (ram, 0xe21628, 2)` | Concatenate two values into a larger one |
| 271 | `0x7f02f4` | **COPY** | `(ram, 0xe21628, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 272 | `0x7f02f4` | **COPY** | `(ram, 0xe2162a, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 273 | `0x7f02f4` | **COPY** | `(ram, 0xe2162c, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 274 | `0x7f02f4` | **COPY** | `(ram, 0xe2162e, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 275 | `0x7f02f4` | **PIECE** | `(ram, 0xe21624, 4)` | `(ram, 0xe21626, 2), (ram, 0xe21624, 2)` | Concatenate two values into a larger one |
| 276 | `0x7f02f4` | **PIECE** | `(ram, 0xe21622, 6)` | `(ram, 0xe21624, 4), (ram, 0xe21622, 2)` | Concatenate two values into a larger one |
| 277 | `0x7f02f4` | **PIECE** | `(ram, 0xe21620, 8)` | `(ram, 0xe21622, 6), (ram, 0xe21620, 2)` | Concatenate two values into a larger one |
| 278 | `0x7f02f4` | **COPY** | `(ram, 0xe21620, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 279 | `0x7f02f4` | **COPY** | `(ram, 0xe21622, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 280 | `0x7f02f4` | **COPY** | `(ram, 0xe21624, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 281 | `0x7f02f4` | **COPY** | `(ram, 0xe21626, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 282 | `0x7f02fc` | **COPY** | `(ram, 0xe21078, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 283 | `0x7f0300` | **PIECE** | `(ram, 0xe2139a, 2)` | `(ram, 0xe2139b, 1), (ram, 0xe2139a, 1)` | Concatenate two values into a larger one |
| 284 | `0x7f0300` | **PIECE** | `(ram, 0xe21399, 3)` | `(ram, 0xe2139a, 2), (ram, 0xe21399, 1)` | Concatenate two values into a larger one |
| 285 | `0x7f0300` | **PIECE** | `(ram, 0xe21398, 4)` | `(ram, 0xe21399, 3), (ram, 0xe21398, 1)` | Concatenate two values into a larger one |
| 286 | `0x7f0300` | **PIECE** | `(ram, 0xe21397, 5)` | `(ram, 0xe21398, 4), (ram, 0xe21397, 1)` | Concatenate two values into a larger one |
| 287 | `0x7f0300` | **PIECE** | `(ram, 0xe21396, 6)` | `(ram, 0xe21397, 5), (ram, 0xe21396, 1)` | Concatenate two values into a larger one |
| 288 | `0x7f0300` | **PIECE** | `(ram, 0xe21395, 7)` | `(ram, 0xe21396, 6), (ram, 0xe21395, 1)` | Concatenate two values into a larger one |
| 289 | `0x7f0300` | **PIECE** | `(ram, 0xe21394, 8)` | `(ram, 0xe21395, 7), (ram, 0xe21394, 1)` | Concatenate two values into a larger one |
| 290 | `0x7f0300` | **COPY** | `(ram, 0xe21394, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x7f0300` | **COPY** | `(ram, 0xe21395, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 292 | `0x7f0300` | **COPY** | `(ram, 0xe21396, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 293 | `0x7f0300` | **COPY** | `(ram, 0xe21397, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 294 | `0x7f0300` | **COPY** | `(ram, 0xe21398, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 295 | `0x7f0300` | **COPY** | `(ram, 0xe21399, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 296 | `0x7f0300` | **COPY** | `(ram, 0xe2139a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 297 | `0x7f0300` | **COPY** | `(ram, 0xe2139b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 298 | `0x7f0300` | **PIECE** | `(ram, 0xe21392, 2)` | `(ram, 0xe21393, 1), (ram, 0xe21392, 1)` | Concatenate two values into a larger one |
| 299 | `0x7f0300` | **PIECE** | `(ram, 0xe21391, 3)` | `(ram, 0xe21392, 2), (ram, 0xe21391, 1)` | Concatenate two values into a larger one |
| 300 | `0x7f0300` | **PIECE** | `(ram, 0xe21390, 4)` | `(ram, 0xe21391, 3), (ram, 0xe21390, 1)` | Concatenate two values into a larger one |
| 301 | `0x7f0300` | **PIECE** | `(ram, 0xe2138f, 5)` | `(ram, 0xe21390, 4), (ram, 0xe2138f, 1)` | Concatenate two values into a larger one |
| 302 | `0x7f0300` | **PIECE** | `(ram, 0xe2138e, 6)` | `(ram, 0xe2138f, 5), (ram, 0xe2138e, 1)` | Concatenate two values into a larger one |
| 303 | `0x7f0300` | **PIECE** | `(ram, 0xe2138d, 7)` | `(ram, 0xe2138e, 6), (ram, 0xe2138d, 1)` | Concatenate two values into a larger one |
| 304 | `0x7f0300` | **PIECE** | `(ram, 0xe2138c, 8)` | `(ram, 0xe2138d, 7), (ram, 0xe2138c, 1)` | Concatenate two values into a larger one |
| 305 | `0x7f0300` | **COPY** | `(ram, 0xe2138c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 306 | `0x7f0300` | **COPY** | `(ram, 0xe2138d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x7f0300` | **COPY** | `(ram, 0xe2138e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 308 | `0x7f0300` | **COPY** | `(ram, 0xe2138f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x7f0300` | **COPY** | `(ram, 0xe21390, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x7f0300` | **COPY** | `(ram, 0xe21391, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 311 | `0x7f0300` | **COPY** | `(ram, 0xe21392, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 312 | `0x7f0300` | **COPY** | `(ram, 0xe21393, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x7f0304` | **PIECE** | `(ram, 0xe2138a, 2)` | `(ram, 0xe2138b, 1), (ram, 0xe2138a, 1)` | Concatenate two values into a larger one |
| 314 | `0x7f0304` | **PIECE** | `(ram, 0xe21389, 3)` | `(ram, 0xe2138a, 2), (ram, 0xe21389, 1)` | Concatenate two values into a larger one |
| 315 | `0x7f0304` | **PIECE** | `(ram, 0xe21388, 4)` | `(ram, 0xe21389, 3), (ram, 0xe21388, 1)` | Concatenate two values into a larger one |
| 316 | `0x7f0304` | **PIECE** | `(ram, 0xe21387, 5)` | `(ram, 0xe21388, 4), (ram, 0xe21387, 1)` | Concatenate two values into a larger one |
| 317 | `0x7f0304` | **PIECE** | `(ram, 0xe21386, 6)` | `(ram, 0xe21387, 5), (ram, 0xe21386, 1)` | Concatenate two values into a larger one |
| 318 | `0x7f0304` | **PIECE** | `(ram, 0xe21385, 7)` | `(ram, 0xe21386, 6), (ram, 0xe21385, 1)` | Concatenate two values into a larger one |
| 319 | `0x7f0304` | **PIECE** | `(ram, 0xe21384, 8)` | `(ram, 0xe21385, 7), (ram, 0xe21384, 1)` | Concatenate two values into a larger one |
| 320 | `0x7f0304` | **COPY** | `(ram, 0xe21384, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x7f0304` | **COPY** | `(ram, 0xe21385, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 322 | `0x7f0304` | **COPY** | `(ram, 0xe21386, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 323 | `0x7f0304` | **COPY** | `(ram, 0xe21387, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x7f0304` | **COPY** | `(ram, 0xe21388, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 325 | `0x7f0304` | **COPY** | `(ram, 0xe21389, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 326 | `0x7f0304` | **COPY** | `(ram, 0xe2138a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 327 | `0x7f0304` | **COPY** | `(ram, 0xe2138b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x7f0304` | **PIECE** | `(ram, 0xe21382, 2)` | `(ram, 0xe21383, 1), (ram, 0xe21382, 1)` | Concatenate two values into a larger one |
| 329 | `0x7f0304` | **PIECE** | `(ram, 0xe21381, 3)` | `(ram, 0xe21382, 2), (ram, 0xe21381, 1)` | Concatenate two values into a larger one |
| 330 | `0x7f0304` | **PIECE** | `(ram, 0xe21380, 4)` | `(ram, 0xe21381, 3), (ram, 0xe21380, 1)` | Concatenate two values into a larger one |
| 331 | `0x7f0304` | **PIECE** | `(ram, 0xe2137f, 5)` | `(ram, 0xe21380, 4), (ram, 0xe2137f, 1)` | Concatenate two values into a larger one |
| 332 | `0x7f0304` | **PIECE** | `(ram, 0xe2137e, 6)` | `(ram, 0xe2137f, 5), (ram, 0xe2137e, 1)` | Concatenate two values into a larger one |
| 333 | `0x7f0304` | **PIECE** | `(ram, 0xe2137d, 7)` | `(ram, 0xe2137e, 6), (ram, 0xe2137d, 1)` | Concatenate two values into a larger one |
| 334 | `0x7f0304` | **PIECE** | `(ram, 0xe2137c, 8)` | `(ram, 0xe2137d, 7), (ram, 0xe2137c, 1)` | Concatenate two values into a larger one |
| 335 | `0x7f0304` | **COPY** | `(ram, 0xe2137c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 336 | `0x7f0304` | **COPY** | `(ram, 0xe2137d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 337 | `0x7f0304` | **COPY** | `(ram, 0xe2137e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 338 | `0x7f0304` | **COPY** | `(ram, 0xe2137f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 339 | `0x7f0304` | **COPY** | `(ram, 0xe21380, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 340 | `0x7f0304` | **COPY** | `(ram, 0xe21381, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 341 | `0x7f0304` | **COPY** | `(ram, 0xe21382, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 342 | `0x7f0304` | **COPY** | `(ram, 0xe21383, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 343 | `0x7f0308` | **PIECE** | `(ram, 0xe21640, 4)` | `(ram, 0xe21642, 2), (ram, 0xe21640, 2)` | Concatenate two values into a larger one |
| 344 | `0x7f0308` | **COPY** | `(ram, 0xe21640, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 345 | `0x7f0308` | **COPY** | `(ram, 0xe21642, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 346 | `0x7f0328` | **CALL** | `` | `(ram, 0x3233e0, 8), (unique, 0x100000fb, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 347 | `0x7f0328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 348 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7f0328` | **COPY** | `(ram, 0xe21620, 8)` | `(ram, 0xe21620, 8)` | Direct copy/assignment of a value |
| 350 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7f0328` | **COPY** | `(ram, 0xe21628, 8)` | `(ram, 0xe21628, 8)` | Direct copy/assignment of a value |
| 352 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7f0328` | **COPY** | `(ram, 0xe21630, 8)` | `(ram, 0xe21630, 8)` | Direct copy/assignment of a value |
| 354 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7f0328` | **COPY** | `(ram, 0xe21638, 8)` | `(ram, 0xe21638, 8)` | Direct copy/assignment of a value |
| 356 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7f0328` | **COPY** | `(ram, 0xe21640, 4)` | `(ram, 0xe21640, 4)` | Direct copy/assignment of a value |
| 358 | `0x7f0328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7f0328` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 360 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7f0328` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 362 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20884, 2)` | `(ram, 0xe20884, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7f0328` | **COPY** | `(ram, 0xe20884, 2)` | `(ram, 0xe20884, 2)` | Direct copy/assignment of a value |
| 364 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20888, 4)` | `(ram, 0xe20888, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7f0328` | **COPY** | `(ram, 0xe20888, 4)` | `(ram, 0xe20888, 4)` | Direct copy/assignment of a value |
| 366 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20b8c, 8)` | `(ram, 0xe20b8c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7f0328` | **COPY** | `(ram, 0xe20b8c, 8)` | `(ram, 0xe20b8c, 8)` | Direct copy/assignment of a value |
| 368 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20b94, 8)` | `(ram, 0xe20b94, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7f0328` | **COPY** | `(ram, 0xe20b94, 8)` | `(ram, 0xe20b94, 8)` | Direct copy/assignment of a value |
| 370 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20b9c, 8)` | `(ram, 0xe20b9c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7f0328` | **COPY** | `(ram, 0xe20b9c, 8)` | `(ram, 0xe20b9c, 8)` | Direct copy/assignment of a value |
| 372 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20ba4, 8)` | `(ram, 0xe20ba4, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7f0328` | **COPY** | `(ram, 0xe20ba4, 8)` | `(ram, 0xe20ba4, 8)` | Direct copy/assignment of a value |
| 374 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7f0328` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 376 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20c7c, 2)` | `(ram, 0xe20c7c, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7f0328` | **COPY** | `(ram, 0xe20c7c, 2)` | `(ram, 0xe20c7c, 2)` | Direct copy/assignment of a value |
| 378 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20c80, 4)` | `(ram, 0xe20c80, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7f0328` | **COPY** | `(ram, 0xe20c80, 4)` | `(ram, 0xe20c80, 4)` | Direct copy/assignment of a value |
| 380 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20f84, 8)` | `(ram, 0xe20f84, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7f0328` | **COPY** | `(ram, 0xe20f84, 8)` | `(ram, 0xe20f84, 8)` | Direct copy/assignment of a value |
| 382 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20f8c, 8)` | `(ram, 0xe20f8c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7f0328` | **COPY** | `(ram, 0xe20f8c, 8)` | `(ram, 0xe20f8c, 8)` | Direct copy/assignment of a value |
| 384 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20f94, 8)` | `(ram, 0xe20f94, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7f0328` | **COPY** | `(ram, 0xe20f94, 8)` | `(ram, 0xe20f94, 8)` | Direct copy/assignment of a value |
| 386 | `0x7f0328` | **INDIRECT** | `(ram, 0xe20f9c, 8)` | `(ram, 0xe20f9c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7f0328` | **COPY** | `(ram, 0xe20f9c, 8)` | `(ram, 0xe20f9c, 8)` | Direct copy/assignment of a value |
| 388 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7f0328` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |
| 390 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21074, 2)` | `(ram, 0xe21074, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7f0328` | **COPY** | `(ram, 0xe21074, 2)` | `(ram, 0xe21074, 2)` | Direct copy/assignment of a value |
| 392 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21078, 4)` | `(ram, 0xe21078, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7f0328` | **COPY** | `(ram, 0xe21078, 4)` | `(ram, 0xe21078, 4)` | Direct copy/assignment of a value |
| 394 | `0x7f0328` | **INDIRECT** | `(ram, 0xe2137c, 8)` | `(ram, 0xe2137c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7f0328` | **COPY** | `(ram, 0xe2137c, 8)` | `(ram, 0xe2137c, 8)` | Direct copy/assignment of a value |
| 396 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21384, 8)` | `(ram, 0xe21384, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7f0328` | **COPY** | `(ram, 0xe21384, 8)` | `(ram, 0xe21384, 8)` | Direct copy/assignment of a value |
| 398 | `0x7f0328` | **INDIRECT** | `(ram, 0xe2138c, 8)` | `(ram, 0xe2138c, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7f0328` | **COPY** | `(ram, 0xe2138c, 8)` | `(ram, 0xe2138c, 8)` | Direct copy/assignment of a value |
| 400 | `0x7f0328` | **INDIRECT** | `(ram, 0xe21394, 8)` | `(ram, 0xe21394, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7f0328` | **COPY** | `(ram, 0xe21394, 8)` | `(ram, 0xe21394, 8)` | Direct copy/assignment of a value |
| 402 | `0x7f0328` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7f0328` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7f0328` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7f0328` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7f0328` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000012b, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 816 | Edges: 815

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f01f8 | — |
| stmt_0 | StmtNode | assignment | 0x7f0244 | 0 |
| expr_1 | ExprNode | (ram, 0xe20888, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f0250 | 1 |
| expr_3 | ExprNode | (ram, 0xe20880, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f0254 | 2 |
| expr_5 | ExprNode | (ram, 0xe20884, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f0258 | 3 |
| expr_7 | ExprNode | (ram, 0xe20baa, 2) (ram, 0xe20bab, 1), (ram, 0xe20baa, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f0258 | 4 |
| expr_9 | ExprNode | (ram, 0xe20ba9, 3) (ram, 0xe20baa, 2), (ram, 0xe20ba9, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f0258 | 5 |
| expr_11 | ExprNode | (ram, 0xe20ba8, 4) (ram, 0xe20ba9, 3), (ram, 0xe20ba8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f0258 | 6 |
| expr_13 | ExprNode | (ram, 0xe20ba7, 5) (ram, 0xe20ba8, 4), (ram, 0xe20ba7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f0258 | 7 |
| expr_15 | ExprNode | (ram, 0xe20ba6, 6) (ram, 0xe20ba7, 5), (ram, 0xe20ba6, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f0258 | 8 |
| expr_17 | ExprNode | (ram, 0xe20ba5, 7) (ram, 0xe20ba6, 6), (ram, 0xe20ba5, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f0258 | 9 |
| expr_19 | ExprNode | (ram, 0xe20ba4, 8) (ram, 0xe20ba5, 7), (ram, 0xe20ba4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f0258 | 10 |
| expr_21 | ExprNode | (ram, 0xe20ba4, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f0258 | 11 |
| expr_23 | ExprNode | (ram, 0xe20ba5, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f0258 | 12 |
| expr_25 | ExprNode | (ram, 0xe20ba6, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f0258 | 13 |
| expr_27 | ExprNode | (ram, 0xe20ba7, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f0258 | 14 |
| expr_29 | ExprNode | (ram, 0xe20ba8, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f0258 | 15 |
| expr_31 | ExprNode | (ram, 0xe20ba9, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f0258 | 16 |
| expr_33 | ExprNode | (ram, 0xe20baa, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f0258 | 17 |
| expr_35 | ExprNode | (ram, 0xe20bab, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f0258 | 18 |
| expr_37 | ExprNode | (ram, 0xe20ba2, 2) (ram, 0xe20ba3, 1), (ram, 0xe20ba2, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f0258 | 19 |
| expr_39 | ExprNode | (ram, 0xe20ba1, 3) (ram, 0xe20ba2, 2), (ram, 0xe20ba1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f0258 | 20 |
| expr_41 | ExprNode | (ram, 0xe20ba0, 4) (ram, 0xe20ba1, 3), (ram, 0xe20ba0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f0258 | 21 |
| expr_43 | ExprNode | (ram, 0xe20b9f, 5) (ram, 0xe20ba0, 4), (ram, 0xe20b9f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f0258 | 22 |
| expr_45 | ExprNode | (ram, 0xe20b9e, 6) (ram, 0xe20b9f, 5), (ram, 0xe20b9e, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f0258 | 23 |
| expr_47 | ExprNode | (ram, 0xe20b9d, 7) (ram, 0xe20b9e, 6), (ram, 0xe20b9d, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f0258 | 24 |
| expr_49 | ExprNode | (ram, 0xe20b9c, 8) (ram, 0xe20b9d, 7), (ram, 0xe20b9c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f0258 | 25 |
| expr_51 | ExprNode | (ram, 0xe20b9c, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f0258 | 26 |
| expr_53 | ExprNode | (ram, 0xe20b9d, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f0258 | 27 |
| expr_55 | ExprNode | (ram, 0xe20b9e, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f0258 | 28 |
| expr_57 | ExprNode | (ram, 0xe20b9f, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f0258 | 29 |
| expr_59 | ExprNode | (ram, 0xe20ba0, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f0258 | 30 |
| expr_61 | ExprNode | (ram, 0xe20ba1, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f0258 | 31 |
| expr_63 | ExprNode | (ram, 0xe20ba2, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f0258 | 32 |
| expr_65 | ExprNode | (ram, 0xe20ba3, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f026c | 33 |
| expr_67 | ExprNode | (ram, 0xe20b9a, 2) (ram, 0xe20b9b, 1), (ram, 0xe20b9a, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f026c | 34 |
| expr_69 | ExprNode | (ram, 0xe20b99, 3) (ram, 0xe20b9a, 2), (ram, 0xe20b99, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f026c | 35 |
| expr_71 | ExprNode | (ram, 0xe20b98, 4) (ram, 0xe20b99, 3), (ram, 0xe20b98, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f026c | 36 |
| expr_73 | ExprNode | (ram, 0xe20b97, 5) (ram, 0xe20b98, 4), (ram, 0xe20b97, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f026c | 37 |
| expr_75 | ExprNode | (ram, 0xe20b96, 6) (ram, 0xe20b97, 5), (ram, 0xe20b96, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f026c | 38 |
| expr_77 | ExprNode | (ram, 0xe20b95, 7) (ram, 0xe20b96, 6), (ram, 0xe20b95, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f026c | 39 |
| expr_79 | ExprNode | (ram, 0xe20b94, 8) (ram, 0xe20b95, 7), (ram, 0xe20b94, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f026c | 40 |
| expr_81 | ExprNode | (ram, 0xe20b94, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f026c | 41 |
| expr_83 | ExprNode | (ram, 0xe20b95, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f026c | 42 |
| expr_85 | ExprNode | (ram, 0xe20b96, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f026c | 43 |
| expr_87 | ExprNode | (ram, 0xe20b97, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f026c | 44 |
| expr_89 | ExprNode | (ram, 0xe20b98, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f026c | 45 |
| expr_91 | ExprNode | (ram, 0xe20b99, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f026c | 46 |
| expr_93 | ExprNode | (ram, 0xe20b9a, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f026c | 47 |
| expr_95 | ExprNode | (ram, 0xe20b9b, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f026c | 48 |
| expr_97 | ExprNode | (ram, 0xe20b92, 2) (ram, 0xe20b93, 1), (ram, 0xe20b92, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f026c | 49 |
| expr_99 | ExprNode | (ram, 0xe20b91, 3) (ram, 0xe20b92, 2), (ram, 0xe20b91, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f026c | 50 |
| expr_101 | ExprNode | (ram, 0xe20b90, 4) (ram, 0xe20b91, 3), (ram, 0xe20b90, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f026c | 51 |
| expr_103 | ExprNode | (ram, 0xe20b8f, 5) (ram, 0xe20b90, 4), (ram, 0xe20b8f, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f026c | 52 |
| expr_105 | ExprNode | (ram, 0xe20b8e, 6) (ram, 0xe20b8f, 5), (ram, 0xe20b8e, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f026c | 53 |
| expr_107 | ExprNode | (ram, 0xe20b8d, 7) (ram, 0xe20b8e, 6), (ram, 0xe20b8d, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f026c | 54 |
| expr_109 | ExprNode | (ram, 0xe20b8c, 8) (ram, 0xe20b8d, 7), (ram, 0xe20b8c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f026c | 55 |
| expr_111 | ExprNode | (ram, 0xe20b8c, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f026c | 56 |
| expr_113 | ExprNode | (ram, 0xe20b8d, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f026c | 57 |
| expr_115 | ExprNode | (ram, 0xe20b8e, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f026c | 58 |
| expr_117 | ExprNode | (ram, 0xe20b8f, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f026c | 59 |
| expr_119 | ExprNode | (ram, 0xe20b90, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f026c | 60 |
| expr_121 | ExprNode | (ram, 0xe20b91, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f026c | 61 |
| expr_123 | ExprNode | (ram, 0xe20b92, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f026c | 62 |
| expr_125 | ExprNode | (ram, 0xe20b93, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f0270 | 63 |
| expr_127 | ExprNode | (ram, 0xe2163c, 4) (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f0270 | 64 |
| expr_129 | ExprNode | (ram, 0xe2163a, 6) (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f0270 | 65 |
| expr_131 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f0270 | 66 |
| expr_133 | ExprNode | (ram, 0xe21638, 2) (const, 0x8, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f0270 | 67 |
| expr_135 | ExprNode | (ram, 0xe2163a, 2) (const, 0x9, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f0270 | 68 |
| expr_137 | ExprNode | (ram, 0xe2163c, 2) (const, 0xa, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f0270 | 69 |
| expr_139 | ExprNode | (ram, 0xe2163e, 2) (const, 0x9, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f0270 | 70 |
| expr_141 | ExprNode | (ram, 0xe21634, 4) (ram, 0xe21636, 2), (ram, 0xe21634, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f0270 | 71 |
| expr_143 | ExprNode | (ram, 0xe21632, 6) (ram, 0xe21634, 4), (ram, 0xe21632, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f0270 | 72 |
| expr_145 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21632, 6), (ram, 0xe21630, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f0270 | 73 |
| expr_147 | ExprNode | (ram, 0xe21630, 2) (const, 0x6, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f0270 | 74 |
| expr_149 | ExprNode | (ram, 0xe21632, 2) (const, 0x5, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f0270 | 75 |
| expr_151 | ExprNode | (ram, 0xe21634, 2) (const, 0x7, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f0270 | 76 |
| expr_153 | ExprNode | (ram, 0xe21636, 2) (const, 0x6, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f0270 | 77 |
| expr_155 | ExprNode | (ram, 0xe2162c, 4) (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f0270 | 78 |
| expr_157 | ExprNode | (ram, 0xe2162a, 6) (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f0270 | 79 |
| expr_159 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f0270 | 80 |
| expr_161 | ExprNode | (ram, 0xe21628, 2) (const, 0x3, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f0270 | 81 |
| expr_163 | ExprNode | (ram, 0xe2162a, 2) (const, 0x2, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f0270 | 82 |
| expr_165 | ExprNode | (ram, 0xe2162c, 2) (const, 0x4, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f0270 | 83 |
| expr_167 | ExprNode | (ram, 0xe2162e, 2) (const, 0x5, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f0270 | 84 |
| expr_169 | ExprNode | (ram, 0xe21624, 4) (ram, 0xe21626, 2), (ram, 0xe21624, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f0270 | 85 |
| expr_171 | ExprNode | (ram, 0xe21622, 6) (ram, 0xe21624, 4), (ram, 0xe21622, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f0270 | 86 |
| expr_173 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21622, 6), (ram, 0xe21620, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f0270 | 87 |
| expr_175 | ExprNode | (ram, 0xe21620, 2) (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f0270 | 88 |
| expr_177 | ExprNode | (ram, 0xe21622, 2) (const, 0x1, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f0270 | 89 |
| expr_179 | ExprNode | (ram, 0xe21624, 2) (const, 0x2, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f0270 | 90 |
| expr_181 | ExprNode | (ram, 0xe21626, 2) (const, 0x1, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f0274 | 91 |
| expr_183 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21642, 2), (ram, 0xe21640, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f0274 | 92 |
| expr_185 | ExprNode | (ram, 0xe21640, 2) (const, 0xb, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f0274 | 93 |
| expr_187 | ExprNode | (ram, 0xe21642, 2) (const, 0xa, 2) | — | — |
| stmt_188 | StmtNode | call | 0x7f0278 | 94 |
| expr_189 | ExprNode | None (ram, 0x3233e0, 8), (unique, 0x100000bb, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f0278 | 95 |
| expr_191 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0x70, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f0278 | 96 |
| expr_193 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0x70, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f0278 | 97 |
| expr_195 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0x70, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f0278 | 98 |
| expr_197 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0x70, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f0278 | 99 |
| expr_199 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0x70, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f0278 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f0278 | 101 |
| expr_203 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x70, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f0278 | 102 |
| expr_205 | ExprNode | (ram, 0xe20884, 2) (ram, 0xe20884, 2), (const, 0x70, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f0278 | 103 |
| expr_207 | ExprNode | (ram, 0xe20888, 4) (ram, 0xe20888, 4), (const, 0x70, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f0278 | 104 |
| expr_209 | ExprNode | (ram, 0xe20b8c, 8) (ram, 0xe20b8c, 8), (const, 0x70, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f0278 | 105 |
| expr_211 | ExprNode | (ram, 0xe20b94, 8) (ram, 0xe20b94, 8), (const, 0x70, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f0278 | 106 |
| expr_213 | ExprNode | (ram, 0xe20b9c, 8) (ram, 0xe20b9c, 8), (const, 0x70, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f0278 | 107 |
| expr_215 | ExprNode | (ram, 0xe20ba4, 8) (ram, 0xe20ba4, 8), (const, 0x70, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f0278 | 108 |
| expr_217 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x70, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f0278 | 109 |
| expr_219 | ExprNode | (ram, 0xe20c7c, 2) (ram, 0xe20c7c, 2), (const, 0x70, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f0278 | 110 |
| expr_221 | ExprNode | (ram, 0xe20c80, 4) (ram, 0xe20c80, 4), (const, 0x70, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f0278 | 111 |
| expr_223 | ExprNode | (ram, 0xe20f84, 8) (ram, 0xe20f84, 8), (const, 0x70, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f0278 | 112 |
| expr_225 | ExprNode | (ram, 0xe20f8c, 8) (ram, 0xe20f8c, 8), (const, 0x70, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f0278 | 113 |
| expr_227 | ExprNode | (ram, 0xe20f94, 8) (ram, 0xe20f94, 8), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f0278 | 114 |
| expr_229 | ExprNode | (ram, 0xe20f9c, 8) (ram, 0xe20f9c, 8), (const, 0x70, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f0278 | 115 |
| expr_231 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x70, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f0278 | 116 |
| expr_233 | ExprNode | (ram, 0xe21074, 2) (ram, 0xe21074, 2), (const, 0x70, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f0278 | 117 |
| expr_235 | ExprNode | (ram, 0xe21078, 4) (ram, 0xe21078, 4), (const, 0x70, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f0278 | 118 |
| expr_237 | ExprNode | (ram, 0xe2137c, 8) (ram, 0xe2137c, 8), (const, 0x70, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f0278 | 119 |
| expr_239 | ExprNode | (ram, 0xe21384, 8) (ram, 0xe21384, 8), (const, 0x70, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f0278 | 120 |
| expr_241 | ExprNode | (ram, 0xe2138c, 8) (ram, 0xe2138c, 8), (const, 0x70, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f0278 | 121 |
| expr_243 | ExprNode | (ram, 0xe21394, 8) (ram, 0xe21394, 8), (const, 0x70, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f0278 | 122 |
| expr_245 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f0278 | 123 |
| expr_247 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f0278 | 124 |
| expr_249 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x330, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f027c | 125 |
| expr_251 | ExprNode | (ram, 0xe20c78, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f0280 | 126 |
| expr_253 | ExprNode | (ram, 0xe20c7c, 2) (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f02ac | 127 |
| expr_255 | ExprNode | (ram, 0xe2162c, 4) (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f02ac | 128 |
| expr_257 | ExprNode | (ram, 0xe2162a, 6) (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f02ac | 129 |
| expr_259 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f02ac | 130 |
| expr_261 | ExprNode | (ram, 0xe21628, 2) (const, 0x3, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f02ac | 131 |
| expr_263 | ExprNode | (ram, 0xe2162a, 2) (const, 0x2, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f02ac | 132 |
| expr_265 | ExprNode | (ram, 0xe2162c, 2) (const, 0x4, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f02ac | 133 |
| expr_267 | ExprNode | (ram, 0xe2162e, 2) (const, 0x5, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f02ac | 134 |
| expr_269 | ExprNode | (ram, 0xe21624, 4) (ram, 0xe21626, 2), (ram, 0xe21624, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f02ac | 135 |
| expr_271 | ExprNode | (ram, 0xe21622, 6) (ram, 0xe21624, 4), (ram, 0xe21622, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f02ac | 136 |
| expr_273 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21622, 6), (ram, 0xe21620, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f02ac | 137 |
| expr_275 | ExprNode | (ram, 0xe21620, 2) (const, 0x0, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f02ac | 138 |
| expr_277 | ExprNode | (ram, 0xe21622, 2) (const, 0x1, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f02ac | 139 |
| expr_279 | ExprNode | (ram, 0xe21624, 2) (const, 0x2, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f02ac | 140 |
| expr_281 | ExprNode | (ram, 0xe21626, 2) (const, 0x1, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f02c0 | 141 |
| expr_283 | ExprNode | (ram, 0xe21634, 4) (ram, 0xe21636, 2), (ram, 0xe21634, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f02c0 | 142 |
| expr_285 | ExprNode | (ram, 0xe21632, 6) (ram, 0xe21634, 4), (ram, 0xe21632, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f02c0 | 143 |
| expr_287 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21632, 6), (ram, 0xe21630, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f02c0 | 144 |
| expr_289 | ExprNode | (ram, 0xe21630, 2) (const, 0x6, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f02c0 | 145 |
| expr_291 | ExprNode | (ram, 0xe21632, 2) (const, 0x5, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x7f02c0 | 146 |
| expr_293 | ExprNode | (ram, 0xe21634, 2) (const, 0x7, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f02c0 | 147 |
| expr_295 | ExprNode | (ram, 0xe21636, 2) (const, 0x6, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f02c0 | 148 |
| expr_297 | ExprNode | (ram, 0xe2163c, 4) (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f02c0 | 149 |
| expr_299 | ExprNode | (ram, 0xe2163a, 6) (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f02c0 | 150 |
| expr_301 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f02c0 | 151 |
| expr_303 | ExprNode | (ram, 0xe21638, 2) (const, 0x8, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f02c0 | 152 |
| expr_305 | ExprNode | (ram, 0xe2163a, 2) (const, 0x9, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f02c0 | 153 |
| expr_307 | ExprNode | (ram, 0xe2163c, 2) (const, 0xa, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f02c0 | 154 |
| expr_309 | ExprNode | (ram, 0xe2163e, 2) (const, 0x9, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7f02c4 | 155 |
| expr_311 | ExprNode | (ram, 0xe20c80, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7f02c8 | 156 |
| expr_313 | ExprNode | (ram, 0xe20fa2, 2) (ram, 0xe20fa3, 1), (ram, 0xe20fa2, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7f02c8 | 157 |
| expr_315 | ExprNode | (ram, 0xe20fa1, 3) (ram, 0xe20fa2, 2), (ram, 0xe20fa1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7f02c8 | 158 |
| expr_317 | ExprNode | (ram, 0xe20fa0, 4) (ram, 0xe20fa1, 3), (ram, 0xe20fa0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7f02c8 | 159 |
| expr_319 | ExprNode | (ram, 0xe20f9f, 5) (ram, 0xe20fa0, 4), (ram, 0xe20f9f, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7f02c8 | 160 |
| expr_321 | ExprNode | (ram, 0xe20f9e, 6) (ram, 0xe20f9f, 5), (ram, 0xe20f9e, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7f02c8 | 161 |
| expr_323 | ExprNode | (ram, 0xe20f9d, 7) (ram, 0xe20f9e, 6), (ram, 0xe20f9d, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7f02c8 | 162 |
| expr_325 | ExprNode | (ram, 0xe20f9c, 8) (ram, 0xe20f9d, 7), (ram, 0xe20f9c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7f02c8 | 163 |
| expr_327 | ExprNode | (ram, 0xe20f9c, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7f02c8 | 164 |
| expr_329 | ExprNode | (ram, 0xe20f9d, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7f02c8 | 165 |
| expr_331 | ExprNode | (ram, 0xe20f9e, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7f02c8 | 166 |
| expr_333 | ExprNode | (ram, 0xe20f9f, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7f02c8 | 167 |
| expr_335 | ExprNode | (ram, 0xe20fa0, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7f02c8 | 168 |
| expr_337 | ExprNode | (ram, 0xe20fa1, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7f02c8 | 169 |
| expr_339 | ExprNode | (ram, 0xe20fa2, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7f02c8 | 170 |
| expr_341 | ExprNode | (ram, 0xe20fa3, 1) (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7f02c8 | 171 |
| expr_343 | ExprNode | (ram, 0xe20f9a, 2) (ram, 0xe20f9b, 1), (ram, 0xe20f9a, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7f02c8 | 172 |
| expr_345 | ExprNode | (ram, 0xe20f99, 3) (ram, 0xe20f9a, 2), (ram, 0xe20f99, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7f02c8 | 173 |
| expr_347 | ExprNode | (ram, 0xe20f98, 4) (ram, 0xe20f99, 3), (ram, 0xe20f98, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7f02c8 | 174 |
| expr_349 | ExprNode | (ram, 0xe20f97, 5) (ram, 0xe20f98, 4), (ram, 0xe20f97, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7f02c8 | 175 |
| expr_351 | ExprNode | (ram, 0xe20f96, 6) (ram, 0xe20f97, 5), (ram, 0xe20f96, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7f02c8 | 176 |
| expr_353 | ExprNode | (ram, 0xe20f95, 7) (ram, 0xe20f96, 6), (ram, 0xe20f95, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7f02c8 | 177 |
| expr_355 | ExprNode | (ram, 0xe20f94, 8) (ram, 0xe20f95, 7), (ram, 0xe20f94, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7f02c8 | 178 |
| expr_357 | ExprNode | (ram, 0xe20f94, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7f02c8 | 179 |
| expr_359 | ExprNode | (ram, 0xe20f95, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7f02c8 | 180 |
| expr_361 | ExprNode | (ram, 0xe20f96, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7f02c8 | 181 |
| expr_363 | ExprNode | (ram, 0xe20f97, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7f02c8 | 182 |
| expr_365 | ExprNode | (ram, 0xe20f98, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7f02c8 | 183 |
| expr_367 | ExprNode | (ram, 0xe20f99, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7f02c8 | 184 |
| expr_369 | ExprNode | (ram, 0xe20f9a, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7f02c8 | 185 |
| expr_371 | ExprNode | (ram, 0xe20f9b, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7f02cc | 186 |
| expr_373 | ExprNode | (ram, 0xe20f92, 2) (ram, 0xe20f93, 1), (ram, 0xe20f92, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7f02cc | 187 |
| expr_375 | ExprNode | (ram, 0xe20f91, 3) (ram, 0xe20f92, 2), (ram, 0xe20f91, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7f02cc | 188 |
| expr_377 | ExprNode | (ram, 0xe20f90, 4) (ram, 0xe20f91, 3), (ram, 0xe20f90, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7f02cc | 189 |
| expr_379 | ExprNode | (ram, 0xe20f8f, 5) (ram, 0xe20f90, 4), (ram, 0xe20f8f, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7f02cc | 190 |
| expr_381 | ExprNode | (ram, 0xe20f8e, 6) (ram, 0xe20f8f, 5), (ram, 0xe20f8e, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7f02cc | 191 |
| expr_383 | ExprNode | (ram, 0xe20f8d, 7) (ram, 0xe20f8e, 6), (ram, 0xe20f8d, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7f02cc | 192 |
| expr_385 | ExprNode | (ram, 0xe20f8c, 8) (ram, 0xe20f8d, 7), (ram, 0xe20f8c, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7f02cc | 193 |
| expr_387 | ExprNode | (ram, 0xe20f8c, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7f02cc | 194 |
| expr_389 | ExprNode | (ram, 0xe20f8d, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7f02cc | 195 |
| expr_391 | ExprNode | (ram, 0xe20f8e, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7f02cc | 196 |
| expr_393 | ExprNode | (ram, 0xe20f8f, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7f02cc | 197 |
| expr_395 | ExprNode | (ram, 0xe20f90, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7f02cc | 198 |
| expr_397 | ExprNode | (ram, 0xe20f91, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7f02cc | 199 |
| expr_399 | ExprNode | (ram, 0xe20f92, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7f02cc | 200 |
| expr_401 | ExprNode | (ram, 0xe20f93, 1) (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7f02cc | 201 |
| expr_403 | ExprNode | (ram, 0xe20f8a, 2) (ram, 0xe20f8b, 1), (ram, 0xe20f8a, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7f02cc | 202 |
| expr_405 | ExprNode | (ram, 0xe20f89, 3) (ram, 0xe20f8a, 2), (ram, 0xe20f89, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7f02cc | 203 |
| expr_407 | ExprNode | (ram, 0xe20f88, 4) (ram, 0xe20f89, 3), (ram, 0xe20f88, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7f02cc | 204 |
| expr_409 | ExprNode | (ram, 0xe20f87, 5) (ram, 0xe20f88, 4), (ram, 0xe20f87, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x7f02cc | 205 |
| expr_411 | ExprNode | (ram, 0xe20f86, 6) (ram, 0xe20f87, 5), (ram, 0xe20f86, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x7f02cc | 206 |
| expr_413 | ExprNode | (ram, 0xe20f85, 7) (ram, 0xe20f86, 6), (ram, 0xe20f85, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7f02cc | 207 |
| expr_415 | ExprNode | (ram, 0xe20f84, 8) (ram, 0xe20f85, 7), (ram, 0xe20f84, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7f02cc | 208 |
| expr_417 | ExprNode | (ram, 0xe20f84, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7f02cc | 209 |
| expr_419 | ExprNode | (ram, 0xe20f85, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7f02cc | 210 |
| expr_421 | ExprNode | (ram, 0xe20f86, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7f02cc | 211 |
| expr_423 | ExprNode | (ram, 0xe20f87, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7f02cc | 212 |
| expr_425 | ExprNode | (ram, 0xe20f88, 1) (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7f02cc | 213 |
| expr_427 | ExprNode | (ram, 0xe20f89, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7f02cc | 214 |
| expr_429 | ExprNode | (ram, 0xe20f8a, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7f02cc | 215 |
| expr_431 | ExprNode | (ram, 0xe20f8b, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7f02d0 | 216 |
| expr_433 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21642, 2), (ram, 0xe21640, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x7f02d0 | 217 |
| expr_435 | ExprNode | (ram, 0xe21640, 2) (const, 0xb, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x7f02d0 | 218 |
| expr_437 | ExprNode | (ram, 0xe21642, 2) (const, 0xa, 2) | — | — |
| stmt_438 | StmtNode | call | 0x7f02d4 | 219 |
| expr_439 | ExprNode | None (ram, 0x3233e0, 8), (unique, 0x100000db, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7f02d4 | 220 |
| expr_441 | ExprNode | (ram, 0xe21620, 8) (ram, 0xe21620, 8), (const, 0xbe, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7f02d4 | 221 |
| expr_443 | ExprNode | (ram, 0xe21628, 8) (ram, 0xe21628, 8), (const, 0xbe, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7f02d4 | 222 |
| expr_445 | ExprNode | (ram, 0xe21630, 8) (ram, 0xe21630, 8), (const, 0xbe, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7f02d4 | 223 |
| expr_447 | ExprNode | (ram, 0xe21638, 8) (ram, 0xe21638, 8), (const, 0xbe, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7f02d4 | 224 |
| expr_449 | ExprNode | (ram, 0xe21640, 4) (ram, 0xe21640, 4), (const, 0xbe, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7f02d4 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7f02d4 | 226 |
| expr_453 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0xbe, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7f02d4 | 227 |
| expr_455 | ExprNode | (ram, 0xe20884, 2) (ram, 0xe20884, 2), (const, 0xbe, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7f02d4 | 228 |
| expr_457 | ExprNode | (ram, 0xe20888, 4) (ram, 0xe20888, 4), (const, 0xbe, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7f02d4 | 229 |
| expr_459 | ExprNode | (ram, 0xe20b8c, 8) (ram, 0xe20b8c, 8), (const, 0xbe, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7f02d4 | 230 |
| expr_461 | ExprNode | (ram, 0xe20b94, 8) (ram, 0xe20b94, 8), (const, 0xbe, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7f02d4 | 231 |
| expr_463 | ExprNode | (ram, 0xe20b9c, 8) (ram, 0xe20b9c, 8), (const, 0xbe, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7f02d4 | 232 |
| expr_465 | ExprNode | (ram, 0xe20ba4, 8) (ram, 0xe20ba4, 8), (const, 0xbe, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7f02d4 | 233 |
| expr_467 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0xbe, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7f02d4 | 234 |
| expr_469 | ExprNode | (ram, 0xe20c7c, 2) (ram, 0xe20c7c, 2), (const, 0xbe, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7f02d4 | 235 |
| expr_471 | ExprNode | (ram, 0xe20c80, 4) (ram, 0xe20c80, 4), (const, 0xbe, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7f02d4 | 236 |
| expr_473 | ExprNode | (ram, 0xe20f84, 8) (ram, 0xe20f84, 8), (const, 0xbe, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7f02d4 | 237 |
| expr_475 | ExprNode | (ram, 0xe20f8c, 8) (ram, 0xe20f8c, 8), (const, 0xbe, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7f02d4 | 238 |
| expr_477 | ExprNode | (ram, 0xe20f94, 8) (ram, 0xe20f94, 8), (const, 0xbe, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7f02d4 | 239 |
| expr_479 | ExprNode | (ram, 0xe20f9c, 8) (ram, 0xe20f9c, 8), (const, 0xbe, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7f02d4 | 240 |
| expr_481 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0xbe, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7f02d4 | 241 |
| expr_483 | ExprNode | (ram, 0xe21074, 2) (ram, 0xe21074, 2), (const, 0xbe, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7f02d4 | 242 |
| expr_485 | ExprNode | (ram, 0xe21078, 4) (ram, 0xe21078, 4), (const, 0xbe, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7f02d4 | 243 |
| expr_487 | ExprNode | (ram, 0xe2137c, 8) (ram, 0xe2137c, 8), (const, 0xbe, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7f02d4 | 244 |
| expr_489 | ExprNode | (ram, 0xe21384, 8) (ram, 0xe21384, 8), (const, 0xbe, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7f02d4 | 245 |
| expr_491 | ExprNode | (ram, 0xe2138c, 8) (ram, 0xe2138c, 8), (const, 0xbe, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7f02d4 | 246 |
| expr_493 | ExprNode | (ram, 0xe21394, 8) (ram, 0xe21394, 8), (const, 0xbe, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7f02d4 | 247 |
| expr_495 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x7f02d4 | 248 |
| expr_497 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f0244 | (ram, 0xe20888, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xe20888, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7f0250 | (ram, 0xe20880, 4) = copy((const, 0x0, 4)) | (ram, 0xe20880, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7f0254 | (ram, 0xe20884, 2) = copy((const, 0x0, 2)) | (ram, 0xe20884, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x7f0258 | (ram, 0xe20baa, 2) = piece((ram, 0xe20bab, 1), (ram, 0xe20baa, 1)) | (ram, 0xe20baa, 2) | (ram, 0xe20bab, 1), (ram, 0xe20baa, 1) | inferred |
| 4 | 0x7f0258 | (ram, 0xe20ba9, 3) = piece((ram, 0xe20baa, 2), (ram, 0xe20ba9, 1)) | (ram, 0xe20ba9, 3) | (ram, 0xe20baa, 2), (ram, 0xe20ba9, 1) | inferred |
| 5 | 0x7f0258 | (ram, 0xe20ba8, 4) = piece((ram, 0xe20ba9, 3), (ram, 0xe20ba8, 1)) | (ram, 0xe20ba8, 4) | (ram, 0xe20ba9, 3), (ram, 0xe20ba8, 1) | inferred |
| 6 | 0x7f0258 | (ram, 0xe20ba7, 5) = piece((ram, 0xe20ba8, 4), (ram, 0xe20ba7, 1)) | (ram, 0xe20ba7, 5) | (ram, 0xe20ba8, 4), (ram, 0xe20ba7, 1) | inferred |
| 7 | 0x7f0258 | (ram, 0xe20ba6, 6) = piece((ram, 0xe20ba7, 5), (ram, 0xe20ba6, 1)) | (ram, 0xe20ba6, 6) | (ram, 0xe20ba7, 5), (ram, 0xe20ba6, 1) | inferred |
| 8 | 0x7f0258 | (ram, 0xe20ba5, 7) = piece((ram, 0xe20ba6, 6), (ram, 0xe20ba5, 1)) | (ram, 0xe20ba5, 7) | (ram, 0xe20ba6, 6), (ram, 0xe20ba5, 1) | inferred |
| 9 | 0x7f0258 | (ram, 0xe20ba4, 8) = piece((ram, 0xe20ba5, 7), (ram, 0xe20ba4, 1)) | (ram, 0xe20ba4, 8) | (ram, 0xe20ba5, 7), (ram, 0xe20ba4, 1) | inferred |
| 10 | 0x7f0258 | (ram, 0xe20ba4, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba4, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7f0258 | (ram, 0xe20ba5, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba5, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7f0258 | (ram, 0xe20ba6, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba6, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7f0258 | (ram, 0xe20ba7, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba7, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7f0258 | (ram, 0xe20ba8, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba8, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7f0258 | (ram, 0xe20ba9, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba9, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7f0258 | (ram, 0xe20baa, 1) = copy((const, 0x0, 1)) | (ram, 0xe20baa, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7f0258 | (ram, 0xe20bab, 1) = copy((const, 0x0, 1)) | (ram, 0xe20bab, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7f0258 | (ram, 0xe20ba2, 2) = piece((ram, 0xe20ba3, 1), (ram, 0xe20ba2, 1)) | (ram, 0xe20ba2, 2) | (ram, 0xe20ba3, 1), (ram, 0xe20ba2, 1) | inferred |
| 19 | 0x7f0258 | (ram, 0xe20ba1, 3) = piece((ram, 0xe20ba2, 2), (ram, 0xe20ba1, 1)) | (ram, 0xe20ba1, 3) | (ram, 0xe20ba2, 2), (ram, 0xe20ba1, 1) | inferred |
| 20 | 0x7f0258 | (ram, 0xe20ba0, 4) = piece((ram, 0xe20ba1, 3), (ram, 0xe20ba0, 1)) | (ram, 0xe20ba0, 4) | (ram, 0xe20ba1, 3), (ram, 0xe20ba0, 1) | inferred |
| 21 | 0x7f0258 | (ram, 0xe20b9f, 5) = piece((ram, 0xe20ba0, 4), (ram, 0xe20b9f, 1)) | (ram, 0xe20b9f, 5) | (ram, 0xe20ba0, 4), (ram, 0xe20b9f, 1) | inferred |
| 22 | 0x7f0258 | (ram, 0xe20b9e, 6) = piece((ram, 0xe20b9f, 5), (ram, 0xe20b9e, 1)) | (ram, 0xe20b9e, 6) | (ram, 0xe20b9f, 5), (ram, 0xe20b9e, 1) | inferred |
| 23 | 0x7f0258 | (ram, 0xe20b9d, 7) = piece((ram, 0xe20b9e, 6), (ram, 0xe20b9d, 1)) | (ram, 0xe20b9d, 7) | (ram, 0xe20b9e, 6), (ram, 0xe20b9d, 1) | inferred |
| 24 | 0x7f0258 | (ram, 0xe20b9c, 8) = piece((ram, 0xe20b9d, 7), (ram, 0xe20b9c, 1)) | (ram, 0xe20b9c, 8) | (ram, 0xe20b9d, 7), (ram, 0xe20b9c, 1) | inferred |
| 25 | 0x7f0258 | (ram, 0xe20b9c, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b9c, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7f0258 | (ram, 0xe20b9d, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b9d, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x7f0258 | (ram, 0xe20b9e, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b9e, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7f0258 | (ram, 0xe20b9f, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b9f, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7f0258 | (ram, 0xe20ba0, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba0, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x7f0258 | (ram, 0xe20ba1, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba1, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7f0258 | (ram, 0xe20ba2, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba2, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x7f0258 | (ram, 0xe20ba3, 1) = copy((const, 0x0, 1)) | (ram, 0xe20ba3, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7f026c | (ram, 0xe20b9a, 2) = piece((ram, 0xe20b9b, 1), (ram, 0xe20b9a, 1)) | (ram, 0xe20b9a, 2) | (ram, 0xe20b9b, 1), (ram, 0xe20b9a, 1) | inferred |
| 34 | 0x7f026c | (ram, 0xe20b99, 3) = piece((ram, 0xe20b9a, 2), (ram, 0xe20b99, 1)) | (ram, 0xe20b99, 3) | (ram, 0xe20b9a, 2), (ram, 0xe20b99, 1) | inferred |
| 35 | 0x7f026c | (ram, 0xe20b98, 4) = piece((ram, 0xe20b99, 3), (ram, 0xe20b98, 1)) | (ram, 0xe20b98, 4) | (ram, 0xe20b99, 3), (ram, 0xe20b98, 1) | inferred |
| 36 | 0x7f026c | (ram, 0xe20b97, 5) = piece((ram, 0xe20b98, 4), (ram, 0xe20b97, 1)) | (ram, 0xe20b97, 5) | (ram, 0xe20b98, 4), (ram, 0xe20b97, 1) | inferred |
| 37 | 0x7f026c | (ram, 0xe20b96, 6) = piece((ram, 0xe20b97, 5), (ram, 0xe20b96, 1)) | (ram, 0xe20b96, 6) | (ram, 0xe20b97, 5), (ram, 0xe20b96, 1) | inferred |
| 38 | 0x7f026c | (ram, 0xe20b95, 7) = piece((ram, 0xe20b96, 6), (ram, 0xe20b95, 1)) | (ram, 0xe20b95, 7) | (ram, 0xe20b96, 6), (ram, 0xe20b95, 1) | inferred |
| 39 | 0x7f026c | (ram, 0xe20b94, 8) = piece((ram, 0xe20b95, 7), (ram, 0xe20b94, 1)) | (ram, 0xe20b94, 8) | (ram, 0xe20b95, 7), (ram, 0xe20b94, 1) | inferred |
| 40 | 0x7f026c | (ram, 0xe20b94, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b94, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x7f026c | (ram, 0xe20b95, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b95, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7f026c | (ram, 0xe20b96, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b96, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7f026c | (ram, 0xe20b97, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b97, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x7f026c | (ram, 0xe20b98, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b98, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x7f026c | (ram, 0xe20b99, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b99, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x7f026c | (ram, 0xe20b9a, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b9a, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x7f026c | (ram, 0xe20b9b, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b9b, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x7f026c | (ram, 0xe20b92, 2) = piece((ram, 0xe20b93, 1), (ram, 0xe20b92, 1)) | (ram, 0xe20b92, 2) | (ram, 0xe20b93, 1), (ram, 0xe20b92, 1) | inferred |
| 49 | 0x7f026c | (ram, 0xe20b91, 3) = piece((ram, 0xe20b92, 2), (ram, 0xe20b91, 1)) | (ram, 0xe20b91, 3) | (ram, 0xe20b92, 2), (ram, 0xe20b91, 1) | inferred |
| 50 | 0x7f026c | (ram, 0xe20b90, 4) = piece((ram, 0xe20b91, 3), (ram, 0xe20b90, 1)) | (ram, 0xe20b90, 4) | (ram, 0xe20b91, 3), (ram, 0xe20b90, 1) | inferred |
| 51 | 0x7f026c | (ram, 0xe20b8f, 5) = piece((ram, 0xe20b90, 4), (ram, 0xe20b8f, 1)) | (ram, 0xe20b8f, 5) | (ram, 0xe20b90, 4), (ram, 0xe20b8f, 1) | inferred |
| 52 | 0x7f026c | (ram, 0xe20b8e, 6) = piece((ram, 0xe20b8f, 5), (ram, 0xe20b8e, 1)) | (ram, 0xe20b8e, 6) | (ram, 0xe20b8f, 5), (ram, 0xe20b8e, 1) | inferred |
| 53 | 0x7f026c | (ram, 0xe20b8d, 7) = piece((ram, 0xe20b8e, 6), (ram, 0xe20b8d, 1)) | (ram, 0xe20b8d, 7) | (ram, 0xe20b8e, 6), (ram, 0xe20b8d, 1) | inferred |
| 54 | 0x7f026c | (ram, 0xe20b8c, 8) = piece((ram, 0xe20b8d, 7), (ram, 0xe20b8c, 1)) | (ram, 0xe20b8c, 8) | (ram, 0xe20b8d, 7), (ram, 0xe20b8c, 1) | inferred |
| 55 | 0x7f026c | (ram, 0xe20b8c, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b8c, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x7f026c | (ram, 0xe20b8d, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b8d, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x7f026c | (ram, 0xe20b8e, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b8e, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x7f026c | (ram, 0xe20b8f, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b8f, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x7f026c | (ram, 0xe20b90, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b90, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x7f026c | (ram, 0xe20b91, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b91, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x7f026c | (ram, 0xe20b92, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b92, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x7f026c | (ram, 0xe20b93, 1) = copy((const, 0x0, 1)) | (ram, 0xe20b93, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7f0270 | (ram, 0xe2163c, 4) = piece((ram, 0xe2163e, 2), (ram, 0xe2163c, 2)) | (ram, 0xe2163c, 4) | (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | inferred |
| 64 | 0x7f0270 | (ram, 0xe2163a, 6) = piece((ram, 0xe2163c, 4), (ram, 0xe2163a, 2)) | (ram, 0xe2163a, 6) | (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | inferred |
| 65 | 0x7f0270 | (ram, 0xe21638, 8) = piece((ram, 0xe2163a, 6), (ram, 0xe21638, 2)) | (ram, 0xe21638, 8) | (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | inferred |
| 66 | 0x7f0270 | (ram, 0xe21638, 2) = copy((const, 0x8, 2)) | (ram, 0xe21638, 2) | (const, 0x8, 2) | inferred |
| 67 | 0x7f0270 | (ram, 0xe2163a, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163a, 2) | (const, 0x9, 2) | inferred |
| 68 | 0x7f0270 | (ram, 0xe2163c, 2) = copy((const, 0xa, 2)) | (ram, 0xe2163c, 2) | (const, 0xa, 2) | inferred |
| 69 | 0x7f0270 | (ram, 0xe2163e, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163e, 2) | (const, 0x9, 2) | inferred |
| 70 | 0x7f0270 | (ram, 0xe21634, 4) = piece((ram, 0xe21636, 2), (ram, 0xe21634, 2)) | (ram, 0xe21634, 4) | (ram, 0xe21636, 2), (ram, 0xe21634, 2) | inferred |
| 71 | 0x7f0270 | (ram, 0xe21632, 6) = piece((ram, 0xe21634, 4), (ram, 0xe21632, 2)) | (ram, 0xe21632, 6) | (ram, 0xe21634, 4), (ram, 0xe21632, 2) | inferred |
| 72 | 0x7f0270 | (ram, 0xe21630, 8) = piece((ram, 0xe21632, 6), (ram, 0xe21630, 2)) | (ram, 0xe21630, 8) | (ram, 0xe21632, 6), (ram, 0xe21630, 2) | inferred |
| 73 | 0x7f0270 | (ram, 0xe21630, 2) = copy((const, 0x6, 2)) | (ram, 0xe21630, 2) | (const, 0x6, 2) | inferred |
| 74 | 0x7f0270 | (ram, 0xe21632, 2) = copy((const, 0x5, 2)) | (ram, 0xe21632, 2) | (const, 0x5, 2) | inferred |
| 75 | 0x7f0270 | (ram, 0xe21634, 2) = copy((const, 0x7, 2)) | (ram, 0xe21634, 2) | (const, 0x7, 2) | inferred |
| 76 | 0x7f0270 | (ram, 0xe21636, 2) = copy((const, 0x6, 2)) | (ram, 0xe21636, 2) | (const, 0x6, 2) | inferred |
| 77 | 0x7f0270 | (ram, 0xe2162c, 4) = piece((ram, 0xe2162e, 2), (ram, 0xe2162c, 2)) | (ram, 0xe2162c, 4) | (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | inferred |
| 78 | 0x7f0270 | (ram, 0xe2162a, 6) = piece((ram, 0xe2162c, 4), (ram, 0xe2162a, 2)) | (ram, 0xe2162a, 6) | (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | inferred |
| 79 | 0x7f0270 | (ram, 0xe21628, 8) = piece((ram, 0xe2162a, 6), (ram, 0xe21628, 2)) | (ram, 0xe21628, 8) | (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | inferred |
| 80 | 0x7f0270 | (ram, 0xe21628, 2) = copy((const, 0x3, 2)) | (ram, 0xe21628, 2) | (const, 0x3, 2) | inferred |
| 81 | 0x7f0270 | (ram, 0xe2162a, 2) = copy((const, 0x2, 2)) | (ram, 0xe2162a, 2) | (const, 0x2, 2) | inferred |
| 82 | 0x7f0270 | (ram, 0xe2162c, 2) = copy((const, 0x4, 2)) | (ram, 0xe2162c, 2) | (const, 0x4, 2) | inferred |
| 83 | 0x7f0270 | (ram, 0xe2162e, 2) = copy((const, 0x5, 2)) | (ram, 0xe2162e, 2) | (const, 0x5, 2) | inferred |
| 84 | 0x7f0270 | (ram, 0xe21624, 4) = piece((ram, 0xe21626, 2), (ram, 0xe21624, 2)) | (ram, 0xe21624, 4) | (ram, 0xe21626, 2), (ram, 0xe21624, 2) | inferred |
| 85 | 0x7f0270 | (ram, 0xe21622, 6) = piece((ram, 0xe21624, 4), (ram, 0xe21622, 2)) | (ram, 0xe21622, 6) | (ram, 0xe21624, 4), (ram, 0xe21622, 2) | inferred |
| 86 | 0x7f0270 | (ram, 0xe21620, 8) = piece((ram, 0xe21622, 6), (ram, 0xe21620, 2)) | (ram, 0xe21620, 8) | (ram, 0xe21622, 6), (ram, 0xe21620, 2) | inferred |
| 87 | 0x7f0270 | (ram, 0xe21620, 2) = copy((const, 0x0, 2)) | (ram, 0xe21620, 2) | (const, 0x0, 2) | inferred |
| 88 | 0x7f0270 | (ram, 0xe21622, 2) = copy((const, 0x1, 2)) | (ram, 0xe21622, 2) | (const, 0x1, 2) | inferred |
| 89 | 0x7f0270 | (ram, 0xe21624, 2) = copy((const, 0x2, 2)) | (ram, 0xe21624, 2) | (const, 0x2, 2) | inferred |
| 90 | 0x7f0270 | (ram, 0xe21626, 2) = copy((const, 0x1, 2)) | (ram, 0xe21626, 2) | (const, 0x1, 2) | inferred |
| 91 | 0x7f0274 | (ram, 0xe21640, 4) = piece((ram, 0xe21642, 2), (ram, 0xe21640, 2)) | (ram, 0xe21640, 4) | (ram, 0xe21642, 2), (ram, 0xe21640, 2) | inferred |
| 92 | 0x7f0274 | (ram, 0xe21640, 2) = copy((const, 0xb, 2)) | (ram, 0xe21640, 2) | (const, 0xb, 2) | inferred |
| 93 | 0x7f0274 | (ram, 0xe21642, 2) = copy((const, 0xa, 2)) | (ram, 0xe21642, 2) | (const, 0xa, 2) | inferred |
| 94 | 0x7f0278 | (ram, 0x3233e0, 8)((unique, 0x100000bb, 8), (unique, 0x100000ab, 8)) |  | (ram, 0x3233e0, 8), (unique, 0x100000bb, 8), (unique, 0x100000ab, 8) | inferred |
| 95 | 0x7f0278 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x70, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x70, 4) | inferred |
| 96 | 0x7f0278 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x70, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x70, 4) | inferred |
| 97 | 0x7f0278 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x70, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x70, 4) | inferred |
| 98 | 0x7f0278 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x70, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x70, 4) | inferred |
| 99 | 0x7f0278 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x70, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x70, 4) | inferred |
| 100 | 0x7f0278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 101 | 0x7f0278 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x70, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x70, 4) | inferred |
| 102 | 0x7f0278 | (ram, 0xe20884, 2) = indirect((ram, 0xe20884, 2), (const, 0x70, 4)) | (ram, 0xe20884, 2) | (ram, 0xe20884, 2), (const, 0x70, 4) | inferred |
| 103 | 0x7f0278 | (ram, 0xe20888, 4) = indirect((ram, 0xe20888, 4), (const, 0x70, 4)) | (ram, 0xe20888, 4) | (ram, 0xe20888, 4), (const, 0x70, 4) | inferred |
| 104 | 0x7f0278 | (ram, 0xe20b8c, 8) = indirect((ram, 0xe20b8c, 8), (const, 0x70, 4)) | (ram, 0xe20b8c, 8) | (ram, 0xe20b8c, 8), (const, 0x70, 4) | inferred |
| 105 | 0x7f0278 | (ram, 0xe20b94, 8) = indirect((ram, 0xe20b94, 8), (const, 0x70, 4)) | (ram, 0xe20b94, 8) | (ram, 0xe20b94, 8), (const, 0x70, 4) | inferred |
| 106 | 0x7f0278 | (ram, 0xe20b9c, 8) = indirect((ram, 0xe20b9c, 8), (const, 0x70, 4)) | (ram, 0xe20b9c, 8) | (ram, 0xe20b9c, 8), (const, 0x70, 4) | inferred |
| 107 | 0x7f0278 | (ram, 0xe20ba4, 8) = indirect((ram, 0xe20ba4, 8), (const, 0x70, 4)) | (ram, 0xe20ba4, 8) | (ram, 0xe20ba4, 8), (const, 0x70, 4) | inferred |
| 108 | 0x7f0278 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x70, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x70, 4) | inferred |
| 109 | 0x7f0278 | (ram, 0xe20c7c, 2) = indirect((ram, 0xe20c7c, 2), (const, 0x70, 4)) | (ram, 0xe20c7c, 2) | (ram, 0xe20c7c, 2), (const, 0x70, 4) | inferred |
| 110 | 0x7f0278 | (ram, 0xe20c80, 4) = indirect((ram, 0xe20c80, 4), (const, 0x70, 4)) | (ram, 0xe20c80, 4) | (ram, 0xe20c80, 4), (const, 0x70, 4) | inferred |
| 111 | 0x7f0278 | (ram, 0xe20f84, 8) = indirect((ram, 0xe20f84, 8), (const, 0x70, 4)) | (ram, 0xe20f84, 8) | (ram, 0xe20f84, 8), (const, 0x70, 4) | inferred |
| 112 | 0x7f0278 | (ram, 0xe20f8c, 8) = indirect((ram, 0xe20f8c, 8), (const, 0x70, 4)) | (ram, 0xe20f8c, 8) | (ram, 0xe20f8c, 8), (const, 0x70, 4) | inferred |
| 113 | 0x7f0278 | (ram, 0xe20f94, 8) = indirect((ram, 0xe20f94, 8), (const, 0x70, 4)) | (ram, 0xe20f94, 8) | (ram, 0xe20f94, 8), (const, 0x70, 4) | inferred |
| 114 | 0x7f0278 | (ram, 0xe20f9c, 8) = indirect((ram, 0xe20f9c, 8), (const, 0x70, 4)) | (ram, 0xe20f9c, 8) | (ram, 0xe20f9c, 8), (const, 0x70, 4) | inferred |
| 115 | 0x7f0278 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x70, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x70, 4) | inferred |
| 116 | 0x7f0278 | (ram, 0xe21074, 2) = indirect((ram, 0xe21074, 2), (const, 0x70, 4)) | (ram, 0xe21074, 2) | (ram, 0xe21074, 2), (const, 0x70, 4) | inferred |
| 117 | 0x7f0278 | (ram, 0xe21078, 4) = indirect((ram, 0xe21078, 4), (const, 0x70, 4)) | (ram, 0xe21078, 4) | (ram, 0xe21078, 4), (const, 0x70, 4) | inferred |
| 118 | 0x7f0278 | (ram, 0xe2137c, 8) = indirect((ram, 0xe2137c, 8), (const, 0x70, 4)) | (ram, 0xe2137c, 8) | (ram, 0xe2137c, 8), (const, 0x70, 4) | inferred |
| 119 | 0x7f0278 | (ram, 0xe21384, 8) = indirect((ram, 0xe21384, 8), (const, 0x70, 4)) | (ram, 0xe21384, 8) | (ram, 0xe21384, 8), (const, 0x70, 4) | inferred |
| 120 | 0x7f0278 | (ram, 0xe2138c, 8) = indirect((ram, 0xe2138c, 8), (const, 0x70, 4)) | (ram, 0xe2138c, 8) | (ram, 0xe2138c, 8), (const, 0x70, 4) | inferred |
| 121 | 0x7f0278 | (ram, 0xe21394, 8) = indirect((ram, 0xe21394, 8), (const, 0x70, 4)) | (ram, 0xe21394, 8) | (ram, 0xe21394, 8), (const, 0x70, 4) | inferred |
| 122 | 0x7f0278 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 123 | 0x7f0278 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 124 | 0x7f0278 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x330, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x330, 8) | inferred |
| 125 | 0x7f027c | (ram, 0xe20c78, 4) = copy((const, 0x0, 4)) | (ram, 0xe20c78, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x7f0280 | (ram, 0xe20c7c, 2) = copy((const, 0x0, 2)) | (ram, 0xe20c7c, 2) | (const, 0x0, 2) | inferred |
| 127 | 0x7f02ac | (ram, 0xe2162c, 4) = piece((ram, 0xe2162e, 2), (ram, 0xe2162c, 2)) | (ram, 0xe2162c, 4) | (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | inferred |
| 128 | 0x7f02ac | (ram, 0xe2162a, 6) = piece((ram, 0xe2162c, 4), (ram, 0xe2162a, 2)) | (ram, 0xe2162a, 6) | (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | inferred |
| 129 | 0x7f02ac | (ram, 0xe21628, 8) = piece((ram, 0xe2162a, 6), (ram, 0xe21628, 2)) | (ram, 0xe21628, 8) | (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | inferred |
| 130 | 0x7f02ac | (ram, 0xe21628, 2) = copy((const, 0x3, 2)) | (ram, 0xe21628, 2) | (const, 0x3, 2) | inferred |
| 131 | 0x7f02ac | (ram, 0xe2162a, 2) = copy((const, 0x2, 2)) | (ram, 0xe2162a, 2) | (const, 0x2, 2) | inferred |
| 132 | 0x7f02ac | (ram, 0xe2162c, 2) = copy((const, 0x4, 2)) | (ram, 0xe2162c, 2) | (const, 0x4, 2) | inferred |
| 133 | 0x7f02ac | (ram, 0xe2162e, 2) = copy((const, 0x5, 2)) | (ram, 0xe2162e, 2) | (const, 0x5, 2) | inferred |
| 134 | 0x7f02ac | (ram, 0xe21624, 4) = piece((ram, 0xe21626, 2), (ram, 0xe21624, 2)) | (ram, 0xe21624, 4) | (ram, 0xe21626, 2), (ram, 0xe21624, 2) | inferred |
| 135 | 0x7f02ac | (ram, 0xe21622, 6) = piece((ram, 0xe21624, 4), (ram, 0xe21622, 2)) | (ram, 0xe21622, 6) | (ram, 0xe21624, 4), (ram, 0xe21622, 2) | inferred |
| 136 | 0x7f02ac | (ram, 0xe21620, 8) = piece((ram, 0xe21622, 6), (ram, 0xe21620, 2)) | (ram, 0xe21620, 8) | (ram, 0xe21622, 6), (ram, 0xe21620, 2) | inferred |
| 137 | 0x7f02ac | (ram, 0xe21620, 2) = copy((const, 0x0, 2)) | (ram, 0xe21620, 2) | (const, 0x0, 2) | inferred |
| 138 | 0x7f02ac | (ram, 0xe21622, 2) = copy((const, 0x1, 2)) | (ram, 0xe21622, 2) | (const, 0x1, 2) | inferred |
| 139 | 0x7f02ac | (ram, 0xe21624, 2) = copy((const, 0x2, 2)) | (ram, 0xe21624, 2) | (const, 0x2, 2) | inferred |
| 140 | 0x7f02ac | (ram, 0xe21626, 2) = copy((const, 0x1, 2)) | (ram, 0xe21626, 2) | (const, 0x1, 2) | inferred |
| 141 | 0x7f02c0 | (ram, 0xe21634, 4) = piece((ram, 0xe21636, 2), (ram, 0xe21634, 2)) | (ram, 0xe21634, 4) | (ram, 0xe21636, 2), (ram, 0xe21634, 2) | inferred |
| 142 | 0x7f02c0 | (ram, 0xe21632, 6) = piece((ram, 0xe21634, 4), (ram, 0xe21632, 2)) | (ram, 0xe21632, 6) | (ram, 0xe21634, 4), (ram, 0xe21632, 2) | inferred |
| 143 | 0x7f02c0 | (ram, 0xe21630, 8) = piece((ram, 0xe21632, 6), (ram, 0xe21630, 2)) | (ram, 0xe21630, 8) | (ram, 0xe21632, 6), (ram, 0xe21630, 2) | inferred |
| 144 | 0x7f02c0 | (ram, 0xe21630, 2) = copy((const, 0x6, 2)) | (ram, 0xe21630, 2) | (const, 0x6, 2) | inferred |
| 145 | 0x7f02c0 | (ram, 0xe21632, 2) = copy((const, 0x5, 2)) | (ram, 0xe21632, 2) | (const, 0x5, 2) | inferred |
| 146 | 0x7f02c0 | (ram, 0xe21634, 2) = copy((const, 0x7, 2)) | (ram, 0xe21634, 2) | (const, 0x7, 2) | inferred |
| 147 | 0x7f02c0 | (ram, 0xe21636, 2) = copy((const, 0x6, 2)) | (ram, 0xe21636, 2) | (const, 0x6, 2) | inferred |
| 148 | 0x7f02c0 | (ram, 0xe2163c, 4) = piece((ram, 0xe2163e, 2), (ram, 0xe2163c, 2)) | (ram, 0xe2163c, 4) | (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | inferred |
| 149 | 0x7f02c0 | (ram, 0xe2163a, 6) = piece((ram, 0xe2163c, 4), (ram, 0xe2163a, 2)) | (ram, 0xe2163a, 6) | (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | inferred |
| 150 | 0x7f02c0 | (ram, 0xe21638, 8) = piece((ram, 0xe2163a, 6), (ram, 0xe21638, 2)) | (ram, 0xe21638, 8) | (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | inferred |
| 151 | 0x7f02c0 | (ram, 0xe21638, 2) = copy((const, 0x8, 2)) | (ram, 0xe21638, 2) | (const, 0x8, 2) | inferred |
| 152 | 0x7f02c0 | (ram, 0xe2163a, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163a, 2) | (const, 0x9, 2) | inferred |
| 153 | 0x7f02c0 | (ram, 0xe2163c, 2) = copy((const, 0xa, 2)) | (ram, 0xe2163c, 2) | (const, 0xa, 2) | inferred |
| 154 | 0x7f02c0 | (ram, 0xe2163e, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163e, 2) | (const, 0x9, 2) | inferred |
| 155 | 0x7f02c4 | (ram, 0xe20c80, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xe20c80, 4) | (ram, 0xcdc558, 4) | inferred |
| 156 | 0x7f02c8 | (ram, 0xe20fa2, 2) = piece((ram, 0xe20fa3, 1), (ram, 0xe20fa2, 1)) | (ram, 0xe20fa2, 2) | (ram, 0xe20fa3, 1), (ram, 0xe20fa2, 1) | inferred |
| 157 | 0x7f02c8 | (ram, 0xe20fa1, 3) = piece((ram, 0xe20fa2, 2), (ram, 0xe20fa1, 1)) | (ram, 0xe20fa1, 3) | (ram, 0xe20fa2, 2), (ram, 0xe20fa1, 1) | inferred |
| 158 | 0x7f02c8 | (ram, 0xe20fa0, 4) = piece((ram, 0xe20fa1, 3), (ram, 0xe20fa0, 1)) | (ram, 0xe20fa0, 4) | (ram, 0xe20fa1, 3), (ram, 0xe20fa0, 1) | inferred |
| 159 | 0x7f02c8 | (ram, 0xe20f9f, 5) = piece((ram, 0xe20fa0, 4), (ram, 0xe20f9f, 1)) | (ram, 0xe20f9f, 5) | (ram, 0xe20fa0, 4), (ram, 0xe20f9f, 1) | inferred |
| 160 | 0x7f02c8 | (ram, 0xe20f9e, 6) = piece((ram, 0xe20f9f, 5), (ram, 0xe20f9e, 1)) | (ram, 0xe20f9e, 6) | (ram, 0xe20f9f, 5), (ram, 0xe20f9e, 1) | inferred |
| 161 | 0x7f02c8 | (ram, 0xe20f9d, 7) = piece((ram, 0xe20f9e, 6), (ram, 0xe20f9d, 1)) | (ram, 0xe20f9d, 7) | (ram, 0xe20f9e, 6), (ram, 0xe20f9d, 1) | inferred |
| 162 | 0x7f02c8 | (ram, 0xe20f9c, 8) = piece((ram, 0xe20f9d, 7), (ram, 0xe20f9c, 1)) | (ram, 0xe20f9c, 8) | (ram, 0xe20f9d, 7), (ram, 0xe20f9c, 1) | inferred |
| 163 | 0x7f02c8 | (ram, 0xe20f9c, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f9c, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x7f02c8 | (ram, 0xe20f9d, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f9d, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x7f02c8 | (ram, 0xe20f9e, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f9e, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x7f02c8 | (ram, 0xe20f9f, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f9f, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x7f02c8 | (ram, 0xe20fa0, 1) = copy((const, 0x0, 1)) | (ram, 0xe20fa0, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x7f02c8 | (ram, 0xe20fa1, 1) = copy((const, 0x0, 1)) | (ram, 0xe20fa1, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x7f02c8 | (ram, 0xe20fa2, 1) = copy((const, 0x0, 1)) | (ram, 0xe20fa2, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x7f02c8 | (ram, 0xe20fa3, 1) = copy((const, 0x0, 1)) | (ram, 0xe20fa3, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x7f02c8 | (ram, 0xe20f9a, 2) = piece((ram, 0xe20f9b, 1), (ram, 0xe20f9a, 1)) | (ram, 0xe20f9a, 2) | (ram, 0xe20f9b, 1), (ram, 0xe20f9a, 1) | inferred |
| 172 | 0x7f02c8 | (ram, 0xe20f99, 3) = piece((ram, 0xe20f9a, 2), (ram, 0xe20f99, 1)) | (ram, 0xe20f99, 3) | (ram, 0xe20f9a, 2), (ram, 0xe20f99, 1) | inferred |
| 173 | 0x7f02c8 | (ram, 0xe20f98, 4) = piece((ram, 0xe20f99, 3), (ram, 0xe20f98, 1)) | (ram, 0xe20f98, 4) | (ram, 0xe20f99, 3), (ram, 0xe20f98, 1) | inferred |
| 174 | 0x7f02c8 | (ram, 0xe20f97, 5) = piece((ram, 0xe20f98, 4), (ram, 0xe20f97, 1)) | (ram, 0xe20f97, 5) | (ram, 0xe20f98, 4), (ram, 0xe20f97, 1) | inferred |
| 175 | 0x7f02c8 | (ram, 0xe20f96, 6) = piece((ram, 0xe20f97, 5), (ram, 0xe20f96, 1)) | (ram, 0xe20f96, 6) | (ram, 0xe20f97, 5), (ram, 0xe20f96, 1) | inferred |
| 176 | 0x7f02c8 | (ram, 0xe20f95, 7) = piece((ram, 0xe20f96, 6), (ram, 0xe20f95, 1)) | (ram, 0xe20f95, 7) | (ram, 0xe20f96, 6), (ram, 0xe20f95, 1) | inferred |
| 177 | 0x7f02c8 | (ram, 0xe20f94, 8) = piece((ram, 0xe20f95, 7), (ram, 0xe20f94, 1)) | (ram, 0xe20f94, 8) | (ram, 0xe20f95, 7), (ram, 0xe20f94, 1) | inferred |
| 178 | 0x7f02c8 | (ram, 0xe20f94, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f94, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x7f02c8 | (ram, 0xe20f95, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f95, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x7f02c8 | (ram, 0xe20f96, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f96, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x7f02c8 | (ram, 0xe20f97, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f97, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x7f02c8 | (ram, 0xe20f98, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f98, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x7f02c8 | (ram, 0xe20f99, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f99, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x7f02c8 | (ram, 0xe20f9a, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f9a, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x7f02c8 | (ram, 0xe20f9b, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f9b, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x7f02cc | (ram, 0xe20f92, 2) = piece((ram, 0xe20f93, 1), (ram, 0xe20f92, 1)) | (ram, 0xe20f92, 2) | (ram, 0xe20f93, 1), (ram, 0xe20f92, 1) | inferred |
| 187 | 0x7f02cc | (ram, 0xe20f91, 3) = piece((ram, 0xe20f92, 2), (ram, 0xe20f91, 1)) | (ram, 0xe20f91, 3) | (ram, 0xe20f92, 2), (ram, 0xe20f91, 1) | inferred |
| 188 | 0x7f02cc | (ram, 0xe20f90, 4) = piece((ram, 0xe20f91, 3), (ram, 0xe20f90, 1)) | (ram, 0xe20f90, 4) | (ram, 0xe20f91, 3), (ram, 0xe20f90, 1) | inferred |
| 189 | 0x7f02cc | (ram, 0xe20f8f, 5) = piece((ram, 0xe20f90, 4), (ram, 0xe20f8f, 1)) | (ram, 0xe20f8f, 5) | (ram, 0xe20f90, 4), (ram, 0xe20f8f, 1) | inferred |
| 190 | 0x7f02cc | (ram, 0xe20f8e, 6) = piece((ram, 0xe20f8f, 5), (ram, 0xe20f8e, 1)) | (ram, 0xe20f8e, 6) | (ram, 0xe20f8f, 5), (ram, 0xe20f8e, 1) | inferred |
| 191 | 0x7f02cc | (ram, 0xe20f8d, 7) = piece((ram, 0xe20f8e, 6), (ram, 0xe20f8d, 1)) | (ram, 0xe20f8d, 7) | (ram, 0xe20f8e, 6), (ram, 0xe20f8d, 1) | inferred |
| 192 | 0x7f02cc | (ram, 0xe20f8c, 8) = piece((ram, 0xe20f8d, 7), (ram, 0xe20f8c, 1)) | (ram, 0xe20f8c, 8) | (ram, 0xe20f8d, 7), (ram, 0xe20f8c, 1) | inferred |
| 193 | 0x7f02cc | (ram, 0xe20f8c, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f8c, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x7f02cc | (ram, 0xe20f8d, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f8d, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x7f02cc | (ram, 0xe20f8e, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f8e, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x7f02cc | (ram, 0xe20f8f, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f8f, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x7f02cc | (ram, 0xe20f90, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f90, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x7f02cc | (ram, 0xe20f91, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f91, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x7f02cc | (ram, 0xe20f92, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f92, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x7f02cc | (ram, 0xe20f93, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f93, 1) | (const, 0x0, 1) | inferred |
| 201 | 0x7f02cc | (ram, 0xe20f8a, 2) = piece((ram, 0xe20f8b, 1), (ram, 0xe20f8a, 1)) | (ram, 0xe20f8a, 2) | (ram, 0xe20f8b, 1), (ram, 0xe20f8a, 1) | inferred |
| 202 | 0x7f02cc | (ram, 0xe20f89, 3) = piece((ram, 0xe20f8a, 2), (ram, 0xe20f89, 1)) | (ram, 0xe20f89, 3) | (ram, 0xe20f8a, 2), (ram, 0xe20f89, 1) | inferred |
| 203 | 0x7f02cc | (ram, 0xe20f88, 4) = piece((ram, 0xe20f89, 3), (ram, 0xe20f88, 1)) | (ram, 0xe20f88, 4) | (ram, 0xe20f89, 3), (ram, 0xe20f88, 1) | inferred |
| 204 | 0x7f02cc | (ram, 0xe20f87, 5) = piece((ram, 0xe20f88, 4), (ram, 0xe20f87, 1)) | (ram, 0xe20f87, 5) | (ram, 0xe20f88, 4), (ram, 0xe20f87, 1) | inferred |
| 205 | 0x7f02cc | (ram, 0xe20f86, 6) = piece((ram, 0xe20f87, 5), (ram, 0xe20f86, 1)) | (ram, 0xe20f86, 6) | (ram, 0xe20f87, 5), (ram, 0xe20f86, 1) | inferred |
| 206 | 0x7f02cc | (ram, 0xe20f85, 7) = piece((ram, 0xe20f86, 6), (ram, 0xe20f85, 1)) | (ram, 0xe20f85, 7) | (ram, 0xe20f86, 6), (ram, 0xe20f85, 1) | inferred |
| 207 | 0x7f02cc | (ram, 0xe20f84, 8) = piece((ram, 0xe20f85, 7), (ram, 0xe20f84, 1)) | (ram, 0xe20f84, 8) | (ram, 0xe20f85, 7), (ram, 0xe20f84, 1) | inferred |
| 208 | 0x7f02cc | (ram, 0xe20f84, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f84, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x7f02cc | (ram, 0xe20f85, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f85, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x7f02cc | (ram, 0xe20f86, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f86, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x7f02cc | (ram, 0xe20f87, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f87, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x7f02cc | (ram, 0xe20f88, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f88, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x7f02cc | (ram, 0xe20f89, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f89, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x7f02cc | (ram, 0xe20f8a, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f8a, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x7f02cc | (ram, 0xe20f8b, 1) = copy((const, 0x0, 1)) | (ram, 0xe20f8b, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x7f02d0 | (ram, 0xe21640, 4) = piece((ram, 0xe21642, 2), (ram, 0xe21640, 2)) | (ram, 0xe21640, 4) | (ram, 0xe21642, 2), (ram, 0xe21640, 2) | inferred |
| 217 | 0x7f02d0 | (ram, 0xe21640, 2) = copy((const, 0xb, 2)) | (ram, 0xe21640, 2) | (const, 0xb, 2) | inferred |
| 218 | 0x7f02d0 | (ram, 0xe21642, 2) = copy((const, 0xa, 2)) | (ram, 0xe21642, 2) | (const, 0xa, 2) | inferred |
| 219 | 0x7f02d4 | (ram, 0x3233e0, 8)((unique, 0x100000db, 8), (unique, 0x100000cb, 8)) |  | (ram, 0x3233e0, 8), (unique, 0x100000db, 8), (unique, 0x100000cb, 8) | inferred |
| 220 | 0x7f02d4 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0xbe, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0xbe, 4) | inferred |
| 221 | 0x7f02d4 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0xbe, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0xbe, 4) | inferred |
| 222 | 0x7f02d4 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0xbe, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0xbe, 4) | inferred |
| 223 | 0x7f02d4 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0xbe, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0xbe, 4) | inferred |
| 224 | 0x7f02d4 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0xbe, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0xbe, 4) | inferred |
| 225 | 0x7f02d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 226 | 0x7f02d4 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0xbe, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0xbe, 4) | inferred |
| 227 | 0x7f02d4 | (ram, 0xe20884, 2) = indirect((ram, 0xe20884, 2), (const, 0xbe, 4)) | (ram, 0xe20884, 2) | (ram, 0xe20884, 2), (const, 0xbe, 4) | inferred |
| 228 | 0x7f02d4 | (ram, 0xe20888, 4) = indirect((ram, 0xe20888, 4), (const, 0xbe, 4)) | (ram, 0xe20888, 4) | (ram, 0xe20888, 4), (const, 0xbe, 4) | inferred |
| 229 | 0x7f02d4 | (ram, 0xe20b8c, 8) = indirect((ram, 0xe20b8c, 8), (const, 0xbe, 4)) | (ram, 0xe20b8c, 8) | (ram, 0xe20b8c, 8), (const, 0xbe, 4) | inferred |
| 230 | 0x7f02d4 | (ram, 0xe20b94, 8) = indirect((ram, 0xe20b94, 8), (const, 0xbe, 4)) | (ram, 0xe20b94, 8) | (ram, 0xe20b94, 8), (const, 0xbe, 4) | inferred |
| 231 | 0x7f02d4 | (ram, 0xe20b9c, 8) = indirect((ram, 0xe20b9c, 8), (const, 0xbe, 4)) | (ram, 0xe20b9c, 8) | (ram, 0xe20b9c, 8), (const, 0xbe, 4) | inferred |
| 232 | 0x7f02d4 | (ram, 0xe20ba4, 8) = indirect((ram, 0xe20ba4, 8), (const, 0xbe, 4)) | (ram, 0xe20ba4, 8) | (ram, 0xe20ba4, 8), (const, 0xbe, 4) | inferred |
| 233 | 0x7f02d4 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0xbe, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0xbe, 4) | inferred |
| 234 | 0x7f02d4 | (ram, 0xe20c7c, 2) = indirect((ram, 0xe20c7c, 2), (const, 0xbe, 4)) | (ram, 0xe20c7c, 2) | (ram, 0xe20c7c, 2), (const, 0xbe, 4) | inferred |
| 235 | 0x7f02d4 | (ram, 0xe20c80, 4) = indirect((ram, 0xe20c80, 4), (const, 0xbe, 4)) | (ram, 0xe20c80, 4) | (ram, 0xe20c80, 4), (const, 0xbe, 4) | inferred |
| 236 | 0x7f02d4 | (ram, 0xe20f84, 8) = indirect((ram, 0xe20f84, 8), (const, 0xbe, 4)) | (ram, 0xe20f84, 8) | (ram, 0xe20f84, 8), (const, 0xbe, 4) | inferred |
| 237 | 0x7f02d4 | (ram, 0xe20f8c, 8) = indirect((ram, 0xe20f8c, 8), (const, 0xbe, 4)) | (ram, 0xe20f8c, 8) | (ram, 0xe20f8c, 8), (const, 0xbe, 4) | inferred |
| 238 | 0x7f02d4 | (ram, 0xe20f94, 8) = indirect((ram, 0xe20f94, 8), (const, 0xbe, 4)) | (ram, 0xe20f94, 8) | (ram, 0xe20f94, 8), (const, 0xbe, 4) | inferred |
| 239 | 0x7f02d4 | (ram, 0xe20f9c, 8) = indirect((ram, 0xe20f9c, 8), (const, 0xbe, 4)) | (ram, 0xe20f9c, 8) | (ram, 0xe20f9c, 8), (const, 0xbe, 4) | inferred |
| 240 | 0x7f02d4 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0xbe, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0xbe, 4) | inferred |
| 241 | 0x7f02d4 | (ram, 0xe21074, 2) = indirect((ram, 0xe21074, 2), (const, 0xbe, 4)) | (ram, 0xe21074, 2) | (ram, 0xe21074, 2), (const, 0xbe, 4) | inferred |
| 242 | 0x7f02d4 | (ram, 0xe21078, 4) = indirect((ram, 0xe21078, 4), (const, 0xbe, 4)) | (ram, 0xe21078, 4) | (ram, 0xe21078, 4), (const, 0xbe, 4) | inferred |
| 243 | 0x7f02d4 | (ram, 0xe2137c, 8) = indirect((ram, 0xe2137c, 8), (const, 0xbe, 4)) | (ram, 0xe2137c, 8) | (ram, 0xe2137c, 8), (const, 0xbe, 4) | inferred |
| 244 | 0x7f02d4 | (ram, 0xe21384, 8) = indirect((ram, 0xe21384, 8), (const, 0xbe, 4)) | (ram, 0xe21384, 8) | (ram, 0xe21384, 8), (const, 0xbe, 4) | inferred |
| 245 | 0x7f02d4 | (ram, 0xe2138c, 8) = indirect((ram, 0xe2138c, 8), (const, 0xbe, 4)) | (ram, 0xe2138c, 8) | (ram, 0xe2138c, 8), (const, 0xbe, 4) | inferred |
| 246 | 0x7f02d4 | (ram, 0xe21394, 8) = indirect((ram, 0xe21394, 8), (const, 0xbe, 4)) | (ram, 0xe21394, 8) | (ram, 0xe21394, 8), (const, 0xbe, 4) | inferred |
| 247 | 0x7f02d4 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 248 | 0x7f02d4 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 249 | 0x7f02d4 | (unique, 0x100000cb, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 250 | 0x7f02d4 | (unique, 0x10000113, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 251 | 0x7f02d4 | (unique, 0x100000db, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x330, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000113, 8), (const, 0x330, 8) | inferred |
| 252 | 0x7f02d8 | (ram, 0xe21070, 4) = copy((const, 0x0, 4)) | (ram, 0xe21070, 4) | (const, 0x0, 4) | inferred |
| 253 | 0x7f02dc | (ram, 0xe21074, 2) = copy((const, 0x0, 2)) | (ram, 0xe21074, 2) | (const, 0x0, 2) | inferred |
| 254 | 0x7f02e0 | (ram, 0xe21634, 4) = piece((ram, 0xe21636, 2), (ram, 0xe21634, 2)) | (ram, 0xe21634, 4) | (ram, 0xe21636, 2), (ram, 0xe21634, 2) | inferred |
| 255 | 0x7f02e0 | (ram, 0xe21632, 6) = piece((ram, 0xe21634, 4), (ram, 0xe21632, 2)) | (ram, 0xe21632, 6) | (ram, 0xe21634, 4), (ram, 0xe21632, 2) | inferred |
| 256 | 0x7f02e0 | (ram, 0xe21630, 8) = piece((ram, 0xe21632, 6), (ram, 0xe21630, 2)) | (ram, 0xe21630, 8) | (ram, 0xe21632, 6), (ram, 0xe21630, 2) | inferred |
| 257 | 0x7f02e0 | (ram, 0xe21630, 2) = copy((const, 0x6, 2)) | (ram, 0xe21630, 2) | (const, 0x6, 2) | inferred |
| 258 | 0x7f02e0 | (ram, 0xe21632, 2) = copy((const, 0x5, 2)) | (ram, 0xe21632, 2) | (const, 0x5, 2) | inferred |
| 259 | 0x7f02e0 | (ram, 0xe21634, 2) = copy((const, 0x7, 2)) | (ram, 0xe21634, 2) | (const, 0x7, 2) | inferred |
| 260 | 0x7f02e0 | (ram, 0xe21636, 2) = copy((const, 0x6, 2)) | (ram, 0xe21636, 2) | (const, 0x6, 2) | inferred |
| 261 | 0x7f02e0 | (ram, 0xe2163c, 4) = piece((ram, 0xe2163e, 2), (ram, 0xe2163c, 2)) | (ram, 0xe2163c, 4) | (ram, 0xe2163e, 2), (ram, 0xe2163c, 2) | inferred |
| 262 | 0x7f02e0 | (ram, 0xe2163a, 6) = piece((ram, 0xe2163c, 4), (ram, 0xe2163a, 2)) | (ram, 0xe2163a, 6) | (ram, 0xe2163c, 4), (ram, 0xe2163a, 2) | inferred |
| 263 | 0x7f02e0 | (ram, 0xe21638, 8) = piece((ram, 0xe2163a, 6), (ram, 0xe21638, 2)) | (ram, 0xe21638, 8) | (ram, 0xe2163a, 6), (ram, 0xe21638, 2) | inferred |
| 264 | 0x7f02e0 | (ram, 0xe21638, 2) = copy((const, 0x8, 2)) | (ram, 0xe21638, 2) | (const, 0x8, 2) | inferred |
| 265 | 0x7f02e0 | (ram, 0xe2163a, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163a, 2) | (const, 0x9, 2) | inferred |
| 266 | 0x7f02e0 | (ram, 0xe2163c, 2) = copy((const, 0xa, 2)) | (ram, 0xe2163c, 2) | (const, 0xa, 2) | inferred |
| 267 | 0x7f02e0 | (ram, 0xe2163e, 2) = copy((const, 0x9, 2)) | (ram, 0xe2163e, 2) | (const, 0x9, 2) | inferred |
| 268 | 0x7f02f4 | (ram, 0xe2162c, 4) = piece((ram, 0xe2162e, 2), (ram, 0xe2162c, 2)) | (ram, 0xe2162c, 4) | (ram, 0xe2162e, 2), (ram, 0xe2162c, 2) | inferred |
| 269 | 0x7f02f4 | (ram, 0xe2162a, 6) = piece((ram, 0xe2162c, 4), (ram, 0xe2162a, 2)) | (ram, 0xe2162a, 6) | (ram, 0xe2162c, 4), (ram, 0xe2162a, 2) | inferred |
| 270 | 0x7f02f4 | (ram, 0xe21628, 8) = piece((ram, 0xe2162a, 6), (ram, 0xe21628, 2)) | (ram, 0xe21628, 8) | (ram, 0xe2162a, 6), (ram, 0xe21628, 2) | inferred |
| 271 | 0x7f02f4 | (ram, 0xe21628, 2) = copy((const, 0x3, 2)) | (ram, 0xe21628, 2) | (const, 0x3, 2) | inferred |
| 272 | 0x7f02f4 | (ram, 0xe2162a, 2) = copy((const, 0x2, 2)) | (ram, 0xe2162a, 2) | (const, 0x2, 2) | inferred |
| 273 | 0x7f02f4 | (ram, 0xe2162c, 2) = copy((const, 0x4, 2)) | (ram, 0xe2162c, 2) | (const, 0x4, 2) | inferred |
| 274 | 0x7f02f4 | (ram, 0xe2162e, 2) = copy((const, 0x5, 2)) | (ram, 0xe2162e, 2) | (const, 0x5, 2) | inferred |
| 275 | 0x7f02f4 | (ram, 0xe21624, 4) = piece((ram, 0xe21626, 2), (ram, 0xe21624, 2)) | (ram, 0xe21624, 4) | (ram, 0xe21626, 2), (ram, 0xe21624, 2) | inferred |
| 276 | 0x7f02f4 | (ram, 0xe21622, 6) = piece((ram, 0xe21624, 4), (ram, 0xe21622, 2)) | (ram, 0xe21622, 6) | (ram, 0xe21624, 4), (ram, 0xe21622, 2) | inferred |
| 277 | 0x7f02f4 | (ram, 0xe21620, 8) = piece((ram, 0xe21622, 6), (ram, 0xe21620, 2)) | (ram, 0xe21620, 8) | (ram, 0xe21622, 6), (ram, 0xe21620, 2) | inferred |
| 278 | 0x7f02f4 | (ram, 0xe21620, 2) = copy((const, 0x0, 2)) | (ram, 0xe21620, 2) | (const, 0x0, 2) | inferred |
| 279 | 0x7f02f4 | (ram, 0xe21622, 2) = copy((const, 0x1, 2)) | (ram, 0xe21622, 2) | (const, 0x1, 2) | inferred |
| 280 | 0x7f02f4 | (ram, 0xe21624, 2) = copy((const, 0x2, 2)) | (ram, 0xe21624, 2) | (const, 0x2, 2) | inferred |
| 281 | 0x7f02f4 | (ram, 0xe21626, 2) = copy((const, 0x1, 2)) | (ram, 0xe21626, 2) | (const, 0x1, 2) | inferred |
| 282 | 0x7f02fc | (ram, 0xe21078, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xe21078, 4) | (ram, 0xcdc558, 4) | inferred |
| 283 | 0x7f0300 | (ram, 0xe2139a, 2) = piece((ram, 0xe2139b, 1), (ram, 0xe2139a, 1)) | (ram, 0xe2139a, 2) | (ram, 0xe2139b, 1), (ram, 0xe2139a, 1) | inferred |
| 284 | 0x7f0300 | (ram, 0xe21399, 3) = piece((ram, 0xe2139a, 2), (ram, 0xe21399, 1)) | (ram, 0xe21399, 3) | (ram, 0xe2139a, 2), (ram, 0xe21399, 1) | inferred |
| 285 | 0x7f0300 | (ram, 0xe21398, 4) = piece((ram, 0xe21399, 3), (ram, 0xe21398, 1)) | (ram, 0xe21398, 4) | (ram, 0xe21399, 3), (ram, 0xe21398, 1) | inferred |
| 286 | 0x7f0300 | (ram, 0xe21397, 5) = piece((ram, 0xe21398, 4), (ram, 0xe21397, 1)) | (ram, 0xe21397, 5) | (ram, 0xe21398, 4), (ram, 0xe21397, 1) | inferred |
| 287 | 0x7f0300 | (ram, 0xe21396, 6) = piece((ram, 0xe21397, 5), (ram, 0xe21396, 1)) | (ram, 0xe21396, 6) | (ram, 0xe21397, 5), (ram, 0xe21396, 1) | inferred |
| 288 | 0x7f0300 | (ram, 0xe21395, 7) = piece((ram, 0xe21396, 6), (ram, 0xe21395, 1)) | (ram, 0xe21395, 7) | (ram, 0xe21396, 6), (ram, 0xe21395, 1) | inferred |
| 289 | 0x7f0300 | (ram, 0xe21394, 8) = piece((ram, 0xe21395, 7), (ram, 0xe21394, 1)) | (ram, 0xe21394, 8) | (ram, 0xe21395, 7), (ram, 0xe21394, 1) | inferred |
| 290 | 0x7f0300 | (ram, 0xe21394, 1) = copy((const, 0x0, 1)) | (ram, 0xe21394, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x7f0300 | (ram, 0xe21395, 1) = copy((const, 0x0, 1)) | (ram, 0xe21395, 1) | (const, 0x0, 1) | inferred |
| 292 | 0x7f0300 | (ram, 0xe21396, 1) = copy((const, 0x0, 1)) | (ram, 0xe21396, 1) | (const, 0x0, 1) | inferred |
| 293 | 0x7f0300 | (ram, 0xe21397, 1) = copy((const, 0x0, 1)) | (ram, 0xe21397, 1) | (const, 0x0, 1) | inferred |
| 294 | 0x7f0300 | (ram, 0xe21398, 1) = copy((const, 0x0, 1)) | (ram, 0xe21398, 1) | (const, 0x0, 1) | inferred |
| 295 | 0x7f0300 | (ram, 0xe21399, 1) = copy((const, 0x0, 1)) | (ram, 0xe21399, 1) | (const, 0x0, 1) | inferred |
| 296 | 0x7f0300 | (ram, 0xe2139a, 1) = copy((const, 0x0, 1)) | (ram, 0xe2139a, 1) | (const, 0x0, 1) | inferred |
| 297 | 0x7f0300 | (ram, 0xe2139b, 1) = copy((const, 0x0, 1)) | (ram, 0xe2139b, 1) | (const, 0x0, 1) | inferred |
| 298 | 0x7f0300 | (ram, 0xe21392, 2) = piece((ram, 0xe21393, 1), (ram, 0xe21392, 1)) | (ram, 0xe21392, 2) | (ram, 0xe21393, 1), (ram, 0xe21392, 1) | inferred |
| 299 | 0x7f0300 | (ram, 0xe21391, 3) = piece((ram, 0xe21392, 2), (ram, 0xe21391, 1)) | (ram, 0xe21391, 3) | (ram, 0xe21392, 2), (ram, 0xe21391, 1) | inferred |
| 300 | 0x7f0300 | (ram, 0xe21390, 4) = piece((ram, 0xe21391, 3), (ram, 0xe21390, 1)) | (ram, 0xe21390, 4) | (ram, 0xe21391, 3), (ram, 0xe21390, 1) | inferred |
| 301 | 0x7f0300 | (ram, 0xe2138f, 5) = piece((ram, 0xe21390, 4), (ram, 0xe2138f, 1)) | (ram, 0xe2138f, 5) | (ram, 0xe21390, 4), (ram, 0xe2138f, 1) | inferred |
| 302 | 0x7f0300 | (ram, 0xe2138e, 6) = piece((ram, 0xe2138f, 5), (ram, 0xe2138e, 1)) | (ram, 0xe2138e, 6) | (ram, 0xe2138f, 5), (ram, 0xe2138e, 1) | inferred |
| 303 | 0x7f0300 | (ram, 0xe2138d, 7) = piece((ram, 0xe2138e, 6), (ram, 0xe2138d, 1)) | (ram, 0xe2138d, 7) | (ram, 0xe2138e, 6), (ram, 0xe2138d, 1) | inferred |
| 304 | 0x7f0300 | (ram, 0xe2138c, 8) = piece((ram, 0xe2138d, 7), (ram, 0xe2138c, 1)) | (ram, 0xe2138c, 8) | (ram, 0xe2138d, 7), (ram, 0xe2138c, 1) | inferred |
| 305 | 0x7f0300 | (ram, 0xe2138c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2138c, 1) | (const, 0x0, 1) | inferred |
| 306 | 0x7f0300 | (ram, 0xe2138d, 1) = copy((const, 0x0, 1)) | (ram, 0xe2138d, 1) | (const, 0x0, 1) | inferred |
| 307 | 0x7f0300 | (ram, 0xe2138e, 1) = copy((const, 0x0, 1)) | (ram, 0xe2138e, 1) | (const, 0x0, 1) | inferred |
| 308 | 0x7f0300 | (ram, 0xe2138f, 1) = copy((const, 0x0, 1)) | (ram, 0xe2138f, 1) | (const, 0x0, 1) | inferred |
| 309 | 0x7f0300 | (ram, 0xe21390, 1) = copy((const, 0x0, 1)) | (ram, 0xe21390, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x7f0300 | (ram, 0xe21391, 1) = copy((const, 0x0, 1)) | (ram, 0xe21391, 1) | (const, 0x0, 1) | inferred |
| 311 | 0x7f0300 | (ram, 0xe21392, 1) = copy((const, 0x0, 1)) | (ram, 0xe21392, 1) | (const, 0x0, 1) | inferred |
| 312 | 0x7f0300 | (ram, 0xe21393, 1) = copy((const, 0x0, 1)) | (ram, 0xe21393, 1) | (const, 0x0, 1) | inferred |
| 313 | 0x7f0304 | (ram, 0xe2138a, 2) = piece((ram, 0xe2138b, 1), (ram, 0xe2138a, 1)) | (ram, 0xe2138a, 2) | (ram, 0xe2138b, 1), (ram, 0xe2138a, 1) | inferred |
| 314 | 0x7f0304 | (ram, 0xe21389, 3) = piece((ram, 0xe2138a, 2), (ram, 0xe21389, 1)) | (ram, 0xe21389, 3) | (ram, 0xe2138a, 2), (ram, 0xe21389, 1) | inferred |
| 315 | 0x7f0304 | (ram, 0xe21388, 4) = piece((ram, 0xe21389, 3), (ram, 0xe21388, 1)) | (ram, 0xe21388, 4) | (ram, 0xe21389, 3), (ram, 0xe21388, 1) | inferred |
| 316 | 0x7f0304 | (ram, 0xe21387, 5) = piece((ram, 0xe21388, 4), (ram, 0xe21387, 1)) | (ram, 0xe21387, 5) | (ram, 0xe21388, 4), (ram, 0xe21387, 1) | inferred |
| 317 | 0x7f0304 | (ram, 0xe21386, 6) = piece((ram, 0xe21387, 5), (ram, 0xe21386, 1)) | (ram, 0xe21386, 6) | (ram, 0xe21387, 5), (ram, 0xe21386, 1) | inferred |
| 318 | 0x7f0304 | (ram, 0xe21385, 7) = piece((ram, 0xe21386, 6), (ram, 0xe21385, 1)) | (ram, 0xe21385, 7) | (ram, 0xe21386, 6), (ram, 0xe21385, 1) | inferred |
| 319 | 0x7f0304 | (ram, 0xe21384, 8) = piece((ram, 0xe21385, 7), (ram, 0xe21384, 1)) | (ram, 0xe21384, 8) | (ram, 0xe21385, 7), (ram, 0xe21384, 1) | inferred |
| 320 | 0x7f0304 | (ram, 0xe21384, 1) = copy((const, 0x0, 1)) | (ram, 0xe21384, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x7f0304 | (ram, 0xe21385, 1) = copy((const, 0x0, 1)) | (ram, 0xe21385, 1) | (const, 0x0, 1) | inferred |
| 322 | 0x7f0304 | (ram, 0xe21386, 1) = copy((const, 0x0, 1)) | (ram, 0xe21386, 1) | (const, 0x0, 1) | inferred |
| 323 | 0x7f0304 | (ram, 0xe21387, 1) = copy((const, 0x0, 1)) | (ram, 0xe21387, 1) | (const, 0x0, 1) | inferred |
| 324 | 0x7f0304 | (ram, 0xe21388, 1) = copy((const, 0x0, 1)) | (ram, 0xe21388, 1) | (const, 0x0, 1) | inferred |
| 325 | 0x7f0304 | (ram, 0xe21389, 1) = copy((const, 0x0, 1)) | (ram, 0xe21389, 1) | (const, 0x0, 1) | inferred |
| 326 | 0x7f0304 | (ram, 0xe2138a, 1) = copy((const, 0x0, 1)) | (ram, 0xe2138a, 1) | (const, 0x0, 1) | inferred |
| 327 | 0x7f0304 | (ram, 0xe2138b, 1) = copy((const, 0x0, 1)) | (ram, 0xe2138b, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x7f0304 | (ram, 0xe21382, 2) = piece((ram, 0xe21383, 1), (ram, 0xe21382, 1)) | (ram, 0xe21382, 2) | (ram, 0xe21383, 1), (ram, 0xe21382, 1) | inferred |
| 329 | 0x7f0304 | (ram, 0xe21381, 3) = piece((ram, 0xe21382, 2), (ram, 0xe21381, 1)) | (ram, 0xe21381, 3) | (ram, 0xe21382, 2), (ram, 0xe21381, 1) | inferred |
| 330 | 0x7f0304 | (ram, 0xe21380, 4) = piece((ram, 0xe21381, 3), (ram, 0xe21380, 1)) | (ram, 0xe21380, 4) | (ram, 0xe21381, 3), (ram, 0xe21380, 1) | inferred |
| 331 | 0x7f0304 | (ram, 0xe2137f, 5) = piece((ram, 0xe21380, 4), (ram, 0xe2137f, 1)) | (ram, 0xe2137f, 5) | (ram, 0xe21380, 4), (ram, 0xe2137f, 1) | inferred |
| 332 | 0x7f0304 | (ram, 0xe2137e, 6) = piece((ram, 0xe2137f, 5), (ram, 0xe2137e, 1)) | (ram, 0xe2137e, 6) | (ram, 0xe2137f, 5), (ram, 0xe2137e, 1) | inferred |
| 333 | 0x7f0304 | (ram, 0xe2137d, 7) = piece((ram, 0xe2137e, 6), (ram, 0xe2137d, 1)) | (ram, 0xe2137d, 7) | (ram, 0xe2137e, 6), (ram, 0xe2137d, 1) | inferred |
| 334 | 0x7f0304 | (ram, 0xe2137c, 8) = piece((ram, 0xe2137d, 7), (ram, 0xe2137c, 1)) | (ram, 0xe2137c, 8) | (ram, 0xe2137d, 7), (ram, 0xe2137c, 1) | inferred |
| 335 | 0x7f0304 | (ram, 0xe2137c, 1) = copy((const, 0x0, 1)) | (ram, 0xe2137c, 1) | (const, 0x0, 1) | inferred |
| 336 | 0x7f0304 | (ram, 0xe2137d, 1) = copy((const, 0x0, 1)) | (ram, 0xe2137d, 1) | (const, 0x0, 1) | inferred |
| 337 | 0x7f0304 | (ram, 0xe2137e, 1) = copy((const, 0x0, 1)) | (ram, 0xe2137e, 1) | (const, 0x0, 1) | inferred |
| 338 | 0x7f0304 | (ram, 0xe2137f, 1) = copy((const, 0x0, 1)) | (ram, 0xe2137f, 1) | (const, 0x0, 1) | inferred |
| 339 | 0x7f0304 | (ram, 0xe21380, 1) = copy((const, 0x0, 1)) | (ram, 0xe21380, 1) | (const, 0x0, 1) | inferred |
| 340 | 0x7f0304 | (ram, 0xe21381, 1) = copy((const, 0x0, 1)) | (ram, 0xe21381, 1) | (const, 0x0, 1) | inferred |
| 341 | 0x7f0304 | (ram, 0xe21382, 1) = copy((const, 0x0, 1)) | (ram, 0xe21382, 1) | (const, 0x0, 1) | inferred |
| 342 | 0x7f0304 | (ram, 0xe21383, 1) = copy((const, 0x0, 1)) | (ram, 0xe21383, 1) | (const, 0x0, 1) | inferred |
| 343 | 0x7f0308 | (ram, 0xe21640, 4) = piece((ram, 0xe21642, 2), (ram, 0xe21640, 2)) | (ram, 0xe21640, 4) | (ram, 0xe21642, 2), (ram, 0xe21640, 2) | inferred |
| 344 | 0x7f0308 | (ram, 0xe21640, 2) = copy((const, 0xb, 2)) | (ram, 0xe21640, 2) | (const, 0xb, 2) | inferred |
| 345 | 0x7f0308 | (ram, 0xe21642, 2) = copy((const, 0xa, 2)) | (ram, 0xe21642, 2) | (const, 0xa, 2) | inferred |
| 346 | 0x7f0328 | (ram, 0x3233e0, 8)((unique, 0x100000fb, 8), (unique, 0x100000eb, 8)) |  | (ram, 0x3233e0, 8), (unique, 0x100000fb, 8), (unique, 0x100000eb, 8) | inferred |
| 347 | 0x7f0328 | return  |  | (const, 0x0, 8) | inferred |
| 348 | 0x7f0328 | (ram, 0xe21620, 8) = indirect((ram, 0xe21620, 8), (const, 0x11d, 4)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8), (const, 0x11d, 4) | inferred |
| 349 | 0x7f0328 | (ram, 0xe21620, 8) = copy((ram, 0xe21620, 8)) | (ram, 0xe21620, 8) | (ram, 0xe21620, 8) | inferred |
| 350 | 0x7f0328 | (ram, 0xe21628, 8) = indirect((ram, 0xe21628, 8), (const, 0x11d, 4)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8), (const, 0x11d, 4) | inferred |
| 351 | 0x7f0328 | (ram, 0xe21628, 8) = copy((ram, 0xe21628, 8)) | (ram, 0xe21628, 8) | (ram, 0xe21628, 8) | inferred |
| 352 | 0x7f0328 | (ram, 0xe21630, 8) = indirect((ram, 0xe21630, 8), (const, 0x11d, 4)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8), (const, 0x11d, 4) | inferred |
| 353 | 0x7f0328 | (ram, 0xe21630, 8) = copy((ram, 0xe21630, 8)) | (ram, 0xe21630, 8) | (ram, 0xe21630, 8) | inferred |
| 354 | 0x7f0328 | (ram, 0xe21638, 8) = indirect((ram, 0xe21638, 8), (const, 0x11d, 4)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8), (const, 0x11d, 4) | inferred |
| 355 | 0x7f0328 | (ram, 0xe21638, 8) = copy((ram, 0xe21638, 8)) | (ram, 0xe21638, 8) | (ram, 0xe21638, 8) | inferred |
| 356 | 0x7f0328 | (ram, 0xe21640, 4) = indirect((ram, 0xe21640, 4), (const, 0x11d, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4), (const, 0x11d, 4) | inferred |
| 357 | 0x7f0328 | (ram, 0xe21640, 4) = copy((ram, 0xe21640, 4)) | (ram, 0xe21640, 4) | (ram, 0xe21640, 4) | inferred |
| 358 | 0x7f0328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 359 | 0x7f0328 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 360 | 0x7f0328 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x11d, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x11d, 4) | inferred |
| 361 | 0x7f0328 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 362 | 0x7f0328 | (ram, 0xe20884, 2) = indirect((ram, 0xe20884, 2), (const, 0x11d, 4)) | (ram, 0xe20884, 2) | (ram, 0xe20884, 2), (const, 0x11d, 4) | inferred |
| 363 | 0x7f0328 | (ram, 0xe20884, 2) = copy((ram, 0xe20884, 2)) | (ram, 0xe20884, 2) | (ram, 0xe20884, 2) | inferred |
| 364 | 0x7f0328 | (ram, 0xe20888, 4) = indirect((ram, 0xe20888, 4), (const, 0x11d, 4)) | (ram, 0xe20888, 4) | (ram, 0xe20888, 4), (const, 0x11d, 4) | inferred |
| 365 | 0x7f0328 | (ram, 0xe20888, 4) = copy((ram, 0xe20888, 4)) | (ram, 0xe20888, 4) | (ram, 0xe20888, 4) | inferred |
| 366 | 0x7f0328 | (ram, 0xe20b8c, 8) = indirect((ram, 0xe20b8c, 8), (const, 0x11d, 4)) | (ram, 0xe20b8c, 8) | (ram, 0xe20b8c, 8), (const, 0x11d, 4) | inferred |
| 367 | 0x7f0328 | (ram, 0xe20b8c, 8) = copy((ram, 0xe20b8c, 8)) | (ram, 0xe20b8c, 8) | (ram, 0xe20b8c, 8) | inferred |
| 368 | 0x7f0328 | (ram, 0xe20b94, 8) = indirect((ram, 0xe20b94, 8), (const, 0x11d, 4)) | (ram, 0xe20b94, 8) | (ram, 0xe20b94, 8), (const, 0x11d, 4) | inferred |
| 369 | 0x7f0328 | (ram, 0xe20b94, 8) = copy((ram, 0xe20b94, 8)) | (ram, 0xe20b94, 8) | (ram, 0xe20b94, 8) | inferred |
| 370 | 0x7f0328 | (ram, 0xe20b9c, 8) = indirect((ram, 0xe20b9c, 8), (const, 0x11d, 4)) | (ram, 0xe20b9c, 8) | (ram, 0xe20b9c, 8), (const, 0x11d, 4) | inferred |
| 371 | 0x7f0328 | (ram, 0xe20b9c, 8) = copy((ram, 0xe20b9c, 8)) | (ram, 0xe20b9c, 8) | (ram, 0xe20b9c, 8) | inferred |
| 372 | 0x7f0328 | (ram, 0xe20ba4, 8) = indirect((ram, 0xe20ba4, 8), (const, 0x11d, 4)) | (ram, 0xe20ba4, 8) | (ram, 0xe20ba4, 8), (const, 0x11d, 4) | inferred |
| 373 | 0x7f0328 | (ram, 0xe20ba4, 8) = copy((ram, 0xe20ba4, 8)) | (ram, 0xe20ba4, 8) | (ram, 0xe20ba4, 8) | inferred |
| 374 | 0x7f0328 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x11d, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x11d, 4) | inferred |
| 375 | 0x7f0328 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 376 | 0x7f0328 | (ram, 0xe20c7c, 2) = indirect((ram, 0xe20c7c, 2), (const, 0x11d, 4)) | (ram, 0xe20c7c, 2) | (ram, 0xe20c7c, 2), (const, 0x11d, 4) | inferred |
| 377 | 0x7f0328 | (ram, 0xe20c7c, 2) = copy((ram, 0xe20c7c, 2)) | (ram, 0xe20c7c, 2) | (ram, 0xe20c7c, 2) | inferred |
| 378 | 0x7f0328 | (ram, 0xe20c80, 4) = indirect((ram, 0xe20c80, 4), (const, 0x11d, 4)) | (ram, 0xe20c80, 4) | (ram, 0xe20c80, 4), (const, 0x11d, 4) | inferred |
| 379 | 0x7f0328 | (ram, 0xe20c80, 4) = copy((ram, 0xe20c80, 4)) | (ram, 0xe20c80, 4) | (ram, 0xe20c80, 4) | inferred |
| 380 | 0x7f0328 | (ram, 0xe20f84, 8) = indirect((ram, 0xe20f84, 8), (const, 0x11d, 4)) | (ram, 0xe20f84, 8) | (ram, 0xe20f84, 8), (const, 0x11d, 4) | inferred |
| 381 | 0x7f0328 | (ram, 0xe20f84, 8) = copy((ram, 0xe20f84, 8)) | (ram, 0xe20f84, 8) | (ram, 0xe20f84, 8) | inferred |
| 382 | 0x7f0328 | (ram, 0xe20f8c, 8) = indirect((ram, 0xe20f8c, 8), (const, 0x11d, 4)) | (ram, 0xe20f8c, 8) | (ram, 0xe20f8c, 8), (const, 0x11d, 4) | inferred |
| 383 | 0x7f0328 | (ram, 0xe20f8c, 8) = copy((ram, 0xe20f8c, 8)) | (ram, 0xe20f8c, 8) | (ram, 0xe20f8c, 8) | inferred |
| 384 | 0x7f0328 | (ram, 0xe20f94, 8) = indirect((ram, 0xe20f94, 8), (const, 0x11d, 4)) | (ram, 0xe20f94, 8) | (ram, 0xe20f94, 8), (const, 0x11d, 4) | inferred |
| 385 | 0x7f0328 | (ram, 0xe20f94, 8) = copy((ram, 0xe20f94, 8)) | (ram, 0xe20f94, 8) | (ram, 0xe20f94, 8) | inferred |
| 386 | 0x7f0328 | (ram, 0xe20f9c, 8) = indirect((ram, 0xe20f9c, 8), (const, 0x11d, 4)) | (ram, 0xe20f9c, 8) | (ram, 0xe20f9c, 8), (const, 0x11d, 4) | inferred |
| 387 | 0x7f0328 | (ram, 0xe20f9c, 8) = copy((ram, 0xe20f9c, 8)) | (ram, 0xe20f9c, 8) | (ram, 0xe20f9c, 8) | inferred |
| 388 | 0x7f0328 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x11d, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x11d, 4) | inferred |
| 389 | 0x7f0328 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |
| 390 | 0x7f0328 | (ram, 0xe21074, 2) = indirect((ram, 0xe21074, 2), (const, 0x11d, 4)) | (ram, 0xe21074, 2) | (ram, 0xe21074, 2), (const, 0x11d, 4) | inferred |
| 391 | 0x7f0328 | (ram, 0xe21074, 2) = copy((ram, 0xe21074, 2)) | (ram, 0xe21074, 2) | (ram, 0xe21074, 2) | inferred |
| 392 | 0x7f0328 | (ram, 0xe21078, 4) = indirect((ram, 0xe21078, 4), (const, 0x11d, 4)) | (ram, 0xe21078, 4) | (ram, 0xe21078, 4), (const, 0x11d, 4) | inferred |
| 393 | 0x7f0328 | (ram, 0xe21078, 4) = copy((ram, 0xe21078, 4)) | (ram, 0xe21078, 4) | (ram, 0xe21078, 4) | inferred |
| 394 | 0x7f0328 | (ram, 0xe2137c, 8) = indirect((ram, 0xe2137c, 8), (const, 0x11d, 4)) | (ram, 0xe2137c, 8) | (ram, 0xe2137c, 8), (const, 0x11d, 4) | inferred |
| 395 | 0x7f0328 | (ram, 0xe2137c, 8) = copy((ram, 0xe2137c, 8)) | (ram, 0xe2137c, 8) | (ram, 0xe2137c, 8) | inferred |
| 396 | 0x7f0328 | (ram, 0xe21384, 8) = indirect((ram, 0xe21384, 8), (const, 0x11d, 4)) | (ram, 0xe21384, 8) | (ram, 0xe21384, 8), (const, 0x11d, 4) | inferred |
| 397 | 0x7f0328 | (ram, 0xe21384, 8) = copy((ram, 0xe21384, 8)) | (ram, 0xe21384, 8) | (ram, 0xe21384, 8) | inferred |
| 398 | 0x7f0328 | (ram, 0xe2138c, 8) = indirect((ram, 0xe2138c, 8), (const, 0x11d, 4)) | (ram, 0xe2138c, 8) | (ram, 0xe2138c, 8), (const, 0x11d, 4) | inferred |
| 399 | 0x7f0328 | (ram, 0xe2138c, 8) = copy((ram, 0xe2138c, 8)) | (ram, 0xe2138c, 8) | (ram, 0xe2138c, 8) | inferred |
| 400 | 0x7f0328 | (ram, 0xe21394, 8) = indirect((ram, 0xe21394, 8), (const, 0x11d, 4)) | (ram, 0xe21394, 8) | (ram, 0xe21394, 8), (const, 0x11d, 4) | inferred |
| 401 | 0x7f0328 | (ram, 0xe21394, 8) = copy((ram, 0xe21394, 8)) | (ram, 0xe21394, 8) | (ram, 0xe21394, 8) | inferred |
| 402 | 0x7f0328 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 403 | 0x7f0328 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 404 | 0x7f0328 | (unique, 0x100000eb, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 405 | 0x7f0328 | (unique, 0x1000012b, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 406 | 0x7f0328 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x330, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000012b, 8), (const, 0x330, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f01f8\n0x7f0328"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f01f8 | 0x7f0328 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f01f8\n0x7f032b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f01f8 | 0x7f032b | 77 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3233e0, 8) |
| call_arg | callee: (ram, 0x3233e0, 8) |
| call_arg | callee: (ram, 0x3233e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Initialise_callee["Initialise"]
    Init -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Init -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Init -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CWaterCannons` | `0x325fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x3233e0` | `0x7f0278` | No | Yes | Initialise |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x3233e0` | `0x7f02d4` | No | Yes | Initialise |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x3233e0` | `0x7f0328` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944080` | — | — | DATA | No | Yes |
| `0x325fac` | CWaterCannons::Init | CWaterCannons | COMPUTED_CALL | Yes | Yes |
| `0x886f88` | — | — | INDIRECTION | No | Yes |
| `0x90d458` | — | — | DATA | No | Yes |

## Class Context: `CWaterCannons`

```mermaid
classDiagram
    class CWaterCannons {
        undefined ?
        Render()
        Update()
        Init()
        Init()
        UpdateOne()
    }
    note "No inheritance relations found"
```

