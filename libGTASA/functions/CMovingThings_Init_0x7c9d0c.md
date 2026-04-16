# Function: `Init`

> **Qualified Name:** `CMovingThings::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9d0c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMovingThings` |
| **Class** | `CMovingThings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7c9d0c` .. `0x7c9d43` |

## Function Metadata

**Comment:**

fluff.cpp:129
DWARF DIE: 1225f58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9d0c
 * Qualified namespace: CMovingThings
 * Class / struct (namespace): CMovingThings
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x322c30 | CPointLights
 * CALLEE: Init @ 0x7c9d6c | CEscalators
 */

/* fluff.cpp:129
   DWARF DIE: 1225f58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMovingThings::Init(void)

{
  CPlaneTrails::aArray[0].aTimeWhenAdded[10] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[0xb] = 0;
                    /* Begin: inline void Init(void)
                       Begin: inline void Init(CPlaneTrail * this)
                       Unresolved local var: Int32 Point@[???] */
  CPlaneTrails::aArray[0].aTimeWhenAdded[8] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[9] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[0xe] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[0xf] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[0xc] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[0xd] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[2] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[3] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[0] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[1] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[6] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[7] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[4] = 0;
  CPlaneTrails::aArray[0].aTimeWhenAdded[5] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[10] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[0xb] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[8] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[9] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[0xe] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[0xf] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[0xc] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[0xd] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[2] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[3] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[0] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[1] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[6] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[7] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[4] = 0;
  CPlaneTrails::aArray[1].aTimeWhenAdded[5] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[10] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[0xb] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[8] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[9] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[0xe] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[0xf] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[0xc] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[0xd] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[2] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[3] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[0] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[1] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[6] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[7] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[4] = 0;
  CPlaneTrails::aArray[2].aTimeWhenAdded[5] = 0;
  CPointLights::Init();
  CEscalators::Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9d20` | **PIECE** | `(ram, 0xdcc104, 8)` | `(ram, 0xdcc108, 4), (ram, 0xdcc104, 4)` | Concatenate two values into a larger one |
| 1 | `0x7c9d20` | **COPY** | `(ram, 0xdcc104, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7c9d20` | **COPY** | `(ram, 0xdcc108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7c9d20` | **PIECE** | `(ram, 0xdcc0fc, 8)` | `(ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4)` | Concatenate two values into a larger one |
| 4 | `0x7c9d20` | **COPY** | `(ram, 0xdcc0fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7c9d20` | **COPY** | `(ram, 0xdcc100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7c9d20` | **PIECE** | `(ram, 0xdcc114, 8)` | `(ram, 0xdcc118, 4), (ram, 0xdcc114, 4)` | Concatenate two values into a larger one |
| 7 | `0x7c9d20` | **COPY** | `(ram, 0xdcc114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7c9d20` | **COPY** | `(ram, 0xdcc118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7c9d20` | **PIECE** | `(ram, 0xdcc10c, 8)` | `(ram, 0xdcc110, 4), (ram, 0xdcc10c, 4)` | Concatenate two values into a larger one |
| 10 | `0x7c9d20` | **COPY** | `(ram, 0xdcc10c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c9d20` | **COPY** | `(ram, 0xdcc110, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7c9d24` | **PIECE** | `(ram, 0xdcc0e4, 8)` | `(ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4)` | Concatenate two values into a larger one |
| 13 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7c9d24` | **PIECE** | `(ram, 0xdcc0dc, 8)` | `(ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4)` | Concatenate two values into a larger one |
| 16 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7c9d24` | **PIECE** | `(ram, 0xdcc0f4, 8)` | `(ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4)` | Concatenate two values into a larger one |
| 19 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c9d24` | **PIECE** | `(ram, 0xdcc0ec, 8)` | `(ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4)` | Concatenate two values into a larger one |
| 22 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c9d24` | **COPY** | `(ram, 0xdcc0f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c9d28` | **PIECE** | `(ram, 0xdcc204, 8)` | `(ram, 0xdcc208, 4), (ram, 0xdcc204, 4)` | Concatenate two values into a larger one |
| 25 | `0x7c9d28` | **COPY** | `(ram, 0xdcc204, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c9d28` | **COPY** | `(ram, 0xdcc208, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c9d28` | **PIECE** | `(ram, 0xdcc1fc, 8)` | `(ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4)` | Concatenate two values into a larger one |
| 28 | `0x7c9d28` | **COPY** | `(ram, 0xdcc1fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7c9d28` | **COPY** | `(ram, 0xdcc200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c9d28` | **PIECE** | `(ram, 0xdcc214, 8)` | `(ram, 0xdcc218, 4), (ram, 0xdcc214, 4)` | Concatenate two values into a larger one |
| 31 | `0x7c9d28` | **COPY** | `(ram, 0xdcc214, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7c9d28` | **COPY** | `(ram, 0xdcc218, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7c9d28` | **PIECE** | `(ram, 0xdcc20c, 8)` | `(ram, 0xdcc210, 4), (ram, 0xdcc20c, 4)` | Concatenate two values into a larger one |
| 34 | `0x7c9d28` | **COPY** | `(ram, 0xdcc20c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7c9d28` | **COPY** | `(ram, 0xdcc210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7c9d2c` | **PIECE** | `(ram, 0xdcc1e4, 8)` | `(ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4)` | Concatenate two values into a larger one |
| 37 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7c9d2c` | **PIECE** | `(ram, 0xdcc1dc, 8)` | `(ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4)` | Concatenate two values into a larger one |
| 40 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c9d2c` | **PIECE** | `(ram, 0xdcc1f4, 8)` | `(ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4)` | Concatenate two values into a larger one |
| 43 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7c9d2c` | **PIECE** | `(ram, 0xdcc1ec, 8)` | `(ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4)` | Concatenate two values into a larger one |
| 46 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c9d2c` | **COPY** | `(ram, 0xdcc1f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7c9d30` | **PIECE** | `(ram, 0xdcc304, 8)` | `(ram, 0xdcc308, 4), (ram, 0xdcc304, 4)` | Concatenate two values into a larger one |
| 49 | `0x7c9d30` | **COPY** | `(ram, 0xdcc304, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7c9d30` | **COPY** | `(ram, 0xdcc308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7c9d30` | **PIECE** | `(ram, 0xdcc2fc, 8)` | `(ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4)` | Concatenate two values into a larger one |
| 52 | `0x7c9d30` | **COPY** | `(ram, 0xdcc2fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c9d30` | **COPY** | `(ram, 0xdcc300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7c9d30` | **PIECE** | `(ram, 0xdcc314, 8)` | `(ram, 0xdcc318, 4), (ram, 0xdcc314, 4)` | Concatenate two values into a larger one |
| 55 | `0x7c9d30` | **COPY** | `(ram, 0xdcc314, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7c9d30` | **COPY** | `(ram, 0xdcc318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x7c9d30` | **PIECE** | `(ram, 0xdcc30c, 8)` | `(ram, 0xdcc310, 4), (ram, 0xdcc30c, 4)` | Concatenate two values into a larger one |
| 58 | `0x7c9d30` | **COPY** | `(ram, 0xdcc30c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x7c9d30` | **COPY** | `(ram, 0xdcc310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c9d34` | **PIECE** | `(ram, 0xdcc2e4, 8)` | `(ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4)` | Concatenate two values into a larger one |
| 61 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7c9d34` | **PIECE** | `(ram, 0xdcc2dc, 8)` | `(ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4)` | Concatenate two values into a larger one |
| 64 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7c9d34` | **PIECE** | `(ram, 0xdcc2f4, 8)` | `(ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4)` | Concatenate two values into a larger one |
| 67 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x7c9d34` | **PIECE** | `(ram, 0xdcc2ec, 8)` | `(ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4)` | Concatenate two values into a larger one |
| 70 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c9d34` | **COPY** | `(ram, 0xdcc2f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c9d38` | **CALL** | `` | `(ram, 0x322c30, 8)` | Direct function call |
| 73 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc0dc, 8)` | `(ram, 0xdcc0dc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc0e4, 8)` | `(ram, 0xdcc0e4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc0ec, 8)` | `(ram, 0xdcc0ec, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc0f4, 8)` | `(ram, 0xdcc0f4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc0fc, 8)` | `(ram, 0xdcc0fc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc104, 8)` | `(ram, 0xdcc104, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc10c, 8)` | `(ram, 0xdcc10c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc114, 8)` | `(ram, 0xdcc114, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc1dc, 8)` | `(ram, 0xdcc1dc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc1e4, 8)` | `(ram, 0xdcc1e4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc1ec, 8)` | `(ram, 0xdcc1ec, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc1f4, 8)` | `(ram, 0xdcc1f4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc1fc, 8)` | `(ram, 0xdcc1fc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc204, 8)` | `(ram, 0xdcc204, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc20c, 8)` | `(ram, 0xdcc20c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc214, 8)` | `(ram, 0xdcc214, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc2dc, 8)` | `(ram, 0xdcc2dc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc2e4, 8)` | `(ram, 0xdcc2e4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc2ec, 8)` | `(ram, 0xdcc2ec, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc2f4, 8)` | `(ram, 0xdcc2f4, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc2fc, 8)` | `(ram, 0xdcc2fc, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc304, 8)` | `(ram, 0xdcc304, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc30c, 8)` | `(ram, 0xdcc30c, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7c9d38` | **INDIRECT** | `(ram, 0xdcc314, 8)` | `(ram, 0xdcc314, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c9d40` | **CALL** | `` | `(ram, 0x7c9d6c, 8)` | Direct function call |
| 98 | `0x7c9d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc0dc, 8)` | `(ram, 0xdcc0dc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c9d40` | **COPY** | `(ram, 0xdcc0dc, 8)` | `(ram, 0xdcc0dc, 8)` | Direct copy/assignment of a value |
| 101 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc0e4, 8)` | `(ram, 0xdcc0e4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7c9d40` | **COPY** | `(ram, 0xdcc0e4, 8)` | `(ram, 0xdcc0e4, 8)` | Direct copy/assignment of a value |
| 103 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc0ec, 8)` | `(ram, 0xdcc0ec, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c9d40` | **COPY** | `(ram, 0xdcc0ec, 8)` | `(ram, 0xdcc0ec, 8)` | Direct copy/assignment of a value |
| 105 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc0f4, 8)` | `(ram, 0xdcc0f4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7c9d40` | **COPY** | `(ram, 0xdcc0f4, 8)` | `(ram, 0xdcc0f4, 8)` | Direct copy/assignment of a value |
| 107 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc0fc, 8)` | `(ram, 0xdcc0fc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c9d40` | **COPY** | `(ram, 0xdcc0fc, 8)` | `(ram, 0xdcc0fc, 8)` | Direct copy/assignment of a value |
| 109 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc104, 8)` | `(ram, 0xdcc104, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c9d40` | **COPY** | `(ram, 0xdcc104, 8)` | `(ram, 0xdcc104, 8)` | Direct copy/assignment of a value |
| 111 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc10c, 8)` | `(ram, 0xdcc10c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c9d40` | **COPY** | `(ram, 0xdcc10c, 8)` | `(ram, 0xdcc10c, 8)` | Direct copy/assignment of a value |
| 113 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc114, 8)` | `(ram, 0xdcc114, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7c9d40` | **COPY** | `(ram, 0xdcc114, 8)` | `(ram, 0xdcc114, 8)` | Direct copy/assignment of a value |
| 115 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc1dc, 8)` | `(ram, 0xdcc1dc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c9d40` | **COPY** | `(ram, 0xdcc1dc, 8)` | `(ram, 0xdcc1dc, 8)` | Direct copy/assignment of a value |
| 117 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc1e4, 8)` | `(ram, 0xdcc1e4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c9d40` | **COPY** | `(ram, 0xdcc1e4, 8)` | `(ram, 0xdcc1e4, 8)` | Direct copy/assignment of a value |
| 119 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc1ec, 8)` | `(ram, 0xdcc1ec, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c9d40` | **COPY** | `(ram, 0xdcc1ec, 8)` | `(ram, 0xdcc1ec, 8)` | Direct copy/assignment of a value |
| 121 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc1f4, 8)` | `(ram, 0xdcc1f4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c9d40` | **COPY** | `(ram, 0xdcc1f4, 8)` | `(ram, 0xdcc1f4, 8)` | Direct copy/assignment of a value |
| 123 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc1fc, 8)` | `(ram, 0xdcc1fc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7c9d40` | **COPY** | `(ram, 0xdcc1fc, 8)` | `(ram, 0xdcc1fc, 8)` | Direct copy/assignment of a value |
| 125 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc204, 8)` | `(ram, 0xdcc204, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7c9d40` | **COPY** | `(ram, 0xdcc204, 8)` | `(ram, 0xdcc204, 8)` | Direct copy/assignment of a value |
| 127 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc20c, 8)` | `(ram, 0xdcc20c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c9d40` | **COPY** | `(ram, 0xdcc20c, 8)` | `(ram, 0xdcc20c, 8)` | Direct copy/assignment of a value |
| 129 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc214, 8)` | `(ram, 0xdcc214, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c9d40` | **COPY** | `(ram, 0xdcc214, 8)` | `(ram, 0xdcc214, 8)` | Direct copy/assignment of a value |
| 131 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc2dc, 8)` | `(ram, 0xdcc2dc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c9d40` | **COPY** | `(ram, 0xdcc2dc, 8)` | `(ram, 0xdcc2dc, 8)` | Direct copy/assignment of a value |
| 133 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc2e4, 8)` | `(ram, 0xdcc2e4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c9d40` | **COPY** | `(ram, 0xdcc2e4, 8)` | `(ram, 0xdcc2e4, 8)` | Direct copy/assignment of a value |
| 135 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc2ec, 8)` | `(ram, 0xdcc2ec, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c9d40` | **COPY** | `(ram, 0xdcc2ec, 8)` | `(ram, 0xdcc2ec, 8)` | Direct copy/assignment of a value |
| 137 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc2f4, 8)` | `(ram, 0xdcc2f4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c9d40` | **COPY** | `(ram, 0xdcc2f4, 8)` | `(ram, 0xdcc2f4, 8)` | Direct copy/assignment of a value |
| 139 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc2fc, 8)` | `(ram, 0xdcc2fc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c9d40` | **COPY** | `(ram, 0xdcc2fc, 8)` | `(ram, 0xdcc2fc, 8)` | Direct copy/assignment of a value |
| 141 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc304, 8)` | `(ram, 0xdcc304, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7c9d40` | **COPY** | `(ram, 0xdcc304, 8)` | `(ram, 0xdcc304, 8)` | Direct copy/assignment of a value |
| 143 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc30c, 8)` | `(ram, 0xdcc30c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c9d40` | **COPY** | `(ram, 0xdcc30c, 8)` | `(ram, 0xdcc30c, 8)` | Direct copy/assignment of a value |
| 145 | `0x7c9d40` | **INDIRECT** | `(ram, 0xdcc314, 8)` | `(ram, 0xdcc314, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c9d40` | **COPY** | `(ram, 0xdcc314, 8)` | `(ram, 0xdcc314, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9d0c | — |
| stmt_0 | StmtNode | assignment | 0x7c9d20 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc104, 8) (ram, 0xdcc108, 4), (ram, 0xdcc104, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9d20 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc104, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9d20 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc108, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9d20 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc0fc, 8) (ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9d20 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc0fc, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9d20 | 5 |
| expr_11 | ExprNode | (ram, 0xdcc100, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9d20 | 6 |
| expr_13 | ExprNode | (ram, 0xdcc114, 8) (ram, 0xdcc118, 4), (ram, 0xdcc114, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9d20 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc114, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9d20 | 8 |
| expr_17 | ExprNode | (ram, 0xdcc118, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9d20 | 9 |
| expr_19 | ExprNode | (ram, 0xdcc10c, 8) (ram, 0xdcc110, 4), (ram, 0xdcc10c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9d20 | 10 |
| expr_21 | ExprNode | (ram, 0xdcc10c, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c9d20 | 11 |
| expr_23 | ExprNode | (ram, 0xdcc110, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c9d24 | 12 |
| expr_25 | ExprNode | (ram, 0xdcc0e4, 8) (ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9d24 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc0e4, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9d24 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc0e8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9d24 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc0dc, 8) (ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9d24 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc0dc, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9d24 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc0e0, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c9d24 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc0f4, 8) (ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9d24 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc0f4, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c9d24 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc0f8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c9d24 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc0ec, 8) (ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9d24 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc0ec, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c9d24 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc0f0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c9d28 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc204, 8) (ram, 0xdcc208, 4), (ram, 0xdcc204, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9d28 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc204, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c9d28 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc208, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c9d28 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc1fc, 8) (ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9d28 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc1fc, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c9d28 | 29 |
| expr_59 | ExprNode | (ram, 0xdcc200, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c9d28 | 30 |
| expr_61 | ExprNode | (ram, 0xdcc214, 8) (ram, 0xdcc218, 4), (ram, 0xdcc214, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c9d28 | 31 |
| expr_63 | ExprNode | (ram, 0xdcc214, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c9d28 | 32 |
| expr_65 | ExprNode | (ram, 0xdcc218, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c9d28 | 33 |
| expr_67 | ExprNode | (ram, 0xdcc20c, 8) (ram, 0xdcc210, 4), (ram, 0xdcc20c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9d28 | 34 |
| expr_69 | ExprNode | (ram, 0xdcc20c, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9d28 | 35 |
| expr_71 | ExprNode | (ram, 0xdcc210, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c9d2c | 36 |
| expr_73 | ExprNode | (ram, 0xdcc1e4, 8) (ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c9d2c | 37 |
| expr_75 | ExprNode | (ram, 0xdcc1e4, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c9d2c | 38 |
| expr_77 | ExprNode | (ram, 0xdcc1e8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c9d2c | 39 |
| expr_79 | ExprNode | (ram, 0xdcc1dc, 8) (ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c9d2c | 40 |
| expr_81 | ExprNode | (ram, 0xdcc1dc, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9d2c | 41 |
| expr_83 | ExprNode | (ram, 0xdcc1e0, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c9d2c | 42 |
| expr_85 | ExprNode | (ram, 0xdcc1f4, 8) (ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c9d2c | 43 |
| expr_87 | ExprNode | (ram, 0xdcc1f4, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c9d2c | 44 |
| expr_89 | ExprNode | (ram, 0xdcc1f8, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c9d2c | 45 |
| expr_91 | ExprNode | (ram, 0xdcc1ec, 8) (ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9d2c | 46 |
| expr_93 | ExprNode | (ram, 0xdcc1ec, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9d2c | 47 |
| expr_95 | ExprNode | (ram, 0xdcc1f0, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c9d30 | 48 |
| expr_97 | ExprNode | (ram, 0xdcc304, 8) (ram, 0xdcc308, 4), (ram, 0xdcc304, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c9d30 | 49 |
| expr_99 | ExprNode | (ram, 0xdcc304, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9d30 | 50 |
| expr_101 | ExprNode | (ram, 0xdcc308, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c9d30 | 51 |
| expr_103 | ExprNode | (ram, 0xdcc2fc, 8) (ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9d30 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc2fc, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c9d30 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc300, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9d30 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc314, 8) (ram, 0xdcc318, 4), (ram, 0xdcc314, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9d30 | 55 |
| expr_111 | ExprNode | (ram, 0xdcc314, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9d30 | 56 |
| expr_113 | ExprNode | (ram, 0xdcc318, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c9d30 | 57 |
| expr_115 | ExprNode | (ram, 0xdcc30c, 8) (ram, 0xdcc310, 4), (ram, 0xdcc30c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c9d30 | 58 |
| expr_117 | ExprNode | (ram, 0xdcc30c, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c9d30 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc310, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c9d34 | 60 |
| expr_121 | ExprNode | (ram, 0xdcc2e4, 8) (ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c9d34 | 61 |
| expr_123 | ExprNode | (ram, 0xdcc2e4, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c9d34 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc2e8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c9d34 | 63 |
| expr_127 | ExprNode | (ram, 0xdcc2dc, 8) (ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c9d34 | 64 |
| expr_129 | ExprNode | (ram, 0xdcc2dc, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c9d34 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc2e0, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c9d34 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc2f4, 8) (ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c9d34 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc2f4, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c9d34 | 68 |
| expr_137 | ExprNode | (ram, 0xdcc2f8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c9d34 | 69 |
| expr_139 | ExprNode | (ram, 0xdcc2ec, 8) (ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c9d34 | 70 |
| expr_141 | ExprNode | (ram, 0xdcc2ec, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c9d34 | 71 |
| expr_143 | ExprNode | (ram, 0xdcc2f0, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7c9d38 | 72 |
| expr_145 | ExprNode | None (ram, 0x322c30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c9d38 | 73 |
| expr_147 | ExprNode | (ram, 0xdcc0dc, 8) (ram, 0xdcc0dc, 8), (const, 0x28, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c9d38 | 74 |
| expr_149 | ExprNode | (ram, 0xdcc0e4, 8) (ram, 0xdcc0e4, 8), (const, 0x28, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c9d38 | 75 |
| expr_151 | ExprNode | (ram, 0xdcc0ec, 8) (ram, 0xdcc0ec, 8), (const, 0x28, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c9d38 | 76 |
| expr_153 | ExprNode | (ram, 0xdcc0f4, 8) (ram, 0xdcc0f4, 8), (const, 0x28, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c9d38 | 77 |
| expr_155 | ExprNode | (ram, 0xdcc0fc, 8) (ram, 0xdcc0fc, 8), (const, 0x28, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c9d38 | 78 |
| expr_157 | ExprNode | (ram, 0xdcc104, 8) (ram, 0xdcc104, 8), (const, 0x28, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c9d38 | 79 |
| expr_159 | ExprNode | (ram, 0xdcc10c, 8) (ram, 0xdcc10c, 8), (const, 0x28, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c9d38 | 80 |
| expr_161 | ExprNode | (ram, 0xdcc114, 8) (ram, 0xdcc114, 8), (const, 0x28, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c9d38 | 81 |
| expr_163 | ExprNode | (ram, 0xdcc1dc, 8) (ram, 0xdcc1dc, 8), (const, 0x28, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c9d38 | 82 |
| expr_165 | ExprNode | (ram, 0xdcc1e4, 8) (ram, 0xdcc1e4, 8), (const, 0x28, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c9d38 | 83 |
| expr_167 | ExprNode | (ram, 0xdcc1ec, 8) (ram, 0xdcc1ec, 8), (const, 0x28, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c9d38 | 84 |
| expr_169 | ExprNode | (ram, 0xdcc1f4, 8) (ram, 0xdcc1f4, 8), (const, 0x28, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c9d38 | 85 |
| expr_171 | ExprNode | (ram, 0xdcc1fc, 8) (ram, 0xdcc1fc, 8), (const, 0x28, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c9d38 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc204, 8) (ram, 0xdcc204, 8), (const, 0x28, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c9d38 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc20c, 8) (ram, 0xdcc20c, 8), (const, 0x28, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c9d38 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc214, 8) (ram, 0xdcc214, 8), (const, 0x28, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c9d38 | 89 |
| expr_179 | ExprNode | (ram, 0xdcc2dc, 8) (ram, 0xdcc2dc, 8), (const, 0x28, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c9d38 | 90 |
| expr_181 | ExprNode | (ram, 0xdcc2e4, 8) (ram, 0xdcc2e4, 8), (const, 0x28, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c9d38 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc2ec, 8) (ram, 0xdcc2ec, 8), (const, 0x28, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c9d38 | 92 |
| expr_185 | ExprNode | (ram, 0xdcc2f4, 8) (ram, 0xdcc2f4, 8), (const, 0x28, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c9d38 | 93 |
| expr_187 | ExprNode | (ram, 0xdcc2fc, 8) (ram, 0xdcc2fc, 8), (const, 0x28, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c9d38 | 94 |
| expr_189 | ExprNode | (ram, 0xdcc304, 8) (ram, 0xdcc304, 8), (const, 0x28, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c9d38 | 95 |
| expr_191 | ExprNode | (ram, 0xdcc30c, 8) (ram, 0xdcc30c, 8), (const, 0x28, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c9d38 | 96 |
| expr_193 | ExprNode | (ram, 0xdcc314, 8) (ram, 0xdcc314, 8), (const, 0x28, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7c9d40 | 97 |
| expr_195 | ExprNode | None (ram, 0x7c9d6c, 8) | — | — |
| stmt_196 | StmtNode | return | 0x7c9d40 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c9d40 | 99 |
| expr_199 | ExprNode | (ram, 0xdcc0dc, 8) (ram, 0xdcc0dc, 8), (const, 0x30, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c9d40 | 100 |
| expr_201 | ExprNode | (ram, 0xdcc0dc, 8) (ram, 0xdcc0dc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c9d40 | 101 |
| expr_203 | ExprNode | (ram, 0xdcc0e4, 8) (ram, 0xdcc0e4, 8), (const, 0x30, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c9d40 | 102 |
| expr_205 | ExprNode | (ram, 0xdcc0e4, 8) (ram, 0xdcc0e4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c9d40 | 103 |
| expr_207 | ExprNode | (ram, 0xdcc0ec, 8) (ram, 0xdcc0ec, 8), (const, 0x30, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c9d40 | 104 |
| expr_209 | ExprNode | (ram, 0xdcc0ec, 8) (ram, 0xdcc0ec, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c9d40 | 105 |
| expr_211 | ExprNode | (ram, 0xdcc0f4, 8) (ram, 0xdcc0f4, 8), (const, 0x30, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c9d40 | 106 |
| expr_213 | ExprNode | (ram, 0xdcc0f4, 8) (ram, 0xdcc0f4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c9d40 | 107 |
| expr_215 | ExprNode | (ram, 0xdcc0fc, 8) (ram, 0xdcc0fc, 8), (const, 0x30, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c9d40 | 108 |
| expr_217 | ExprNode | (ram, 0xdcc0fc, 8) (ram, 0xdcc0fc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c9d40 | 109 |
| expr_219 | ExprNode | (ram, 0xdcc104, 8) (ram, 0xdcc104, 8), (const, 0x30, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c9d40 | 110 |
| expr_221 | ExprNode | (ram, 0xdcc104, 8) (ram, 0xdcc104, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c9d40 | 111 |
| expr_223 | ExprNode | (ram, 0xdcc10c, 8) (ram, 0xdcc10c, 8), (const, 0x30, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c9d40 | 112 |
| expr_225 | ExprNode | (ram, 0xdcc10c, 8) (ram, 0xdcc10c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c9d40 | 113 |
| expr_227 | ExprNode | (ram, 0xdcc114, 8) (ram, 0xdcc114, 8), (const, 0x30, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c9d40 | 114 |
| expr_229 | ExprNode | (ram, 0xdcc114, 8) (ram, 0xdcc114, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c9d40 | 115 |
| expr_231 | ExprNode | (ram, 0xdcc1dc, 8) (ram, 0xdcc1dc, 8), (const, 0x30, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c9d40 | 116 |
| expr_233 | ExprNode | (ram, 0xdcc1dc, 8) (ram, 0xdcc1dc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c9d40 | 117 |
| expr_235 | ExprNode | (ram, 0xdcc1e4, 8) (ram, 0xdcc1e4, 8), (const, 0x30, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c9d40 | 118 |
| expr_237 | ExprNode | (ram, 0xdcc1e4, 8) (ram, 0xdcc1e4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c9d40 | 119 |
| expr_239 | ExprNode | (ram, 0xdcc1ec, 8) (ram, 0xdcc1ec, 8), (const, 0x30, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c9d40 | 120 |
| expr_241 | ExprNode | (ram, 0xdcc1ec, 8) (ram, 0xdcc1ec, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c9d40 | 121 |
| expr_243 | ExprNode | (ram, 0xdcc1f4, 8) (ram, 0xdcc1f4, 8), (const, 0x30, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c9d40 | 122 |
| expr_245 | ExprNode | (ram, 0xdcc1f4, 8) (ram, 0xdcc1f4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c9d40 | 123 |
| expr_247 | ExprNode | (ram, 0xdcc1fc, 8) (ram, 0xdcc1fc, 8), (const, 0x30, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c9d40 | 124 |
| expr_249 | ExprNode | (ram, 0xdcc1fc, 8) (ram, 0xdcc1fc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c9d40 | 125 |
| expr_251 | ExprNode | (ram, 0xdcc204, 8) (ram, 0xdcc204, 8), (const, 0x30, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c9d40 | 126 |
| expr_253 | ExprNode | (ram, 0xdcc204, 8) (ram, 0xdcc204, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c9d40 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc20c, 8) (ram, 0xdcc20c, 8), (const, 0x30, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c9d40 | 128 |
| expr_257 | ExprNode | (ram, 0xdcc20c, 8) (ram, 0xdcc20c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c9d40 | 129 |
| expr_259 | ExprNode | (ram, 0xdcc214, 8) (ram, 0xdcc214, 8), (const, 0x30, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c9d40 | 130 |
| expr_261 | ExprNode | (ram, 0xdcc214, 8) (ram, 0xdcc214, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c9d40 | 131 |
| expr_263 | ExprNode | (ram, 0xdcc2dc, 8) (ram, 0xdcc2dc, 8), (const, 0x30, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c9d40 | 132 |
| expr_265 | ExprNode | (ram, 0xdcc2dc, 8) (ram, 0xdcc2dc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c9d40 | 133 |
| expr_267 | ExprNode | (ram, 0xdcc2e4, 8) (ram, 0xdcc2e4, 8), (const, 0x30, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c9d40 | 134 |
| expr_269 | ExprNode | (ram, 0xdcc2e4, 8) (ram, 0xdcc2e4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c9d40 | 135 |
| expr_271 | ExprNode | (ram, 0xdcc2ec, 8) (ram, 0xdcc2ec, 8), (const, 0x30, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c9d40 | 136 |
| expr_273 | ExprNode | (ram, 0xdcc2ec, 8) (ram, 0xdcc2ec, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c9d40 | 137 |
| expr_275 | ExprNode | (ram, 0xdcc2f4, 8) (ram, 0xdcc2f4, 8), (const, 0x30, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c9d40 | 138 |
| expr_277 | ExprNode | (ram, 0xdcc2f4, 8) (ram, 0xdcc2f4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c9d40 | 139 |
| expr_279 | ExprNode | (ram, 0xdcc2fc, 8) (ram, 0xdcc2fc, 8), (const, 0x30, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c9d40 | 140 |
| expr_281 | ExprNode | (ram, 0xdcc2fc, 8) (ram, 0xdcc2fc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c9d40 | 141 |
| expr_283 | ExprNode | (ram, 0xdcc304, 8) (ram, 0xdcc304, 8), (const, 0x30, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c9d40 | 142 |
| expr_285 | ExprNode | (ram, 0xdcc304, 8) (ram, 0xdcc304, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c9d40 | 143 |
| expr_287 | ExprNode | (ram, 0xdcc30c, 8) (ram, 0xdcc30c, 8), (const, 0x30, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c9d40 | 144 |
| expr_289 | ExprNode | (ram, 0xdcc30c, 8) (ram, 0xdcc30c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c9d40 | 145 |
| expr_291 | ExprNode | (ram, 0xdcc314, 8) (ram, 0xdcc314, 8), (const, 0x30, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c9d40 | 146 |
| expr_293 | ExprNode | (ram, 0xdcc314, 8) (ram, 0xdcc314, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9d20 | (ram, 0xdcc104, 8) = piece((ram, 0xdcc108, 4), (ram, 0xdcc104, 4)) | (ram, 0xdcc104, 8) | (ram, 0xdcc108, 4), (ram, 0xdcc104, 4) | inferred |
| 1 | 0x7c9d20 | (ram, 0xdcc104, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc104, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7c9d20 | (ram, 0xdcc108, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc108, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7c9d20 | (ram, 0xdcc0fc, 8) = piece((ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4)) | (ram, 0xdcc0fc, 8) | (ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4) | inferred |
| 4 | 0x7c9d20 | (ram, 0xdcc0fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0fc, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7c9d20 | (ram, 0xdcc100, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc100, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7c9d20 | (ram, 0xdcc114, 8) = piece((ram, 0xdcc118, 4), (ram, 0xdcc114, 4)) | (ram, 0xdcc114, 8) | (ram, 0xdcc118, 4), (ram, 0xdcc114, 4) | inferred |
| 7 | 0x7c9d20 | (ram, 0xdcc114, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc114, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7c9d20 | (ram, 0xdcc118, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc118, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7c9d20 | (ram, 0xdcc10c, 8) = piece((ram, 0xdcc110, 4), (ram, 0xdcc10c, 4)) | (ram, 0xdcc10c, 8) | (ram, 0xdcc110, 4), (ram, 0xdcc10c, 4) | inferred |
| 10 | 0x7c9d20 | (ram, 0xdcc10c, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc10c, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7c9d20 | (ram, 0xdcc110, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc110, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7c9d24 | (ram, 0xdcc0e4, 8) = piece((ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4)) | (ram, 0xdcc0e4, 8) | (ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4) | inferred |
| 13 | 0x7c9d24 | (ram, 0xdcc0e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0e4, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7c9d24 | (ram, 0xdcc0e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0e8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7c9d24 | (ram, 0xdcc0dc, 8) = piece((ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4)) | (ram, 0xdcc0dc, 8) | (ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4) | inferred |
| 16 | 0x7c9d24 | (ram, 0xdcc0dc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0dc, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x7c9d24 | (ram, 0xdcc0e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0e0, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x7c9d24 | (ram, 0xdcc0f4, 8) = piece((ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4)) | (ram, 0xdcc0f4, 8) | (ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4) | inferred |
| 19 | 0x7c9d24 | (ram, 0xdcc0f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0f4, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7c9d24 | (ram, 0xdcc0f8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0f8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x7c9d24 | (ram, 0xdcc0ec, 8) = piece((ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4)) | (ram, 0xdcc0ec, 8) | (ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4) | inferred |
| 22 | 0x7c9d24 | (ram, 0xdcc0ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0ec, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x7c9d24 | (ram, 0xdcc0f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0f0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x7c9d28 | (ram, 0xdcc204, 8) = piece((ram, 0xdcc208, 4), (ram, 0xdcc204, 4)) | (ram, 0xdcc204, 8) | (ram, 0xdcc208, 4), (ram, 0xdcc204, 4) | inferred |
| 25 | 0x7c9d28 | (ram, 0xdcc204, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc204, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x7c9d28 | (ram, 0xdcc208, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc208, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7c9d28 | (ram, 0xdcc1fc, 8) = piece((ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4)) | (ram, 0xdcc1fc, 8) | (ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4) | inferred |
| 28 | 0x7c9d28 | (ram, 0xdcc1fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1fc, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7c9d28 | (ram, 0xdcc200, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc200, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7c9d28 | (ram, 0xdcc214, 8) = piece((ram, 0xdcc218, 4), (ram, 0xdcc214, 4)) | (ram, 0xdcc214, 8) | (ram, 0xdcc218, 4), (ram, 0xdcc214, 4) | inferred |
| 31 | 0x7c9d28 | (ram, 0xdcc214, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc214, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x7c9d28 | (ram, 0xdcc218, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc218, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x7c9d28 | (ram, 0xdcc20c, 8) = piece((ram, 0xdcc210, 4), (ram, 0xdcc20c, 4)) | (ram, 0xdcc20c, 8) | (ram, 0xdcc210, 4), (ram, 0xdcc20c, 4) | inferred |
| 34 | 0x7c9d28 | (ram, 0xdcc20c, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc20c, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7c9d28 | (ram, 0xdcc210, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc210, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7c9d2c | (ram, 0xdcc1e4, 8) = piece((ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4)) | (ram, 0xdcc1e4, 8) | (ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4) | inferred |
| 37 | 0x7c9d2c | (ram, 0xdcc1e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1e4, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x7c9d2c | (ram, 0xdcc1e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1e8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7c9d2c | (ram, 0xdcc1dc, 8) = piece((ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4)) | (ram, 0xdcc1dc, 8) | (ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4) | inferred |
| 40 | 0x7c9d2c | (ram, 0xdcc1dc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1dc, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7c9d2c | (ram, 0xdcc1e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1e0, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7c9d2c | (ram, 0xdcc1f4, 8) = piece((ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4)) | (ram, 0xdcc1f4, 8) | (ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4) | inferred |
| 43 | 0x7c9d2c | (ram, 0xdcc1f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1f4, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7c9d2c | (ram, 0xdcc1f8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1f8, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7c9d2c | (ram, 0xdcc1ec, 8) = piece((ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4)) | (ram, 0xdcc1ec, 8) | (ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4) | inferred |
| 46 | 0x7c9d2c | (ram, 0xdcc1ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1ec, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x7c9d2c | (ram, 0xdcc1f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1f0, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x7c9d30 | (ram, 0xdcc304, 8) = piece((ram, 0xdcc308, 4), (ram, 0xdcc304, 4)) | (ram, 0xdcc304, 8) | (ram, 0xdcc308, 4), (ram, 0xdcc304, 4) | inferred |
| 49 | 0x7c9d30 | (ram, 0xdcc304, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc304, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7c9d30 | (ram, 0xdcc308, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc308, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x7c9d30 | (ram, 0xdcc2fc, 8) = piece((ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4)) | (ram, 0xdcc2fc, 8) | (ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4) | inferred |
| 52 | 0x7c9d30 | (ram, 0xdcc2fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2fc, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x7c9d30 | (ram, 0xdcc300, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc300, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x7c9d30 | (ram, 0xdcc314, 8) = piece((ram, 0xdcc318, 4), (ram, 0xdcc314, 4)) | (ram, 0xdcc314, 8) | (ram, 0xdcc318, 4), (ram, 0xdcc314, 4) | inferred |
| 55 | 0x7c9d30 | (ram, 0xdcc314, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc314, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7c9d30 | (ram, 0xdcc318, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc318, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x7c9d30 | (ram, 0xdcc30c, 8) = piece((ram, 0xdcc310, 4), (ram, 0xdcc30c, 4)) | (ram, 0xdcc30c, 8) | (ram, 0xdcc310, 4), (ram, 0xdcc30c, 4) | inferred |
| 58 | 0x7c9d30 | (ram, 0xdcc30c, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc30c, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x7c9d30 | (ram, 0xdcc310, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc310, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7c9d34 | (ram, 0xdcc2e4, 8) = piece((ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4)) | (ram, 0xdcc2e4, 8) | (ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4) | inferred |
| 61 | 0x7c9d34 | (ram, 0xdcc2e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2e4, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7c9d34 | (ram, 0xdcc2e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2e8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7c9d34 | (ram, 0xdcc2dc, 8) = piece((ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4)) | (ram, 0xdcc2dc, 8) | (ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4) | inferred |
| 64 | 0x7c9d34 | (ram, 0xdcc2dc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2dc, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x7c9d34 | (ram, 0xdcc2e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2e0, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7c9d34 | (ram, 0xdcc2f4, 8) = piece((ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4)) | (ram, 0xdcc2f4, 8) | (ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4) | inferred |
| 67 | 0x7c9d34 | (ram, 0xdcc2f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2f4, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x7c9d34 | (ram, 0xdcc2f8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2f8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x7c9d34 | (ram, 0xdcc2ec, 8) = piece((ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4)) | (ram, 0xdcc2ec, 8) | (ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4) | inferred |
| 70 | 0x7c9d34 | (ram, 0xdcc2ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2ec, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x7c9d34 | (ram, 0xdcc2f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2f0, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x7c9d38 | (ram, 0x322c30, 8)() |  | (ram, 0x322c30, 8) | inferred |
| 73 | 0x7c9d38 | (ram, 0xdcc0dc, 8) = indirect((ram, 0xdcc0dc, 8), (const, 0x28, 4)) | (ram, 0xdcc0dc, 8) | (ram, 0xdcc0dc, 8), (const, 0x28, 4) | inferred |
| 74 | 0x7c9d38 | (ram, 0xdcc0e4, 8) = indirect((ram, 0xdcc0e4, 8), (const, 0x28, 4)) | (ram, 0xdcc0e4, 8) | (ram, 0xdcc0e4, 8), (const, 0x28, 4) | inferred |
| 75 | 0x7c9d38 | (ram, 0xdcc0ec, 8) = indirect((ram, 0xdcc0ec, 8), (const, 0x28, 4)) | (ram, 0xdcc0ec, 8) | (ram, 0xdcc0ec, 8), (const, 0x28, 4) | inferred |
| 76 | 0x7c9d38 | (ram, 0xdcc0f4, 8) = indirect((ram, 0xdcc0f4, 8), (const, 0x28, 4)) | (ram, 0xdcc0f4, 8) | (ram, 0xdcc0f4, 8), (const, 0x28, 4) | inferred |
| 77 | 0x7c9d38 | (ram, 0xdcc0fc, 8) = indirect((ram, 0xdcc0fc, 8), (const, 0x28, 4)) | (ram, 0xdcc0fc, 8) | (ram, 0xdcc0fc, 8), (const, 0x28, 4) | inferred |
| 78 | 0x7c9d38 | (ram, 0xdcc104, 8) = indirect((ram, 0xdcc104, 8), (const, 0x28, 4)) | (ram, 0xdcc104, 8) | (ram, 0xdcc104, 8), (const, 0x28, 4) | inferred |
| 79 | 0x7c9d38 | (ram, 0xdcc10c, 8) = indirect((ram, 0xdcc10c, 8), (const, 0x28, 4)) | (ram, 0xdcc10c, 8) | (ram, 0xdcc10c, 8), (const, 0x28, 4) | inferred |
| 80 | 0x7c9d38 | (ram, 0xdcc114, 8) = indirect((ram, 0xdcc114, 8), (const, 0x28, 4)) | (ram, 0xdcc114, 8) | (ram, 0xdcc114, 8), (const, 0x28, 4) | inferred |
| 81 | 0x7c9d38 | (ram, 0xdcc1dc, 8) = indirect((ram, 0xdcc1dc, 8), (const, 0x28, 4)) | (ram, 0xdcc1dc, 8) | (ram, 0xdcc1dc, 8), (const, 0x28, 4) | inferred |
| 82 | 0x7c9d38 | (ram, 0xdcc1e4, 8) = indirect((ram, 0xdcc1e4, 8), (const, 0x28, 4)) | (ram, 0xdcc1e4, 8) | (ram, 0xdcc1e4, 8), (const, 0x28, 4) | inferred |
| 83 | 0x7c9d38 | (ram, 0xdcc1ec, 8) = indirect((ram, 0xdcc1ec, 8), (const, 0x28, 4)) | (ram, 0xdcc1ec, 8) | (ram, 0xdcc1ec, 8), (const, 0x28, 4) | inferred |
| 84 | 0x7c9d38 | (ram, 0xdcc1f4, 8) = indirect((ram, 0xdcc1f4, 8), (const, 0x28, 4)) | (ram, 0xdcc1f4, 8) | (ram, 0xdcc1f4, 8), (const, 0x28, 4) | inferred |
| 85 | 0x7c9d38 | (ram, 0xdcc1fc, 8) = indirect((ram, 0xdcc1fc, 8), (const, 0x28, 4)) | (ram, 0xdcc1fc, 8) | (ram, 0xdcc1fc, 8), (const, 0x28, 4) | inferred |
| 86 | 0x7c9d38 | (ram, 0xdcc204, 8) = indirect((ram, 0xdcc204, 8), (const, 0x28, 4)) | (ram, 0xdcc204, 8) | (ram, 0xdcc204, 8), (const, 0x28, 4) | inferred |
| 87 | 0x7c9d38 | (ram, 0xdcc20c, 8) = indirect((ram, 0xdcc20c, 8), (const, 0x28, 4)) | (ram, 0xdcc20c, 8) | (ram, 0xdcc20c, 8), (const, 0x28, 4) | inferred |
| 88 | 0x7c9d38 | (ram, 0xdcc214, 8) = indirect((ram, 0xdcc214, 8), (const, 0x28, 4)) | (ram, 0xdcc214, 8) | (ram, 0xdcc214, 8), (const, 0x28, 4) | inferred |
| 89 | 0x7c9d38 | (ram, 0xdcc2dc, 8) = indirect((ram, 0xdcc2dc, 8), (const, 0x28, 4)) | (ram, 0xdcc2dc, 8) | (ram, 0xdcc2dc, 8), (const, 0x28, 4) | inferred |
| 90 | 0x7c9d38 | (ram, 0xdcc2e4, 8) = indirect((ram, 0xdcc2e4, 8), (const, 0x28, 4)) | (ram, 0xdcc2e4, 8) | (ram, 0xdcc2e4, 8), (const, 0x28, 4) | inferred |
| 91 | 0x7c9d38 | (ram, 0xdcc2ec, 8) = indirect((ram, 0xdcc2ec, 8), (const, 0x28, 4)) | (ram, 0xdcc2ec, 8) | (ram, 0xdcc2ec, 8), (const, 0x28, 4) | inferred |
| 92 | 0x7c9d38 | (ram, 0xdcc2f4, 8) = indirect((ram, 0xdcc2f4, 8), (const, 0x28, 4)) | (ram, 0xdcc2f4, 8) | (ram, 0xdcc2f4, 8), (const, 0x28, 4) | inferred |
| 93 | 0x7c9d38 | (ram, 0xdcc2fc, 8) = indirect((ram, 0xdcc2fc, 8), (const, 0x28, 4)) | (ram, 0xdcc2fc, 8) | (ram, 0xdcc2fc, 8), (const, 0x28, 4) | inferred |
| 94 | 0x7c9d38 | (ram, 0xdcc304, 8) = indirect((ram, 0xdcc304, 8), (const, 0x28, 4)) | (ram, 0xdcc304, 8) | (ram, 0xdcc304, 8), (const, 0x28, 4) | inferred |
| 95 | 0x7c9d38 | (ram, 0xdcc30c, 8) = indirect((ram, 0xdcc30c, 8), (const, 0x28, 4)) | (ram, 0xdcc30c, 8) | (ram, 0xdcc30c, 8), (const, 0x28, 4) | inferred |
| 96 | 0x7c9d38 | (ram, 0xdcc314, 8) = indirect((ram, 0xdcc314, 8), (const, 0x28, 4)) | (ram, 0xdcc314, 8) | (ram, 0xdcc314, 8), (const, 0x28, 4) | inferred |
| 97 | 0x7c9d40 | (ram, 0x7c9d6c, 8)() |  | (ram, 0x7c9d6c, 8) | inferred |
| 98 | 0x7c9d40 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x7c9d40 | (ram, 0xdcc0dc, 8) = indirect((ram, 0xdcc0dc, 8), (const, 0x30, 4)) | (ram, 0xdcc0dc, 8) | (ram, 0xdcc0dc, 8), (const, 0x30, 4) | inferred |
| 100 | 0x7c9d40 | (ram, 0xdcc0dc, 8) = copy((ram, 0xdcc0dc, 8)) | (ram, 0xdcc0dc, 8) | (ram, 0xdcc0dc, 8) | inferred |
| 101 | 0x7c9d40 | (ram, 0xdcc0e4, 8) = indirect((ram, 0xdcc0e4, 8), (const, 0x30, 4)) | (ram, 0xdcc0e4, 8) | (ram, 0xdcc0e4, 8), (const, 0x30, 4) | inferred |
| 102 | 0x7c9d40 | (ram, 0xdcc0e4, 8) = copy((ram, 0xdcc0e4, 8)) | (ram, 0xdcc0e4, 8) | (ram, 0xdcc0e4, 8) | inferred |
| 103 | 0x7c9d40 | (ram, 0xdcc0ec, 8) = indirect((ram, 0xdcc0ec, 8), (const, 0x30, 4)) | (ram, 0xdcc0ec, 8) | (ram, 0xdcc0ec, 8), (const, 0x30, 4) | inferred |
| 104 | 0x7c9d40 | (ram, 0xdcc0ec, 8) = copy((ram, 0xdcc0ec, 8)) | (ram, 0xdcc0ec, 8) | (ram, 0xdcc0ec, 8) | inferred |
| 105 | 0x7c9d40 | (ram, 0xdcc0f4, 8) = indirect((ram, 0xdcc0f4, 8), (const, 0x30, 4)) | (ram, 0xdcc0f4, 8) | (ram, 0xdcc0f4, 8), (const, 0x30, 4) | inferred |
| 106 | 0x7c9d40 | (ram, 0xdcc0f4, 8) = copy((ram, 0xdcc0f4, 8)) | (ram, 0xdcc0f4, 8) | (ram, 0xdcc0f4, 8) | inferred |
| 107 | 0x7c9d40 | (ram, 0xdcc0fc, 8) = indirect((ram, 0xdcc0fc, 8), (const, 0x30, 4)) | (ram, 0xdcc0fc, 8) | (ram, 0xdcc0fc, 8), (const, 0x30, 4) | inferred |
| 108 | 0x7c9d40 | (ram, 0xdcc0fc, 8) = copy((ram, 0xdcc0fc, 8)) | (ram, 0xdcc0fc, 8) | (ram, 0xdcc0fc, 8) | inferred |
| 109 | 0x7c9d40 | (ram, 0xdcc104, 8) = indirect((ram, 0xdcc104, 8), (const, 0x30, 4)) | (ram, 0xdcc104, 8) | (ram, 0xdcc104, 8), (const, 0x30, 4) | inferred |
| 110 | 0x7c9d40 | (ram, 0xdcc104, 8) = copy((ram, 0xdcc104, 8)) | (ram, 0xdcc104, 8) | (ram, 0xdcc104, 8) | inferred |
| 111 | 0x7c9d40 | (ram, 0xdcc10c, 8) = indirect((ram, 0xdcc10c, 8), (const, 0x30, 4)) | (ram, 0xdcc10c, 8) | (ram, 0xdcc10c, 8), (const, 0x30, 4) | inferred |
| 112 | 0x7c9d40 | (ram, 0xdcc10c, 8) = copy((ram, 0xdcc10c, 8)) | (ram, 0xdcc10c, 8) | (ram, 0xdcc10c, 8) | inferred |
| 113 | 0x7c9d40 | (ram, 0xdcc114, 8) = indirect((ram, 0xdcc114, 8), (const, 0x30, 4)) | (ram, 0xdcc114, 8) | (ram, 0xdcc114, 8), (const, 0x30, 4) | inferred |
| 114 | 0x7c9d40 | (ram, 0xdcc114, 8) = copy((ram, 0xdcc114, 8)) | (ram, 0xdcc114, 8) | (ram, 0xdcc114, 8) | inferred |
| 115 | 0x7c9d40 | (ram, 0xdcc1dc, 8) = indirect((ram, 0xdcc1dc, 8), (const, 0x30, 4)) | (ram, 0xdcc1dc, 8) | (ram, 0xdcc1dc, 8), (const, 0x30, 4) | inferred |
| 116 | 0x7c9d40 | (ram, 0xdcc1dc, 8) = copy((ram, 0xdcc1dc, 8)) | (ram, 0xdcc1dc, 8) | (ram, 0xdcc1dc, 8) | inferred |
| 117 | 0x7c9d40 | (ram, 0xdcc1e4, 8) = indirect((ram, 0xdcc1e4, 8), (const, 0x30, 4)) | (ram, 0xdcc1e4, 8) | (ram, 0xdcc1e4, 8), (const, 0x30, 4) | inferred |
| 118 | 0x7c9d40 | (ram, 0xdcc1e4, 8) = copy((ram, 0xdcc1e4, 8)) | (ram, 0xdcc1e4, 8) | (ram, 0xdcc1e4, 8) | inferred |
| 119 | 0x7c9d40 | (ram, 0xdcc1ec, 8) = indirect((ram, 0xdcc1ec, 8), (const, 0x30, 4)) | (ram, 0xdcc1ec, 8) | (ram, 0xdcc1ec, 8), (const, 0x30, 4) | inferred |
| 120 | 0x7c9d40 | (ram, 0xdcc1ec, 8) = copy((ram, 0xdcc1ec, 8)) | (ram, 0xdcc1ec, 8) | (ram, 0xdcc1ec, 8) | inferred |
| 121 | 0x7c9d40 | (ram, 0xdcc1f4, 8) = indirect((ram, 0xdcc1f4, 8), (const, 0x30, 4)) | (ram, 0xdcc1f4, 8) | (ram, 0xdcc1f4, 8), (const, 0x30, 4) | inferred |
| 122 | 0x7c9d40 | (ram, 0xdcc1f4, 8) = copy((ram, 0xdcc1f4, 8)) | (ram, 0xdcc1f4, 8) | (ram, 0xdcc1f4, 8) | inferred |
| 123 | 0x7c9d40 | (ram, 0xdcc1fc, 8) = indirect((ram, 0xdcc1fc, 8), (const, 0x30, 4)) | (ram, 0xdcc1fc, 8) | (ram, 0xdcc1fc, 8), (const, 0x30, 4) | inferred |
| 124 | 0x7c9d40 | (ram, 0xdcc1fc, 8) = copy((ram, 0xdcc1fc, 8)) | (ram, 0xdcc1fc, 8) | (ram, 0xdcc1fc, 8) | inferred |
| 125 | 0x7c9d40 | (ram, 0xdcc204, 8) = indirect((ram, 0xdcc204, 8), (const, 0x30, 4)) | (ram, 0xdcc204, 8) | (ram, 0xdcc204, 8), (const, 0x30, 4) | inferred |
| 126 | 0x7c9d40 | (ram, 0xdcc204, 8) = copy((ram, 0xdcc204, 8)) | (ram, 0xdcc204, 8) | (ram, 0xdcc204, 8) | inferred |
| 127 | 0x7c9d40 | (ram, 0xdcc20c, 8) = indirect((ram, 0xdcc20c, 8), (const, 0x30, 4)) | (ram, 0xdcc20c, 8) | (ram, 0xdcc20c, 8), (const, 0x30, 4) | inferred |
| 128 | 0x7c9d40 | (ram, 0xdcc20c, 8) = copy((ram, 0xdcc20c, 8)) | (ram, 0xdcc20c, 8) | (ram, 0xdcc20c, 8) | inferred |
| 129 | 0x7c9d40 | (ram, 0xdcc214, 8) = indirect((ram, 0xdcc214, 8), (const, 0x30, 4)) | (ram, 0xdcc214, 8) | (ram, 0xdcc214, 8), (const, 0x30, 4) | inferred |
| 130 | 0x7c9d40 | (ram, 0xdcc214, 8) = copy((ram, 0xdcc214, 8)) | (ram, 0xdcc214, 8) | (ram, 0xdcc214, 8) | inferred |
| 131 | 0x7c9d40 | (ram, 0xdcc2dc, 8) = indirect((ram, 0xdcc2dc, 8), (const, 0x30, 4)) | (ram, 0xdcc2dc, 8) | (ram, 0xdcc2dc, 8), (const, 0x30, 4) | inferred |
| 132 | 0x7c9d40 | (ram, 0xdcc2dc, 8) = copy((ram, 0xdcc2dc, 8)) | (ram, 0xdcc2dc, 8) | (ram, 0xdcc2dc, 8) | inferred |
| 133 | 0x7c9d40 | (ram, 0xdcc2e4, 8) = indirect((ram, 0xdcc2e4, 8), (const, 0x30, 4)) | (ram, 0xdcc2e4, 8) | (ram, 0xdcc2e4, 8), (const, 0x30, 4) | inferred |
| 134 | 0x7c9d40 | (ram, 0xdcc2e4, 8) = copy((ram, 0xdcc2e4, 8)) | (ram, 0xdcc2e4, 8) | (ram, 0xdcc2e4, 8) | inferred |
| 135 | 0x7c9d40 | (ram, 0xdcc2ec, 8) = indirect((ram, 0xdcc2ec, 8), (const, 0x30, 4)) | (ram, 0xdcc2ec, 8) | (ram, 0xdcc2ec, 8), (const, 0x30, 4) | inferred |
| 136 | 0x7c9d40 | (ram, 0xdcc2ec, 8) = copy((ram, 0xdcc2ec, 8)) | (ram, 0xdcc2ec, 8) | (ram, 0xdcc2ec, 8) | inferred |
| 137 | 0x7c9d40 | (ram, 0xdcc2f4, 8) = indirect((ram, 0xdcc2f4, 8), (const, 0x30, 4)) | (ram, 0xdcc2f4, 8) | (ram, 0xdcc2f4, 8), (const, 0x30, 4) | inferred |
| 138 | 0x7c9d40 | (ram, 0xdcc2f4, 8) = copy((ram, 0xdcc2f4, 8)) | (ram, 0xdcc2f4, 8) | (ram, 0xdcc2f4, 8) | inferred |
| 139 | 0x7c9d40 | (ram, 0xdcc2fc, 8) = indirect((ram, 0xdcc2fc, 8), (const, 0x30, 4)) | (ram, 0xdcc2fc, 8) | (ram, 0xdcc2fc, 8), (const, 0x30, 4) | inferred |
| 140 | 0x7c9d40 | (ram, 0xdcc2fc, 8) = copy((ram, 0xdcc2fc, 8)) | (ram, 0xdcc2fc, 8) | (ram, 0xdcc2fc, 8) | inferred |
| 141 | 0x7c9d40 | (ram, 0xdcc304, 8) = indirect((ram, 0xdcc304, 8), (const, 0x30, 4)) | (ram, 0xdcc304, 8) | (ram, 0xdcc304, 8), (const, 0x30, 4) | inferred |
| 142 | 0x7c9d40 | (ram, 0xdcc304, 8) = copy((ram, 0xdcc304, 8)) | (ram, 0xdcc304, 8) | (ram, 0xdcc304, 8) | inferred |
| 143 | 0x7c9d40 | (ram, 0xdcc30c, 8) = indirect((ram, 0xdcc30c, 8), (const, 0x30, 4)) | (ram, 0xdcc30c, 8) | (ram, 0xdcc30c, 8), (const, 0x30, 4) | inferred |
| 144 | 0x7c9d40 | (ram, 0xdcc30c, 8) = copy((ram, 0xdcc30c, 8)) | (ram, 0xdcc30c, 8) | (ram, 0xdcc30c, 8) | inferred |
| 145 | 0x7c9d40 | (ram, 0xdcc314, 8) = indirect((ram, 0xdcc314, 8), (const, 0x30, 4)) | (ram, 0xdcc314, 8) | (ram, 0xdcc314, 8), (const, 0x30, 4) | inferred |
| 146 | 0x7c9d40 | (ram, 0xdcc314, 8) = copy((ram, 0xdcc314, 8)) | (ram, 0xdcc314, 8) | (ram, 0xdcc314, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9d0c\n0x7c9d40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9d0c | 0x7c9d40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9d0c\n0x7c9d43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9d0c | 0x7c9d43 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322c30, 8) |
| call_arg | callee: (ram, 0x7c9d6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CMovingThings` | `0x321e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CPointLights` | `0x322c30` | `0x7c9d38` | No | Yes | Init |
| `Init` | `CEscalators` | `0x7c9d6c` | `0x7c9d40` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fb0` | — | — | DATA | No | Yes |
| `0x321e0c` | CMovingThings::Init | CMovingThings | COMPUTED_CALL | Yes | Yes |
| `0x886270` | — | — | INDIRECTION | No | Yes |
| `0x909890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CMovingThings::Init | CMovingThings | WRITE | Yes | Yes |

## Class Context: `CMovingThings`

```mermaid
classDiagram
    class CMovingThings {
        undefined ?
        Init()
        Update()
        Render_BeforeClouds()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

