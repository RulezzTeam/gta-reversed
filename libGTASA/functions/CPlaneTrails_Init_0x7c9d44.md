# Function: `Init`

> **Qualified Name:** `CPlaneTrails::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9d44` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaneTrails` |
| **Class** | `CPlaneTrails` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7c9d44` .. `0x7c9d6b` |

## Function Metadata

**Comment:**

fluff.cpp:2488
DWARF DIE: 1225f9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9d44
 * Qualified namespace: CPlaneTrails
 * Class / struct (namespace): CPlaneTrails
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* fluff.cpp:2488
   DWARF DIE: 1225f9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlaneTrails::Init(void)

{
  aArray[0].aTimeWhenAdded[10] = 0;
  aArray[0].aTimeWhenAdded[0xb] = 0;
                    /* Unresolved local var: Int32 Trail@[???]
                       Begin: inline void Init(CPlaneTrail * this)
                       Unresolved local var: Int32 Point@[???] */
  aArray[0].aTimeWhenAdded[8] = 0;
  aArray[0].aTimeWhenAdded[9] = 0;
  aArray[0].aTimeWhenAdded[0xe] = 0;
  aArray[0].aTimeWhenAdded[0xf] = 0;
  aArray[0].aTimeWhenAdded[0xc] = 0;
  aArray[0].aTimeWhenAdded[0xd] = 0;
  aArray[0].aTimeWhenAdded[2] = 0;
  aArray[0].aTimeWhenAdded[3] = 0;
  aArray[0].aTimeWhenAdded[0] = 0;
  aArray[0].aTimeWhenAdded[1] = 0;
  aArray[0].aTimeWhenAdded[6] = 0;
  aArray[0].aTimeWhenAdded[7] = 0;
  aArray[0].aTimeWhenAdded[4] = 0;
  aArray[0].aTimeWhenAdded[5] = 0;
  aArray[1].aTimeWhenAdded[10] = 0;
  aArray[1].aTimeWhenAdded[0xb] = 0;
  aArray[1].aTimeWhenAdded[8] = 0;
  aArray[1].aTimeWhenAdded[9] = 0;
  aArray[1].aTimeWhenAdded[0xe] = 0;
  aArray[1].aTimeWhenAdded[0xf] = 0;
  aArray[1].aTimeWhenAdded[0xc] = 0;
  aArray[1].aTimeWhenAdded[0xd] = 0;
  aArray[1].aTimeWhenAdded[2] = 0;
  aArray[1].aTimeWhenAdded[3] = 0;
  aArray[1].aTimeWhenAdded[0] = 0;
  aArray[1].aTimeWhenAdded[1] = 0;
  aArray[1].aTimeWhenAdded[6] = 0;
  aArray[1].aTimeWhenAdded[7] = 0;
  aArray[1].aTimeWhenAdded[4] = 0;
  aArray[1].aTimeWhenAdded[5] = 0;
  aArray[2].aTimeWhenAdded[10] = 0;
  aArray[2].aTimeWhenAdded[0xb] = 0;
  aArray[2].aTimeWhenAdded[8] = 0;
  aArray[2].aTimeWhenAdded[9] = 0;
  aArray[2].aTimeWhenAdded[0xe] = 0;
  aArray[2].aTimeWhenAdded[0xf] = 0;
  aArray[2].aTimeWhenAdded[0xc] = 0;
  aArray[2].aTimeWhenAdded[0xd] = 0;
  aArray[2].aTimeWhenAdded[2] = 0;
  aArray[2].aTimeWhenAdded[3] = 0;
  aArray[2].aTimeWhenAdded[0] = 0;
  aArray[2].aTimeWhenAdded[1] = 0;
  aArray[2].aTimeWhenAdded[6] = 0;
  aArray[2].aTimeWhenAdded[7] = 0;
  aArray[2].aTimeWhenAdded[4] = 0;
  aArray[2].aTimeWhenAdded[5] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9d50` | **PIECE** | `(ram, 0xdcc104, 8)` | `(ram, 0xdcc108, 4), (ram, 0xdcc104, 4)` | Concatenate two values into a larger one |
| 1 | `0x7c9d50` | **COPY** | `(ram, 0xdcc104, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7c9d50` | **COPY** | `(ram, 0xdcc108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7c9d50` | **PIECE** | `(ram, 0xdcc0fc, 8)` | `(ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4)` | Concatenate two values into a larger one |
| 4 | `0x7c9d50` | **COPY** | `(ram, 0xdcc0fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7c9d50` | **COPY** | `(ram, 0xdcc100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7c9d50` | **PIECE** | `(ram, 0xdcc114, 8)` | `(ram, 0xdcc118, 4), (ram, 0xdcc114, 4)` | Concatenate two values into a larger one |
| 7 | `0x7c9d50` | **COPY** | `(ram, 0xdcc114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7c9d50` | **COPY** | `(ram, 0xdcc118, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7c9d50` | **PIECE** | `(ram, 0xdcc10c, 8)` | `(ram, 0xdcc110, 4), (ram, 0xdcc10c, 4)` | Concatenate two values into a larger one |
| 10 | `0x7c9d50` | **COPY** | `(ram, 0xdcc10c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7c9d50` | **COPY** | `(ram, 0xdcc110, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7c9d54` | **PIECE** | `(ram, 0xdcc0e4, 8)` | `(ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4)` | Concatenate two values into a larger one |
| 13 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7c9d54` | **PIECE** | `(ram, 0xdcc0dc, 8)` | `(ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4)` | Concatenate two values into a larger one |
| 16 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x7c9d54` | **PIECE** | `(ram, 0xdcc0f4, 8)` | `(ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4)` | Concatenate two values into a larger one |
| 19 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x7c9d54` | **PIECE** | `(ram, 0xdcc0ec, 8)` | `(ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4)` | Concatenate two values into a larger one |
| 22 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7c9d54` | **COPY** | `(ram, 0xdcc0f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7c9d58` | **PIECE** | `(ram, 0xdcc204, 8)` | `(ram, 0xdcc208, 4), (ram, 0xdcc204, 4)` | Concatenate two values into a larger one |
| 25 | `0x7c9d58` | **COPY** | `(ram, 0xdcc204, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7c9d58` | **COPY** | `(ram, 0xdcc208, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c9d58` | **PIECE** | `(ram, 0xdcc1fc, 8)` | `(ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4)` | Concatenate two values into a larger one |
| 28 | `0x7c9d58` | **COPY** | `(ram, 0xdcc1fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7c9d58` | **COPY** | `(ram, 0xdcc200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7c9d58` | **PIECE** | `(ram, 0xdcc214, 8)` | `(ram, 0xdcc218, 4), (ram, 0xdcc214, 4)` | Concatenate two values into a larger one |
| 31 | `0x7c9d58` | **COPY** | `(ram, 0xdcc214, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7c9d58` | **COPY** | `(ram, 0xdcc218, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7c9d58` | **PIECE** | `(ram, 0xdcc20c, 8)` | `(ram, 0xdcc210, 4), (ram, 0xdcc20c, 4)` | Concatenate two values into a larger one |
| 34 | `0x7c9d58` | **COPY** | `(ram, 0xdcc20c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7c9d58` | **COPY** | `(ram, 0xdcc210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7c9d5c` | **PIECE** | `(ram, 0xdcc1e4, 8)` | `(ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4)` | Concatenate two values into a larger one |
| 37 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7c9d5c` | **PIECE** | `(ram, 0xdcc1dc, 8)` | `(ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4)` | Concatenate two values into a larger one |
| 40 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7c9d5c` | **PIECE** | `(ram, 0xdcc1f4, 8)` | `(ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4)` | Concatenate two values into a larger one |
| 43 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7c9d5c` | **PIECE** | `(ram, 0xdcc1ec, 8)` | `(ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4)` | Concatenate two values into a larger one |
| 46 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7c9d5c` | **COPY** | `(ram, 0xdcc1f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7c9d60` | **PIECE** | `(ram, 0xdcc304, 8)` | `(ram, 0xdcc308, 4), (ram, 0xdcc304, 4)` | Concatenate two values into a larger one |
| 49 | `0x7c9d60` | **COPY** | `(ram, 0xdcc304, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7c9d60` | **COPY** | `(ram, 0xdcc308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7c9d60` | **PIECE** | `(ram, 0xdcc2fc, 8)` | `(ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4)` | Concatenate two values into a larger one |
| 52 | `0x7c9d60` | **COPY** | `(ram, 0xdcc2fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c9d60` | **COPY** | `(ram, 0xdcc300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x7c9d60` | **PIECE** | `(ram, 0xdcc314, 8)` | `(ram, 0xdcc318, 4), (ram, 0xdcc314, 4)` | Concatenate two values into a larger one |
| 55 | `0x7c9d60` | **COPY** | `(ram, 0xdcc314, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7c9d60` | **COPY** | `(ram, 0xdcc318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x7c9d60` | **PIECE** | `(ram, 0xdcc30c, 8)` | `(ram, 0xdcc310, 4), (ram, 0xdcc30c, 4)` | Concatenate two values into a larger one |
| 58 | `0x7c9d60` | **COPY** | `(ram, 0xdcc30c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x7c9d60` | **COPY** | `(ram, 0xdcc310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x7c9d64` | **PIECE** | `(ram, 0xdcc2e4, 8)` | `(ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4)` | Concatenate two values into a larger one |
| 61 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7c9d64` | **PIECE** | `(ram, 0xdcc2dc, 8)` | `(ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4)` | Concatenate two values into a larger one |
| 64 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x7c9d64` | **PIECE** | `(ram, 0xdcc2f4, 8)` | `(ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4)` | Concatenate two values into a larger one |
| 67 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x7c9d64` | **PIECE** | `(ram, 0xdcc2ec, 8)` | `(ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4)` | Concatenate two values into a larger one |
| 70 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c9d64` | **COPY** | `(ram, 0xdcc2f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c9d68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x7c9d68` | **COPY** | `(ram, 0xdcc0dc, 8)` | `(ram, 0xdcc0dc, 8)` | Direct copy/assignment of a value |
| 74 | `0x7c9d68` | **COPY** | `(ram, 0xdcc0e4, 8)` | `(ram, 0xdcc0e4, 8)` | Direct copy/assignment of a value |
| 75 | `0x7c9d68` | **COPY** | `(ram, 0xdcc0ec, 8)` | `(ram, 0xdcc0ec, 8)` | Direct copy/assignment of a value |
| 76 | `0x7c9d68` | **COPY** | `(ram, 0xdcc0f4, 8)` | `(ram, 0xdcc0f4, 8)` | Direct copy/assignment of a value |
| 77 | `0x7c9d68` | **COPY** | `(ram, 0xdcc0fc, 8)` | `(ram, 0xdcc0fc, 8)` | Direct copy/assignment of a value |
| 78 | `0x7c9d68` | **COPY** | `(ram, 0xdcc104, 8)` | `(ram, 0xdcc104, 8)` | Direct copy/assignment of a value |
| 79 | `0x7c9d68` | **COPY** | `(ram, 0xdcc10c, 8)` | `(ram, 0xdcc10c, 8)` | Direct copy/assignment of a value |
| 80 | `0x7c9d68` | **COPY** | `(ram, 0xdcc114, 8)` | `(ram, 0xdcc114, 8)` | Direct copy/assignment of a value |
| 81 | `0x7c9d68` | **COPY** | `(ram, 0xdcc1dc, 8)` | `(ram, 0xdcc1dc, 8)` | Direct copy/assignment of a value |
| 82 | `0x7c9d68` | **COPY** | `(ram, 0xdcc1e4, 8)` | `(ram, 0xdcc1e4, 8)` | Direct copy/assignment of a value |
| 83 | `0x7c9d68` | **COPY** | `(ram, 0xdcc1ec, 8)` | `(ram, 0xdcc1ec, 8)` | Direct copy/assignment of a value |
| 84 | `0x7c9d68` | **COPY** | `(ram, 0xdcc1f4, 8)` | `(ram, 0xdcc1f4, 8)` | Direct copy/assignment of a value |
| 85 | `0x7c9d68` | **COPY** | `(ram, 0xdcc1fc, 8)` | `(ram, 0xdcc1fc, 8)` | Direct copy/assignment of a value |
| 86 | `0x7c9d68` | **COPY** | `(ram, 0xdcc204, 8)` | `(ram, 0xdcc204, 8)` | Direct copy/assignment of a value |
| 87 | `0x7c9d68` | **COPY** | `(ram, 0xdcc20c, 8)` | `(ram, 0xdcc20c, 8)` | Direct copy/assignment of a value |
| 88 | `0x7c9d68` | **COPY** | `(ram, 0xdcc214, 8)` | `(ram, 0xdcc214, 8)` | Direct copy/assignment of a value |
| 89 | `0x7c9d68` | **COPY** | `(ram, 0xdcc2dc, 8)` | `(ram, 0xdcc2dc, 8)` | Direct copy/assignment of a value |
| 90 | `0x7c9d68` | **COPY** | `(ram, 0xdcc2e4, 8)` | `(ram, 0xdcc2e4, 8)` | Direct copy/assignment of a value |
| 91 | `0x7c9d68` | **COPY** | `(ram, 0xdcc2ec, 8)` | `(ram, 0xdcc2ec, 8)` | Direct copy/assignment of a value |
| 92 | `0x7c9d68` | **COPY** | `(ram, 0xdcc2f4, 8)` | `(ram, 0xdcc2f4, 8)` | Direct copy/assignment of a value |
| 93 | `0x7c9d68` | **COPY** | `(ram, 0xdcc2fc, 8)` | `(ram, 0xdcc2fc, 8)` | Direct copy/assignment of a value |
| 94 | `0x7c9d68` | **COPY** | `(ram, 0xdcc304, 8)` | `(ram, 0xdcc304, 8)` | Direct copy/assignment of a value |
| 95 | `0x7c9d68` | **COPY** | `(ram, 0xdcc30c, 8)` | `(ram, 0xdcc30c, 8)` | Direct copy/assignment of a value |
| 96 | `0x7c9d68` | **COPY** | `(ram, 0xdcc314, 8)` | `(ram, 0xdcc314, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9d44 | — |
| stmt_0 | StmtNode | assignment | 0x7c9d50 | 0 |
| expr_1 | ExprNode | (ram, 0xdcc104, 8) (ram, 0xdcc108, 4), (ram, 0xdcc104, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9d50 | 1 |
| expr_3 | ExprNode | (ram, 0xdcc104, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9d50 | 2 |
| expr_5 | ExprNode | (ram, 0xdcc108, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9d50 | 3 |
| expr_7 | ExprNode | (ram, 0xdcc0fc, 8) (ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9d50 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc0fc, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9d50 | 5 |
| expr_11 | ExprNode | (ram, 0xdcc100, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9d50 | 6 |
| expr_13 | ExprNode | (ram, 0xdcc114, 8) (ram, 0xdcc118, 4), (ram, 0xdcc114, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9d50 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc114, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9d50 | 8 |
| expr_17 | ExprNode | (ram, 0xdcc118, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9d50 | 9 |
| expr_19 | ExprNode | (ram, 0xdcc10c, 8) (ram, 0xdcc110, 4), (ram, 0xdcc10c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9d50 | 10 |
| expr_21 | ExprNode | (ram, 0xdcc10c, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c9d50 | 11 |
| expr_23 | ExprNode | (ram, 0xdcc110, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c9d54 | 12 |
| expr_25 | ExprNode | (ram, 0xdcc0e4, 8) (ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9d54 | 13 |
| expr_27 | ExprNode | (ram, 0xdcc0e4, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9d54 | 14 |
| expr_29 | ExprNode | (ram, 0xdcc0e8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9d54 | 15 |
| expr_31 | ExprNode | (ram, 0xdcc0dc, 8) (ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9d54 | 16 |
| expr_33 | ExprNode | (ram, 0xdcc0dc, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9d54 | 17 |
| expr_35 | ExprNode | (ram, 0xdcc0e0, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c9d54 | 18 |
| expr_37 | ExprNode | (ram, 0xdcc0f4, 8) (ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9d54 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc0f4, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c9d54 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc0f8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c9d54 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc0ec, 8) (ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9d54 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc0ec, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c9d54 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc0f0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c9d58 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc204, 8) (ram, 0xdcc208, 4), (ram, 0xdcc204, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9d58 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc204, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c9d58 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc208, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c9d58 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc1fc, 8) (ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9d58 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc1fc, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c9d58 | 29 |
| expr_59 | ExprNode | (ram, 0xdcc200, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c9d58 | 30 |
| expr_61 | ExprNode | (ram, 0xdcc214, 8) (ram, 0xdcc218, 4), (ram, 0xdcc214, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c9d58 | 31 |
| expr_63 | ExprNode | (ram, 0xdcc214, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c9d58 | 32 |
| expr_65 | ExprNode | (ram, 0xdcc218, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c9d58 | 33 |
| expr_67 | ExprNode | (ram, 0xdcc20c, 8) (ram, 0xdcc210, 4), (ram, 0xdcc20c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9d58 | 34 |
| expr_69 | ExprNode | (ram, 0xdcc20c, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9d58 | 35 |
| expr_71 | ExprNode | (ram, 0xdcc210, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c9d5c | 36 |
| expr_73 | ExprNode | (ram, 0xdcc1e4, 8) (ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c9d5c | 37 |
| expr_75 | ExprNode | (ram, 0xdcc1e4, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c9d5c | 38 |
| expr_77 | ExprNode | (ram, 0xdcc1e8, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c9d5c | 39 |
| expr_79 | ExprNode | (ram, 0xdcc1dc, 8) (ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c9d5c | 40 |
| expr_81 | ExprNode | (ram, 0xdcc1dc, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9d5c | 41 |
| expr_83 | ExprNode | (ram, 0xdcc1e0, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c9d5c | 42 |
| expr_85 | ExprNode | (ram, 0xdcc1f4, 8) (ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c9d5c | 43 |
| expr_87 | ExprNode | (ram, 0xdcc1f4, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c9d5c | 44 |
| expr_89 | ExprNode | (ram, 0xdcc1f8, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c9d5c | 45 |
| expr_91 | ExprNode | (ram, 0xdcc1ec, 8) (ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9d5c | 46 |
| expr_93 | ExprNode | (ram, 0xdcc1ec, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9d5c | 47 |
| expr_95 | ExprNode | (ram, 0xdcc1f0, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c9d60 | 48 |
| expr_97 | ExprNode | (ram, 0xdcc304, 8) (ram, 0xdcc308, 4), (ram, 0xdcc304, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c9d60 | 49 |
| expr_99 | ExprNode | (ram, 0xdcc304, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9d60 | 50 |
| expr_101 | ExprNode | (ram, 0xdcc308, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c9d60 | 51 |
| expr_103 | ExprNode | (ram, 0xdcc2fc, 8) (ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9d60 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc2fc, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c9d60 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc300, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9d60 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc314, 8) (ram, 0xdcc318, 4), (ram, 0xdcc314, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9d60 | 55 |
| expr_111 | ExprNode | (ram, 0xdcc314, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9d60 | 56 |
| expr_113 | ExprNode | (ram, 0xdcc318, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c9d60 | 57 |
| expr_115 | ExprNode | (ram, 0xdcc30c, 8) (ram, 0xdcc310, 4), (ram, 0xdcc30c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c9d60 | 58 |
| expr_117 | ExprNode | (ram, 0xdcc30c, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c9d60 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc310, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c9d64 | 60 |
| expr_121 | ExprNode | (ram, 0xdcc2e4, 8) (ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c9d64 | 61 |
| expr_123 | ExprNode | (ram, 0xdcc2e4, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c9d64 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc2e8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c9d64 | 63 |
| expr_127 | ExprNode | (ram, 0xdcc2dc, 8) (ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c9d64 | 64 |
| expr_129 | ExprNode | (ram, 0xdcc2dc, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c9d64 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc2e0, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c9d64 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc2f4, 8) (ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c9d64 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc2f4, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c9d64 | 68 |
| expr_137 | ExprNode | (ram, 0xdcc2f8, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c9d64 | 69 |
| expr_139 | ExprNode | (ram, 0xdcc2ec, 8) (ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c9d64 | 70 |
| expr_141 | ExprNode | (ram, 0xdcc2ec, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c9d64 | 71 |
| expr_143 | ExprNode | (ram, 0xdcc2f0, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | return | 0x7c9d68 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c9d68 | 73 |
| expr_147 | ExprNode | (ram, 0xdcc0dc, 8) (ram, 0xdcc0dc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c9d68 | 74 |
| expr_149 | ExprNode | (ram, 0xdcc0e4, 8) (ram, 0xdcc0e4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c9d68 | 75 |
| expr_151 | ExprNode | (ram, 0xdcc0ec, 8) (ram, 0xdcc0ec, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c9d68 | 76 |
| expr_153 | ExprNode | (ram, 0xdcc0f4, 8) (ram, 0xdcc0f4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c9d68 | 77 |
| expr_155 | ExprNode | (ram, 0xdcc0fc, 8) (ram, 0xdcc0fc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c9d68 | 78 |
| expr_157 | ExprNode | (ram, 0xdcc104, 8) (ram, 0xdcc104, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c9d68 | 79 |
| expr_159 | ExprNode | (ram, 0xdcc10c, 8) (ram, 0xdcc10c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c9d68 | 80 |
| expr_161 | ExprNode | (ram, 0xdcc114, 8) (ram, 0xdcc114, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c9d68 | 81 |
| expr_163 | ExprNode | (ram, 0xdcc1dc, 8) (ram, 0xdcc1dc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c9d68 | 82 |
| expr_165 | ExprNode | (ram, 0xdcc1e4, 8) (ram, 0xdcc1e4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c9d68 | 83 |
| expr_167 | ExprNode | (ram, 0xdcc1ec, 8) (ram, 0xdcc1ec, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c9d68 | 84 |
| expr_169 | ExprNode | (ram, 0xdcc1f4, 8) (ram, 0xdcc1f4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c9d68 | 85 |
| expr_171 | ExprNode | (ram, 0xdcc1fc, 8) (ram, 0xdcc1fc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c9d68 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc204, 8) (ram, 0xdcc204, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c9d68 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc20c, 8) (ram, 0xdcc20c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c9d68 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc214, 8) (ram, 0xdcc214, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c9d68 | 89 |
| expr_179 | ExprNode | (ram, 0xdcc2dc, 8) (ram, 0xdcc2dc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c9d68 | 90 |
| expr_181 | ExprNode | (ram, 0xdcc2e4, 8) (ram, 0xdcc2e4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c9d68 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc2ec, 8) (ram, 0xdcc2ec, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c9d68 | 92 |
| expr_185 | ExprNode | (ram, 0xdcc2f4, 8) (ram, 0xdcc2f4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c9d68 | 93 |
| expr_187 | ExprNode | (ram, 0xdcc2fc, 8) (ram, 0xdcc2fc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c9d68 | 94 |
| expr_189 | ExprNode | (ram, 0xdcc304, 8) (ram, 0xdcc304, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c9d68 | 95 |
| expr_191 | ExprNode | (ram, 0xdcc30c, 8) (ram, 0xdcc30c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c9d68 | 96 |
| expr_193 | ExprNode | (ram, 0xdcc314, 8) (ram, 0xdcc314, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9d50 | (ram, 0xdcc104, 8) = piece((ram, 0xdcc108, 4), (ram, 0xdcc104, 4)) | (ram, 0xdcc104, 8) | (ram, 0xdcc108, 4), (ram, 0xdcc104, 4) | inferred |
| 1 | 0x7c9d50 | (ram, 0xdcc104, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc104, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7c9d50 | (ram, 0xdcc108, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc108, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7c9d50 | (ram, 0xdcc0fc, 8) = piece((ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4)) | (ram, 0xdcc0fc, 8) | (ram, 0xdcc100, 4), (ram, 0xdcc0fc, 4) | inferred |
| 4 | 0x7c9d50 | (ram, 0xdcc0fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0fc, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7c9d50 | (ram, 0xdcc100, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc100, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7c9d50 | (ram, 0xdcc114, 8) = piece((ram, 0xdcc118, 4), (ram, 0xdcc114, 4)) | (ram, 0xdcc114, 8) | (ram, 0xdcc118, 4), (ram, 0xdcc114, 4) | inferred |
| 7 | 0x7c9d50 | (ram, 0xdcc114, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc114, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7c9d50 | (ram, 0xdcc118, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc118, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7c9d50 | (ram, 0xdcc10c, 8) = piece((ram, 0xdcc110, 4), (ram, 0xdcc10c, 4)) | (ram, 0xdcc10c, 8) | (ram, 0xdcc110, 4), (ram, 0xdcc10c, 4) | inferred |
| 10 | 0x7c9d50 | (ram, 0xdcc10c, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc10c, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7c9d50 | (ram, 0xdcc110, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc110, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7c9d54 | (ram, 0xdcc0e4, 8) = piece((ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4)) | (ram, 0xdcc0e4, 8) | (ram, 0xdcc0e8, 4), (ram, 0xdcc0e4, 4) | inferred |
| 13 | 0x7c9d54 | (ram, 0xdcc0e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0e4, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7c9d54 | (ram, 0xdcc0e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0e8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7c9d54 | (ram, 0xdcc0dc, 8) = piece((ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4)) | (ram, 0xdcc0dc, 8) | (ram, 0xdcc0e0, 4), (ram, 0xdcc0dc, 4) | inferred |
| 16 | 0x7c9d54 | (ram, 0xdcc0dc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0dc, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x7c9d54 | (ram, 0xdcc0e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0e0, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x7c9d54 | (ram, 0xdcc0f4, 8) = piece((ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4)) | (ram, 0xdcc0f4, 8) | (ram, 0xdcc0f8, 4), (ram, 0xdcc0f4, 4) | inferred |
| 19 | 0x7c9d54 | (ram, 0xdcc0f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0f4, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x7c9d54 | (ram, 0xdcc0f8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0f8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x7c9d54 | (ram, 0xdcc0ec, 8) = piece((ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4)) | (ram, 0xdcc0ec, 8) | (ram, 0xdcc0f0, 4), (ram, 0xdcc0ec, 4) | inferred |
| 22 | 0x7c9d54 | (ram, 0xdcc0ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0ec, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x7c9d54 | (ram, 0xdcc0f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc0f0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x7c9d58 | (ram, 0xdcc204, 8) = piece((ram, 0xdcc208, 4), (ram, 0xdcc204, 4)) | (ram, 0xdcc204, 8) | (ram, 0xdcc208, 4), (ram, 0xdcc204, 4) | inferred |
| 25 | 0x7c9d58 | (ram, 0xdcc204, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc204, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x7c9d58 | (ram, 0xdcc208, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc208, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7c9d58 | (ram, 0xdcc1fc, 8) = piece((ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4)) | (ram, 0xdcc1fc, 8) | (ram, 0xdcc200, 4), (ram, 0xdcc1fc, 4) | inferred |
| 28 | 0x7c9d58 | (ram, 0xdcc1fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1fc, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7c9d58 | (ram, 0xdcc200, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc200, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7c9d58 | (ram, 0xdcc214, 8) = piece((ram, 0xdcc218, 4), (ram, 0xdcc214, 4)) | (ram, 0xdcc214, 8) | (ram, 0xdcc218, 4), (ram, 0xdcc214, 4) | inferred |
| 31 | 0x7c9d58 | (ram, 0xdcc214, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc214, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x7c9d58 | (ram, 0xdcc218, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc218, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x7c9d58 | (ram, 0xdcc20c, 8) = piece((ram, 0xdcc210, 4), (ram, 0xdcc20c, 4)) | (ram, 0xdcc20c, 8) | (ram, 0xdcc210, 4), (ram, 0xdcc20c, 4) | inferred |
| 34 | 0x7c9d58 | (ram, 0xdcc20c, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc20c, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x7c9d58 | (ram, 0xdcc210, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc210, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7c9d5c | (ram, 0xdcc1e4, 8) = piece((ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4)) | (ram, 0xdcc1e4, 8) | (ram, 0xdcc1e8, 4), (ram, 0xdcc1e4, 4) | inferred |
| 37 | 0x7c9d5c | (ram, 0xdcc1e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1e4, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x7c9d5c | (ram, 0xdcc1e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1e8, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7c9d5c | (ram, 0xdcc1dc, 8) = piece((ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4)) | (ram, 0xdcc1dc, 8) | (ram, 0xdcc1e0, 4), (ram, 0xdcc1dc, 4) | inferred |
| 40 | 0x7c9d5c | (ram, 0xdcc1dc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1dc, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7c9d5c | (ram, 0xdcc1e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1e0, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7c9d5c | (ram, 0xdcc1f4, 8) = piece((ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4)) | (ram, 0xdcc1f4, 8) | (ram, 0xdcc1f8, 4), (ram, 0xdcc1f4, 4) | inferred |
| 43 | 0x7c9d5c | (ram, 0xdcc1f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1f4, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7c9d5c | (ram, 0xdcc1f8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1f8, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7c9d5c | (ram, 0xdcc1ec, 8) = piece((ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4)) | (ram, 0xdcc1ec, 8) | (ram, 0xdcc1f0, 4), (ram, 0xdcc1ec, 4) | inferred |
| 46 | 0x7c9d5c | (ram, 0xdcc1ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1ec, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x7c9d5c | (ram, 0xdcc1f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc1f0, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x7c9d60 | (ram, 0xdcc304, 8) = piece((ram, 0xdcc308, 4), (ram, 0xdcc304, 4)) | (ram, 0xdcc304, 8) | (ram, 0xdcc308, 4), (ram, 0xdcc304, 4) | inferred |
| 49 | 0x7c9d60 | (ram, 0xdcc304, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc304, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7c9d60 | (ram, 0xdcc308, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc308, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x7c9d60 | (ram, 0xdcc2fc, 8) = piece((ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4)) | (ram, 0xdcc2fc, 8) | (ram, 0xdcc300, 4), (ram, 0xdcc2fc, 4) | inferred |
| 52 | 0x7c9d60 | (ram, 0xdcc2fc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2fc, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x7c9d60 | (ram, 0xdcc300, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc300, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x7c9d60 | (ram, 0xdcc314, 8) = piece((ram, 0xdcc318, 4), (ram, 0xdcc314, 4)) | (ram, 0xdcc314, 8) | (ram, 0xdcc318, 4), (ram, 0xdcc314, 4) | inferred |
| 55 | 0x7c9d60 | (ram, 0xdcc314, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc314, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7c9d60 | (ram, 0xdcc318, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc318, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x7c9d60 | (ram, 0xdcc30c, 8) = piece((ram, 0xdcc310, 4), (ram, 0xdcc30c, 4)) | (ram, 0xdcc30c, 8) | (ram, 0xdcc310, 4), (ram, 0xdcc30c, 4) | inferred |
| 58 | 0x7c9d60 | (ram, 0xdcc30c, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc30c, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x7c9d60 | (ram, 0xdcc310, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc310, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x7c9d64 | (ram, 0xdcc2e4, 8) = piece((ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4)) | (ram, 0xdcc2e4, 8) | (ram, 0xdcc2e8, 4), (ram, 0xdcc2e4, 4) | inferred |
| 61 | 0x7c9d64 | (ram, 0xdcc2e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2e4, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7c9d64 | (ram, 0xdcc2e8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2e8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7c9d64 | (ram, 0xdcc2dc, 8) = piece((ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4)) | (ram, 0xdcc2dc, 8) | (ram, 0xdcc2e0, 4), (ram, 0xdcc2dc, 4) | inferred |
| 64 | 0x7c9d64 | (ram, 0xdcc2dc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2dc, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x7c9d64 | (ram, 0xdcc2e0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2e0, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x7c9d64 | (ram, 0xdcc2f4, 8) = piece((ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4)) | (ram, 0xdcc2f4, 8) | (ram, 0xdcc2f8, 4), (ram, 0xdcc2f4, 4) | inferred |
| 67 | 0x7c9d64 | (ram, 0xdcc2f4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2f4, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x7c9d64 | (ram, 0xdcc2f8, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2f8, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x7c9d64 | (ram, 0xdcc2ec, 8) = piece((ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4)) | (ram, 0xdcc2ec, 8) | (ram, 0xdcc2f0, 4), (ram, 0xdcc2ec, 4) | inferred |
| 70 | 0x7c9d64 | (ram, 0xdcc2ec, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2ec, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x7c9d64 | (ram, 0xdcc2f0, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc2f0, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x7c9d68 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x7c9d68 | (ram, 0xdcc0dc, 8) = copy((ram, 0xdcc0dc, 8)) | (ram, 0xdcc0dc, 8) | (ram, 0xdcc0dc, 8) | inferred |
| 74 | 0x7c9d68 | (ram, 0xdcc0e4, 8) = copy((ram, 0xdcc0e4, 8)) | (ram, 0xdcc0e4, 8) | (ram, 0xdcc0e4, 8) | inferred |
| 75 | 0x7c9d68 | (ram, 0xdcc0ec, 8) = copy((ram, 0xdcc0ec, 8)) | (ram, 0xdcc0ec, 8) | (ram, 0xdcc0ec, 8) | inferred |
| 76 | 0x7c9d68 | (ram, 0xdcc0f4, 8) = copy((ram, 0xdcc0f4, 8)) | (ram, 0xdcc0f4, 8) | (ram, 0xdcc0f4, 8) | inferred |
| 77 | 0x7c9d68 | (ram, 0xdcc0fc, 8) = copy((ram, 0xdcc0fc, 8)) | (ram, 0xdcc0fc, 8) | (ram, 0xdcc0fc, 8) | inferred |
| 78 | 0x7c9d68 | (ram, 0xdcc104, 8) = copy((ram, 0xdcc104, 8)) | (ram, 0xdcc104, 8) | (ram, 0xdcc104, 8) | inferred |
| 79 | 0x7c9d68 | (ram, 0xdcc10c, 8) = copy((ram, 0xdcc10c, 8)) | (ram, 0xdcc10c, 8) | (ram, 0xdcc10c, 8) | inferred |
| 80 | 0x7c9d68 | (ram, 0xdcc114, 8) = copy((ram, 0xdcc114, 8)) | (ram, 0xdcc114, 8) | (ram, 0xdcc114, 8) | inferred |
| 81 | 0x7c9d68 | (ram, 0xdcc1dc, 8) = copy((ram, 0xdcc1dc, 8)) | (ram, 0xdcc1dc, 8) | (ram, 0xdcc1dc, 8) | inferred |
| 82 | 0x7c9d68 | (ram, 0xdcc1e4, 8) = copy((ram, 0xdcc1e4, 8)) | (ram, 0xdcc1e4, 8) | (ram, 0xdcc1e4, 8) | inferred |
| 83 | 0x7c9d68 | (ram, 0xdcc1ec, 8) = copy((ram, 0xdcc1ec, 8)) | (ram, 0xdcc1ec, 8) | (ram, 0xdcc1ec, 8) | inferred |
| 84 | 0x7c9d68 | (ram, 0xdcc1f4, 8) = copy((ram, 0xdcc1f4, 8)) | (ram, 0xdcc1f4, 8) | (ram, 0xdcc1f4, 8) | inferred |
| 85 | 0x7c9d68 | (ram, 0xdcc1fc, 8) = copy((ram, 0xdcc1fc, 8)) | (ram, 0xdcc1fc, 8) | (ram, 0xdcc1fc, 8) | inferred |
| 86 | 0x7c9d68 | (ram, 0xdcc204, 8) = copy((ram, 0xdcc204, 8)) | (ram, 0xdcc204, 8) | (ram, 0xdcc204, 8) | inferred |
| 87 | 0x7c9d68 | (ram, 0xdcc20c, 8) = copy((ram, 0xdcc20c, 8)) | (ram, 0xdcc20c, 8) | (ram, 0xdcc20c, 8) | inferred |
| 88 | 0x7c9d68 | (ram, 0xdcc214, 8) = copy((ram, 0xdcc214, 8)) | (ram, 0xdcc214, 8) | (ram, 0xdcc214, 8) | inferred |
| 89 | 0x7c9d68 | (ram, 0xdcc2dc, 8) = copy((ram, 0xdcc2dc, 8)) | (ram, 0xdcc2dc, 8) | (ram, 0xdcc2dc, 8) | inferred |
| 90 | 0x7c9d68 | (ram, 0xdcc2e4, 8) = copy((ram, 0xdcc2e4, 8)) | (ram, 0xdcc2e4, 8) | (ram, 0xdcc2e4, 8) | inferred |
| 91 | 0x7c9d68 | (ram, 0xdcc2ec, 8) = copy((ram, 0xdcc2ec, 8)) | (ram, 0xdcc2ec, 8) | (ram, 0xdcc2ec, 8) | inferred |
| 92 | 0x7c9d68 | (ram, 0xdcc2f4, 8) = copy((ram, 0xdcc2f4, 8)) | (ram, 0xdcc2f4, 8) | (ram, 0xdcc2f4, 8) | inferred |
| 93 | 0x7c9d68 | (ram, 0xdcc2fc, 8) = copy((ram, 0xdcc2fc, 8)) | (ram, 0xdcc2fc, 8) | (ram, 0xdcc2fc, 8) | inferred |
| 94 | 0x7c9d68 | (ram, 0xdcc304, 8) = copy((ram, 0xdcc304, 8)) | (ram, 0xdcc304, 8) | (ram, 0xdcc304, 8) | inferred |
| 95 | 0x7c9d68 | (ram, 0xdcc30c, 8) = copy((ram, 0xdcc30c, 8)) | (ram, 0xdcc30c, 8) | (ram, 0xdcc30c, 8) | inferred |
| 96 | 0x7c9d68 | (ram, 0xdcc314, 8) = copy((ram, 0xdcc314, 8)) | (ram, 0xdcc314, 8) | (ram, 0xdcc314, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9d44\n0x7c9d68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9d44 | 0x7c9d68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9d44\n0x7c9d6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9d44 | 0x7c9d6b | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886278` | — | — | INDIRECTION | No | Yes |
| `0x9098b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CPlaneTrails::Init | CPlaneTrails | DATA | Yes | Yes |

## Class Context: `CPlaneTrails`

```mermaid
classDiagram
    class CPlaneTrails {
        undefined ?
        Init()
        Update()
        Render()
        RegisterPoint()
    }
    note "No inheritance relations found"
```

