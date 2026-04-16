# Function: `feed_read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb2d0` |
| **Signature** | `ssize_t feed_read(mpg123_handle * fr, uchar * out, ssize_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3eb2d0` .. `0x3eb417` |

## Function Metadata

**Comment:**

readers.c:675
DWARF DIE: 1f9a0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb2d0
 * Signature: ssize_t feed_read(mpg123_handle * fr, uchar * out, ssize_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: long | long
 * TYPE: buffy * | buffy
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ssize_t * | ssize_t
 */

/* readers.c:675
   DWARF DIE: 1f9a0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ssize_t feed_read(mpg123_handle *fr,uchar *out,ssize_t count)

{
  ssize_t *psVar1;
  long lVar2;
  long lVar3;
  buffy *pbVar4;
  size_t __n;
  size_t sVar5;
  buffy *pbVar6;
  long lVar7;
  
                    /* Unresolved local var: ssize_t gotcount@[???] */
                    /* Begin: inline ssize_t bc_give(bufferchain * bc, uchar * out, ssize_t size)
                       Unresolved local var: ssize_t offset@[???]
                       Unresolved local var: ssize_t gotcount@[???]
                       Unresolved local var: buffy * b@[???] */
  psVar1 = &(fr->rdat).buffer.pos;
  lVar3 = *psVar1;
  if ((fr->rdat).buffer.size - lVar3 < count) {
                    /* Begin: inline ssize_t bc_need_more(bufferchain * bc) */
    __n = 0xfffffffffffffff6;
    *psVar1 = (fr->rdat).buffer.firstpos;
  }
  else {
    pbVar6 = (fr->rdat).buffer.first;
    if (pbVar6 != (buffy *)0x0) {
      lVar7 = 0;
      do {
        lVar2 = pbVar6->size + lVar7;
        if (lVar3 < lVar2) {
          if (0 < count) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: ssize_t loff@[???]
                       Unresolved local var: ssize_t chunk@[???] */
            sVar5 = pbVar6->size - (lVar3 - lVar7);
            __n = sVar5;
            if (count <= (long)sVar5) {
              __n = count;
            }
            memcpy(out,pbVar6->data + (lVar3 - lVar7),__n);
            lVar3 = *psVar1 + __n;
            *psVar1 = lVar3;
            if ((long)sVar5 < count) goto LAB_003eb3e4;
            goto LAB_003eb3f4;
          }
          break;
        }
        pbVar6 = pbVar6->next;
        lVar7 = lVar2;
      } while (pbVar6 != (buffy *)0x0);
    }
    __n = 0;
  }
  goto LAB_003eb3f4;
  while( true ) {
    lVar7 = pbVar6->size + lVar7;
    sVar5 = pbVar4->size - (lVar3 - lVar7);
    if ((long)(count - __n) <= (long)sVar5) {
      sVar5 = count - __n;
    }
    memcpy(out + __n,pbVar4->data + (lVar3 - lVar7),sVar5);
    __n = sVar5 + __n;
    lVar3 = *psVar1 + sVar5;
    *psVar1 = lVar3;
    pbVar6 = pbVar4;
    if (count <= (long)__n) break;
LAB_003eb3e4:
    pbVar4 = pbVar6->next;
    if (pbVar4 == (buffy *)0x0) break;
  }
LAB_003eb3f4:
  if (__n != count && -1 < (long)__n) {
    __n = 0xffffffffffffffff;
  }
  return __n;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb2f0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3eb2f0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000092, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eb2f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000104, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eb2f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3eb2f4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eb2f4` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x100000a2, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3eb2f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eb2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3eb304` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer subtraction |
| 9 | `0x3eb30c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 10 | `0x3eb30c` | **CBRANCH** | `` | `(ram, 0x3eb324, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3eb314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3eb314` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eb314` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000b2, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eb314` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000124, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eb318` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xfffffffffffffff6, 8)` | Direct copy/assignment of a value |
| 16 | `0x3eb31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 17 | `0x3eb320` | **BRANCH** | `` | `(ram, 0x3eb3f4, 1)` | Unconditional jump to target address |
| 18 | `0x3eb328` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 19 | `0x3eb328` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3eb328` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3eb328` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000c2, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3eb32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3eb32c` | **CBRANCH** | `` | `(ram, 0x3eb3f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3eb330` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3eb330` | **COPY** | `(unique, 0x100001bd, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 26 | `0x3eb334` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3eb334` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3eb334` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100001bd, 8), (unique, 0x100001c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3eb334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3eb338` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8)` | Integer addition |
| 31 | `0x3eb340` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 32 | `0x3eb340` | **CBRANCH** | `` | `(ram, 0x3eb354, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3eb344` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x3eb344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3eb34c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3eb34c` | **CBRANCH** | `` | `(ram, 0x3eb334, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3eb34c` | **COPY** | `(unique, 0x100001c5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 38 | `0x3eb358` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 39 | `0x3eb358` | **CBRANCH** | `` | `(ram, 0x3eb3f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3eb35c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer subtraction |
| 41 | `0x3eb360` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 42 | `0x3eb360` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3eb364` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 44 | `0x3eb36c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4010, 8), (unique, 0x100001cd, 8)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x3eb36c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3eb36c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3eb36c` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 48 | `0x3eb36c` | **COPY** | `(unique, 0x100001a5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 49 | `0x3eb36c` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 50 | `0x3eb370` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3eb37c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 52 | `0x3eb380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x3eb388` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 54 | `0x3eb38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 55 | `0x3eb390` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001d5, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 56 | `0x3eb390` | **CBRANCH** | `` | `(ram, 0x3eb3e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3eb390` | **COPY** | `(unique, 0x100001ad, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 58 | `0x3eb390` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 59 | `0x3eb398` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x3eb398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3eb3a0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 62 | `0x3eb3a0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x3eb3a0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3eb3a0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3eb3a4` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4010, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 66 | `0x3eb3a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40c8, 8)` | Integer addition |
| 67 | `0x3eb3ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 68 | `0x3eb3b0` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | Integer subtraction |
| 69 | `0x3eb3b8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100001dd, 8), (unique, 0x100001e5, 8)` | Signed integer less-than-or-equal (<=) |
| 70 | `0x3eb3b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3eb3b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018d, 8), (unique, 0x10000195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3eb3b8` | **COPY** | `(unique, 0x1000018d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 73 | `0x3eb3b8` | **COPY** | `(unique, 0x10000195, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 74 | `0x3eb3b8` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 75 | `0x3eb3b8` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 76 | `0x3eb3bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3eb3c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3eb3c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 79 | `0x3eb3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 80 | `0x3eb3d0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x40a8, 8)` | Integer addition |
| 81 | `0x3eb3d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 82 | `0x3eb3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 83 | `0x3eb3e0` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4010, 8), (unique, 0x100001ed, 8)` | Signed integer less-than-or-equal (<=) |
| 84 | `0x3eb3e0` | **CBRANCH** | `` | `(ram, 0x3eb3f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3eb3e0` | **COPY** | `(unique, 0x100001b5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 86 | `0x3eb3e0` | **CAST** | `(unique, 0x100001ed, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 87 | `0x3eb3e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x3eb3e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3eb3e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3eb3e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100001ad, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3eb3e4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3eb3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3eb3e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x3eb3e8` | **CBRANCH** | `` | `(ram, 0x3eb398, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3eb3f0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x3eb3f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 97 | `0x3eb3f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3eb3f8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100001f5, 8)` | Signed integer less-than (<) |
| 99 | `0x3eb3f8` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 100 | `0x3eb3fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3eb3fc` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 102 | `0x3eb3fc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3d000, 8)` | Direct copy/assignment of a value |
| 103 | `0x3eb3fc` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x40a8, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3eb3fc` | **BOOL_AND** | `(unique, 0x1000008f, 1)` | `(register, 0x108, 1), (register, 0x107, 1)` | Boolean AND |
| 105 | `0x3eb414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 566 | 572 | 6 |
| out | (register, 0x4008, 8) | ? | — | 218 | 285 | 67 |
| count | (register, 0x4010, 8) | ? | — | 62 | 603 | 541 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 260 | 499 | 239 |
| lVar7 | (unique, 0x100001bd, 8) | ? | — | 500 | 606 | 106 |
| lVar7 | (unique, 0x100001c5, 8) | ? | — | 500 | 607 | 107 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 260 | 499 | 239 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 154 | 500 | 346 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 243 | 605 | 362 |
| __n | (unique, 0x24100, 8) | ? | — | 304 | 612 | 308 |
| __n | (unique, 0x3b500, 8) | ? | — | 218 | 491 | 273 |
| __n | (unique, 0x3d000, 8) | ? | — | 110 | 389 | 279 |
| __n | (unique, 0x3d000, 8) | ? | — | 109 | 389 | 280 |
| __n | (unique, 0x1000019d, 8) | ? | — | 388 | 602 | 214 |
| __n | (unique, 0x100001a5, 8) | ? | — | 388 | 603 | 215 |
| __n | (register, 0x40a8, 8) | ? | — | 78 | 613 | 535 |
| __n | (register, 0x40a8, 8) | ? | — | 70 | 490 | 420 |
| __n | (register, 0x40a8, 8) | ? | — | 177 | 490 | 313 |
| __n | (register, 0x40a8, 8) | ? | — | 256 | 491 | 235 |
| sVar5 | (unique, 0x3b500, 8) | ? | — | 298 | 385 | 87 |
| sVar5 | (unique, 0x1000018d, 8) | ? | — | 385 | 600 | 215 |
| sVar5 | (unique, 0x10000195, 8) | ? | — | 385 | 601 | 216 |
| sVar5 | (register, 0x4050, 8) | ? | — | 265 | 611 | 346 |
| sVar5 | (register, 0x40b0, 8) | ? | — | 193 | 609 | 416 |
| pbVar6 | (unique, 0x100001ad, 8) | ? | — | 495 | 604 | 109 |
| pbVar6 | (unique, 0x100001b5, 8) | ? | — | 495 | 605 | 110 |
| pbVar6 | (register, 0x40c0, 8) | ? | — | 495 | 595 | 100 |
| pbVar6 | (register, 0x40c0, 8) | ? | — | 496 | 604 | 108 |
| pbVar6 | (register, 0x40c0, 8) | ? | — | 145 | 496 | 351 |
| pbVar6 | (register, 0x40c0, 8) | ? | — | 172 | 496 | 324 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 49 | 597 | 548 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 154 | 607 | 453 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 233 | 469 | 236 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 320 | 469 | 149 |
| lVar3 | (register, 0x4040, 8) | ? | — | 49 | 190 | 141 |
| lVar3 | (register, 0x4040, 8) | ? | — | 264 | 469 | 205 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| out | uchar * | 1 |
| count | typedef ssize_t __kernel_ssize_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x40c8, 8) | 0x3eb3e4 | INT_ADD@0x3eb3a8 |
| lVar7 | (register, 0x40c8, 8) | 0x3eb334 | INT_ADD@0x3eb338, INT_SUB@0x3eb35c, MULTIEQUAL@0x3eb3e4 |
| __n | (unique, 0x3b500, 8) | 0x3eb36c | CALL@0x3eb37c, INT_ADD@0x3eb388, MULTIEQUAL@0x3eb3e4, MULTIEQUAL@0x3eb3f4 |
| __n | (unique, 0x3d000, 8) | 0x3eb3fc | COPY@0x3eb3fc |
| __n | (register, 0x40a8, 8) | 0x3eb3f4 | INT_NOTEQUAL@0x3eb3f4, CAST@0x3eb3f8, MULTIEQUAL@0x3eb3fc |
| __n | (register, 0x40a8, 8) | 0x3eb3e4 | INT_SUB@0x3eb3a4, PTRADD@0x3eb3bc, INT_ADD@0x3eb3d0, MULTIEQUAL@0x3eb3f4 |
| sVar5 | (unique, 0x3b500, 8) | 0x3eb3b8 | CALL@0x3eb3c8, INT_ADD@0x3eb3d0, INT_ADD@0x3eb3d8 |
| pbVar6 | (register, 0x40c0, 8) | 0x3eb3e4 | PTRSUB@0x3eb3e4, PTRSUB@0x3eb398 |
| pbVar6 | (register, 0x40c0, 8) | 0x3eb334 | PTRSUB@0x3eb334, PTRSUB@0x3eb360, COPY@0x3eb390, PTRSUB@0x3eb344 |
| lVar3 | (register, 0x4040, 8) | 0x3eb3e4 | INT_SUB@0x3eb3ac |

### SSA Def-Use Graph

Nodes: 36 | Edges: 117

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb2d0 | — |
| block_1 | BlockNode | B1 | 0x3eb324 | — |
| block_2 | BlockNode | B2 | 0x3eb330 | — |
| block_3 | BlockNode | B3 | 0x3eb334 | — |
| block_4 | BlockNode | B4 | 0x3eb354 | — |
| block_5 | BlockNode | B5 | 0x3eb35c | — |
| block_6 | BlockNode | B6 | 0x3eb36c | — |
| block_7 | BlockNode | B7 | 0x3eb36c | — |
| block_8 | BlockNode | B8 | 0x3eb3e4 | — |
| block_9 | BlockNode | B9 | 0x3eb398 | — |
| block_10 | BlockNode | B10 | 0x3eb3b8 | — |
| block_11 | BlockNode | B11 | 0x3eb3b8 | — |
| block_12 | BlockNode | B12 | 0x3eb344 | — |
| block_13 | BlockNode | B13 | 0x3eb3f0 | — |
| block_14 | BlockNode | B14 | 0x3eb310 | — |
| block_15 | BlockNode | B15 | 0x3eb3f4 | — |
| block_16 | BlockNode | B16 | 0x3eb3fc | — |
| block_17 | BlockNode | B17 | 0x3eb3fc | — |
| stmt_0 | StmtNode | assignment | 0x3eb2f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eb2f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000092, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eb2f0 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000104, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3eb2f4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb2f4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eb2f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000114, 8) (unique, 0x100000a2, 8), (const, 0x78, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb2f4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3eb2f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eb304 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eb30c | 9 |
| expr_19 | ExprNode | (unique, 0x2200, 1) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3eb30c | 10 |
| expr_21 | ExprNode | None (ram, 0x3eb324, 1), (unique, 0x2200, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3eb314 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb314 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eb314 | 13 |
| expr_27 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000b2, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eb314 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000124, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eb318 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3eb31c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3eb320 | 17 |
| expr_35 | ExprNode | None (ram, 0x3eb3f4, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3eb328 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eb328 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eb328 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eb328 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c2, 8), (const, 0x78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eb32c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3eb32c | 23 |
| expr_47 | ExprNode | None (ram, 0x3eb3f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eb330 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eb330 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bd, 8) (register, 0x40c8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3eb334 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eb334 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eb334 | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 8) (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eb334 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3eb338 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40c8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eb340 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3eb340 | 32 |
| expr_65 | ExprNode | None (ram, 0x3eb354, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | load | 0x3eb344 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3eb344 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eb34c | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3eb34c | 36 |
| expr_73 | ExprNode | None (ram, 0x3eb334, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eb34c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x24100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eb358 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3eb358 | 39 |
| expr_79 | ExprNode | None (ram, 0x3eb3f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3eb35c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3eb360 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3eb360 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eb364 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eb36c | 44 |
| expr_89 | ExprNode | (unique, 0x3d00, 1) (register, 0x4010, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3eb36c | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3eb36c | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3eb36c | 47 |
| expr_95 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eb36c | 48 |
| expr_97 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4010, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eb36c | 49 |
| expr_99 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eb370 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | call | 0x3eb37c | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (unique... | — | — |
| stmt_104 | StmtNode | load | 0x3eb380 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3eb388 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3eb38c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3eb390 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001d5, 8), (register, 0x4010, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3eb390 | 56 |
| expr_113 | ExprNode | None (ram, 0x3eb3e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eb390 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3eb390 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d5, 8) (register, 0x40b0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3eb398 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eb398 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3eb3a0 | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3eb3a0 | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eb3a0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3eb3a0 | 64 |
| expr_129 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3eb3a4 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (register, 0x4010, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3eb3a8 | 66 |
| expr_133 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x40c8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eb3ac | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3eb3b0 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3eb3b8 | 69 |
| expr_139 | ExprNode | (unique, 0x4100, 1) (unique, 0x100001dd, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3eb3b8 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3eb3b8 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018d, 8), (unique, 0x10000195, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eb3b8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3eb3b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000195, 8) (register, 0x4060, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3eb3b8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4060, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3eb3b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4050, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3eb3bc | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x3eb3c0 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | call | 0x3eb3c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique,... | — | — |
| stmt_158 | StmtNode | load | 0x3eb3cc | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3eb3d0 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (unique, 0x3b500, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3eb3d8 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | store | 0x3eb3dc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3eb3e0 | 83 |
| expr_167 | ExprNode | (unique, 0x2200, 1) (register, 0x4010, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x3eb3e0 | 84 |
| expr_169 | ExprNode | None (ram, 0x3eb3f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3eb3e0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3eb3e0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3eb3e4 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3eb3e4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3eb3e4 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3eb3e4 | 90 |
| expr_181 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3eb3e4 | 91 |
| expr_183 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3eb3e4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3eb3e8 | 93 |
| expr_187 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3eb3e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x3eb398, 1), (unique, 0x31400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3eb3f0 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3eb3f4 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4010, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eb3f4 | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, ... | — | — |
| stmt_196 | StmtNode | assignment | 0x3eb3f8 | 98 |
| expr_197 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3eb3f8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40a8, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3eb3fc | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3eb3fc | 101 |
| expr_203 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3eb3fc | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (unique, 0x3d000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3eb3fc | 103 |
| expr_207 | ExprNode | (unique, 0x3d000, 8) (register, 0x40a8, 8), (unique, 0x3d000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3eb3fc | 104 |
| expr_209 | ExprNode | (unique, 0x1000008f, 1) (register, 0x108, 1), (register, 0x107, 1) | — | — |
| stmt_210 | StmtNode | return | 0x3eb414 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb2f0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3eb2f0 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x78, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000092, 8), (const, 0x78, 8) | inferred |
| 2 | 0x3eb2f0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000104, 8), (const, 0x18, 8) | inferred |
| 3 | 0x3eb2f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3eb2f4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 5 | 0x3eb2f4 | (unique, 0x10000114, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x78, 8)) | (unique, 0x10000114, 8) | (unique, 0x100000a2, 8), (const, 0x78, 8) | inferred |
| 6 | 0x3eb2f4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (const, 0x10, 8) | inferred |
| 7 | 0x3eb2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3eb304 | (register, 0x4048, 8) = (register, 0x4050, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 9 | 0x3eb30c | (unique, 0x2200, 1) = int_sless((register, 0x4048, 8), (register, 0x4010, 8)) | (unique, 0x2200, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 10 | 0x3eb30c | if ((unique, 0x2200, 1)) goto (ram, 0x3eb324, 1) |  | (ram, 0x3eb324, 1), (unique, 0x2200, 1) | inferred |
| 11 | 0x3eb314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3eb314 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 13 | 0x3eb314 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x78, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000b2, 8), (const, 0x78, 8) | inferred |
| 14 | 0x3eb314 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000124, 8), (const, 0x20, 8) | inferred |
| 15 | 0x3eb318 | (register, 0x40a8, 8) = copy((const, 0xfffffffffffffff6, 8)) | (register, 0x40a8, 8) | (const, 0xfffffffffffffff6, 8) | inferred |
| 16 | 0x3eb31c | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 17 | 0x3eb320 | branch((ram, 0x3eb3f4, 1)) |  | (ram, 0x3eb3f4, 1) | inferred |
| 18 | 0x3eb328 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 19 | 0x3eb328 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 20 | 0x3eb328 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3eb328 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x78, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c2, 8), (const, 0x78, 8) | inferred |
| 22 | 0x3eb32c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3eb32c | if ((unique, 0x31600, 1)) goto (ram, 0x3eb3f0, 1) |  | (ram, 0x3eb3f0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3eb330 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3eb330 | (unique, 0x100001bd, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100001bd, 8) | (register, 0x40c8, 8) | inferred |
| 26 | 0x3eb334 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3eb334 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 28 | 0x3eb334 | (register, 0x40c8, 8) = phi((unique, 0x100001bd, 8), (unique, 0x100001c5, 8)) | (register, 0x40c8, 8) | (unique, 0x100001bd, 8), (unique, 0x100001c5, 8) | inferred |
| 29 | 0x3eb334 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3eb338 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40c8, 8) | exact |
| 31 | 0x3eb340 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x2800, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x3eb340 | if ((unique, 0x2800, 1)) goto (ram, 0x3eb354, 1) |  | (ram, 0x3eb354, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x3eb344 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x3eb344 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 35 | 0x3eb34c | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3eb34c | if ((unique, 0x31400, 1)) goto (ram, 0x3eb334, 1) |  | (ram, 0x3eb334, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x3eb34c | (unique, 0x100001c5, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001c5, 8) | (unique, 0x24100, 8) | inferred |
| 38 | 0x3eb358 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4010, 8) | inferred |
| 39 | 0x3eb358 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb3f0, 1) |  | (ram, 0x3eb3f0, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x3eb35c | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40c8, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | exact |
| 41 | 0x3eb360 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 42 | 0x3eb360 | (unique, 0x1000014c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3eb364 | (register, 0x40b0, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x40b0, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 44 | 0x3eb36c | (unique, 0x3d00, 1) = int_slessequal((register, 0x4010, 8), (unique, 0x100001cd, 8)) | (unique, 0x3d00, 1) | (register, 0x4010, 8), (unique, 0x100001cd, 8) | inferred |
| 45 | 0x3eb36c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 46 | 0x3eb36c | (unique, 0x3b500, 8) = phi((unique, 0x1000019d, 8), (unique, 0x100001a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | inferred |
| 47 | 0x3eb36c | (unique, 0x1000019d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40b0, 8) | inferred |
| 48 | 0x3eb36c | (unique, 0x100001a5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100001a5, 8) | (register, 0x4010, 8) | inferred |
| 49 | 0x3eb36c | (unique, 0x100001cd, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001cd, 8) | (register, 0x40b0, 8) | inferred |
| 50 | 0x3eb370 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3eb37c | (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (u... | inferred |
| 52 | 0x3eb380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x3eb388 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 54 | 0x3eb38c | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 55 | 0x3eb390 | (unique, 0x2400, 1) = int_sless((unique, 0x100001d5, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (unique, 0x100001d5, 8), (register, 0x4010, 8) | inferred |
| 56 | 0x3eb390 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb3e4, 1) |  | (ram, 0x3eb3e4, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x3eb390 | (unique, 0x100001ad, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001ad, 8) | (register, 0x40c0, 8) | inferred |
| 58 | 0x3eb390 | (unique, 0x100001d5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001d5, 8) | (register, 0x40b0, 8) | inferred |
| 59 | 0x3eb398 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x3eb398 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3eb3a0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 62 | 0x3eb3a0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x3eb3a0 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3eb3a0 | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3eb3a4 | (register, 0x4060, 8) = (register, 0x4010, 8) - (register, 0x40a8, 8) | (register, 0x4060, 8) | (register, 0x4010, 8), (register, 0x40a8, 8) | exact |
| 66 | 0x3eb3a8 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x40c8, 8) | exact |
| 67 | 0x3eb3ac | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x24100, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | exact |
| 68 | 0x3eb3b0 | (register, 0x4050, 8) = (unique, 0x48700, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | exact |
| 69 | 0x3eb3b8 | (unique, 0x4100, 1) = int_slessequal((unique, 0x100001dd, 8), (unique, 0x100001e5, 8)) | (unique, 0x4100, 1) | (unique, 0x100001dd, 8), (unique, 0x100001e5, 8) | inferred |
| 70 | 0x3eb3b8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 71 | 0x3eb3b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000018d, 8), (unique, 0x10000195, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018d, 8), (unique, 0x10000195, 8) | inferred |
| 72 | 0x3eb3b8 | (unique, 0x1000018d, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000018d, 8) | (register, 0x4050, 8) | inferred |
| 73 | 0x3eb3b8 | (unique, 0x10000195, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000195, 8) | (register, 0x4060, 8) | inferred |
| 74 | 0x3eb3b8 | (unique, 0x100001dd, 8) = cast((register, 0x4060, 8)) | (unique, 0x100001dd, 8) | (register, 0x4060, 8) | inferred |
| 75 | 0x3eb3b8 | (unique, 0x100001e5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001e5, 8) | (register, 0x4050, 8) | inferred |
| 76 | 0x3eb3bc | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3eb3c0 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 78 | 0x3eb3c8 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un... | inferred |
| 79 | 0x3eb3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 80 | 0x3eb3d0 | (unique, 0x24100, 8) = (unique, 0x3b500, 8) + (register, 0x40a8, 8) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x40a8, 8) | exact |
| 81 | 0x3eb3d8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 82 | 0x3eb3dc | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 83 | 0x3eb3e0 | (unique, 0x2200, 1) = int_slessequal((register, 0x4010, 8), (unique, 0x100001ed, 8)) | (unique, 0x2200, 1) | (register, 0x4010, 8), (unique, 0x100001ed, 8) | inferred |
| 84 | 0x3eb3e0 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb3f4, 1) |  | (ram, 0x3eb3f4, 1), (unique, 0x2200, 1) | inferred |
| 85 | 0x3eb3e0 | (unique, 0x100001b5, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001b5, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x3eb3e0 | (unique, 0x100001ed, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001ed, 8) | (unique, 0x24100, 8) | inferred |
| 87 | 0x3eb3e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x3eb3e4 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 89 | 0x3eb3e4 | (register, 0x40a8, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 90 | 0x3eb3e4 | (register, 0x40c0, 8) = phi((unique, 0x100001ad, 8), (unique, 0x100001b5, 8)) | (register, 0x40c0, 8) | (unique, 0x100001ad, 8), (unique, 0x100001b5, 8) | inferred |
| 91 | 0x3eb3e4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x3eb3e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x18, 8) | inferred |
| 93 | 0x3eb3e8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3eb3e8 | if ((unique, 0x31400, 1)) goto (ram, 0x3eb398, 1) |  | (ram, 0x3eb398, 1), (unique, 0x31400, 1) | inferred |
| 95 | 0x3eb3f0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x3eb3f4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4010, 8) | inferred |
| 97 | 0x3eb3f4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x24100, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x24100, 8),... | inferred |
| 98 | 0x3eb3f8 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x100001f5, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x100001f5, 8) | inferred |
| 99 | 0x3eb3f8 | (unique, 0x100001f5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001f5, 8) | (register, 0x40a8, 8) | inferred |
| 100 | 0x3eb3fc | if ((unique, 0x1000008f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008f, 1) | inferred |
| 101 | 0x3eb3fc | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 102 | 0x3eb3fc | (register, 0x4000, 8) = copy((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (unique, 0x3d000, 8) | inferred |
| 103 | 0x3eb3fc | (unique, 0x3d000, 8) = phi((register, 0x40a8, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x40a8, 8), (unique, 0x3d000, 8) | inferred |
| 104 | 0x3eb3fc | (unique, 0x1000008f, 1) = bool_and((register, 0x108, 1), (register, 0x107, 1)) | (unique, 0x1000008f, 1) | (register, 0x108, 1), (register, 0x107, 1) | inferred |
| 105 | 0x3eb414 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb2d0\n0x3eb30c"]
    BB1["Block 1\n0x3eb324\n0x3eb32c"]
    BB2["Block 2\n0x3eb330\n0x3eb330"]
    BB3["Block 3\n0x3eb334\n0x3eb340"]
    BB4["Block 4\n0x3eb354\n0x3eb358"]
    BB5["Block 5\n0x3eb35c\n0x3eb36c"]
    BB6["Block 6\n0x3eb36c\n0x3eb36c"]
    BB7["Block 7\n0x3eb36c\n0x3eb390"]
    BB8["Block 8\n0x3eb3e4\n0x3eb3e8"]
    BB9["Block 9\n0x3eb398\n0x3eb3b8"]
    BB10["Block 10\n0x3eb3b8\n0x3eb3b8"]
    BB11["Block 11\n0x3eb3b8\n0x3eb3e0"]
    BB12["Block 12\n0x3eb344\n0x3eb34c"]
    BB13["Block 13\n0x3eb3f0\n0x3eb3f0"]
    BB14["Block 14\n0x3eb310\n0x3eb320"]
    BB15["Block 15\n0x3eb3f4\n0x3eb3fc"]
    BB16["Block 16\n0x3eb3fc\n0x3eb3fc"]
    BB17["Block 17\n0x3eb3fc\n0x3eb414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB8
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb2d0 | 0x3eb30c | 0 | 2 |
| 1 | 0x3eb324 | 0x3eb32c | 1 | 2 |
| 2 | 0x3eb330 | 0x3eb330 | 1 | 1 |
| 3 | 0x3eb334 | 0x3eb340 | 2 | 2 |
| 4 | 0x3eb354 | 0x3eb358 | 1 | 2 |
| 5 | 0x3eb35c | 0x3eb36c | 1 | 2 |
| 6 | 0x3eb36c | 0x3eb36c | 1 | 1 |
| 7 | 0x3eb36c | 0x3eb390 | 2 | 2 |
| 8 | 0x3eb3e4 | 0x3eb3e8 | 2 | 2 |
| 9 | 0x3eb398 | 0x3eb3b8 | 1 | 2 |
| 10 | 0x3eb3b8 | 0x3eb3b8 | 1 | 1 |
| 11 | 0x3eb3b8 | 0x3eb3e0 | 2 | 2 |
| 12 | 0x3eb344 | 0x3eb34c | 1 | 2 |
| 13 | 0x3eb3f0 | 0x3eb3f0 | 3 | 1 |
| 14 | 0x3eb310 | 0x3eb320 | 1 | 1 |
| 15 | 0x3eb3f4 | 0x3eb3fc | 5 | 2 |
| 16 | 0x3eb3fc | 0x3eb3fc | 1 | 1 |
| 17 | 0x3eb3fc | 0x3eb414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb2d0\n0x3eb30f"]
    BB1["Block 1\n0x3eb310\n0x3eb323"]
    BB2["Block 2\n0x3eb324\n0x3eb32f"]
    BB3["Block 3\n0x3eb330\n0x3eb333"]
    BB4["Block 4\n0x3eb334\n0x3eb343"]
    BB5["Block 5\n0x3eb344\n0x3eb34f"]
    BB6["Block 6\n0x3eb350\n0x3eb353"]
    BB7["Block 7\n0x3eb354\n0x3eb35b"]
    BB8["Block 8\n0x3eb35c\n0x3eb393"]
    BB9["Block 9\n0x3eb394\n0x3eb397"]
    BB10["Block 10\n0x3eb398\n0x3eb3e3"]
    BB11["Block 11\n0x3eb3e4\n0x3eb3eb"]
    BB12["Block 12\n0x3eb3ec\n0x3eb3ef"]
    BB13["Block 13\n0x3eb3f0\n0x3eb3f3"]
    BB14["Block 14\n0x3eb3f4\n0x3eb417"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB14
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb2d0 | 0x3eb30f | 16 |
| 1 | 0x3eb310 | 0x3eb323 | 5 |
| 2 | 0x3eb324 | 0x3eb32f | 3 |
| 3 | 0x3eb330 | 0x3eb333 | 1 |
| 4 | 0x3eb334 | 0x3eb343 | 4 |
| 5 | 0x3eb344 | 0x3eb34f | 3 |
| 6 | 0x3eb350 | 0x3eb353 | 1 |
| 7 | 0x3eb354 | 0x3eb35b | 2 |
| 8 | 0x3eb35c | 0x3eb393 | 14 |
| 9 | 0x3eb394 | 0x3eb397 | 1 |
| 10 | 0x3eb398 | 0x3eb3e3 | 19 |
| 11 | 0x3eb3e4 | 0x3eb3eb | 2 |
| 12 | 0x3eb3ec | 0x3eb3ef | 1 |
| 13 | 0x3eb3f0 | 0x3eb3f3 | 1 |
| 14 | 0x3eb3f4 | 0x3eb417 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 8 | 9 |
| 3 | 12 |
| 1 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | out | uchar * |
| parameter | count | typedef ssize_t __kernel_ssize_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    feed_read["feed_read"]
    memcpy_callee["memcpy"]
    feed_read -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    feed_read -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3eb37c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3eb3c8` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d848` | — | — | DATA | No | Yes |
| `0x86c098` | — | — | INDIRECTION | No | Yes |
| `0x89cdd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | feed_read | — | WRITE | Yes | Yes |
