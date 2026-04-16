# Function: `gzseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1604` |
| **Signature** | `long gzseek(gzFile file, long offset, int whence)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x3b1604` .. `0x3b17ef` |

## Function Metadata

**Comment:**

gzio.c:660
DWARF DIE: 196985
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1604
 * Signature: long gzseek(gzFile file, long offset, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: gzwrite @ 0x3b1300 | (global)
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: crc32 @ 0x321280 | (global)
 * CALLEE: inflateReset @ 0x32a110 | (global)
 * CALLEE: gzread @ 0x3b066c | (global)
 * CALLEE: rewind @ 0x321b80 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: ulong | ulong
 */

/* gzio.c:660
   DWARF DIE: 196985
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

long gzseek(gzFile file,long offset,int whence)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uLong uVar5;
  ulong uVar6;
  
                    /* Unresolved local var: gz_stream * s@[???] */
  if (file == (gzFile)0x0) {
    return -1;
  }
  if (whence == 2) {
    return -1;
  }
  if ((*(uint *)((long)file + 0x70) | 2) != 0xffffffff) {
    if (*(char *)((long)file + 0xac) == 'w') {
      if (whence == 0) {
        offset = offset - *(long *)((long)file + 0x10);
      }
      if (-1 < offset) {
        if (*(long *)((long)file + 0x80) == 0) {
          pvVar4 = malloc(0x4000);
          *(void **)((long)file + 0x80) = pvVar4;
          memset(pvVar4,0,0x4000);
        }
        do {
          if (offset < 1) {
            return *(long *)((long)file + 0x10);
          }
                    /* Begin: lexical_block_0
                       Unresolved local var: uInt size@[???] */
          uVar2 = (uint)offset;
          if (0x3fff < offset) {
            uVar2 = 0x4000;
          }
          uVar2 = gzwrite(file,*(voidp *)((long)file + 0x80),uVar2);
          offset = offset - (ulong)uVar2;
        } while (uVar2 != 0);
        return -1;
      }
    }
    else {
      if (whence == 1) {
        offset = *(long *)((long)file + 0x28) + offset;
      }
      if (-1 < offset) {
        if (*(int *)((long)file + 0xa8) == 0) {
          uVar6 = offset - *(ulong *)((long)file + 0x28);
          if ((ulong)offset < *(ulong *)((long)file + 0x28)) {
                    /* Begin: inline int gzrewind(gzFile file)
                       Unresolved local var: gz_stream * s@[???] */
            if (*(char *)((long)file + 0xac) != 'r') {
              return -1;
            }
            *(undefined8 *)((long)file + 0x70) = 0;
            *(undefined4 *)((long)file + 8) = 0;
            *(undefined8 *)file = *(undefined8 *)((long)file + 0x80);
            uVar5 = crc32(0,(Bytef *)0x0,0);
            *(uLong *)((long)file + 0x90) = uVar5;
            uVar6 = offset;
            if (*(long *)((long)file + 0xb0) == 0) {
              rewind(*(FILE **)((long)file + 0x78));
            }
            else {
              inflateReset(file);
              iVar3 = fseek(*(FILE **)((long)file + 0x78),*(long *)((long)file + 0xb0),0);
              if (iVar3 < 0) {
                return -1;
              }
            }
          }
          if ((uVar6 != 0) && (*(long *)((long)file + 0x88) == 0)) {
            pvVar4 = malloc(0x4000);
            *(void **)((long)file + 0x88) = pvVar4;
          }
          do {
            if ((long)uVar6 < 1) {
              return *(long *)((long)file + 0x28);
            }
                    /* Begin: lexical_block_2
                       Unresolved local var: int size@[???] */
            uVar2 = (uint)uVar6;
            if (0x3fff < (long)uVar6) {
              uVar2 = 0x4000;
            }
            iVar3 = gzread(file,*(voidp *)((long)file + 0x88),uVar2);
            lVar1 = 0;
            if (0 < iVar3) {
              lVar1 = (long)iVar3;
            }
            uVar6 = uVar6 - lVar1;
          } while (0 < iVar3);
          return -1;
        }
        *(undefined4 *)((long)file + 8) = 0;
        *(undefined8 *)file = *(undefined8 *)((long)file + 0x80);
        iVar3 = fseek(*(FILE **)((long)file + 0x78),offset,0);
        if (-1 < iVar3) {
          *(long *)((long)file + 0x28) = offset;
          *(long *)((long)file + 0x10) = offset;
          return offset;
        }
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b1620` | **CBRANCH** | `` | `(ram, 0x3b1640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x3b1628` | **CBRANCH** | `` | `(ram, 0x3b1640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b162c` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x70, 8)` | Integer addition |
| 5 | `0x3b162c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3b162c` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x3b162c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 8 | `0x3b1630` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 9 | `0x3b1634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3b1638` | **CBRANCH** | `` | `(ram, 0x3b1654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 12 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 13 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 14 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100000de, 8)` | Direct copy/assignment of a value |
| 16 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 18 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 19 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 20 | `0x3b1640` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 21 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 25 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x3b1650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x3b1654` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0xac, 8)` | Integer addition |
| 32 | `0x3b1654` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x3b1654` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x3b1654` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 35 | `0x3b1658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| 36 | `0x3b165c` | **CBRANCH** | `` | `(ram, 0x3b16c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3b1660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x3b1660` | **CBRANCH** | `` | `(ram, 0x3b166c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3b1664` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x10, 8)` | Integer addition |
| 40 | `0x3b1664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3b1664` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x3b1664` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 43 | `0x3b1668` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer subtraction |
| 44 | `0x3b166c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 45 | `0x3b166c` | **CBRANCH** | `` | `(ram, 0x3b163c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3b166c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3b1670` | **INT_ADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x80, 8)` | Integer addition |
| 48 | `0x3b1670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3b1670` | **CAST** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x3b1670` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 51 | `0x3b1674` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x3b1674` | **CBRANCH** | `` | `(ram, 0x3b1690, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3b167c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4000, 8)` | Direct function call |
| 54 | `0x3b1688` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x80, 8)` | Integer addition |
| 55 | `0x3b1688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 56 | `0x3b1688` | **CAST** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x3b1688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 58 | `0x3b168c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 59 | `0x3b1698` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3b169c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 61 | `0x3b169c` | **CBRANCH** | `` | `(ram, 0x3b1710, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3b16a0` | **INT_ADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x80, 8)` | Integer addition |
| 63 | `0x3b16a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3b16a0` | **CAST** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x3b16a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 66 | `0x3b16a8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3fff, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 67 | `0x3b16a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3b16a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40a8, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3b16a8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x3b16a8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| 71 | `0x3b16b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b1300, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 72 | `0x3b16b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3b16b4` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0xab00, 8)` | Integer subtraction |
| 74 | `0x3b16b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x3b16b8` | **CBRANCH** | `` | `(ram, 0x3b1698, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3b16c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 77 | `0x3b16c4` | **CBRANCH** | `` | `(ram, 0x3b16d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3b16c8` | **INT_ADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x28, 8)` | Integer addition |
| 79 | `0x3b16c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3b16c8` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x3b16c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 82 | `0x3b16cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer addition |
| 83 | `0x3b16dc` | **INT_SLESS** | `(unique, 0x100000dd, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100000de, 8)` | Signed integer less-than (<) |
| 84 | `0x3b16dc` | **CBRANCH** | `` | `(ram, 0x3b163c, 1), (unique, 0x100000dd, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3b16dc` | **MULTIEQUAL** | `(unique, 0x100000de, 8)` | `(unique, 0x24100, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3b16e0` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0xa8, 8)` | Integer addition |
| 87 | `0x3b16e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x3b16e0` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x3b16e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 90 | `0x3b16e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x3b16e4` | **CBRANCH** | `` | `(ram, 0x3b1718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3b16e8` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x78, 8)` | Integer addition |
| 93 | `0x3b16e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 94 | `0x3b16e8` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x80, 8)` | Integer addition |
| 95 | `0x3b16e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 96 | `0x3b16e8` | **CAST** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x3b16e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 98 | `0x3b16e8` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x3b16e8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 100 | `0x3b16f4` | **INT_ADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Integer addition |
| 101 | `0x3b16f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x3b16f4` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x3b16f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8)` | Type cast without changing bit representation |
| 104 | `0x3b16f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 105 | `0x3b16f8` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x3b16fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (unique, 0x48400, 8), (unique, 0x100000de, 8), (c...` | Direct function call |
| 107 | `0x3b1700` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 108 | `0x3b1700` | **CBRANCH** | `` | `(ram, 0x3b163c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3b1704` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x28, 8)` | Integer addition |
| 110 | `0x3b1704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8)` | Store value to memory address |
| 111 | `0x3b1704` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x3b1704` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 113 | `0x3b1708` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x10, 8)` | Integer addition |
| 114 | `0x3b1708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8)` | Store value to memory address |
| 115 | `0x3b1708` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x3b1708` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 117 | `0x3b1710` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x10, 8)` | Integer addition |
| 118 | `0x3b1710` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x3b1710` | **CAST** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x3b1710` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 121 | `0x3b1718` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x28, 8)` | Integer addition |
| 122 | `0x3b1718` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3b1718` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x3b1718` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 125 | `0x3b171c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000173, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 126 | `0x3b171c` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x100000de, 8), (register, 0x4048, 8)` | Integer subtraction |
| 127 | `0x3b171c` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 128 | `0x3b1720` | **CBRANCH** | `` | `(ram, 0x3b1778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3b1724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 130 | `0x3b1728` | **CBRANCH** | `` | `(ram, 0x3b163c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3b172c` | **INT_ADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x80, 8)` | Integer addition |
| 132 | `0x3b172c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x3b172c` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 134 | `0x3b172c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8)` | Type cast without changing bit representation |
| 135 | `0x3b173c` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x70, 8)` | Integer addition |
| 136 | `0x3b173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x3b173c` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x3b173c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 139 | `0x3b1740` | **INT_ADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Integer addition |
| 140 | `0x3b1740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x3b1740` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x3b1740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8)` | Type cast without changing bit representation |
| 143 | `0x3b1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x4040, 8)` | Store value to memory address |
| 144 | `0x3b1744` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x3b1748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 146 | `0x3b174c` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0xb0, 8)` | Integer addition |
| 147 | `0x3b174c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x3b174c` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x3b174c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 150 | `0x3b1750` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x90, 8)` | Integer addition |
| 151 | `0x3b1750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 152 | `0x3b1750` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x3b1750` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 154 | `0x3b1754` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 155 | `0x3b1754` | **CBRANCH** | `` | `(ram, 0x3b17e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3b1754` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000de, 8)` | Direct copy/assignment of a value |
| 157 | `0x3b175c` | **CALL** | `` | `(ram, 0x32a110, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x3b1760` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x78, 8)` | Integer addition |
| 159 | `0x3b1760` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x3b1760` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 161 | `0x3b1760` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 162 | `0x3b1764` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0xb0, 8)` | Integer addition |
| 163 | `0x3b1764` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x3b1764` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x3b1764` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 166 | `0x3b176c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 167 | `0x3b1770` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 168 | `0x3b1770` | **CBRANCH** | `` | `(ram, 0x3b177c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3b1780` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x88, 8)` | Integer addition |
| 170 | `0x3b1780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x3b1780` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 172 | `0x3b1780` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 173 | `0x3b1784` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x3b1784` | **CBRANCH** | `` | `(ram, 0x3b1794, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3b178c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4000, 8)` | Direct function call |
| 176 | `0x3b1790` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x88, 8)` | Integer addition |
| 177 | `0x3b1790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 178 | `0x3b1790` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 179 | `0x3b1790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 180 | `0x3b17a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x100000ef, 8), (unique, 0x100000ef, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3b17a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000223, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 182 | `0x3b17a4` | **CBRANCH** | `` | `(ram, 0x3b17d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3b17a4` | **CAST** | `(unique, 0x10000223, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 184 | `0x3b17a8` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x88, 8)` | Integer addition |
| 185 | `0x3b17a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x3b17a8` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 187 | `0x3b17a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 188 | `0x3b17b0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3fff, 8), (unique, 0x1000024b, 8)` | Signed integer less-than (<) |
| 189 | `0x3b17b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3b17b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40b0, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3b17b0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4000, 4)` | Direct copy/assignment of a value |
| 192 | `0x3b17b0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x3b17b0` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 194 | `0x3b17b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 195 | `0x3b17bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 196 | `0x3b17c4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 197 | `0x3b17c4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 198 | `0x3b17c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3b17c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fb, 8), (unique, 0x10000103, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3b17c4` | **COPY** | `(unique, 0x100000fb, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 201 | `0x3b17c4` | **COPY** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 202 | `0x3b17cc` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 203 | `0x3b17d0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 204 | `0x3b17d0` | **CBRANCH** | `` | `(ram, 0x3b17a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3b17d8` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x28, 8)` | Integer addition |
| 206 | `0x3b17d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x3b17d8` | **CAST** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x3b17d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 209 | `0x3b17e0` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x78, 8)` | Integer addition |
| 210 | `0x3b17e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x3b17e0` | **CAST** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 212 | `0x3b17e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 213 | `0x3b17e4` | **CALL** | `` | `(ram, 0x321b80, 8), (register, 0x4000, 8)` | Direct function call |
| 214 | `0x3b17e8` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x3b17e8` | **CBRANCH** | `` | `(ram, 0x3b1780, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3b17e8` | **MULTIEQUAL** | `(unique, 0x100000ef, 8)` | `(unique, 0x1000011b, 8), (unique, 0x1000011b, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 362 | 545 | 183 |
| lVar1 | (unique, 0x100000fb, 8) | ? | — | 545 | 1091 | 546 |
| lVar1 | (unique, 0x10000103, 8) | ? | — | 545 | 1092 | 547 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 334 | 540 | 206 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 154 | 543 | 389 |
| uVar2 | (register, 0x4000, 4) | ? | — | 154 | 159 | 5 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 540 | 883 | 343 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 543 | 882 | 339 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 540 | 889 | 349 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 543 | 888 | 345 |
| file | (register, 0x4000, 8) | ? | — | 28 | 1153 | 1125 |
| offset | (unique, 0x24100, 8) | ? | — | 182 | 1058 | 876 |
| offset | (unique, 0x100000de, 8) | ? | — | 212 | 1106 | 894 |
| offset | (register, 0x4008, 8) | ? | — | 100 | 1058 | 958 |
| offset | (register, 0x40a8, 8) | ? | — | 132 | 884 | 752 |
| offset | (register, 0x40a8, 8) | ? | — | 158 | 884 | 726 |
| offset | (register, 0x40a8, 8) | ? | — | 103 | 886 | 783 |
| offset | (register, 0x40a8, 8) | ? | — | 100 | 886 | 786 |
| iVar3 | (register, 0x4000, 4) | ? | — | 281 | 284 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 334 | 363 | 29 |
| iVar3 | (register, 0x4000, 4) | ? | — | 212 | 215 | 3 |
| whence | (register, 0x4010, 4) | ? | — | 35 | 170 | 135 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 296 | 298 | 2 |
| pvVar4 | (register, 0x4000, 8) | ? | — | 112 | 119 | 7 |
| uVar5 | (register, 0x4000, 8) | ? | — | 264 | 268 | 4 |
| uVar6 | (unique, 0x7ba00, 8) | ? | — | 228 | 1061 | 833 |
| uVar6 | (unique, 0x100000ef, 8) | ? | — | 373 | 1061 | 688 |
| uVar6 | (unique, 0x1000011b, 8) | ? | — | 1061 | 1095 | 34 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 362 | 1133 | 771 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 362 | 890 | 528 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| offset | long | 7 |
| whence | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| file | typedef gzFile voidp | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| pvVar4 | void * | (register, 0x4000, 8) |
| uVar5 | typedef uLong ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x3b17c4 | INT_SUB@0x3b17cc |
| uVar2 | (unique, 0x3b200, 4) | 0x3b17b0 | CALL@0x3b17b8 |
| uVar2 | (unique, 0x3b200, 4) | 0x3b16a8 | CALL@0x3b16b0 |
| offset | (unique, 0x100000de, 8) | 0x3b16dc | INT_SLESS@0x3b16dc, CAST@0x3b171c, INT_SUB@0x3b171c, COPY@0x3b1754, CALL@0x3b16fc, STOR... |
| offset | (register, 0x40a8, 8) | 0x3b1698 | INT_SLESS@0x3b169c, INT_SLESS@0x3b16a8, SUBPIECE@0x3b16a8, INT_SUB@0x3b16b4 |
| offset | (register, 0x40a8, 8) | 0x3b166c | INT_SLESS@0x3b166c, MULTIEQUAL@0x3b1698, MULTIEQUAL@0x3b1698 |
| uVar6 | (unique, 0x100000ef, 8) | 0x3b17e8 | INT_NOTEQUAL@0x3b17e8, MULTIEQUAL@0x3b17a0, MULTIEQUAL@0x3b17a0, MULTIEQUAL@0x3b17a0 |
| uVar6 | (register, 0x40b0, 8) | 0x3b17a0 | CAST@0x3b17a4, CAST@0x3b17b0, SUBPIECE@0x3b17b0, INT_SUB@0x3b17cc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 117

## Decompiler AST

Nodes: 477 | Edges: 476

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1604 | — |
| block_1 | BlockNode | B1 | 0x3b1640 | — |
| block_2 | BlockNode | B2 | 0x3b1624 | — |
| block_3 | BlockNode | B3 | 0x3b1640 | — |
| block_4 | BlockNode | B4 | 0x3b162c | — |
| block_5 | BlockNode | B5 | 0x3b1654 | — |
| block_6 | BlockNode | B6 | 0x3b16c0 | — |
| block_7 | BlockNode | B7 | 0x3b16c8 | — |
| block_8 | BlockNode | B8 | 0x3b16dc | — |
| block_9 | BlockNode | B9 | 0x3b16e0 | — |
| block_10 | BlockNode | B10 | 0x3b1718 | — |
| block_11 | BlockNode | B11 | 0x3b1724 | — |
| block_12 | BlockNode | B12 | 0x3b163c | — |
| block_13 | BlockNode | B13 | 0x3b172c | — |
| block_14 | BlockNode | B14 | 0x3b17e0 | — |
| block_15 | BlockNode | B15 | 0x3b1758 | — |
| block_16 | BlockNode | B16 | 0x3b163c | — |
| block_17 | BlockNode | B17 | 0x3b17e8 | — |
| block_18 | BlockNode | B18 | 0x3b1780 | — |
| block_19 | BlockNode | B19 | 0x3b1788 | — |
| block_20 | BlockNode | B20 | 0x3b17a0 | — |
| block_21 | BlockNode | B21 | 0x3b1640 | — |
| block_22 | BlockNode | B22 | 0x3b17a8 | — |
| block_23 | BlockNode | B23 | 0x3b17b0 | — |
| block_24 | BlockNode | B24 | 0x3b17b0 | — |
| block_25 | BlockNode | B25 | 0x3b17c4 | — |
| block_26 | BlockNode | B26 | 0x3b17c4 | — |
| block_27 | BlockNode | B27 | 0x3b1640 | — |
| block_28 | BlockNode | B28 | 0x3b16e8 | — |
| block_29 | BlockNode | B29 | 0x3b1640 | — |
| block_30 | BlockNode | B30 | 0x3b1660 | — |
| block_31 | BlockNode | B31 | 0x3b1664 | — |
| block_32 | BlockNode | B32 | 0x3b166c | — |
| block_33 | BlockNode | B33 | 0x3b1670 | — |
| block_34 | BlockNode | B34 | 0x3b1678 | — |
| block_35 | BlockNode | B35 | 0x3b1698 | — |
| block_36 | BlockNode | B36 | 0x3b1640 | — |
| block_37 | BlockNode | B37 | 0x3b16a0 | — |
| block_38 | BlockNode | B38 | 0x3b16a8 | — |
| block_39 | BlockNode | B39 | 0x3b16a8 | — |
| block_40 | BlockNode | B40 | 0x3b1640 | — |
| block_41 | BlockNode | B41 | 0x3b163c | — |
| stmt_0 | StmtNode | assignment | 0x3b1620 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1620 | 1 |
| expr_3 | ExprNode | None (ram, 0x3b1640, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b1624 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3b1628 | 3 |
| expr_7 | ExprNode | None (ram, 0x3b1640, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b162c | 4 |
| expr_9 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x70, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3b162c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b162c | 6 |
| expr_13 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b162c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b1630 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b1634 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3b1638 | 10 |
| expr_21 | ExprNode | None (ram, 0x3b1654, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b1640 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1640 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b1640 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1640 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1640 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x100000de, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1640 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b1640 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b1640 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b1640 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1640 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | return | 0x3b1650 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x3b1650 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3b1650 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3b1650 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x3b1650 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x3b1650 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x3b1650 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x3b1650 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x3b1650 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x3b1650 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b1654 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0xac, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3b1654 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b1654 | 33 |
| expr_67 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b1654 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1658 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3b165c | 36 |
| expr_73 | ExprNode | None (ram, 0x3b16c0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b1660 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3b1660 | 38 |
| expr_77 | ExprNode | None (ram, 0x3b166c, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1664 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3b1664 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1664 | 41 |
| expr_83 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1664 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b1668 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b166c | 44 |
| expr_89 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3b166c | 45 |
| expr_91 | ExprNode | None (ram, 0x3b163c, 1), (unique, 0x30800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b166c | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (register, 0x40a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b1670 | 47 |
| expr_95 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3b1670 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b1670 | 49 |
| expr_99 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b1670 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b1674 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x3b1674 | 52 |
| expr_105 | ExprNode | None (ram, 0x3b1690, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | call | 0x3b167c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b1688 | 54 |
| expr_109 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x80, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3b1688 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b1688 | 56 |
| expr_113 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b1688 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3b168c | 58 |
| expr_117 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x40... | — | — |
| stmt_118 | StmtNode | assignment | 0x3b1698 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_120 | StmtNode | assignment | 0x3b169c | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3b169c | 61 |
| expr_123 | ExprNode | None (ram, 0x3b1710, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b16a0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x80, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3b16a0 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b16a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b16a0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b16a8 | 66 |
| expr_133 | ExprNode | (unique, 0x3d00, 1) (const, 0x3fff, 8), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3b16a8 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b16a8 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (register, 0x40a8, 4), (register, 0x40b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b16a8 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b16a8 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 4) (const, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x3b16b0 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (ram, 0x3b1300, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x3b16b4 | 72 |
| expr_145 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b16b4 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0xab00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b16b8 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3b16b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x3b1698, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b16c0 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3b16c4 | 77 |
| expr_155 | ExprNode | None (ram, 0x3b16d8, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b16c8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3b16c8 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b16c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b16c8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b16cc | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b16dc | 83 |
| expr_167 | ExprNode | (unique, 0x100000dd, 1) (const, 0xffffffffffffffff, 8), (unique, 0x100000de, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3b16dc | 84 |
| expr_169 | ExprNode | None (ram, 0x3b163c, 1), (unique, 0x100000dd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b16dc | 85 |
| expr_171 | ExprNode | (unique, 0x100000de, 8) (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b16e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0xa8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3b16e0 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b16e0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b16e0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b16e4 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3b16e4 | 91 |
| expr_183 | ExprNode | None (ram, 0x3b1718, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b16e8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x78, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3b16e8 | 93 |
| expr_187 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b16e8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x80, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3b16e8 | 95 |
| expr_191 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b16e8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b16e8 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b16e8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b16e8 | 99 |
| expr_199 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b16f4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3b16f4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b16f4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b16f4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3b16f8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x48700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b16f8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3b16fc | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (unique, 0x48400, 8), (unique, 0x10... | — | — |
| stmt_214 | StmtNode | assignment | 0x3b1700 | 107 |
| expr_215 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3b1700 | 108 |
| expr_217 | ExprNode | None (ram, 0x3b163c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b1704 | 109 |
| expr_219 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3b1704 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b1704 | 111 |
| expr_223 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b1704 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b1708 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3b1708 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b1708 | 115 |
| expr_231 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b1708 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b1710 | 117 |
| expr_235 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3b1710 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b1710 | 119 |
| expr_239 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b1710 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b1718 | 121 |
| expr_243 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3b1718 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b1718 | 123 |
| expr_247 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b1718 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b171c | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (unique, 0x10000173, 8), (register, 0x4048, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b171c | 126 |
| expr_253 | ExprNode | (unique, 0x7ba00, 8) (unique, 0x100000de, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b171c | 127 |
| expr_255 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000de, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3b1720 | 128 |
| expr_257 | ExprNode | None (ram, 0x3b1778, 1), (register, 0x105, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b1724 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x3b1728 | 130 |
| expr_261 | ExprNode | None (ram, 0x3b163c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b172c | 131 |
| expr_263 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x80, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3b172c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b172c | 133 |
| expr_267 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b172c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b173c | 135 |
| expr_271 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x70, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3b173c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b173c | 137 |
| expr_275 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b173c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b1740 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3b1740 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b1740 | 141 |
| expr_283 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b1740 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3b1744 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b1744 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | call | 0x3b1748 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (... | — | — |
| stmt_292 | StmtNode | assignment | 0x3b174c | 146 |
| expr_293 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0xb0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3b174c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b174c | 148 |
| expr_297 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b174c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b1750 | 150 |
| expr_301 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x90, 8) | — | — |
| stmt_302 | StmtNode | store | 0x3b1750 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b1750 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b1750 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b1754 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x3b1754 | 155 |
| expr_311 | ExprNode | None (ram, 0x3b17e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b1754 | 156 |
| expr_313 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000de, 8) | — | — |
| stmt_314 | StmtNode | call | 0x3b175c | 157 |
| expr_315 | ExprNode | None (ram, 0x32a110, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b1760 | 158 |
| expr_317 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x78, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3b1760 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b1760 | 160 |
| expr_321 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b1760 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b1764 | 162 |
| expr_325 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0xb0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3b1764 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b1764 | 164 |
| expr_329 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b1764 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_332 | StmtNode | call | 0x3b176c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x3b1770 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3b1770 | 168 |
| expr_337 | ExprNode | None (ram, 0x3b177c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b1780 | 169 |
| expr_339 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x88, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3b1780 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b1780 | 171 |
| expr_343 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b1780 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b1784 | 173 |
| expr_347 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x3b1784 | 174 |
| expr_349 | ExprNode | None (ram, 0x3b1794, 1), (unique, 0x31400, 1) | — | — |
| stmt_350 | StmtNode | call | 0x3b178c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b1790 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x88, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3b1790 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b1790 | 178 |
| expr_357 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b1790 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b17a0 | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x100000ef, 8), (unique... | — | — |
| stmt_362 | StmtNode | assignment | 0x3b17a4 | 181 |
| expr_363 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000223, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3b17a4 | 182 |
| expr_365 | ExprNode | None (ram, 0x3b17d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b17a4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000223, 8) (register, 0x40b0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b17a8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x88, 8) | — | — |
| stmt_370 | StmtNode | load | 0x3b17a8 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b17a8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b17a8 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000243, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b17b0 | 188 |
| expr_377 | ExprNode | (unique, 0x3d00, 1) (const, 0x3fff, 8), (unique, 0x1000024b, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3b17b0 | 189 |
| expr_379 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b17b0 | 190 |
| expr_381 | ExprNode | (unique, 0x3b200, 4) (register, 0x40b0, 4), (register, 0x40a8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b17b0 | 191 |
| expr_383 | ExprNode | (register, 0x40a8, 4) (const, 0x4000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b17b0 | 192 |
| expr_385 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b17b0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000024b, 8) (register, 0x40b0, 8) | — | — |
| stmt_388 | StmtNode | call | 0x3b17b8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x3b17bc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b17c4 | 196 |
| expr_393 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b17c4 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x3b17c4 | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b17c4 | 199 |
| expr_399 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fb, 8), (unique, 0x10000103, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b17c4 | 200 |
| expr_401 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x3b500, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b17c4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b17cc | 202 |
| expr_405 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b17d0 | 203 |
| expr_407 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x3b17d0 | 204 |
| expr_409 | ExprNode | None (ram, 0x3b17a0, 1), (unique, 0x2200, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b17d8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x28, 8) | — | — |
| stmt_412 | StmtNode | load | 0x3b17d8 | 206 |
| expr_413 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b17d8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b17d8 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b17e0 | 209 |
| expr_419 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x78, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3b17e0 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b17e0 | 211 |
| expr_423 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3b17e0 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8) | — | — |
| stmt_426 | StmtNode | call | 0x3b17e4 | 213 |
| expr_427 | ExprNode | None (ram, 0x321b80, 8), (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b17e8 | 214 |
| expr_429 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x3b17e8 | 215 |
| expr_431 | ExprNode | None (ram, 0x3b1780, 1), (unique, 0x100000e6, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3b17e8 | 216 |
| expr_433 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x1000011b, 8), (unique, 0x1000011b, 8), (un... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1620 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1620 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1640, 1) |  | (ram, 0x3b1640, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1624 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x3b1628 | if ((register, 0x108, 1)) goto (ram, 0x3b1640, 1) |  | (ram, 0x3b1640, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3b162c | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (const, 0x70, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x70, 8) | exact |
| 5 | 0x3b162c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3b162c | (unique, 0x10000123, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x3b162c | (unique, 0xc000, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8) | inferred |
| 8 | 0x3b1630 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 9 | 0x3b1634 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x3b1638 | if ((register, 0x108, 1)) goto (ram, 0x3b1654, 1) |  | (ram, 0x3b1654, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 12 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 13 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 14 | 0x3b1640 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 15 | 0x3b1640 | (register, 0x4000, 8) = copy((unique, 0x100000de, 8)) | (register, 0x4000, 8) | (unique, 0x100000de, 8) | inferred |
| 16 | 0x3b1640 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 17 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 18 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 19 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 20 | 0x3b1640 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 21 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3b1650 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x3b1654 | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (const, 0xac, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0xac, 8) | exact |
| 32 | 0x3b1654 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x3b1654 | (unique, 0x10000133, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x3b1654 | (unique, 0xbc00, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013b, 8) | inferred |
| 35 | 0x3b1658 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 36 | 0x3b165c | if ((register, 0x108, 1)) goto (ram, 0x3b16c0, 1) |  | (ram, 0x3b16c0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3b1660 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 38 | 0x3b1660 | if ((unique, 0x31300, 1)) goto (ram, 0x3b166c, 1) |  | (ram, 0x3b166c, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x3b1664 | (unique, 0x100002b3, 8) = (unique, 0x100002ab, 8) + (const, 0x10, 8) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x10, 8) | exact |
| 40 | 0x3b1664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3b1664 | (unique, 0x100002ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3b1664 | (unique, 0xc200, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8) | inferred |
| 43 | 0x3b1668 | (register, 0x40a8, 8) = (register, 0x4008, 8) - (register, 0x4040, 8) | (register, 0x40a8, 8) | (register, 0x4008, 8), (register, 0x4040, 8) | exact |
| 44 | 0x3b166c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x40a8, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x40a8, 8) | inferred |
| 45 | 0x3b166c | if ((unique, 0x30800, 1)) goto (ram, 0x3b163c, 1) |  | (ram, 0x3b163c, 1), (unique, 0x30800, 1) | inferred |
| 46 | 0x3b166c | (register, 0x40a8, 8) = phi((register, 0x4008, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (register, 0x40a8, 8) | inferred |
| 47 | 0x3b1670 | (unique, 0x100002c3, 8) = (unique, 0x100002bb, 8) + (const, 0x80, 8) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x80, 8) | exact |
| 48 | 0x3b1670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3b1670 | (unique, 0x100002bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x3b1670 | (unique, 0xc200, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8) | inferred |
| 51 | 0x3b1674 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3b1674 | if ((unique, 0x31400, 1)) goto (ram, 0x3b1690, 1) |  | (ram, 0x3b1690, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x3b167c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4000, 8) | inferred |
| 54 | 0x3b1688 | (unique, 0x100002d3, 8) = (unique, 0x100002cb, 8) + (const, 0x80, 8) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x80, 8) | exact |
| 55 | 0x3b1688 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 56 | 0x3b1688 | (unique, 0x100002cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x3b1688 | (unique, 0xc200, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8) | inferred |
| 58 | 0x3b168c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x4000, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 59 | 0x3b1698 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 60 | 0x3b169c | (unique, 0x2400, 1) = int_sless((register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3b169c | if ((unique, 0x2400, 1)) goto (ram, 0x3b1710, 1) |  | (ram, 0x3b1710, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x3b16a0 | (unique, 0x100002f3, 8) = (unique, 0x100002eb, 8) + (const, 0x80, 8) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x80, 8) | exact |
| 63 | 0x3b16a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3b16a0 | (unique, 0x100002eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x3b16a0 | (unique, 0xc200, 8) = cast((unique, 0x100002f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8) | inferred |
| 66 | 0x3b16a8 | (unique, 0x3d00, 1) = int_sless((const, 0x3fff, 8), (register, 0x40a8, 8)) | (unique, 0x3d00, 1) | (const, 0x3fff, 8), (register, 0x40a8, 8) | inferred |
| 67 | 0x3b16a8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 68 | 0x3b16a8 | (unique, 0x3b200, 4) = phi((register, 0x40a8, 4), (register, 0x40b0, 4)) | (unique, 0x3b200, 4) | (register, 0x40a8, 4), (register, 0x40b0, 4) | inferred |
| 69 | 0x3b16a8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 70 | 0x3b16a8 | (register, 0x40b0, 4) = copy((const, 0x4000, 4)) | (register, 0x40b0, 4) | (const, 0x4000, 4) | inferred |
| 71 | 0x3b16b0 | (register, 0x4000, 4) = (ram, 0x3b1300, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x3b1300, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 72 | 0x3b16b4 | (unique, 0xab00, 8) = int_zext((register, 0x4000, 4)) | (unique, 0xab00, 8) | (register, 0x4000, 4) | inferred |
| 73 | 0x3b16b4 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (unique, 0xab00, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0xab00, 8) | exact |
| 74 | 0x3b16b8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3b16b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3b1698, 1) |  | (ram, 0x3b1698, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x3b16c0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 77 | 0x3b16c4 | if ((register, 0x108, 1)) goto (ram, 0x3b16d8, 1) |  | (ram, 0x3b16d8, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3b16c8 | (unique, 0x1000014b, 8) = (unique, 0x10000143, 8) + (const, 0x28, 8) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x28, 8) | exact |
| 79 | 0x3b16c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3b16c8 | (unique, 0x10000143, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x3b16c8 | (unique, 0xc200, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8) | inferred |
| 82 | 0x3b16cc | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 83 | 0x3b16dc | (unique, 0x100000dd, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x100000de, 8)) | (unique, 0x100000dd, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x100000de, 8) | inferred |
| 84 | 0x3b16dc | if ((unique, 0x100000dd, 1)) goto (ram, 0x3b163c, 1) |  | (ram, 0x3b163c, 1), (unique, 0x100000dd, 1) | inferred |
| 85 | 0x3b16dc | (unique, 0x100000de, 8) = phi((unique, 0x24100, 8), (register, 0x4008, 8)) | (unique, 0x100000de, 8) | (unique, 0x24100, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x3b16e0 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0xa8, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0xa8, 8) | exact |
| 87 | 0x3b16e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x3b16e0 | (unique, 0x10000153, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x3b16e0 | (unique, 0xc000, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8) | inferred |
| 90 | 0x3b16e4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 91 | 0x3b16e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1718, 1) |  | (ram, 0x3b1718, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3b16e8 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x78, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x78, 8) | exact |
| 93 | 0x3b16e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 94 | 0x3b16e8 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (const, 0x80, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x80, 8) | exact |
| 95 | 0x3b16e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 96 | 0x3b16e8 | (unique, 0x10000253, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x3b16e8 | (unique, 0xef00, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000025b, 8) | inferred |
| 98 | 0x3b16e8 | (unique, 0x10000263, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3b16e8 | (unique, 0x48500, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x48500, 8) | (unique, 0x1000026b, 8) | inferred |
| 100 | 0x3b16f4 | (unique, 0x1000027b, 8) = (unique, 0x10000273, 8) + (const, 0x8, 8) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | exact |
| 101 | 0x3b16f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x3b16f4 | (unique, 0x10000273, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x3b16f4 | (unique, 0xc000, 8) = cast((unique, 0x1000027b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8) | inferred |
| 104 | 0x3b16f8 | *((unique, 0x10000283, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x48700, 8) | exact |
| 105 | 0x3b16f8 | (unique, 0x10000283, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x3b16fc | (register, 0x4000, 4) = (ram, 0x325690, 8)((unique, 0x48400, 8), (unique, 0x100000de, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (unique, 0x48400, 8), (unique, 0x100000de, 8), ... | inferred |
| 107 | 0x3b1700 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 108 | 0x3b1700 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b163c, 1) |  | (ram, 0x3b163c, 1), (unique, 0x30c00, 1) | inferred |
| 109 | 0x3b1704 | (unique, 0x10000293, 8) = (unique, 0x1000028b, 8) + (const, 0x28, 8) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x28, 8) | exact |
| 110 | 0x3b1704 | *((unique, 0xc200, 8)) = (unique, 0x100000de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8) | exact |
| 111 | 0x3b1704 | (unique, 0x1000028b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x3b1704 | (unique, 0xc200, 8) = cast((unique, 0x10000293, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8) | inferred |
| 113 | 0x3b1708 | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x10, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x10, 8) | exact |
| 114 | 0x3b1708 | *((unique, 0xc200, 8)) = (unique, 0x100000de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000de, 8) | exact |
| 115 | 0x3b1708 | (unique, 0x1000029b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x3b1708 | (unique, 0xc200, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8) | inferred |
| 117 | 0x3b1710 | (unique, 0x100002e3, 8) = (unique, 0x100002db, 8) + (const, 0x10, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x10, 8) | exact |
| 118 | 0x3b1710 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x3b1710 | (unique, 0x100002db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x3b1710 | (unique, 0xc200, 8) = cast((unique, 0x100002e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8) | inferred |
| 121 | 0x3b1718 | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (const, 0x28, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x28, 8) | exact |
| 122 | 0x3b1718 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3b1718 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x3b1718 | (unique, 0xc200, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8) | inferred |
| 125 | 0x3b171c | (register, 0x105, 1) = int_less((unique, 0x10000173, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x10000173, 8), (register, 0x4048, 8) | inferred |
| 126 | 0x3b171c | (unique, 0x7ba00, 8) = (unique, 0x100000de, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (unique, 0x100000de, 8), (register, 0x4048, 8) | exact |
| 127 | 0x3b171c | (unique, 0x10000173, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000de, 8) | inferred |
| 128 | 0x3b1720 | if ((register, 0x105, 1)) goto (ram, 0x3b1778, 1) |  | (ram, 0x3b1778, 1), (register, 0x105, 1) | inferred |
| 129 | 0x3b1724 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 130 | 0x3b1728 | if ((register, 0x108, 1)) goto (ram, 0x3b163c, 1) |  | (ram, 0x3b163c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x3b172c | (unique, 0x10000183, 8) = (unique, 0x1000017b, 8) + (const, 0x80, 8) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x80, 8) | exact |
| 132 | 0x3b172c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x3b172c | (unique, 0x1000017b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8) | inferred |
| 134 | 0x3b172c | (unique, 0xc200, 8) = cast((unique, 0x10000183, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8) | inferred |
| 135 | 0x3b173c | (unique, 0x10000193, 8) = (unique, 0x1000018b, 8) + (const, 0x70, 8) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x70, 8) | exact |
| 136 | 0x3b173c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 137 | 0x3b173c | (unique, 0x1000018b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x3b173c | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 139 | 0x3b1740 | (unique, 0x100001a3, 8) = (unique, 0x1000019b, 8) + (const, 0x8, 8) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | exact |
| 140 | 0x3b1740 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 141 | 0x3b1740 | (unique, 0x1000019b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x3b1740 | (unique, 0xc000, 8) = cast((unique, 0x100001a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8) | inferred |
| 143 | 0x3b1744 | *((unique, 0x100001ab, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (register, 0x4040, 8) | exact |
| 144 | 0x3b1744 | (unique, 0x100001ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x3b1748 | (register, 0x4000, 8) = (ram, 0x321280, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 146 | 0x3b174c | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0xb0, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0xb0, 8) | exact |
| 147 | 0x3b174c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x3b174c | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x3b174c | (unique, 0xc200, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8) | inferred |
| 150 | 0x3b1750 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (const, 0x90, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x90, 8) | exact |
| 151 | 0x3b1750 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 152 | 0x3b1750 | (unique, 0x100001c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x3b1750 | (unique, 0xc200, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8) | inferred |
| 154 | 0x3b1754 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3b1754 | if ((unique, 0x31600, 1)) goto (ram, 0x3b17e0, 1) |  | (ram, 0x3b17e0, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x3b1754 | (unique, 0x1000011b, 8) = copy((unique, 0x100000de, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000de, 8) | inferred |
| 157 | 0x3b175c | (ram, 0x32a110, 8)((register, 0x4000, 8)) |  | (ram, 0x32a110, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x3b1760 | (unique, 0x100001eb, 8) = (unique, 0x100001e3, 8) + (const, 0x78, 8) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x78, 8) | exact |
| 159 | 0x3b1760 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x3b1760 | (unique, 0x100001e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x3b1760 | (unique, 0xc200, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8) | inferred |
| 162 | 0x3b1764 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0xb0, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0xb0, 8) | exact |
| 163 | 0x3b1764 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x3b1764 | (unique, 0x100001f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x3b1764 | (unique, 0xc200, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8) | inferred |
| 166 | 0x3b176c | (register, 0x4000, 4) = (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 167 | 0x3b1770 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x3b1770 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b177c, 1) |  | (ram, 0x3b177c, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x3b1780 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (const, 0x88, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x88, 8) | exact |
| 170 | 0x3b1780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x3b1780 | (unique, 0x10000203, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x3b1780 | (unique, 0xc200, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8) | inferred |
| 173 | 0x3b1784 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3b1784 | if ((unique, 0x31400, 1)) goto (ram, 0x3b1794, 1) |  | (ram, 0x3b1794, 1), (unique, 0x31400, 1) | inferred |
| 175 | 0x3b178c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4000, 8) | inferred |
| 176 | 0x3b1790 | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (const, 0x88, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x88, 8) | exact |
| 177 | 0x3b1790 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 178 | 0x3b1790 | (unique, 0x10000213, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x3b1790 | (unique, 0xc200, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8) | inferred |
| 180 | 0x3b17a0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x100000ef, 8), (unique, 0x100000ef, 8), (unique, 0x100000ef, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x100000ef, 8), (unique, 0x100000ef... | inferred |
| 181 | 0x3b17a4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000223, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (unique, 0x10000223, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3b17a4 | if ((unique, 0x2400, 1)) goto (ram, 0x3b17d8, 1) |  | (ram, 0x3b17d8, 1), (unique, 0x2400, 1) | inferred |
| 183 | 0x3b17a4 | (unique, 0x10000223, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000223, 8) | (register, 0x40b0, 8) | inferred |
| 184 | 0x3b17a8 | (unique, 0x10000243, 8) = (unique, 0x1000023b, 8) + (const, 0x88, 8) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x88, 8) | exact |
| 185 | 0x3b17a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x3b17a8 | (unique, 0x1000023b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8) | inferred |
| 187 | 0x3b17a8 | (unique, 0xc200, 8) = cast((unique, 0x10000243, 8)) | (unique, 0xc200, 8) | (unique, 0x10000243, 8) | inferred |
| 188 | 0x3b17b0 | (unique, 0x3d00, 1) = int_sless((const, 0x3fff, 8), (unique, 0x1000024b, 8)) | (unique, 0x3d00, 1) | (const, 0x3fff, 8), (unique, 0x1000024b, 8) | inferred |
| 189 | 0x3b17b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 190 | 0x3b17b0 | (unique, 0x3b200, 4) = phi((register, 0x40b0, 4), (register, 0x40a8, 4)) | (unique, 0x3b200, 4) | (register, 0x40b0, 4), (register, 0x40a8, 4) | inferred |
| 191 | 0x3b17b0 | (register, 0x40a8, 4) = copy((const, 0x4000, 4)) | (register, 0x40a8, 4) | (const, 0x4000, 4) | inferred |
| 192 | 0x3b17b0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 193 | 0x3b17b0 | (unique, 0x1000024b, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000024b, 8) | (register, 0x40b0, 8) | inferred |
| 194 | 0x3b17b8 | (register, 0x4000, 4) = (ram, 0x3b066c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x3b066c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 195 | 0x3b17bc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 196 | 0x3b17c4 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x3d00, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 197 | 0x3b17c4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 198 | 0x3b17c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 199 | 0x3b17c4 | (unique, 0x3b500, 8) = phi((unique, 0x100000fb, 8), (unique, 0x10000103, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fb, 8), (unique, 0x10000103, 8) | inferred |
| 200 | 0x3b17c4 | (unique, 0x100000fb, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100000fb, 8) | (unique, 0x3b500, 8) | inferred |
| 201 | 0x3b17c4 | (unique, 0x10000103, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8) | inferred |
| 202 | 0x3b17cc | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (unique, 0x3b500, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8) | exact |
| 203 | 0x3b17d0 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 204 | 0x3b17d0 | if ((unique, 0x2200, 1)) goto (ram, 0x3b17a0, 1) |  | (ram, 0x3b17a0, 1), (unique, 0x2200, 1) | inferred |
| 205 | 0x3b17d8 | (unique, 0x10000233, 8) = (unique, 0x1000022b, 8) + (const, 0x28, 8) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x28, 8) | exact |
| 206 | 0x3b17d8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x3b17d8 | (unique, 0x1000022b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x3b17d8 | (unique, 0xc200, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8) | inferred |
| 209 | 0x3b17e0 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (const, 0x78, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x78, 8) | exact |
| 210 | 0x3b17e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x3b17e0 | (unique, 0x100001d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x3b17e0 | (unique, 0xc200, 8) = cast((unique, 0x100001db, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8) | inferred |
| 213 | 0x3b17e4 | (ram, 0x321b80, 8)((register, 0x4000, 8)) |  | (ram, 0x321b80, 8), (register, 0x4000, 8) | inferred |
| 214 | 0x3b17e8 | (unique, 0x100000e6, 1) = int_notequal((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 1) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3b17e8 | if ((unique, 0x100000e6, 1)) goto (ram, 0x3b1780, 1) |  | (ram, 0x3b1780, 1), (unique, 0x100000e6, 1) | inferred |
| 216 | 0x3b17e8 | (unique, 0x100000ef, 8) = phi((unique, 0x1000011b, 8), (unique, 0x1000011b, 8), (unique, 0x7ba00, 8)) | (unique, 0x100000ef, 8) | (unique, 0x1000011b, 8), (unique, 0x1000011b, 8), (unique, 0x7ba00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1604\n0x3b1620"]
    BB1["Block 1\n0x3b1640\n0x3b1650"]
    BB2["Block 2\n0x3b1624\n0x3b1628"]
    BB3["Block 3\n0x3b1640\n0x3b1650"]
    BB4["Block 4\n0x3b162c\n0x3b1638"]
    BB5["Block 5\n0x3b1654\n0x3b165c"]
    BB6["Block 6\n0x3b16c0\n0x3b16c4"]
    BB7["Block 7\n0x3b16c8\n0x3b16d0"]
    BB8["Block 8\n0x3b16dc\n0x3b16dc"]
    BB9["Block 9\n0x3b16e0\n0x3b16e4"]
    BB10["Block 10\n0x3b1718\n0x3b1720"]
    BB11["Block 11\n0x3b1724\n0x3b1728"]
    BB12["Block 12\n0x3b163c\n0x3b1650"]
    BB13["Block 13\n0x3b172c\n0x3b1754"]
    BB14["Block 14\n0x3b17e0\n0x3b17e8"]
    BB15["Block 15\n0x3b1758\n0x3b1770"]
    BB16["Block 16\n0x3b163c\n0x3b1650"]
    BB17["Block 17\n0x3b17e8\n0x3b17e8"]
    BB18["Block 18\n0x3b1780\n0x3b1784"]
    BB19["Block 19\n0x3b1788\n0x3b1790"]
    BB20["Block 20\n0x3b17a0\n0x3b17a4"]
    BB21["Block 21\n0x3b1640\n0x3b17dc"]
    BB22["Block 22\n0x3b17a8\n0x3b17b0"]
    BB23["Block 23\n0x3b17b0\n0x3b17b0"]
    BB24["Block 24\n0x3b17b0\n0x3b17c4"]
    BB25["Block 25\n0x3b17c4\n0x3b17c4"]
    BB26["Block 26\n0x3b17c4\n0x3b17d0"]
    BB27["Block 27\n0x3b1640\n0x3b1650"]
    BB28["Block 28\n0x3b16e8\n0x3b1700"]
    BB29["Block 29\n0x3b1640\n0x3b170c"]
    BB30["Block 30\n0x3b1660\n0x3b1660"]
    BB31["Block 31\n0x3b1664\n0x3b1668"]
    BB32["Block 32\n0x3b166c\n0x3b166c"]
    BB33["Block 33\n0x3b1670\n0x3b1674"]
    BB34["Block 34\n0x3b1678\n0x3b168c"]
    BB35["Block 35\n0x3b1698\n0x3b169c"]
    BB36["Block 36\n0x3b1640\n0x3b1714"]
    BB37["Block 37\n0x3b16a0\n0x3b16a8"]
    BB38["Block 38\n0x3b16a8\n0x3b16a8"]
    BB39["Block 39\n0x3b16a8\n0x3b16b8"]
    BB40["Block 40\n0x3b1640\n0x3b1650"]
    BB41["Block 41\n0x3b163c\n0x3b1650"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB40
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB40
    BB4 -->|"branch false"| BB41
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB30
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB41
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB41
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB41
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB40
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB20
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB40
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1604 | 0x3b1620 | 0 | 2 |
| 1 | 0x3b1640 | 0x3b1650 | 1 | 0 |
| 2 | 0x3b1624 | 0x3b1628 | 1 | 2 |
| 3 | 0x3b1640 | 0x3b1650 | 1 | 0 |
| 4 | 0x3b162c | 0x3b1638 | 1 | 2 |
| 5 | 0x3b1654 | 0x3b165c | 1 | 2 |
| 6 | 0x3b16c0 | 0x3b16c4 | 1 | 2 |
| 7 | 0x3b16c8 | 0x3b16d0 | 1 | 1 |
| 8 | 0x3b16dc | 0x3b16dc | 2 | 2 |
| 9 | 0x3b16e0 | 0x3b16e4 | 1 | 2 |
| 10 | 0x3b1718 | 0x3b1720 | 1 | 2 |
| 11 | 0x3b1724 | 0x3b1728 | 1 | 2 |
| 12 | 0x3b163c | 0x3b1650 | 1 | 0 |
| 13 | 0x3b172c | 0x3b1754 | 1 | 2 |
| 14 | 0x3b17e0 | 0x3b17e8 | 1 | 1 |
| 15 | 0x3b1758 | 0x3b1770 | 1 | 2 |
| 16 | 0x3b163c | 0x3b1650 | 1 | 0 |
| 17 | 0x3b17e8 | 0x3b17e8 | 3 | 2 |
| 18 | 0x3b1780 | 0x3b1784 | 1 | 2 |
| 19 | 0x3b1788 | 0x3b1790 | 1 | 1 |
| 20 | 0x3b17a0 | 0x3b17a4 | 4 | 2 |
| 21 | 0x3b1640 | 0x3b17dc | 1 | 0 |
| 22 | 0x3b17a8 | 0x3b17b0 | 1 | 2 |
| 23 | 0x3b17b0 | 0x3b17b0 | 1 | 1 |
| 24 | 0x3b17b0 | 0x3b17c4 | 2 | 2 |
| 25 | 0x3b17c4 | 0x3b17c4 | 1 | 1 |
| 26 | 0x3b17c4 | 0x3b17d0 | 2 | 2 |
| 27 | 0x3b1640 | 0x3b1650 | 1 | 0 |
| 28 | 0x3b16e8 | 0x3b1700 | 1 | 2 |
| 29 | 0x3b1640 | 0x3b170c | 1 | 0 |
| 30 | 0x3b1660 | 0x3b1660 | 1 | 2 |
| 31 | 0x3b1664 | 0x3b1668 | 1 | 1 |
| 32 | 0x3b166c | 0x3b166c | 2 | 2 |
| 33 | 0x3b1670 | 0x3b1674 | 1 | 2 |
| 34 | 0x3b1678 | 0x3b168c | 1 | 1 |
| 35 | 0x3b1698 | 0x3b169c | 3 | 2 |
| 36 | 0x3b1640 | 0x3b1714 | 1 | 0 |
| 37 | 0x3b16a0 | 0x3b16a8 | 1 | 2 |
| 38 | 0x3b16a8 | 0x3b16a8 | 1 | 1 |
| 39 | 0x3b16a8 | 0x3b16b8 | 2 | 2 |
| 40 | 0x3b1640 | 0x3b1650 | 1 | 0 |
| 41 | 0x3b163c | 0x3b1650 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1604\n0x3b1623"]
    BB1["Block 1\n0x3b1624\n0x3b162b"]
    BB2["Block 2\n0x3b162c\n0x3b163b"]
    BB3["Block 3\n0x3b163c\n0x3b163f"]
    BB4["Block 4\n0x3b1640\n0x3b1653"]
    BB5["Block 5\n0x3b1654\n0x3b165f"]
    BB6["Block 6\n0x3b1660\n0x3b1663"]
    BB7["Block 7\n0x3b1664\n0x3b166b"]
    BB8["Block 8\n0x3b166c\n0x3b166f"]
    BB9["Block 9\n0x3b1670\n0x3b1677"]
    BB10["Block 10\n0x3b1678\n0x3b168f"]
    BB11["Block 11\n0x3b1690\n0x3b1697"]
    BB12["Block 12\n0x3b1698\n0x3b169f"]
    BB13["Block 13\n0x3b16a0\n0x3b16bb"]
    BB14["Block 14\n0x3b16bc\n0x3b16bf"]
    BB15["Block 15\n0x3b16c0\n0x3b16c7"]
    BB16["Block 16\n0x3b16c8\n0x3b16d3"]
    BB17["Block 17\n0x3b16d4\n0x3b16d7"]
    BB18["Block 18\n0x3b16d8\n0x3b16df"]
    BB19["Block 19\n0x3b16e0\n0x3b16e7"]
    BB20["Block 20\n0x3b16e8\n0x3b1703"]
    BB21["Block 21\n0x3b1704\n0x3b170f"]
    BB22["Block 22\n0x3b1710\n0x3b1717"]
    BB23["Block 23\n0x3b1718\n0x3b1723"]
    BB24["Block 24\n0x3b1724\n0x3b172b"]
    BB25["Block 25\n0x3b172c\n0x3b1757"]
    BB26["Block 26\n0x3b1758\n0x3b1773"]
    BB27["Block 27\n0x3b1774\n0x3b1777"]
    BB28["Block 28\n0x3b1778\n0x3b177b"]
    BB29["Block 29\n0x3b177c\n0x3b177f"]
    BB30["Block 30\n0x3b1780\n0x3b1787"]
    BB31["Block 31\n0x3b1788\n0x3b1793"]
    BB32["Block 32\n0x3b1794\n0x3b179f"]
    BB33["Block 33\n0x3b17a0\n0x3b17a7"]
    BB34["Block 34\n0x3b17a8\n0x3b17d3"]
    BB35["Block 35\n0x3b17d4\n0x3b17d7"]
    BB36["Block 36\n0x3b17d8\n0x3b17df"]
    BB37["Block 37\n0x3b17e0\n0x3b17eb"]
    BB38["Block 38\n0x3b17ec\n0x3b17ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB4
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB3
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
    BB22 -->|"UNCONDITIONAL JUMP"| BB4
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB3
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB3
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB4
    BB36 -->|"UNCONDITIONAL JUMP"| BB4
    BB37 -->|"CONDITIONAL JUMP"| BB30
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1604 | 0x3b1623 | 8 |
| 1 | 0x3b1624 | 0x3b162b | 2 |
| 2 | 0x3b162c | 0x3b163b | 4 |
| 3 | 0x3b163c | 0x3b163f | 1 |
| 4 | 0x3b1640 | 0x3b1653 | 5 |
| 5 | 0x3b1654 | 0x3b165f | 3 |
| 6 | 0x3b1660 | 0x3b1663 | 1 |
| 7 | 0x3b1664 | 0x3b166b | 2 |
| 8 | 0x3b166c | 0x3b166f | 1 |
| 9 | 0x3b1670 | 0x3b1677 | 2 |
| 10 | 0x3b1678 | 0x3b168f | 6 |
| 11 | 0x3b1690 | 0x3b1697 | 2 |
| 12 | 0x3b1698 | 0x3b169f | 2 |
| 13 | 0x3b16a0 | 0x3b16bb | 7 |
| 14 | 0x3b16bc | 0x3b16bf | 1 |
| 15 | 0x3b16c0 | 0x3b16c7 | 2 |
| 16 | 0x3b16c8 | 0x3b16d3 | 3 |
| 17 | 0x3b16d4 | 0x3b16d7 | 1 |
| 18 | 0x3b16d8 | 0x3b16df | 2 |
| 19 | 0x3b16e0 | 0x3b16e7 | 2 |
| 20 | 0x3b16e8 | 0x3b1703 | 7 |
| 21 | 0x3b1704 | 0x3b170f | 3 |
| 22 | 0x3b1710 | 0x3b1717 | 2 |
| 23 | 0x3b1718 | 0x3b1723 | 3 |
| 24 | 0x3b1724 | 0x3b172b | 2 |
| 25 | 0x3b172c | 0x3b1757 | 11 |
| 26 | 0x3b1758 | 0x3b1773 | 7 |
| 27 | 0x3b1774 | 0x3b1777 | 1 |
| 28 | 0x3b1778 | 0x3b177b | 1 |
| 29 | 0x3b177c | 0x3b177f | 1 |
| 30 | 0x3b1780 | 0x3b1787 | 2 |
| 31 | 0x3b1788 | 0x3b1793 | 3 |
| 32 | 0x3b1794 | 0x3b179f | 3 |
| 33 | 0x3b17a0 | 0x3b17a7 | 2 |
| 34 | 0x3b17a8 | 0x3b17d3 | 11 |
| 35 | 0x3b17d4 | 0x3b17d7 | 1 |
| 36 | 0x3b17d8 | 0x3b17df | 2 |
| 37 | 0x3b17e0 | 0x3b17eb | 3 |
| 38 | 0x3b17ec | 0x3b17ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 20 | 22 |
| 9 | 28 |
| 5 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 35 | 37 |
| 4 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | offset | long |
| parameter | whence | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3b1300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32a110, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3b066c, 8) |
| call_arg | callee: (ram, 0x321b80, 8) |

## Call Graph

```mermaid
flowchart LR
    gzseek["gzseek"]
    gztell_caller["gztell"]
    gztell_caller --> gzseek
    malloc_callee["malloc"]
    gzseek -->|"call"| malloc_callee
    memset_callee["memset"]
    gzseek -->|"call"| memset_callee
    gzwrite_callee["gzwrite"]
    gzseek -->|"call"| gzwrite_callee
    fseek_callee["fseek"]
    gzseek -->|"call"| fseek_callee
    crc32_callee["crc32"]
    gzseek -->|"call"| crc32_callee
    inflateReset_callee["inflateReset"]
    gzseek -->|"call"| inflateReset_callee
    fseek_callee["fseek"]
    gzseek -->|"call"| fseek_callee
    malloc_callee["malloc"]
    gzseek -->|"call"| malloc_callee
    gzread_callee["gzread"]
    gzseek -->|"call"| gzread_callee
    rewind_callee["rewind"]
    gzseek -->|"call"| rewind_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gztell` | `—` | `0x3b187c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b167c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3b168c` | No | Yes | memset |
| `gzwrite` | `—` | `0x3b1300` | `0x3b16b0` | No | No |  |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x3b16fc` | No | Yes | fseek |
| `crc32` | `—` | `0x321280` | `0x3b1748` | No | Yes | crc32 |
| `inflateReset` | `—` | `0x32a110` | `0x3b175c` | No | Yes | inflateReset |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x3b176c` | No | Yes | fseek |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b178c` | No | Yes | malloc |
| `gzread` | `—` | `0x3b066c` | `0x3b17b8` | No | No |  |
| `rewind` | `<EXTERNAL>` | `0x321b80` | `0x3b17e4` | No | Yes | rewind |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa40` | — | — | INDIRECTION | No | Yes |
| `0x897380` | — | — | DATA | No | Yes |
| `0x3b1884` | gztell | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | gzseek | — | WRITE | Yes | Yes |
