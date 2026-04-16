# Function: `SecuromDisplayInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80baec` |
| **Signature** | `void SecuromDisplayInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x80baec` .. `0x80bb27` |

## Function Metadata

**Comment:**

protCheck.cpp:52
DWARF DIE: 135972c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80baec
 * Signature: void SecuromDisplayInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* protCheck.cpp:52
   DWARF DIE: 135972c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SecuromDisplayInit(void)

{
  triggerDisplay[2] = 1000;
  triggerDisplay[3] = 1000;
                    /* Unresolved local var: UInt32 i@[???] */
  triggerDisplay[0] = 1000;
  triggerDisplay[1] = 1000;
  triggerDisplay[6] = 1000;
  triggerDisplay[7] = 1000;
  triggerDisplay[4] = 1000;
  triggerDisplay[5] = 1000;
  trapDisplay[2] = 1000;
  trapDisplay[3] = 1000;
  trapDisplay[0] = 1000;
  trapDisplay[1] = 1000;
  trapDisplay[6] = 1000;
  trapDisplay[7] = 1000;
  trapDisplay[4] = 1000;
  trapDisplay[5] = 1000;
  triggerDisplay[10] = 1000;
  triggerDisplay[0xb] = 1000;
  triggerDisplay[8] = 1000;
  triggerDisplay[9] = 1000;
  triggerDisplay[0xe] = 1000;
  triggerDisplay[0xf] = 1000;
  triggerDisplay[0xc] = 1000;
  triggerDisplay[0xd] = 1000;
  trapDisplay[10] = 1000;
  trapDisplay[0xb] = 1000;
  trapDisplay[8] = 1000;
  trapDisplay[9] = 1000;
  trapDisplay[0xe] = 1000;
  trapDisplay[0xf] = 1000;
  trapDisplay[0xc] = 1000;
  trapDisplay[0xd] = 1000;
  triggerDisplay[0x12] = 1000;
  triggerDisplay[0x13] = 1000;
  triggerDisplay[0x10] = 1000;
  triggerDisplay[0x11] = 1000;
  triggerDisplay[0x16] = 1000;
  triggerDisplay[0x17] = 1000;
  triggerDisplay[0x14] = 1000;
  triggerDisplay[0x15] = 1000;
  trapDisplay[0x12] = 1000;
  trapDisplay[0x13] = 1000;
  trapDisplay[0x10] = 1000;
  trapDisplay[0x11] = 1000;
  trapDisplay[0x16] = 1000;
  trapDisplay[0x17] = 1000;
  trapDisplay[0x14] = 1000;
  trapDisplay[0x15] = 1000;
  triggerDisplay[0x1a] = 1000;
  triggerDisplay[0x1b] = 1000;
  triggerDisplay[0x18] = 1000;
  triggerDisplay[0x19] = 1000;
  triggerDisplay[0x1e] = 1000;
  triggerDisplay[0x1f] = 1000;
  triggerDisplay[0x1c] = 1000;
  triggerDisplay[0x1d] = 1000;
  trapDisplay[0x1a] = 1000;
  trapDisplay[0x1b] = 1000;
  trapDisplay[0x18] = 1000;
  trapDisplay[0x19] = 1000;
  trapDisplay[0x1e] = 1000;
  trapDisplay[0x1f] = 1000;
  trapDisplay[0x1c] = 1000;
  trapDisplay[0x1d] = 1000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80bb04` | **PIECE** | `(ram, 0xe3dcc8, 8)` | `(ram, 0xe3dccc, 4), (ram, 0xe3dcc8, 4)` | Concatenate two values into a larger one |
| 1 | `0x80bb04` | **COPY** | `(ram, 0xe3dcc8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 2 | `0x80bb04` | **COPY** | `(ram, 0xe3dccc, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 3 | `0x80bb04` | **PIECE** | `(ram, 0xe3dcc0, 8)` | `(ram, 0xe3dcc4, 4), (ram, 0xe3dcc0, 4)` | Concatenate two values into a larger one |
| 4 | `0x80bb04` | **COPY** | `(ram, 0xe3dcc0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 5 | `0x80bb04` | **COPY** | `(ram, 0xe3dcc4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 6 | `0x80bb04` | **PIECE** | `(ram, 0xe3dcd8, 8)` | `(ram, 0xe3dcdc, 4), (ram, 0xe3dcd8, 4)` | Concatenate two values into a larger one |
| 7 | `0x80bb04` | **COPY** | `(ram, 0xe3dcd8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 8 | `0x80bb04` | **COPY** | `(ram, 0xe3dcdc, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 9 | `0x80bb04` | **PIECE** | `(ram, 0xe3dcd0, 8)` | `(ram, 0xe3dcd4, 4), (ram, 0xe3dcd0, 4)` | Concatenate two values into a larger one |
| 10 | `0x80bb04` | **COPY** | `(ram, 0xe3dcd0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 11 | `0x80bb04` | **COPY** | `(ram, 0xe3dcd4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 12 | `0x80bb08` | **PIECE** | `(ram, 0xe3dd48, 8)` | `(ram, 0xe3dd4c, 4), (ram, 0xe3dd48, 4)` | Concatenate two values into a larger one |
| 13 | `0x80bb08` | **COPY** | `(ram, 0xe3dd48, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 14 | `0x80bb08` | **COPY** | `(ram, 0xe3dd4c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 15 | `0x80bb08` | **PIECE** | `(ram, 0xe3dd40, 8)` | `(ram, 0xe3dd44, 4), (ram, 0xe3dd40, 4)` | Concatenate two values into a larger one |
| 16 | `0x80bb08` | **COPY** | `(ram, 0xe3dd40, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 17 | `0x80bb08` | **COPY** | `(ram, 0xe3dd44, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 18 | `0x80bb08` | **PIECE** | `(ram, 0xe3dd58, 8)` | `(ram, 0xe3dd5c, 4), (ram, 0xe3dd58, 4)` | Concatenate two values into a larger one |
| 19 | `0x80bb08` | **COPY** | `(ram, 0xe3dd58, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 20 | `0x80bb08` | **COPY** | `(ram, 0xe3dd5c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 21 | `0x80bb08` | **PIECE** | `(ram, 0xe3dd50, 8)` | `(ram, 0xe3dd54, 4), (ram, 0xe3dd50, 4)` | Concatenate two values into a larger one |
| 22 | `0x80bb08` | **COPY** | `(ram, 0xe3dd50, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 23 | `0x80bb08` | **COPY** | `(ram, 0xe3dd54, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 24 | `0x80bb0c` | **PIECE** | `(ram, 0xe3dce8, 8)` | `(ram, 0xe3dcec, 4), (ram, 0xe3dce8, 4)` | Concatenate two values into a larger one |
| 25 | `0x80bb0c` | **COPY** | `(ram, 0xe3dce8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 26 | `0x80bb0c` | **COPY** | `(ram, 0xe3dcec, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 27 | `0x80bb0c` | **PIECE** | `(ram, 0xe3dce0, 8)` | `(ram, 0xe3dce4, 4), (ram, 0xe3dce0, 4)` | Concatenate two values into a larger one |
| 28 | `0x80bb0c` | **COPY** | `(ram, 0xe3dce0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 29 | `0x80bb0c` | **COPY** | `(ram, 0xe3dce4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 30 | `0x80bb0c` | **PIECE** | `(ram, 0xe3dcf8, 8)` | `(ram, 0xe3dcfc, 4), (ram, 0xe3dcf8, 4)` | Concatenate two values into a larger one |
| 31 | `0x80bb0c` | **COPY** | `(ram, 0xe3dcf8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 32 | `0x80bb0c` | **COPY** | `(ram, 0xe3dcfc, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 33 | `0x80bb0c` | **PIECE** | `(ram, 0xe3dcf0, 8)` | `(ram, 0xe3dcf4, 4), (ram, 0xe3dcf0, 4)` | Concatenate two values into a larger one |
| 34 | `0x80bb0c` | **COPY** | `(ram, 0xe3dcf0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 35 | `0x80bb0c` | **COPY** | `(ram, 0xe3dcf4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 36 | `0x80bb10` | **PIECE** | `(ram, 0xe3dd68, 8)` | `(ram, 0xe3dd6c, 4), (ram, 0xe3dd68, 4)` | Concatenate two values into a larger one |
| 37 | `0x80bb10` | **COPY** | `(ram, 0xe3dd68, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 38 | `0x80bb10` | **COPY** | `(ram, 0xe3dd6c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 39 | `0x80bb10` | **PIECE** | `(ram, 0xe3dd60, 8)` | `(ram, 0xe3dd64, 4), (ram, 0xe3dd60, 4)` | Concatenate two values into a larger one |
| 40 | `0x80bb10` | **COPY** | `(ram, 0xe3dd60, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 41 | `0x80bb10` | **COPY** | `(ram, 0xe3dd64, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 42 | `0x80bb10` | **PIECE** | `(ram, 0xe3dd78, 8)` | `(ram, 0xe3dd7c, 4), (ram, 0xe3dd78, 4)` | Concatenate two values into a larger one |
| 43 | `0x80bb10` | **COPY** | `(ram, 0xe3dd78, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 44 | `0x80bb10` | **COPY** | `(ram, 0xe3dd7c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 45 | `0x80bb10` | **PIECE** | `(ram, 0xe3dd70, 8)` | `(ram, 0xe3dd74, 4), (ram, 0xe3dd70, 4)` | Concatenate two values into a larger one |
| 46 | `0x80bb10` | **COPY** | `(ram, 0xe3dd70, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 47 | `0x80bb10` | **COPY** | `(ram, 0xe3dd74, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 48 | `0x80bb14` | **PIECE** | `(ram, 0xe3dd08, 8)` | `(ram, 0xe3dd0c, 4), (ram, 0xe3dd08, 4)` | Concatenate two values into a larger one |
| 49 | `0x80bb14` | **COPY** | `(ram, 0xe3dd08, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 50 | `0x80bb14` | **COPY** | `(ram, 0xe3dd0c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 51 | `0x80bb14` | **PIECE** | `(ram, 0xe3dd00, 8)` | `(ram, 0xe3dd04, 4), (ram, 0xe3dd00, 4)` | Concatenate two values into a larger one |
| 52 | `0x80bb14` | **COPY** | `(ram, 0xe3dd00, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 53 | `0x80bb14` | **COPY** | `(ram, 0xe3dd04, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 54 | `0x80bb14` | **PIECE** | `(ram, 0xe3dd18, 8)` | `(ram, 0xe3dd1c, 4), (ram, 0xe3dd18, 4)` | Concatenate two values into a larger one |
| 55 | `0x80bb14` | **COPY** | `(ram, 0xe3dd18, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 56 | `0x80bb14` | **COPY** | `(ram, 0xe3dd1c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 57 | `0x80bb14` | **PIECE** | `(ram, 0xe3dd10, 8)` | `(ram, 0xe3dd14, 4), (ram, 0xe3dd10, 4)` | Concatenate two values into a larger one |
| 58 | `0x80bb14` | **COPY** | `(ram, 0xe3dd10, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 59 | `0x80bb14` | **COPY** | `(ram, 0xe3dd14, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 60 | `0x80bb18` | **PIECE** | `(ram, 0xe3dd88, 8)` | `(ram, 0xe3dd8c, 4), (ram, 0xe3dd88, 4)` | Concatenate two values into a larger one |
| 61 | `0x80bb18` | **COPY** | `(ram, 0xe3dd88, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 62 | `0x80bb18` | **COPY** | `(ram, 0xe3dd8c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 63 | `0x80bb18` | **PIECE** | `(ram, 0xe3dd80, 8)` | `(ram, 0xe3dd84, 4), (ram, 0xe3dd80, 4)` | Concatenate two values into a larger one |
| 64 | `0x80bb18` | **COPY** | `(ram, 0xe3dd80, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 65 | `0x80bb18` | **COPY** | `(ram, 0xe3dd84, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 66 | `0x80bb18` | **PIECE** | `(ram, 0xe3dd98, 8)` | `(ram, 0xe3dd9c, 4), (ram, 0xe3dd98, 4)` | Concatenate two values into a larger one |
| 67 | `0x80bb18` | **COPY** | `(ram, 0xe3dd98, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 68 | `0x80bb18` | **COPY** | `(ram, 0xe3dd9c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 69 | `0x80bb18` | **PIECE** | `(ram, 0xe3dd90, 8)` | `(ram, 0xe3dd94, 4), (ram, 0xe3dd90, 4)` | Concatenate two values into a larger one |
| 70 | `0x80bb18` | **COPY** | `(ram, 0xe3dd90, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 71 | `0x80bb18` | **COPY** | `(ram, 0xe3dd94, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 72 | `0x80bb1c` | **PIECE** | `(ram, 0xe3dd28, 8)` | `(ram, 0xe3dd2c, 4), (ram, 0xe3dd28, 4)` | Concatenate two values into a larger one |
| 73 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd28, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 74 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd2c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 75 | `0x80bb1c` | **PIECE** | `(ram, 0xe3dd20, 8)` | `(ram, 0xe3dd24, 4), (ram, 0xe3dd20, 4)` | Concatenate two values into a larger one |
| 76 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd20, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 77 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd24, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 78 | `0x80bb1c` | **PIECE** | `(ram, 0xe3dd38, 8)` | `(ram, 0xe3dd3c, 4), (ram, 0xe3dd38, 4)` | Concatenate two values into a larger one |
| 79 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd38, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 80 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd3c, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 81 | `0x80bb1c` | **PIECE** | `(ram, 0xe3dd30, 8)` | `(ram, 0xe3dd34, 4), (ram, 0xe3dd30, 4)` | Concatenate two values into a larger one |
| 82 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd30, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 83 | `0x80bb1c` | **COPY** | `(ram, 0xe3dd34, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 84 | `0x80bb20` | **PIECE** | `(ram, 0xe3dda8, 8)` | `(ram, 0xe3ddac, 4), (ram, 0xe3dda8, 4)` | Concatenate two values into a larger one |
| 85 | `0x80bb20` | **COPY** | `(ram, 0xe3dda8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 86 | `0x80bb20` | **COPY** | `(ram, 0xe3ddac, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 87 | `0x80bb20` | **PIECE** | `(ram, 0xe3dda0, 8)` | `(ram, 0xe3dda4, 4), (ram, 0xe3dda0, 4)` | Concatenate two values into a larger one |
| 88 | `0x80bb20` | **COPY** | `(ram, 0xe3dda0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 89 | `0x80bb20` | **COPY** | `(ram, 0xe3dda4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 90 | `0x80bb20` | **PIECE** | `(ram, 0xe3ddb8, 8)` | `(ram, 0xe3ddbc, 4), (ram, 0xe3ddb8, 4)` | Concatenate two values into a larger one |
| 91 | `0x80bb20` | **COPY** | `(ram, 0xe3ddb8, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 92 | `0x80bb20` | **COPY** | `(ram, 0xe3ddbc, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 93 | `0x80bb20` | **PIECE** | `(ram, 0xe3ddb0, 8)` | `(ram, 0xe3ddb4, 4), (ram, 0xe3ddb0, 4)` | Concatenate two values into a larger one |
| 94 | `0x80bb20` | **COPY** | `(ram, 0xe3ddb0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 95 | `0x80bb20` | **COPY** | `(ram, 0xe3ddb4, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 96 | `0x80bb24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x80bb24` | **COPY** | `(ram, 0xe3dcc0, 8)` | `(ram, 0xe3dcc0, 8)` | Direct copy/assignment of a value |
| 98 | `0x80bb24` | **COPY** | `(ram, 0xe3dcc8, 8)` | `(ram, 0xe3dcc8, 8)` | Direct copy/assignment of a value |
| 99 | `0x80bb24` | **COPY** | `(ram, 0xe3dcd0, 8)` | `(ram, 0xe3dcd0, 8)` | Direct copy/assignment of a value |
| 100 | `0x80bb24` | **COPY** | `(ram, 0xe3dcd8, 8)` | `(ram, 0xe3dcd8, 8)` | Direct copy/assignment of a value |
| 101 | `0x80bb24` | **COPY** | `(ram, 0xe3dce0, 8)` | `(ram, 0xe3dce0, 8)` | Direct copy/assignment of a value |
| 102 | `0x80bb24` | **COPY** | `(ram, 0xe3dce8, 8)` | `(ram, 0xe3dce8, 8)` | Direct copy/assignment of a value |
| 103 | `0x80bb24` | **COPY** | `(ram, 0xe3dcf0, 8)` | `(ram, 0xe3dcf0, 8)` | Direct copy/assignment of a value |
| 104 | `0x80bb24` | **COPY** | `(ram, 0xe3dcf8, 8)` | `(ram, 0xe3dcf8, 8)` | Direct copy/assignment of a value |
| 105 | `0x80bb24` | **COPY** | `(ram, 0xe3dd00, 8)` | `(ram, 0xe3dd00, 8)` | Direct copy/assignment of a value |
| 106 | `0x80bb24` | **COPY** | `(ram, 0xe3dd08, 8)` | `(ram, 0xe3dd08, 8)` | Direct copy/assignment of a value |
| 107 | `0x80bb24` | **COPY** | `(ram, 0xe3dd10, 8)` | `(ram, 0xe3dd10, 8)` | Direct copy/assignment of a value |
| 108 | `0x80bb24` | **COPY** | `(ram, 0xe3dd18, 8)` | `(ram, 0xe3dd18, 8)` | Direct copy/assignment of a value |
| 109 | `0x80bb24` | **COPY** | `(ram, 0xe3dd20, 8)` | `(ram, 0xe3dd20, 8)` | Direct copy/assignment of a value |
| 110 | `0x80bb24` | **COPY** | `(ram, 0xe3dd28, 8)` | `(ram, 0xe3dd28, 8)` | Direct copy/assignment of a value |
| 111 | `0x80bb24` | **COPY** | `(ram, 0xe3dd30, 8)` | `(ram, 0xe3dd30, 8)` | Direct copy/assignment of a value |
| 112 | `0x80bb24` | **COPY** | `(ram, 0xe3dd38, 8)` | `(ram, 0xe3dd38, 8)` | Direct copy/assignment of a value |
| 113 | `0x80bb24` | **COPY** | `(ram, 0xe3dd40, 8)` | `(ram, 0xe3dd40, 8)` | Direct copy/assignment of a value |
| 114 | `0x80bb24` | **COPY** | `(ram, 0xe3dd48, 8)` | `(ram, 0xe3dd48, 8)` | Direct copy/assignment of a value |
| 115 | `0x80bb24` | **COPY** | `(ram, 0xe3dd50, 8)` | `(ram, 0xe3dd50, 8)` | Direct copy/assignment of a value |
| 116 | `0x80bb24` | **COPY** | `(ram, 0xe3dd58, 8)` | `(ram, 0xe3dd58, 8)` | Direct copy/assignment of a value |
| 117 | `0x80bb24` | **COPY** | `(ram, 0xe3dd60, 8)` | `(ram, 0xe3dd60, 8)` | Direct copy/assignment of a value |
| 118 | `0x80bb24` | **COPY** | `(ram, 0xe3dd68, 8)` | `(ram, 0xe3dd68, 8)` | Direct copy/assignment of a value |
| 119 | `0x80bb24` | **COPY** | `(ram, 0xe3dd70, 8)` | `(ram, 0xe3dd70, 8)` | Direct copy/assignment of a value |
| 120 | `0x80bb24` | **COPY** | `(ram, 0xe3dd78, 8)` | `(ram, 0xe3dd78, 8)` | Direct copy/assignment of a value |
| 121 | `0x80bb24` | **COPY** | `(ram, 0xe3dd80, 8)` | `(ram, 0xe3dd80, 8)` | Direct copy/assignment of a value |
| 122 | `0x80bb24` | **COPY** | `(ram, 0xe3dd88, 8)` | `(ram, 0xe3dd88, 8)` | Direct copy/assignment of a value |
| 123 | `0x80bb24` | **COPY** | `(ram, 0xe3dd90, 8)` | `(ram, 0xe3dd90, 8)` | Direct copy/assignment of a value |
| 124 | `0x80bb24` | **COPY** | `(ram, 0xe3dd98, 8)` | `(ram, 0xe3dd98, 8)` | Direct copy/assignment of a value |
| 125 | `0x80bb24` | **COPY** | `(ram, 0xe3dda0, 8)` | `(ram, 0xe3dda0, 8)` | Direct copy/assignment of a value |
| 126 | `0x80bb24` | **COPY** | `(ram, 0xe3dda8, 8)` | `(ram, 0xe3dda8, 8)` | Direct copy/assignment of a value |
| 127 | `0x80bb24` | **COPY** | `(ram, 0xe3ddb0, 8)` | `(ram, 0xe3ddb0, 8)` | Direct copy/assignment of a value |
| 128 | `0x80bb24` | **COPY** | `(ram, 0xe3ddb8, 8)` | `(ram, 0xe3ddb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80baec | — |
| stmt_0 | StmtNode | assignment | 0x80bb04 | 0 |
| expr_1 | ExprNode | (ram, 0xe3dcc8, 8) (ram, 0xe3dccc, 4), (ram, 0xe3dcc8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80bb04 | 1 |
| expr_3 | ExprNode | (ram, 0xe3dcc8, 4) (const, 0x3e8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80bb04 | 2 |
| expr_5 | ExprNode | (ram, 0xe3dccc, 4) (const, 0x3e8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80bb04 | 3 |
| expr_7 | ExprNode | (ram, 0xe3dcc0, 8) (ram, 0xe3dcc4, 4), (ram, 0xe3dcc0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80bb04 | 4 |
| expr_9 | ExprNode | (ram, 0xe3dcc0, 4) (const, 0x3e8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80bb04 | 5 |
| expr_11 | ExprNode | (ram, 0xe3dcc4, 4) (const, 0x3e8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x80bb04 | 6 |
| expr_13 | ExprNode | (ram, 0xe3dcd8, 8) (ram, 0xe3dcdc, 4), (ram, 0xe3dcd8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80bb04 | 7 |
| expr_15 | ExprNode | (ram, 0xe3dcd8, 4) (const, 0x3e8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x80bb04 | 8 |
| expr_17 | ExprNode | (ram, 0xe3dcdc, 4) (const, 0x3e8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80bb04 | 9 |
| expr_19 | ExprNode | (ram, 0xe3dcd0, 8) (ram, 0xe3dcd4, 4), (ram, 0xe3dcd0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80bb04 | 10 |
| expr_21 | ExprNode | (ram, 0xe3dcd0, 4) (const, 0x3e8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80bb04 | 11 |
| expr_23 | ExprNode | (ram, 0xe3dcd4, 4) (const, 0x3e8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80bb08 | 12 |
| expr_25 | ExprNode | (ram, 0xe3dd48, 8) (ram, 0xe3dd4c, 4), (ram, 0xe3dd48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80bb08 | 13 |
| expr_27 | ExprNode | (ram, 0xe3dd48, 4) (const, 0x3e8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x80bb08 | 14 |
| expr_29 | ExprNode | (ram, 0xe3dd4c, 4) (const, 0x3e8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x80bb08 | 15 |
| expr_31 | ExprNode | (ram, 0xe3dd40, 8) (ram, 0xe3dd44, 4), (ram, 0xe3dd40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80bb08 | 16 |
| expr_33 | ExprNode | (ram, 0xe3dd40, 4) (const, 0x3e8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80bb08 | 17 |
| expr_35 | ExprNode | (ram, 0xe3dd44, 4) (const, 0x3e8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80bb08 | 18 |
| expr_37 | ExprNode | (ram, 0xe3dd58, 8) (ram, 0xe3dd5c, 4), (ram, 0xe3dd58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80bb08 | 19 |
| expr_39 | ExprNode | (ram, 0xe3dd58, 4) (const, 0x3e8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80bb08 | 20 |
| expr_41 | ExprNode | (ram, 0xe3dd5c, 4) (const, 0x3e8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80bb08 | 21 |
| expr_43 | ExprNode | (ram, 0xe3dd50, 8) (ram, 0xe3dd54, 4), (ram, 0xe3dd50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x80bb08 | 22 |
| expr_45 | ExprNode | (ram, 0xe3dd50, 4) (const, 0x3e8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80bb08 | 23 |
| expr_47 | ExprNode | (ram, 0xe3dd54, 4) (const, 0x3e8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x80bb0c | 24 |
| expr_49 | ExprNode | (ram, 0xe3dce8, 8) (ram, 0xe3dcec, 4), (ram, 0xe3dce8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80bb0c | 25 |
| expr_51 | ExprNode | (ram, 0xe3dce8, 4) (const, 0x3e8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80bb0c | 26 |
| expr_53 | ExprNode | (ram, 0xe3dcec, 4) (const, 0x3e8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80bb0c | 27 |
| expr_55 | ExprNode | (ram, 0xe3dce0, 8) (ram, 0xe3dce4, 4), (ram, 0xe3dce0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80bb0c | 28 |
| expr_57 | ExprNode | (ram, 0xe3dce0, 4) (const, 0x3e8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80bb0c | 29 |
| expr_59 | ExprNode | (ram, 0xe3dce4, 4) (const, 0x3e8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80bb0c | 30 |
| expr_61 | ExprNode | (ram, 0xe3dcf8, 8) (ram, 0xe3dcfc, 4), (ram, 0xe3dcf8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x80bb0c | 31 |
| expr_63 | ExprNode | (ram, 0xe3dcf8, 4) (const, 0x3e8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x80bb0c | 32 |
| expr_65 | ExprNode | (ram, 0xe3dcfc, 4) (const, 0x3e8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x80bb0c | 33 |
| expr_67 | ExprNode | (ram, 0xe3dcf0, 8) (ram, 0xe3dcf4, 4), (ram, 0xe3dcf0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80bb0c | 34 |
| expr_69 | ExprNode | (ram, 0xe3dcf0, 4) (const, 0x3e8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80bb0c | 35 |
| expr_71 | ExprNode | (ram, 0xe3dcf4, 4) (const, 0x3e8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x80bb10 | 36 |
| expr_73 | ExprNode | (ram, 0xe3dd68, 8) (ram, 0xe3dd6c, 4), (ram, 0xe3dd68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80bb10 | 37 |
| expr_75 | ExprNode | (ram, 0xe3dd68, 4) (const, 0x3e8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x80bb10 | 38 |
| expr_77 | ExprNode | (ram, 0xe3dd6c, 4) (const, 0x3e8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x80bb10 | 39 |
| expr_79 | ExprNode | (ram, 0xe3dd60, 8) (ram, 0xe3dd64, 4), (ram, 0xe3dd60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x80bb10 | 40 |
| expr_81 | ExprNode | (ram, 0xe3dd60, 4) (const, 0x3e8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80bb10 | 41 |
| expr_83 | ExprNode | (ram, 0xe3dd64, 4) (const, 0x3e8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80bb10 | 42 |
| expr_85 | ExprNode | (ram, 0xe3dd78, 8) (ram, 0xe3dd7c, 4), (ram, 0xe3dd78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80bb10 | 43 |
| expr_87 | ExprNode | (ram, 0xe3dd78, 4) (const, 0x3e8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80bb10 | 44 |
| expr_89 | ExprNode | (ram, 0xe3dd7c, 4) (const, 0x3e8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x80bb10 | 45 |
| expr_91 | ExprNode | (ram, 0xe3dd70, 8) (ram, 0xe3dd74, 4), (ram, 0xe3dd70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80bb10 | 46 |
| expr_93 | ExprNode | (ram, 0xe3dd70, 4) (const, 0x3e8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x80bb10 | 47 |
| expr_95 | ExprNode | (ram, 0xe3dd74, 4) (const, 0x3e8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x80bb14 | 48 |
| expr_97 | ExprNode | (ram, 0xe3dd08, 8) (ram, 0xe3dd0c, 4), (ram, 0xe3dd08, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x80bb14 | 49 |
| expr_99 | ExprNode | (ram, 0xe3dd08, 4) (const, 0x3e8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x80bb14 | 50 |
| expr_101 | ExprNode | (ram, 0xe3dd0c, 4) (const, 0x3e8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x80bb14 | 51 |
| expr_103 | ExprNode | (ram, 0xe3dd00, 8) (ram, 0xe3dd04, 4), (ram, 0xe3dd00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x80bb14 | 52 |
| expr_105 | ExprNode | (ram, 0xe3dd00, 4) (const, 0x3e8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x80bb14 | 53 |
| expr_107 | ExprNode | (ram, 0xe3dd04, 4) (const, 0x3e8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x80bb14 | 54 |
| expr_109 | ExprNode | (ram, 0xe3dd18, 8) (ram, 0xe3dd1c, 4), (ram, 0xe3dd18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x80bb14 | 55 |
| expr_111 | ExprNode | (ram, 0xe3dd18, 4) (const, 0x3e8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x80bb14 | 56 |
| expr_113 | ExprNode | (ram, 0xe3dd1c, 4) (const, 0x3e8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x80bb14 | 57 |
| expr_115 | ExprNode | (ram, 0xe3dd10, 8) (ram, 0xe3dd14, 4), (ram, 0xe3dd10, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x80bb14 | 58 |
| expr_117 | ExprNode | (ram, 0xe3dd10, 4) (const, 0x3e8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x80bb14 | 59 |
| expr_119 | ExprNode | (ram, 0xe3dd14, 4) (const, 0x3e8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x80bb18 | 60 |
| expr_121 | ExprNode | (ram, 0xe3dd88, 8) (ram, 0xe3dd8c, 4), (ram, 0xe3dd88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x80bb18 | 61 |
| expr_123 | ExprNode | (ram, 0xe3dd88, 4) (const, 0x3e8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x80bb18 | 62 |
| expr_125 | ExprNode | (ram, 0xe3dd8c, 4) (const, 0x3e8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80bb18 | 63 |
| expr_127 | ExprNode | (ram, 0xe3dd80, 8) (ram, 0xe3dd84, 4), (ram, 0xe3dd80, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80bb18 | 64 |
| expr_129 | ExprNode | (ram, 0xe3dd80, 4) (const, 0x3e8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80bb18 | 65 |
| expr_131 | ExprNode | (ram, 0xe3dd84, 4) (const, 0x3e8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80bb18 | 66 |
| expr_133 | ExprNode | (ram, 0xe3dd98, 8) (ram, 0xe3dd9c, 4), (ram, 0xe3dd98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x80bb18 | 67 |
| expr_135 | ExprNode | (ram, 0xe3dd98, 4) (const, 0x3e8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x80bb18 | 68 |
| expr_137 | ExprNode | (ram, 0xe3dd9c, 4) (const, 0x3e8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x80bb18 | 69 |
| expr_139 | ExprNode | (ram, 0xe3dd90, 8) (ram, 0xe3dd94, 4), (ram, 0xe3dd90, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x80bb18 | 70 |
| expr_141 | ExprNode | (ram, 0xe3dd90, 4) (const, 0x3e8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x80bb18 | 71 |
| expr_143 | ExprNode | (ram, 0xe3dd94, 4) (const, 0x3e8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80bb1c | 72 |
| expr_145 | ExprNode | (ram, 0xe3dd28, 8) (ram, 0xe3dd2c, 4), (ram, 0xe3dd28, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80bb1c | 73 |
| expr_147 | ExprNode | (ram, 0xe3dd28, 4) (const, 0x3e8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80bb1c | 74 |
| expr_149 | ExprNode | (ram, 0xe3dd2c, 4) (const, 0x3e8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80bb1c | 75 |
| expr_151 | ExprNode | (ram, 0xe3dd20, 8) (ram, 0xe3dd24, 4), (ram, 0xe3dd20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x80bb1c | 76 |
| expr_153 | ExprNode | (ram, 0xe3dd20, 4) (const, 0x3e8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80bb1c | 77 |
| expr_155 | ExprNode | (ram, 0xe3dd24, 4) (const, 0x3e8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x80bb1c | 78 |
| expr_157 | ExprNode | (ram, 0xe3dd38, 8) (ram, 0xe3dd3c, 4), (ram, 0xe3dd38, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x80bb1c | 79 |
| expr_159 | ExprNode | (ram, 0xe3dd38, 4) (const, 0x3e8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x80bb1c | 80 |
| expr_161 | ExprNode | (ram, 0xe3dd3c, 4) (const, 0x3e8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x80bb1c | 81 |
| expr_163 | ExprNode | (ram, 0xe3dd30, 8) (ram, 0xe3dd34, 4), (ram, 0xe3dd30, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80bb1c | 82 |
| expr_165 | ExprNode | (ram, 0xe3dd30, 4) (const, 0x3e8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80bb1c | 83 |
| expr_167 | ExprNode | (ram, 0xe3dd34, 4) (const, 0x3e8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80bb20 | 84 |
| expr_169 | ExprNode | (ram, 0xe3dda8, 8) (ram, 0xe3ddac, 4), (ram, 0xe3dda8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80bb20 | 85 |
| expr_171 | ExprNode | (ram, 0xe3dda8, 4) (const, 0x3e8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x80bb20 | 86 |
| expr_173 | ExprNode | (ram, 0xe3ddac, 4) (const, 0x3e8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x80bb20 | 87 |
| expr_175 | ExprNode | (ram, 0xe3dda0, 8) (ram, 0xe3dda4, 4), (ram, 0xe3dda0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x80bb20 | 88 |
| expr_177 | ExprNode | (ram, 0xe3dda0, 4) (const, 0x3e8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x80bb20 | 89 |
| expr_179 | ExprNode | (ram, 0xe3dda4, 4) (const, 0x3e8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x80bb20 | 90 |
| expr_181 | ExprNode | (ram, 0xe3ddb8, 8) (ram, 0xe3ddbc, 4), (ram, 0xe3ddb8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80bb20 | 91 |
| expr_183 | ExprNode | (ram, 0xe3ddb8, 4) (const, 0x3e8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x80bb20 | 92 |
| expr_185 | ExprNode | (ram, 0xe3ddbc, 4) (const, 0x3e8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x80bb20 | 93 |
| expr_187 | ExprNode | (ram, 0xe3ddb0, 8) (ram, 0xe3ddb4, 4), (ram, 0xe3ddb0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80bb20 | 94 |
| expr_189 | ExprNode | (ram, 0xe3ddb0, 4) (const, 0x3e8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x80bb20 | 95 |
| expr_191 | ExprNode | (ram, 0xe3ddb4, 4) (const, 0x3e8, 4) | — | — |
| stmt_192 | StmtNode | return | 0x80bb24 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x80bb24 | 97 |
| expr_195 | ExprNode | (ram, 0xe3dcc0, 8) (ram, 0xe3dcc0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x80bb24 | 98 |
| expr_197 | ExprNode | (ram, 0xe3dcc8, 8) (ram, 0xe3dcc8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x80bb24 | 99 |
| expr_199 | ExprNode | (ram, 0xe3dcd0, 8) (ram, 0xe3dcd0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x80bb24 | 100 |
| expr_201 | ExprNode | (ram, 0xe3dcd8, 8) (ram, 0xe3dcd8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x80bb24 | 101 |
| expr_203 | ExprNode | (ram, 0xe3dce0, 8) (ram, 0xe3dce0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x80bb24 | 102 |
| expr_205 | ExprNode | (ram, 0xe3dce8, 8) (ram, 0xe3dce8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x80bb24 | 103 |
| expr_207 | ExprNode | (ram, 0xe3dcf0, 8) (ram, 0xe3dcf0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x80bb24 | 104 |
| expr_209 | ExprNode | (ram, 0xe3dcf8, 8) (ram, 0xe3dcf8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x80bb24 | 105 |
| expr_211 | ExprNode | (ram, 0xe3dd00, 8) (ram, 0xe3dd00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x80bb24 | 106 |
| expr_213 | ExprNode | (ram, 0xe3dd08, 8) (ram, 0xe3dd08, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x80bb24 | 107 |
| expr_215 | ExprNode | (ram, 0xe3dd10, 8) (ram, 0xe3dd10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x80bb24 | 108 |
| expr_217 | ExprNode | (ram, 0xe3dd18, 8) (ram, 0xe3dd18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x80bb24 | 109 |
| expr_219 | ExprNode | (ram, 0xe3dd20, 8) (ram, 0xe3dd20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x80bb24 | 110 |
| expr_221 | ExprNode | (ram, 0xe3dd28, 8) (ram, 0xe3dd28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x80bb24 | 111 |
| expr_223 | ExprNode | (ram, 0xe3dd30, 8) (ram, 0xe3dd30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x80bb24 | 112 |
| expr_225 | ExprNode | (ram, 0xe3dd38, 8) (ram, 0xe3dd38, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x80bb24 | 113 |
| expr_227 | ExprNode | (ram, 0xe3dd40, 8) (ram, 0xe3dd40, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x80bb24 | 114 |
| expr_229 | ExprNode | (ram, 0xe3dd48, 8) (ram, 0xe3dd48, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x80bb24 | 115 |
| expr_231 | ExprNode | (ram, 0xe3dd50, 8) (ram, 0xe3dd50, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x80bb24 | 116 |
| expr_233 | ExprNode | (ram, 0xe3dd58, 8) (ram, 0xe3dd58, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x80bb24 | 117 |
| expr_235 | ExprNode | (ram, 0xe3dd60, 8) (ram, 0xe3dd60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x80bb24 | 118 |
| expr_237 | ExprNode | (ram, 0xe3dd68, 8) (ram, 0xe3dd68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x80bb24 | 119 |
| expr_239 | ExprNode | (ram, 0xe3dd70, 8) (ram, 0xe3dd70, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x80bb24 | 120 |
| expr_241 | ExprNode | (ram, 0xe3dd78, 8) (ram, 0xe3dd78, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x80bb24 | 121 |
| expr_243 | ExprNode | (ram, 0xe3dd80, 8) (ram, 0xe3dd80, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x80bb24 | 122 |
| expr_245 | ExprNode | (ram, 0xe3dd88, 8) (ram, 0xe3dd88, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x80bb24 | 123 |
| expr_247 | ExprNode | (ram, 0xe3dd90, 8) (ram, 0xe3dd90, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x80bb24 | 124 |
| expr_249 | ExprNode | (ram, 0xe3dd98, 8) (ram, 0xe3dd98, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x80bb24 | 125 |
| expr_251 | ExprNode | (ram, 0xe3dda0, 8) (ram, 0xe3dda0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x80bb24 | 126 |
| expr_253 | ExprNode | (ram, 0xe3dda8, 8) (ram, 0xe3dda8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x80bb24 | 127 |
| expr_255 | ExprNode | (ram, 0xe3ddb0, 8) (ram, 0xe3ddb0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x80bb24 | 128 |
| expr_257 | ExprNode | (ram, 0xe3ddb8, 8) (ram, 0xe3ddb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80bb04 | (ram, 0xe3dcc8, 8) = piece((ram, 0xe3dccc, 4), (ram, 0xe3dcc8, 4)) | (ram, 0xe3dcc8, 8) | (ram, 0xe3dccc, 4), (ram, 0xe3dcc8, 4) | inferred |
| 1 | 0x80bb04 | (ram, 0xe3dcc8, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcc8, 4) | (const, 0x3e8, 4) | inferred |
| 2 | 0x80bb04 | (ram, 0xe3dccc, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dccc, 4) | (const, 0x3e8, 4) | inferred |
| 3 | 0x80bb04 | (ram, 0xe3dcc0, 8) = piece((ram, 0xe3dcc4, 4), (ram, 0xe3dcc0, 4)) | (ram, 0xe3dcc0, 8) | (ram, 0xe3dcc4, 4), (ram, 0xe3dcc0, 4) | inferred |
| 4 | 0x80bb04 | (ram, 0xe3dcc0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcc0, 4) | (const, 0x3e8, 4) | inferred |
| 5 | 0x80bb04 | (ram, 0xe3dcc4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcc4, 4) | (const, 0x3e8, 4) | inferred |
| 6 | 0x80bb04 | (ram, 0xe3dcd8, 8) = piece((ram, 0xe3dcdc, 4), (ram, 0xe3dcd8, 4)) | (ram, 0xe3dcd8, 8) | (ram, 0xe3dcdc, 4), (ram, 0xe3dcd8, 4) | inferred |
| 7 | 0x80bb04 | (ram, 0xe3dcd8, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcd8, 4) | (const, 0x3e8, 4) | inferred |
| 8 | 0x80bb04 | (ram, 0xe3dcdc, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcdc, 4) | (const, 0x3e8, 4) | inferred |
| 9 | 0x80bb04 | (ram, 0xe3dcd0, 8) = piece((ram, 0xe3dcd4, 4), (ram, 0xe3dcd0, 4)) | (ram, 0xe3dcd0, 8) | (ram, 0xe3dcd4, 4), (ram, 0xe3dcd0, 4) | inferred |
| 10 | 0x80bb04 | (ram, 0xe3dcd0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcd0, 4) | (const, 0x3e8, 4) | inferred |
| 11 | 0x80bb04 | (ram, 0xe3dcd4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcd4, 4) | (const, 0x3e8, 4) | inferred |
| 12 | 0x80bb08 | (ram, 0xe3dd48, 8) = piece((ram, 0xe3dd4c, 4), (ram, 0xe3dd48, 4)) | (ram, 0xe3dd48, 8) | (ram, 0xe3dd4c, 4), (ram, 0xe3dd48, 4) | inferred |
| 13 | 0x80bb08 | (ram, 0xe3dd48, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd48, 4) | (const, 0x3e8, 4) | inferred |
| 14 | 0x80bb08 | (ram, 0xe3dd4c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd4c, 4) | (const, 0x3e8, 4) | inferred |
| 15 | 0x80bb08 | (ram, 0xe3dd40, 8) = piece((ram, 0xe3dd44, 4), (ram, 0xe3dd40, 4)) | (ram, 0xe3dd40, 8) | (ram, 0xe3dd44, 4), (ram, 0xe3dd40, 4) | inferred |
| 16 | 0x80bb08 | (ram, 0xe3dd40, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd40, 4) | (const, 0x3e8, 4) | inferred |
| 17 | 0x80bb08 | (ram, 0xe3dd44, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd44, 4) | (const, 0x3e8, 4) | inferred |
| 18 | 0x80bb08 | (ram, 0xe3dd58, 8) = piece((ram, 0xe3dd5c, 4), (ram, 0xe3dd58, 4)) | (ram, 0xe3dd58, 8) | (ram, 0xe3dd5c, 4), (ram, 0xe3dd58, 4) | inferred |
| 19 | 0x80bb08 | (ram, 0xe3dd58, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd58, 4) | (const, 0x3e8, 4) | inferred |
| 20 | 0x80bb08 | (ram, 0xe3dd5c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd5c, 4) | (const, 0x3e8, 4) | inferred |
| 21 | 0x80bb08 | (ram, 0xe3dd50, 8) = piece((ram, 0xe3dd54, 4), (ram, 0xe3dd50, 4)) | (ram, 0xe3dd50, 8) | (ram, 0xe3dd54, 4), (ram, 0xe3dd50, 4) | inferred |
| 22 | 0x80bb08 | (ram, 0xe3dd50, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd50, 4) | (const, 0x3e8, 4) | inferred |
| 23 | 0x80bb08 | (ram, 0xe3dd54, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd54, 4) | (const, 0x3e8, 4) | inferred |
| 24 | 0x80bb0c | (ram, 0xe3dce8, 8) = piece((ram, 0xe3dcec, 4), (ram, 0xe3dce8, 4)) | (ram, 0xe3dce8, 8) | (ram, 0xe3dcec, 4), (ram, 0xe3dce8, 4) | inferred |
| 25 | 0x80bb0c | (ram, 0xe3dce8, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dce8, 4) | (const, 0x3e8, 4) | inferred |
| 26 | 0x80bb0c | (ram, 0xe3dcec, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcec, 4) | (const, 0x3e8, 4) | inferred |
| 27 | 0x80bb0c | (ram, 0xe3dce0, 8) = piece((ram, 0xe3dce4, 4), (ram, 0xe3dce0, 4)) | (ram, 0xe3dce0, 8) | (ram, 0xe3dce4, 4), (ram, 0xe3dce0, 4) | inferred |
| 28 | 0x80bb0c | (ram, 0xe3dce0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dce0, 4) | (const, 0x3e8, 4) | inferred |
| 29 | 0x80bb0c | (ram, 0xe3dce4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dce4, 4) | (const, 0x3e8, 4) | inferred |
| 30 | 0x80bb0c | (ram, 0xe3dcf8, 8) = piece((ram, 0xe3dcfc, 4), (ram, 0xe3dcf8, 4)) | (ram, 0xe3dcf8, 8) | (ram, 0xe3dcfc, 4), (ram, 0xe3dcf8, 4) | inferred |
| 31 | 0x80bb0c | (ram, 0xe3dcf8, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcf8, 4) | (const, 0x3e8, 4) | inferred |
| 32 | 0x80bb0c | (ram, 0xe3dcfc, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcfc, 4) | (const, 0x3e8, 4) | inferred |
| 33 | 0x80bb0c | (ram, 0xe3dcf0, 8) = piece((ram, 0xe3dcf4, 4), (ram, 0xe3dcf0, 4)) | (ram, 0xe3dcf0, 8) | (ram, 0xe3dcf4, 4), (ram, 0xe3dcf0, 4) | inferred |
| 34 | 0x80bb0c | (ram, 0xe3dcf0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcf0, 4) | (const, 0x3e8, 4) | inferred |
| 35 | 0x80bb0c | (ram, 0xe3dcf4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dcf4, 4) | (const, 0x3e8, 4) | inferred |
| 36 | 0x80bb10 | (ram, 0xe3dd68, 8) = piece((ram, 0xe3dd6c, 4), (ram, 0xe3dd68, 4)) | (ram, 0xe3dd68, 8) | (ram, 0xe3dd6c, 4), (ram, 0xe3dd68, 4) | inferred |
| 37 | 0x80bb10 | (ram, 0xe3dd68, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd68, 4) | (const, 0x3e8, 4) | inferred |
| 38 | 0x80bb10 | (ram, 0xe3dd6c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd6c, 4) | (const, 0x3e8, 4) | inferred |
| 39 | 0x80bb10 | (ram, 0xe3dd60, 8) = piece((ram, 0xe3dd64, 4), (ram, 0xe3dd60, 4)) | (ram, 0xe3dd60, 8) | (ram, 0xe3dd64, 4), (ram, 0xe3dd60, 4) | inferred |
| 40 | 0x80bb10 | (ram, 0xe3dd60, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd60, 4) | (const, 0x3e8, 4) | inferred |
| 41 | 0x80bb10 | (ram, 0xe3dd64, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd64, 4) | (const, 0x3e8, 4) | inferred |
| 42 | 0x80bb10 | (ram, 0xe3dd78, 8) = piece((ram, 0xe3dd7c, 4), (ram, 0xe3dd78, 4)) | (ram, 0xe3dd78, 8) | (ram, 0xe3dd7c, 4), (ram, 0xe3dd78, 4) | inferred |
| 43 | 0x80bb10 | (ram, 0xe3dd78, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd78, 4) | (const, 0x3e8, 4) | inferred |
| 44 | 0x80bb10 | (ram, 0xe3dd7c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd7c, 4) | (const, 0x3e8, 4) | inferred |
| 45 | 0x80bb10 | (ram, 0xe3dd70, 8) = piece((ram, 0xe3dd74, 4), (ram, 0xe3dd70, 4)) | (ram, 0xe3dd70, 8) | (ram, 0xe3dd74, 4), (ram, 0xe3dd70, 4) | inferred |
| 46 | 0x80bb10 | (ram, 0xe3dd70, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd70, 4) | (const, 0x3e8, 4) | inferred |
| 47 | 0x80bb10 | (ram, 0xe3dd74, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd74, 4) | (const, 0x3e8, 4) | inferred |
| 48 | 0x80bb14 | (ram, 0xe3dd08, 8) = piece((ram, 0xe3dd0c, 4), (ram, 0xe3dd08, 4)) | (ram, 0xe3dd08, 8) | (ram, 0xe3dd0c, 4), (ram, 0xe3dd08, 4) | inferred |
| 49 | 0x80bb14 | (ram, 0xe3dd08, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd08, 4) | (const, 0x3e8, 4) | inferred |
| 50 | 0x80bb14 | (ram, 0xe3dd0c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd0c, 4) | (const, 0x3e8, 4) | inferred |
| 51 | 0x80bb14 | (ram, 0xe3dd00, 8) = piece((ram, 0xe3dd04, 4), (ram, 0xe3dd00, 4)) | (ram, 0xe3dd00, 8) | (ram, 0xe3dd04, 4), (ram, 0xe3dd00, 4) | inferred |
| 52 | 0x80bb14 | (ram, 0xe3dd00, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd00, 4) | (const, 0x3e8, 4) | inferred |
| 53 | 0x80bb14 | (ram, 0xe3dd04, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd04, 4) | (const, 0x3e8, 4) | inferred |
| 54 | 0x80bb14 | (ram, 0xe3dd18, 8) = piece((ram, 0xe3dd1c, 4), (ram, 0xe3dd18, 4)) | (ram, 0xe3dd18, 8) | (ram, 0xe3dd1c, 4), (ram, 0xe3dd18, 4) | inferred |
| 55 | 0x80bb14 | (ram, 0xe3dd18, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd18, 4) | (const, 0x3e8, 4) | inferred |
| 56 | 0x80bb14 | (ram, 0xe3dd1c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd1c, 4) | (const, 0x3e8, 4) | inferred |
| 57 | 0x80bb14 | (ram, 0xe3dd10, 8) = piece((ram, 0xe3dd14, 4), (ram, 0xe3dd10, 4)) | (ram, 0xe3dd10, 8) | (ram, 0xe3dd14, 4), (ram, 0xe3dd10, 4) | inferred |
| 58 | 0x80bb14 | (ram, 0xe3dd10, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd10, 4) | (const, 0x3e8, 4) | inferred |
| 59 | 0x80bb14 | (ram, 0xe3dd14, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd14, 4) | (const, 0x3e8, 4) | inferred |
| 60 | 0x80bb18 | (ram, 0xe3dd88, 8) = piece((ram, 0xe3dd8c, 4), (ram, 0xe3dd88, 4)) | (ram, 0xe3dd88, 8) | (ram, 0xe3dd8c, 4), (ram, 0xe3dd88, 4) | inferred |
| 61 | 0x80bb18 | (ram, 0xe3dd88, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd88, 4) | (const, 0x3e8, 4) | inferred |
| 62 | 0x80bb18 | (ram, 0xe3dd8c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd8c, 4) | (const, 0x3e8, 4) | inferred |
| 63 | 0x80bb18 | (ram, 0xe3dd80, 8) = piece((ram, 0xe3dd84, 4), (ram, 0xe3dd80, 4)) | (ram, 0xe3dd80, 8) | (ram, 0xe3dd84, 4), (ram, 0xe3dd80, 4) | inferred |
| 64 | 0x80bb18 | (ram, 0xe3dd80, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd80, 4) | (const, 0x3e8, 4) | inferred |
| 65 | 0x80bb18 | (ram, 0xe3dd84, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd84, 4) | (const, 0x3e8, 4) | inferred |
| 66 | 0x80bb18 | (ram, 0xe3dd98, 8) = piece((ram, 0xe3dd9c, 4), (ram, 0xe3dd98, 4)) | (ram, 0xe3dd98, 8) | (ram, 0xe3dd9c, 4), (ram, 0xe3dd98, 4) | inferred |
| 67 | 0x80bb18 | (ram, 0xe3dd98, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd98, 4) | (const, 0x3e8, 4) | inferred |
| 68 | 0x80bb18 | (ram, 0xe3dd9c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd9c, 4) | (const, 0x3e8, 4) | inferred |
| 69 | 0x80bb18 | (ram, 0xe3dd90, 8) = piece((ram, 0xe3dd94, 4), (ram, 0xe3dd90, 4)) | (ram, 0xe3dd90, 8) | (ram, 0xe3dd94, 4), (ram, 0xe3dd90, 4) | inferred |
| 70 | 0x80bb18 | (ram, 0xe3dd90, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd90, 4) | (const, 0x3e8, 4) | inferred |
| 71 | 0x80bb18 | (ram, 0xe3dd94, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd94, 4) | (const, 0x3e8, 4) | inferred |
| 72 | 0x80bb1c | (ram, 0xe3dd28, 8) = piece((ram, 0xe3dd2c, 4), (ram, 0xe3dd28, 4)) | (ram, 0xe3dd28, 8) | (ram, 0xe3dd2c, 4), (ram, 0xe3dd28, 4) | inferred |
| 73 | 0x80bb1c | (ram, 0xe3dd28, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd28, 4) | (const, 0x3e8, 4) | inferred |
| 74 | 0x80bb1c | (ram, 0xe3dd2c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd2c, 4) | (const, 0x3e8, 4) | inferred |
| 75 | 0x80bb1c | (ram, 0xe3dd20, 8) = piece((ram, 0xe3dd24, 4), (ram, 0xe3dd20, 4)) | (ram, 0xe3dd20, 8) | (ram, 0xe3dd24, 4), (ram, 0xe3dd20, 4) | inferred |
| 76 | 0x80bb1c | (ram, 0xe3dd20, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd20, 4) | (const, 0x3e8, 4) | inferred |
| 77 | 0x80bb1c | (ram, 0xe3dd24, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd24, 4) | (const, 0x3e8, 4) | inferred |
| 78 | 0x80bb1c | (ram, 0xe3dd38, 8) = piece((ram, 0xe3dd3c, 4), (ram, 0xe3dd38, 4)) | (ram, 0xe3dd38, 8) | (ram, 0xe3dd3c, 4), (ram, 0xe3dd38, 4) | inferred |
| 79 | 0x80bb1c | (ram, 0xe3dd38, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd38, 4) | (const, 0x3e8, 4) | inferred |
| 80 | 0x80bb1c | (ram, 0xe3dd3c, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd3c, 4) | (const, 0x3e8, 4) | inferred |
| 81 | 0x80bb1c | (ram, 0xe3dd30, 8) = piece((ram, 0xe3dd34, 4), (ram, 0xe3dd30, 4)) | (ram, 0xe3dd30, 8) | (ram, 0xe3dd34, 4), (ram, 0xe3dd30, 4) | inferred |
| 82 | 0x80bb1c | (ram, 0xe3dd30, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd30, 4) | (const, 0x3e8, 4) | inferred |
| 83 | 0x80bb1c | (ram, 0xe3dd34, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dd34, 4) | (const, 0x3e8, 4) | inferred |
| 84 | 0x80bb20 | (ram, 0xe3dda8, 8) = piece((ram, 0xe3ddac, 4), (ram, 0xe3dda8, 4)) | (ram, 0xe3dda8, 8) | (ram, 0xe3ddac, 4), (ram, 0xe3dda8, 4) | inferred |
| 85 | 0x80bb20 | (ram, 0xe3dda8, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dda8, 4) | (const, 0x3e8, 4) | inferred |
| 86 | 0x80bb20 | (ram, 0xe3ddac, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3ddac, 4) | (const, 0x3e8, 4) | inferred |
| 87 | 0x80bb20 | (ram, 0xe3dda0, 8) = piece((ram, 0xe3dda4, 4), (ram, 0xe3dda0, 4)) | (ram, 0xe3dda0, 8) | (ram, 0xe3dda4, 4), (ram, 0xe3dda0, 4) | inferred |
| 88 | 0x80bb20 | (ram, 0xe3dda0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dda0, 4) | (const, 0x3e8, 4) | inferred |
| 89 | 0x80bb20 | (ram, 0xe3dda4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3dda4, 4) | (const, 0x3e8, 4) | inferred |
| 90 | 0x80bb20 | (ram, 0xe3ddb8, 8) = piece((ram, 0xe3ddbc, 4), (ram, 0xe3ddb8, 4)) | (ram, 0xe3ddb8, 8) | (ram, 0xe3ddbc, 4), (ram, 0xe3ddb8, 4) | inferred |
| 91 | 0x80bb20 | (ram, 0xe3ddb8, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3ddb8, 4) | (const, 0x3e8, 4) | inferred |
| 92 | 0x80bb20 | (ram, 0xe3ddbc, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3ddbc, 4) | (const, 0x3e8, 4) | inferred |
| 93 | 0x80bb20 | (ram, 0xe3ddb0, 8) = piece((ram, 0xe3ddb4, 4), (ram, 0xe3ddb0, 4)) | (ram, 0xe3ddb0, 8) | (ram, 0xe3ddb4, 4), (ram, 0xe3ddb0, 4) | inferred |
| 94 | 0x80bb20 | (ram, 0xe3ddb0, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3ddb0, 4) | (const, 0x3e8, 4) | inferred |
| 95 | 0x80bb20 | (ram, 0xe3ddb4, 4) = copy((const, 0x3e8, 4)) | (ram, 0xe3ddb4, 4) | (const, 0x3e8, 4) | inferred |
| 96 | 0x80bb24 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x80bb24 | (ram, 0xe3dcc0, 8) = copy((ram, 0xe3dcc0, 8)) | (ram, 0xe3dcc0, 8) | (ram, 0xe3dcc0, 8) | inferred |
| 98 | 0x80bb24 | (ram, 0xe3dcc8, 8) = copy((ram, 0xe3dcc8, 8)) | (ram, 0xe3dcc8, 8) | (ram, 0xe3dcc8, 8) | inferred |
| 99 | 0x80bb24 | (ram, 0xe3dcd0, 8) = copy((ram, 0xe3dcd0, 8)) | (ram, 0xe3dcd0, 8) | (ram, 0xe3dcd0, 8) | inferred |
| 100 | 0x80bb24 | (ram, 0xe3dcd8, 8) = copy((ram, 0xe3dcd8, 8)) | (ram, 0xe3dcd8, 8) | (ram, 0xe3dcd8, 8) | inferred |
| 101 | 0x80bb24 | (ram, 0xe3dce0, 8) = copy((ram, 0xe3dce0, 8)) | (ram, 0xe3dce0, 8) | (ram, 0xe3dce0, 8) | inferred |
| 102 | 0x80bb24 | (ram, 0xe3dce8, 8) = copy((ram, 0xe3dce8, 8)) | (ram, 0xe3dce8, 8) | (ram, 0xe3dce8, 8) | inferred |
| 103 | 0x80bb24 | (ram, 0xe3dcf0, 8) = copy((ram, 0xe3dcf0, 8)) | (ram, 0xe3dcf0, 8) | (ram, 0xe3dcf0, 8) | inferred |
| 104 | 0x80bb24 | (ram, 0xe3dcf8, 8) = copy((ram, 0xe3dcf8, 8)) | (ram, 0xe3dcf8, 8) | (ram, 0xe3dcf8, 8) | inferred |
| 105 | 0x80bb24 | (ram, 0xe3dd00, 8) = copy((ram, 0xe3dd00, 8)) | (ram, 0xe3dd00, 8) | (ram, 0xe3dd00, 8) | inferred |
| 106 | 0x80bb24 | (ram, 0xe3dd08, 8) = copy((ram, 0xe3dd08, 8)) | (ram, 0xe3dd08, 8) | (ram, 0xe3dd08, 8) | inferred |
| 107 | 0x80bb24 | (ram, 0xe3dd10, 8) = copy((ram, 0xe3dd10, 8)) | (ram, 0xe3dd10, 8) | (ram, 0xe3dd10, 8) | inferred |
| 108 | 0x80bb24 | (ram, 0xe3dd18, 8) = copy((ram, 0xe3dd18, 8)) | (ram, 0xe3dd18, 8) | (ram, 0xe3dd18, 8) | inferred |
| 109 | 0x80bb24 | (ram, 0xe3dd20, 8) = copy((ram, 0xe3dd20, 8)) | (ram, 0xe3dd20, 8) | (ram, 0xe3dd20, 8) | inferred |
| 110 | 0x80bb24 | (ram, 0xe3dd28, 8) = copy((ram, 0xe3dd28, 8)) | (ram, 0xe3dd28, 8) | (ram, 0xe3dd28, 8) | inferred |
| 111 | 0x80bb24 | (ram, 0xe3dd30, 8) = copy((ram, 0xe3dd30, 8)) | (ram, 0xe3dd30, 8) | (ram, 0xe3dd30, 8) | inferred |
| 112 | 0x80bb24 | (ram, 0xe3dd38, 8) = copy((ram, 0xe3dd38, 8)) | (ram, 0xe3dd38, 8) | (ram, 0xe3dd38, 8) | inferred |
| 113 | 0x80bb24 | (ram, 0xe3dd40, 8) = copy((ram, 0xe3dd40, 8)) | (ram, 0xe3dd40, 8) | (ram, 0xe3dd40, 8) | inferred |
| 114 | 0x80bb24 | (ram, 0xe3dd48, 8) = copy((ram, 0xe3dd48, 8)) | (ram, 0xe3dd48, 8) | (ram, 0xe3dd48, 8) | inferred |
| 115 | 0x80bb24 | (ram, 0xe3dd50, 8) = copy((ram, 0xe3dd50, 8)) | (ram, 0xe3dd50, 8) | (ram, 0xe3dd50, 8) | inferred |
| 116 | 0x80bb24 | (ram, 0xe3dd58, 8) = copy((ram, 0xe3dd58, 8)) | (ram, 0xe3dd58, 8) | (ram, 0xe3dd58, 8) | inferred |
| 117 | 0x80bb24 | (ram, 0xe3dd60, 8) = copy((ram, 0xe3dd60, 8)) | (ram, 0xe3dd60, 8) | (ram, 0xe3dd60, 8) | inferred |
| 118 | 0x80bb24 | (ram, 0xe3dd68, 8) = copy((ram, 0xe3dd68, 8)) | (ram, 0xe3dd68, 8) | (ram, 0xe3dd68, 8) | inferred |
| 119 | 0x80bb24 | (ram, 0xe3dd70, 8) = copy((ram, 0xe3dd70, 8)) | (ram, 0xe3dd70, 8) | (ram, 0xe3dd70, 8) | inferred |
| 120 | 0x80bb24 | (ram, 0xe3dd78, 8) = copy((ram, 0xe3dd78, 8)) | (ram, 0xe3dd78, 8) | (ram, 0xe3dd78, 8) | inferred |
| 121 | 0x80bb24 | (ram, 0xe3dd80, 8) = copy((ram, 0xe3dd80, 8)) | (ram, 0xe3dd80, 8) | (ram, 0xe3dd80, 8) | inferred |
| 122 | 0x80bb24 | (ram, 0xe3dd88, 8) = copy((ram, 0xe3dd88, 8)) | (ram, 0xe3dd88, 8) | (ram, 0xe3dd88, 8) | inferred |
| 123 | 0x80bb24 | (ram, 0xe3dd90, 8) = copy((ram, 0xe3dd90, 8)) | (ram, 0xe3dd90, 8) | (ram, 0xe3dd90, 8) | inferred |
| 124 | 0x80bb24 | (ram, 0xe3dd98, 8) = copy((ram, 0xe3dd98, 8)) | (ram, 0xe3dd98, 8) | (ram, 0xe3dd98, 8) | inferred |
| 125 | 0x80bb24 | (ram, 0xe3dda0, 8) = copy((ram, 0xe3dda0, 8)) | (ram, 0xe3dda0, 8) | (ram, 0xe3dda0, 8) | inferred |
| 126 | 0x80bb24 | (ram, 0xe3dda8, 8) = copy((ram, 0xe3dda8, 8)) | (ram, 0xe3dda8, 8) | (ram, 0xe3dda8, 8) | inferred |
| 127 | 0x80bb24 | (ram, 0xe3ddb0, 8) = copy((ram, 0xe3ddb0, 8)) | (ram, 0xe3ddb0, 8) | (ram, 0xe3ddb0, 8) | inferred |
| 128 | 0x80bb24 | (ram, 0xe3ddb8, 8) = copy((ram, 0xe3ddb8, 8)) | (ram, 0xe3ddb8, 8) | (ram, 0xe3ddb8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80baec\n0x80bb24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80baec | 0x80bb24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80baec\n0x80bb27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80baec | 0x80bb27 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887e18` | — | — | INDIRECTION | No | Yes |
| `0x910e58` | — | — | DATA | No | Yes |
