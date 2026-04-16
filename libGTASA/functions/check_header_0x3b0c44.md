# Function: `check_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b0c44` |
| **Signature** | `void check_header(gz_stream * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 380 |
| **Body Range** | `0x3b0c44` .. `0x3b1233` |

## Function Metadata

**Comment:**

gzio.c:263
DWARF DIE: 196585
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b0c44
 * Signature: void check_header(gz_stream * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: ferror @ 0x331200 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: Bytef * | Bytef
 * TYPE: Byte * | Byte
 * TYPE: gz_stream * | gz_stream
 */

/* gzio.c:263
   DWARF DIE: 196585
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void check_header(gz_stream *s)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uInt uVar4;
  int iVar5;
  undefined4 *puVar6;
  size_t sVar7;
  uint uVar8;
  uInt uVar9;
  Bytef *pBVar10;
  Byte *pBVar11;
  byte *pbVar12;
  uint uVar13;
  
                    /* Unresolved local var: uInt len@[???]
                       Unresolved local var: int c@[???]
                       Unresolved local var: int flags@[???]
                       Unresolved local var: int method@[???] */
  uVar8 = 0;
                    /* Begin: inline int get_byte(gz_stream * s) */
  if (s->z_eof == 0) goto LAB_003b0c84;
  while (uVar13 = 0xffffffff, uVar8 < 2) {
    while( true ) {
      if (uVar13 != gz_magic[uVar8]) {
        if (uVar8 != 0) {
          (s->stream).avail_in = (s->stream).avail_in + 1;
          (s->stream).next_in = (s->stream).next_in + -1;
        }
        if (uVar13 != 0xffffffff) {
          uVar4 = (s->stream).avail_in;
          pBVar10 = (s->stream).next_in;
          s->transparent = 1;
          (s->stream).avail_in = uVar4 + 1;
          (s->stream).next_in = pBVar10 + -1;
        }
        uVar8 = (uint)((s->stream).avail_in == 0);
        goto LAB_003b0d74;
      }
      uVar8 = uVar8 + 1;
      if (s->z_eof != 0) break;
LAB_003b0c84:
      uVar4 = (s->stream).avail_in;
      if (uVar4 == 0) {
        puVar6 = (undefined4 *)__errno();
        *puVar6 = 0;
        sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
        uVar4 = (uInt)sVar7;
        (s->stream).avail_in = uVar4;
        if (uVar4 != 0) {
          pbVar12 = s->inbuf;
          (s->stream).next_in = pbVar12;
          goto LAB_003b0cbc;
        }
        s->z_eof = 1;
        iVar5 = ferror((FILE *)s->file);
        uVar13 = 0xffffffff;
        if (iVar5 != 0) {
          s->z_err = -1;
        }
      }
      else {
        pbVar12 = (s->stream).next_in;
LAB_003b0cbc:
        (s->stream).avail_in = uVar4 - 1;
        (s->stream).next_in = pbVar12 + 1;
        uVar13 = (uint)*pbVar12;
      }
      if (1 < uVar8) goto LAB_003b0d14;
    }
  }
LAB_003b0d14:
                    /* Begin: inline int get_byte(gz_stream * s) */
  if (s->z_eof != 0) {
LAB_003b0d1c:
    uVar8 = 0xfffffffd;
    goto LAB_003b0d74;
  }
  uVar4 = (s->stream).avail_in;
  if (uVar4 == 0) {
    puVar6 = (undefined4 *)__errno();
    *puVar6 = 0;
    sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
    uVar4 = (uInt)sVar7;
    (s->stream).avail_in = uVar4;
    if (uVar4 == 0) {
      s->z_eof = 1;
      iVar5 = ferror((FILE *)s->file);
      if (iVar5 != 0) {
        s->z_err = -1;
      }
      goto LAB_003b0d1c;
    }
    pbVar12 = s->inbuf;
    (s->stream).next_in = pbVar12;
  }
  else {
    pbVar12 = (s->stream).next_in;
  }
  uVar4 = uVar4 - 1;
  (s->stream).next_in = pbVar12 + 1;
  (s->stream).avail_in = uVar4;
  uVar8 = 0xfffffffd;
  if ((uVar13 != 8) || (bVar1 = *pbVar12, uVar8 = 0xfffffffd, (bVar1 & 0xe0) != 0))
  goto LAB_003b0d74;
  iVar5 = 6;
  uVar9 = uVar4;
  do {
                    /* Begin: inline int get_byte(gz_stream * s) */
    while (s->z_eof == 0) {
      if (uVar9 == 0) {
        puVar6 = (undefined4 *)__errno();
        *puVar6 = 0;
        sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
        uVar9 = (uInt)sVar7;
        (s->stream).avail_in = uVar9;
        if (uVar9 != 0) {
          pBVar10 = s->inbuf;
          (s->stream).next_in = pBVar10;
          goto LAB_003b0e4c;
        }
        s->z_eof = 1;
        iVar3 = ferror((FILE *)s->file);
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          s->z_err = -1;
        }
      }
      else {
        pBVar10 = (s->stream).next_in;
LAB_003b0e4c:
        uVar4 = uVar9 - 1;
        (s->stream).next_in = pBVar10 + 1;
        (s->stream).avail_in = uVar4;
      }
      iVar5 = iVar5 + -1;
      uVar9 = uVar4;
      if (iVar5 == 0) goto LAB_003b0ea0;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
LAB_003b0ea0:
  if ((bVar1 >> 2 & 1) != 0) {
                    /* Begin: inline int get_byte(gz_stream * s) */
    if (s->z_eof == 0) {
      if (uVar4 == 0) {
        puVar6 = (undefined4 *)__errno();
        *puVar6 = 0;
        sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
        uVar4 = (uInt)sVar7;
        (s->stream).avail_in = uVar4;
        if (uVar4 != 0) {
          pbVar12 = s->inbuf;
          iVar5 = s->z_eof;
          (s->stream).next_in = pbVar12;
          goto LAB_003b0f14;
        }
        s->z_eof = 1;
        iVar5 = ferror((FILE *)s->file);
        uVar13 = 0xffffffff;
        uVar4 = 0;
        uVar8 = 0xffffffff;
        if (iVar5 != 0) {
          uVar4 = 0;
          s->z_err = -1;
          uVar8 = 0xffffffff;
          goto LAB_003b0fa4;
        }
      }
      else {
        pbVar12 = (s->stream).next_in;
        iVar5 = 0;
LAB_003b0f14:
        uVar4 = uVar4 - 1;
        (s->stream).avail_in = uVar4;
        (s->stream).next_in = pbVar12 + 1;
        uVar13 = (uint)*pbVar12;
                    /* Begin: inline int get_byte(gz_stream * s) */
        uVar8 = (uint)*pbVar12;
        if (iVar5 == 0) {
          if (uVar4 == 0) {
            puVar6 = (undefined4 *)__errno();
            *puVar6 = 0;
            sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
            uVar4 = (uInt)sVar7;
            (s->stream).avail_in = uVar4;
            if (uVar4 == 0) {
              s->z_eof = 1;
              iVar5 = ferror((FILE *)s->file);
              uVar8 = 0xffffffff;
              uVar4 = 0;
              if (iVar5 != 0) {
                uVar4 = 0;
                s->z_err = -1;
              }
              goto LAB_003b0fa4;
            }
            pbVar12 = s->inbuf;
            (s->stream).next_in = pbVar12;
          }
          else {
            pbVar12 = (s->stream).next_in;
          }
          uVar4 = uVar4 - 1;
          (s->stream).avail_in = uVar4;
          (s->stream).next_in = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
          goto LAB_003b0fa4;
        }
      }
      uVar13 = uVar8;
      uVar8 = 0xffffffff;
    }
    else {
      uVar13 = 0xffffffff;
      uVar8 = 0xffffffff;
    }
LAB_003b0fa4:
    if (uVar8 * 0x100 + uVar13 != 0) {
      iVar5 = uVar8 * -0x100 - uVar13;
      do {
                    /* Begin: inline int get_byte(gz_stream * s) */
        if (s->z_eof != 0) break;
        if (uVar4 == 0) {
          puVar6 = (undefined4 *)__errno();
          *puVar6 = 0;
          sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
          uVar4 = (uInt)sVar7;
          (s->stream).avail_in = uVar4;
          if (uVar4 == 0) {
            s->z_eof = 1;
            iVar5 = ferror((FILE *)s->file);
            uVar4 = 0;
            if (iVar5 != 0) {
              uVar4 = 0;
              s->z_err = -1;
              bVar2 = bVar1 >> 3 & 1;
              goto joined_r0x003b11f0;
            }
            break;
          }
          pBVar10 = s->inbuf;
          (s->stream).next_in = pBVar10;
        }
        else {
          pBVar10 = (s->stream).next_in;
        }
        uVar4 = uVar4 - 1;
        iVar5 = iVar5 + 1;
        (s->stream).avail_in = uVar4;
        (s->stream).next_in = pBVar10 + 1;
      } while (iVar5 != 0);
    }
  }
  bVar2 = bVar1 >> 3 & 1;
joined_r0x003b11f0:
                    /* Begin: inline int get_byte(gz_stream * s) */
  if ((bVar2 == 0) || (s->z_eof != 0)) goto LAB_003b1064;
  if (uVar4 != 0) {
    pbVar12 = (s->stream).next_in;
LAB_003b104c:
    uVar4 = uVar4 - 1;
    (s->stream).avail_in = uVar4;
    (s->stream).next_in = pbVar12 + 1;
    bVar2 = *pbVar12;
    goto joined_r0x003b11f0;
  }
  puVar6 = (undefined4 *)__errno();
  *puVar6 = 0;
  sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
  uVar4 = (uInt)sVar7;
  (s->stream).avail_in = uVar4;
  if (uVar4 != 0) {
    pbVar12 = s->inbuf;
    (s->stream).next_in = pbVar12;
    goto LAB_003b104c;
  }
  s->z_eof = 1;
  iVar5 = ferror((FILE *)s->file);
  uVar4 = 0;
  if (iVar5 != 0) {
    uVar4 = 0;
    s->z_err = -1;
    bVar2 = bVar1 >> 4 & 1;
    goto joined_r0x003b110c;
  }
LAB_003b1064:
  bVar2 = bVar1 >> 4 & 1;
joined_r0x003b110c:
                    /* Begin: inline int get_byte(gz_stream * s) */
  if ((bVar2 == 0) || (s->z_eof != 0)) goto joined_r0x003b1134;
  if (uVar4 != 0) {
    pbVar12 = (s->stream).next_in;
LAB_003b10a4:
    uVar4 = uVar4 - 1;
    (s->stream).avail_in = uVar4;
    (s->stream).next_in = pbVar12 + 1;
    bVar2 = *pbVar12;
    goto joined_r0x003b110c;
  }
  puVar6 = (undefined4 *)__errno();
  *puVar6 = 0;
  sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
  uVar4 = (uInt)sVar7;
  (s->stream).avail_in = uVar4;
  if (uVar4 != 0) {
    pbVar12 = s->inbuf;
    (s->stream).next_in = pbVar12;
    goto LAB_003b10a4;
  }
  s->z_eof = 1;
  iVar5 = ferror((FILE *)s->file);
  uVar4 = 0;
  if (iVar5 != 0) {
    uVar4 = 0;
    s->z_err = -1;
  }
joined_r0x003b1134:
                    /* Begin: inline int get_byte(gz_stream * s) */
  if (((bVar1 >> 1 & 1) != 0) && (s->z_eof == 0)) {
    if (uVar4 == 0) {
      puVar6 = (undefined4 *)__errno();
      *puVar6 = 0;
      sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
      uVar4 = (uInt)sVar7;
      (s->stream).avail_in = uVar4;
      if (uVar4 != 0) {
        pBVar11 = s->inbuf;
        iVar5 = s->z_eof;
        uVar4 = uVar4 - 1;
        (s->stream).avail_in = uVar4;
        (s->stream).next_in = pBVar11 + 1;
        if (iVar5 != 0) goto LAB_003b11bc;
        goto LAB_003b10e0;
      }
LAB_003b11f8:
      s->z_eof = 1;
      iVar5 = ferror((FILE *)s->file);
      if (iVar5 != 0) {
        s->z_err = -1;
      }
    }
    else {
      uVar4 = uVar4 - 1;
      (s->stream).avail_in = uVar4;
      (s->stream).next_in = (s->stream).next_in + 1;
LAB_003b10e0:
      if (uVar4 == 0) {
        puVar6 = (undefined4 *)__errno();
        *puVar6 = 0;
        sVar7 = fread(s->inbuf,1,0x4000,(FILE *)s->file);
        uVar4 = (uInt)sVar7;
        (s->stream).avail_in = uVar4;
        if (uVar4 == 0) goto LAB_003b11f8;
        pBVar10 = s->inbuf;
        (s->stream).next_in = pBVar10;
      }
      else {
        pBVar10 = (s->stream).next_in;
      }
      (s->stream).avail_in = uVar4 - 1;
      (s->stream).next_in = pBVar10 + 1;
    }
  }
LAB_003b11bc:
  uVar8 = 0xfffffffd;
  if (s->z_eof == 0) {
    uVar8 = 0;
  }
LAB_003b0d74:
  s->z_err = uVar8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b0c60` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3b0c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x3b0c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b0c70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3b0c70` | **CBRANCH** | `` | `(ram, 0x3b0c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3b0c74` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3b0c74` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x3b0c7c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 8 | `0x3b0c7c` | **CBRANCH** | `` | `(ram, 0x3b0cd8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b0c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b0c84` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3b0c84` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b0c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3b0c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3b0c88` | **CBRANCH** | `` | `(ram, 0x3b0c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b0c8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000720, 8)` | Load value from memory address |
| 16 | `0x3b0c8c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b0c8c` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b0c90` | **BRANCH** | `` | `(ram, 0x3b0cbc, 1)` | Unconditional jump to target address |
| 19 | `0x3b0c94` | **CALL** | `(unique, 0x10000954, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 20 | `0x3b0c94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000954, 8)` | Type cast without changing bit representation |
| 21 | `0x3b0c98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3b0c9c` | **LOAD** | `(unique, 0x1000095c, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x3b0c9c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 24 | `0x3b0c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b0c9c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b0c9c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000095c, 8)` | Type cast without changing bit representation |
| 27 | `0x3b0ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 28 | `0x3b0cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 29 | `0x3b0cac` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x3b0cac` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b0cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3b0cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x3b0cb0` | **CBRANCH** | `` | `(ram, 0x3b0cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3b0cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3b0cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b0cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (register, 0x4040, 8)` | Store value to memory address |
| 37 | `0x3b0cb8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b0cb8` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b0cbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x3b0cbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3b0cbc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3b0cc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3b0cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 44 | `0x3b0cc4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b0cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b0cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x3b0cc8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3b0cc8` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b0ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 50 | `0x3b0ccc` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3b0cd8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3b0cd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x3b0cd8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3b0cd8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x100001a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3b0cd8` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0x819244, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b0cd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dc, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3b0cdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (unique, 0x49a00, 4)` | Integer inequality comparison (!=) |
| 58 | `0x3b0ce0` | **CBRANCH** | `` | `(ram, 0x3b0d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3b0ce4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x3b0ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x3b0ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b0cec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3b0cec` | **CBRANCH** | `` | `(ram, 0x3b0c74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3b0cf4` | **LOAD** | `(unique, 0x10000964, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3b0cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b0cf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000964, 8)` | Type cast without changing bit representation |
| 67 | `0x3b0cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 68 | `0x3b0cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3b0cfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x3b0d00` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 71 | `0x3b0d04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3b0d04` | **CBRANCH** | `` | `(ram, 0x3b0cd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3b0d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 74 | `0x3b0d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b0d10` | **INT_LESS** | `(unique, 0x1000019f, 1)` | `(const, 0x1, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 76 | `0x3b0d10` | **CBRANCH** | `` | `(ram, 0x3b0cd8, 1), (unique, 0x1000019f, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3b0d10` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3b0d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3b0d14` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100001a0, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3b0d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3b0d18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x3b0d18` | **CBRANCH** | `` | `(ram, 0x3b0d8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3b0d1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 84 | `0x3b0d20` | **BRANCH** | `` | `(ram, 0x3b0d74, 1)` | Unconditional jump to target address |
| 85 | `0x3b0d20` | **COPY** | `(unique, 0x10000930, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 86 | `0x3b0d24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3b0d24` | **CBRANCH** | `` | `(ram, 0x3b0d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3b0d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x3b0d28` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b0d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3b0d2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000750, 8)` | Load value from memory address |
| 92 | `0x3b0d2c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3b0d2c` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3b0d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x3b0d34` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3b0d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 97 | `0x3b0d38` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3b0d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3b0d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (register, 0x4048, 8)` | Store value to memory address |
| 100 | `0x3b0d3c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3b0d3c` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3b0d40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 103 | `0x3b0d44` | **CBRANCH** | `` | `(ram, 0x3b0d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3b0d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x3b0d48` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b0d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b0d4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 108 | `0x3b0d4c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b0d4c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3b0d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x3b0d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b0d58` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x3b0d5c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3b0d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 115 | `0x3b0d60` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b0d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b0d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000780, 8), (register, 0x4048, 8)` | Store value to memory address |
| 118 | `0x3b0d64` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3b0d64` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3b0d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x3b0d68` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3b0d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b0d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x3b0d70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x3b0d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 126 | `0x3b0d74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000930, 4), (unique, 0x10000934, 4), (unique, 0x10000938...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3b0d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3b0d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x3b0d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x3b0d8c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b0d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b0d90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x3b0d90` | **CBRANCH** | `` | `(ram, 0x3b0d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3b0d94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000798, 8)` | Load value from memory address |
| 135 | `0x3b0d94` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3b0d94` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3b0d98` | **BRANCH** | `` | `(ram, 0x3b0dc8, 1)` | Unconditional jump to target address |
| 138 | `0x3b0d9c` | **CALL** | `(unique, 0x1000096c, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 139 | `0x3b0d9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000096c, 8)` | Type cast without changing bit representation |
| 140 | `0x3b0da0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x3b0da4` | **LOAD** | `(unique, 0x10000974, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 142 | `0x3b0da4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 143 | `0x3b0da4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3b0da4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3b0da4` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000974, 8)` | Type cast without changing bit representation |
| 146 | `0x3b0db4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 147 | `0x3b0db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 148 | `0x3b0db8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x3b0db8` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3b0db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3b0dbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x3b0dbc` | **CBRANCH** | `` | `(ram, 0x3b0eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3b0dc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x3b0dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3b0dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 156 | `0x3b0dc4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3b0dc4` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3b0dc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3b0dc8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3b0dc8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3b0dcc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 162 | `0x3b0dd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 163 | `0x3b0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 164 | `0x3b0dd4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3b0dd4` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3b0dd8` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 167 | `0x3b0dd8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 168 | `0x3b0ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 169 | `0x3b0ddc` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3b0ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b0de0` | **CBRANCH** | `` | `(ram, 0x3b0d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3b0de0` | **COPY** | `(unique, 0x10000934, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 173 | `0x3b0de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 174 | `0x3b0de8` | **INT_AND** | `(unique, 0x1000017f, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 175 | `0x3b0dec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000017f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x3b0dec` | **CBRANCH** | `` | `(ram, 0x3b0d74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3b0dec` | **COPY** | `(unique, 0x10000938, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 178 | `0x3b0df0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 179 | `0x3b0dfc` | **COPY** | `(unique, 0x10000948, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 180 | `0x3b0e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x3b0e00` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4), (unique, 0x10000910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3b0e00` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4), (unique, 0x10000915, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3b0e00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000948, 4), (unique, 0x1000094c, 4), (unique, 0x10000950...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3b0e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3b0e04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x3b0e04` | **CBRANCH** | `` | `(ram, 0x3b0e14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3b0e08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 188 | `0x3b0e0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 189 | `0x3b0e0c` | **CBRANCH** | `` | `(ram, 0x3b0e00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3b0e0c` | **COPY** | `(unique, 0x1000094c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 191 | `0x3b0e14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x3b0e14` | **CBRANCH** | `` | `(ram, 0x3b0e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3b0e18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c0, 8)` | Load value from memory address |
| 194 | `0x3b0e18` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3b0e18` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3b0e1c` | **BRANCH** | `` | `(ram, 0x3b0e4c, 1)` | Unconditional jump to target address |
| 197 | `0x3b0e20` | **CALL** | `(unique, 0x10000984, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 198 | `0x3b0e20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000984, 8)` | Type cast without changing bit representation |
| 199 | `0x3b0e24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x3b0e28` | **LOAD** | `(unique, 0x1000098c, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x3b0e28` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 202 | `0x3b0e28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3b0e28` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3b0e28` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 205 | `0x3b0e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 206 | `0x3b0e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 207 | `0x3b0e3c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x3b0e3c` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3b0e3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3b0e40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x3b0e40` | **CBRANCH** | `` | `(ram, 0x3b0e6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3b0e44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x3b0e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3b0e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 215 | `0x3b0e48` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3b0e48` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3b0e4c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 218 | `0x3b0e4c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3b0e4c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3b0e50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x3b0e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 222 | `0x3b0e54` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3b0e54` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3b0e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 225 | `0x3b0e5c` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3b0e5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3b0e6c` | **LOAD** | `(unique, 0x10000994, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x3b0e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3b0e6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000994, 8)` | Type cast without changing bit representation |
| 230 | `0x3b0e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 231 | `0x3b0e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3b0e74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x3b0e78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x3b0e78` | **CBRANCH** | `` | `(ram, 0x3b0e94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3b0e7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x3b0e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 237 | `0x3b0e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3b0e8c` | **INT_EQUAL** | `(unique, 0x10000914, 1)` | `(unique, 0x10000910, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x3b0e8c` | **CBRANCH** | `` | `(ram, 0x3b0e00, 1), (unique, 0x10000914, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3b0e8c` | **INT_ADD** | `(unique, 0x10000910, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 241 | `0x3b0e8c` | **MULTIEQUAL** | `(unique, 0x10000915, 4)` | `(register, 0x4000, 4), (unique, 0x100001ba, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3b0e8c` | **COPY** | `(unique, 0x10000950, 4)` | `(unique, 0x10000915, 4)` | Direct copy/assignment of a value |
| 243 | `0x3b0e9c` | **COPY** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x3b0ea0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x3b0ea0` | **CBRANCH** | `` | `(ram, 0x3b100c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3b0ea0` | **INT_RIGHT** | `(unique, 0x10000149, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x3b0ea0` | **INT_AND** | `(unique, 0x1000014a, 1)` | `(unique, 0x10000149, 1), (const, 0x1, 1)` | Bitwise AND |
| 248 | `0x3b0ea0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000915, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3b0ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x3b0ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3b0ea8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x3b0ea8` | **CBRANCH** | `` | `(ram, 0x3b0ed4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3b0eac` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 254 | `0x3b0eb0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 255 | `0x3b0eb4` | **BRANCH** | `` | `(ram, 0x3b0fa4, 1)` | Unconditional jump to target address |
| 256 | `0x3b0eb8` | **LOAD** | `(unique, 0x1000097c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x3b0eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3b0eb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000097c, 8)` | Type cast without changing bit representation |
| 259 | `0x3b0ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 260 | `0x3b0ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3b0ec0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x3b0ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x3b0ec4` | **CBRANCH** | `` | `(ram, 0x3b0d1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3b0ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 265 | `0x3b0ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3b0ed0` | **BRANCH** | `` | `(ram, 0x3b0d1c, 1)` | Unconditional jump to target address |
| 267 | `0x3b0ed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 268 | `0x3b0ed4` | **CBRANCH** | `` | `(ram, 0x3b0ee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3b0ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8)` | Load value from memory address |
| 270 | `0x3b0ed8` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3b0ed8` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3b0edc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x3b0ee0` | **BRANCH** | `` | `(ram, 0x3b0f14, 1)` | Unconditional jump to target address |
| 274 | `0x3b0ee4` | **CALL** | `(unique, 0x1000099c, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 275 | `0x3b0ee4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000099c, 8)` | Type cast without changing bit representation |
| 276 | `0x3b0ee8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x3b0eec` | **LOAD** | `(unique, 0x100009a4, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 278 | `0x3b0eec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 279 | `0x3b0eec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3b0eec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3b0eec` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100009a4, 8)` | Type cast without changing bit representation |
| 282 | `0x3b0efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 283 | `0x3b0f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 284 | `0x3b0f00` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x3b0f00` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3b0f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000404, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3b0f04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x3b0f04` | **CBRANCH** | `` | `(ram, 0x3b0f40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3b0f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x3b0f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x3b0f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x3b0f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3b0f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 294 | `0x3b0f10` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3b0f10` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3b0f14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 297 | `0x3b0f14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3b0f14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3b0f14` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3b0f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3b0f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 302 | `0x3b0f1c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3b0f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3b0f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000808, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 305 | `0x3b0f20` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3b0f20` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3b0f24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 308 | `0x3b0f24` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x3b0f24` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 310 | `0x3b0f28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x3b0f28` | **CBRANCH** | `` | `(ram, 0x3b0f34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3b0f28` | **COPY** | `(unique, 0x1000093c, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 313 | `0x3b0f2c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 314 | `0x3b0f2c` | **MULTIEQUAL** | `(unique, 0x10000944, 4)` | `(unique, 0x1000093c, 4), (unique, 0x10000940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3b0f2c` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(unique, 0x78c00, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3b0f2c` | **COPY** | `(register, 0x40a8, 4)` | `(unique, 0x10000944, 4)` | Direct copy/assignment of a value |
| 317 | `0x3b0f30` | **BRANCH** | `` | `(ram, 0x3b0fa4, 1)` | Unconditional jump to target address |
| 318 | `0x3b0f34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 319 | `0x3b0f34` | **CBRANCH** | `` | `(ram, 0x3b0f64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 320 | `0x3b0f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000810, 8)` | Load value from memory address |
| 321 | `0x3b0f38` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3b0f38` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3b0f3c` | **BRANCH** | `` | `(ram, 0x3b0f90, 1)` | Unconditional jump to target address |
| 324 | `0x3b0f40` | **LOAD** | `(unique, 0x100009ac, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x3b0f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3b0f40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009ac, 8)` | Type cast without changing bit representation |
| 327 | `0x3b0f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 328 | `0x3b0f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3b0f48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 330 | `0x3b0f4c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 331 | `0x3b0f4c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 332 | `0x3b0f50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x3b0f50` | **CBRANCH** | `` | `(ram, 0x3b0f2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3b0f50` | **COPY** | `(unique, 0x100001c2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x3b0f50` | **COPY** | `(unique, 0x10000940, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 336 | `0x3b0f54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 337 | `0x3b0f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 338 | `0x3b0f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x3b0f5c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 340 | `0x3b0f60` | **BRANCH** | `` | `(ram, 0x3b0fa4, 1)` | Unconditional jump to target address |
| 341 | `0x3b0f64` | **CALL** | `(unique, 0x100009b4, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 342 | `0x3b0f64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009b4, 8)` | Type cast without changing bit representation |
| 343 | `0x3b0f68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x3b0f6c` | **LOAD** | `(unique, 0x100009bc, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 345 | `0x3b0f6c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 346 | `0x3b0f6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3b0f6c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3b0f6c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100009bc, 8)` | Type cast without changing bit representation |
| 349 | `0x3b0f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 350 | `0x3b0f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 351 | `0x3b0f80` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x3b0f80` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3b0f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3b0f84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 355 | `0x3b0f84` | **CBRANCH** | `` | `(ram, 0x3b1214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3b0f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x3b0f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3b0f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000820, 8), (register, 0x4040, 8)` | Store value to memory address |
| 359 | `0x3b0f8c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3b0f8c` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3b0f90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 362 | `0x3b0f90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3b0f90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3b0f94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3b0f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 366 | `0x3b0f98` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3b0f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000494, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3b0f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 369 | `0x3b0f9c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3b0f9c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x3b0fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 372 | `0x3b0fa0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 373 | `0x3b0fa4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x100, 4)` | Integer multiplication |
| 374 | `0x3b0fa4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3b0fa4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3b0fa4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x1000018e, 4), (unique, 0x78c00, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3b0fa8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (register, 0x40a8, 4)` | Integer addition |
| 378 | `0x3b0fac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x3b0fac` | **CBRANCH** | `` | `(ram, 0x3b100c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 380 | `0x3b0fb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000153, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 381 | `0x3b0fb4` | **INT_MULT** | `(unique, 0x10000153, 4)` | `(register, 0x4040, 4), (const, 0xffffff00, 4)` | Integer multiplication |
| 382 | `0x3b0fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x3b0fb8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3b0fb8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3b0fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x3b0fbc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x3b0fbc` | **CBRANCH** | `` | `(ram, 0x3b100c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3b0fc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x3b0fc0` | **CBRANCH** | `` | `(ram, 0x3b0fcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3b0fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000838, 8)` | Load value from memory address |
| 391 | `0x3b0fc4` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3b0fc4` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3b0fc8` | **BRANCH** | `` | `(ram, 0x3b0ff4, 1)` | Unconditional jump to target address |
| 394 | `0x3b0fcc` | **CALL** | `(unique, 0x100009cc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 395 | `0x3b0fcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009cc, 8)` | Type cast without changing bit representation |
| 396 | `0x3b0fd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 397 | `0x3b0fd4` | **LOAD** | `(unique, 0x100009d4, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 398 | `0x3b0fd4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 399 | `0x3b0fd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x3b0fd4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3b0fd4` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 402 | `0x3b0fe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 403 | `0x3b0fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 404 | `0x3b0fe4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x3b0fe4` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3b0fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3b0fe8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 408 | `0x3b0fe8` | **CBRANCH** | `` | `(ram, 0x3b11d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3b0fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x3b0fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3b0ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000848, 8), (register, 0x4040, 8)` | Store value to memory address |
| 412 | `0x3b0ff0` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3b0ff0` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3b0ff4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 415 | `0x3b0ff4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3b0ff4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3b0ff8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3b0ffc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 419 | `0x3b1000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 420 | `0x3b1000` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x3b1000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3b1004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000858, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 423 | `0x3b1004` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3b1004` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3b1008` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 426 | `0x3b1008` | **CBRANCH** | `` | `(ram, 0x3b0fb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3b100c` | **INT_RIGHT** | `(unique, 0x1000015b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x3b100c` | **INT_AND** | `(unique, 0x1000015c, 1)` | `(unique, 0x1000015b, 1), (const, 0x1, 1)` | Bitwise AND |
| 429 | `0x3b100c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3b1010` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 431 | `0x3b1010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3b1014` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 433 | `0x3b1014` | **CBRANCH** | `` | `(ram, 0x3b1064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 434 | `0x3b1018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000702, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x3b1018` | **CBRANCH** | `` | `(ram, 0x3b1024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3b101c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000860, 8)` | Load value from memory address |
| 437 | `0x3b101c` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3b101c` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3b1020` | **BRANCH** | `` | `(ram, 0x3b104c, 1)` | Unconditional jump to target address |
| 440 | `0x3b1024` | **CALL** | `(unique, 0x100009e4, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 441 | `0x3b1024` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009e4, 8)` | Type cast without changing bit representation |
| 442 | `0x3b1028` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 443 | `0x3b102c` | **LOAD** | `(unique, 0x100009ec, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 444 | `0x3b102c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 445 | `0x3b102c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3b102c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3b102c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100009ec, 8)` | Type cast without changing bit representation |
| 448 | `0x3b1038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 449 | `0x3b103c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 450 | `0x3b103c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x3b103c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x3b103c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000524, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3b1040` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 454 | `0x3b1040` | **CBRANCH** | `` | `(ram, 0x3b10ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3b1044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x3b1044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x3b1048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000870, 8), (register, 0x4040, 8)` | Store value to memory address |
| 458 | `0x3b1048` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x3b1048` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3b104c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 461 | `0x3b104c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3b104c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000702, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3b1050` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x3b1054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 465 | `0x3b1054` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x3b1054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000544, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3b1058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000880, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 468 | `0x3b1058` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3b1058` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3b105c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 471 | `0x3b1064` | **INT_RIGHT** | `(unique, 0x10000161, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 472 | `0x3b1064` | **INT_AND** | `(unique, 0x10000162, 1)` | `(unique, 0x10000161, 1), (const, 0x1, 1)` | Bitwise AND |
| 473 | `0x3b1064` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000702, 4), (unique, 0x10000702, 4), (unique, 0x100001d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3b1068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x3b1068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3b106c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 477 | `0x3b106c` | **CBRANCH** | `` | `(ram, 0x3b10bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3b1070` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000707, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 479 | `0x3b1070` | **CBRANCH** | `` | `(ram, 0x3b107c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 480 | `0x3b1074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000888, 8)` | Load value from memory address |
| 481 | `0x3b1074` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x3b1074` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x3b1078` | **BRANCH** | `` | `(ram, 0x3b10a4, 1)` | Unconditional jump to target address |
| 484 | `0x3b107c` | **CALL** | `(unique, 0x100009fc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 485 | `0x3b107c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009fc, 8)` | Type cast without changing bit representation |
| 486 | `0x3b1080` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x3b1084` | **LOAD** | `(unique, 0x10000a04, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 488 | `0x3b1084` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 489 | `0x3b1084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x3b1084` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x3b1084` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000a04, 8)` | Type cast without changing bit representation |
| 492 | `0x3b1090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 493 | `0x3b1094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 494 | `0x3b1094` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 495 | `0x3b1094` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x3b1094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x3b1098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 498 | `0x3b1098` | **CBRANCH** | `` | `(ram, 0x3b1114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x3b109c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x3b109c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x3b10a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (register, 0x4040, 8)` | Store value to memory address |
| 502 | `0x3b10a0` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x3b10a0` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x3b10a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 505 | `0x3b10a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3b10a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000707, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3b10a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x3b10ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 509 | `0x3b10ac` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3b10ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3b10b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 512 | `0x3b10b0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3b10b0` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3b10b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 515 | `0x3b10c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x3b10c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x3b10c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 518 | `0x3b10c4` | **CBRANCH** | `` | `(ram, 0x3b11bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3b10c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000091e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 520 | `0x3b10c8` | **CBRANCH** | `` | `(ram, 0x3b113c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 521 | `0x3b10cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8)` | Load value from memory address |
| 522 | `0x3b10cc` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3b10cc` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3b10d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000091e, 4), (const, 0x1, 4)` | Integer subtraction |
| 525 | `0x3b10d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 526 | `0x3b10d4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3b10d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3b10d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x3b10dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 530 | `0x3b10dc` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x3b10dc` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x3b10e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 533 | `0x3b10e0` | **CBRANCH** | `` | `(ram, 0x3b1180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 534 | `0x3b10e0` | **MULTIEQUAL** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3b10e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c8, 8)` | Load value from memory address |
| 536 | `0x3b10e4` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3b10e4` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x3b10e8` | **BRANCH** | `` | `(ram, 0x3b11ac, 1)` | Unconditional jump to target address |
| 539 | `0x3b10ec` | **LOAD** | `(unique, 0x100009f4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x3b10ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x3b10ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009f4, 8)` | Type cast without changing bit representation |
| 542 | `0x3b10f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 543 | `0x3b10f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x3b10f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 545 | `0x3b10fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 546 | `0x3b10fc` | **CBRANCH** | `` | `(ram, 0x3b1064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x3b10fc` | **COPY** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x3b1104` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x3b1108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 550 | `0x3b1108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x3b110c` | **INT_EQUAL** | `(unique, 0x10000706, 1)` | `(unique, 0x10000715, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 552 | `0x3b110c` | **CBRANCH** | `` | `(ram, 0x3b1068, 1), (unique, 0x10000706, 1)` | Conditional branch based on boolean condition |
| 553 | `0x3b110c` | **INT_RIGHT** | `(unique, 0x1000016d, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 554 | `0x3b110c` | **INT_AND** | `(unique, 0x1000016e, 1)` | `(unique, 0x1000016d, 1), (const, 0x1, 1)` | Bitwise AND |
| 555 | `0x3b110c` | **MULTIEQUAL** | `(unique, 0x10000707, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3b110c` | **MULTIEQUAL** | `(unique, 0x10000715, 1)` | `(unique, 0x1000016e, 1), (unique, 0x10000162, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3b1114` | **LOAD** | `(unique, 0x10000a0c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x3b1114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x3b1114` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a0c, 8)` | Type cast without changing bit representation |
| 560 | `0x3b111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 561 | `0x3b111c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x3b1120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 563 | `0x3b1124` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 564 | `0x3b1124` | **CBRANCH** | `` | `(ram, 0x3b10bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 565 | `0x3b1124` | **COPY** | `(unique, 0x100001c6, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 566 | `0x3b112c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 567 | `0x3b1130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 568 | `0x3b1130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3b1134` | **INT_NOTEQUAL** | `(unique, 0x1000091d, 1)` | `(unique, 0x10000922, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 570 | `0x3b1134` | **CBRANCH** | `` | `(ram, 0x3b10c0, 1), (unique, 0x1000091d, 1)` | Conditional branch based on boolean condition |
| 571 | `0x3b1134` | **INT_RIGHT** | `(unique, 0x10000923, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 572 | `0x3b1134` | **INT_AND** | `(unique, 0x10000922, 1)` | `(unique, 0x10000923, 1), (const, 0x1, 1)` | Bitwise AND |
| 573 | `0x3b1134` | **MULTIEQUAL** | `(unique, 0x1000091e, 4)` | `(register, 0x4000, 4), (unique, 0x10000707, 4), (unique, 0x10000707, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x3b113c` | **CALL** | `(unique, 0x10000a14, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 575 | `0x3b113c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a14, 8)` | Type cast without changing bit representation |
| 576 | `0x3b1140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 577 | `0x3b1144` | **LOAD** | `(unique, 0x10000a1c, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 578 | `0x3b1144` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 579 | `0x3b1144` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x3b1144` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x3b1144` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000a1c, 8)` | Type cast without changing bit representation |
| 582 | `0x3b1154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 583 | `0x3b1158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 584 | `0x3b1158` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x3b1158` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x3b1158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000624, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x3b115c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 588 | `0x3b115c` | **CBRANCH** | `` | `(ram, 0x3b11f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 589 | `0x3b1160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 590 | `0x3b1160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x3b1164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x3b1164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x3b1168` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 594 | `0x3b116c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 595 | `0x3b116c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x3b116c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000644, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x3b1170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x3b1174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 599 | `0x3b1174` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3b1174` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x3b1178` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 602 | `0x3b1178` | **CBRANCH** | `` | `(ram, 0x3b11bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3b1180` | **CALL** | `(unique, 0x10000a24, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 604 | `0x3b1180` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a24, 8)` | Type cast without changing bit representation |
| 605 | `0x3b1184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 606 | `0x3b1188` | **LOAD** | `(unique, 0x10000a2c, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 607 | `0x3b1188` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 608 | `0x3b1188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x3b1188` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x3b1188` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000a2c, 8)` | Type cast without changing bit representation |
| 611 | `0x3b1198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 612 | `0x3b119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 613 | `0x3b119c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 614 | `0x3b119c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x3b119c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x3b11a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 617 | `0x3b11a0` | **CBRANCH** | `` | `(ram, 0x3b11f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 618 | `0x3b11a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x3b11a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x3b11a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 621 | `0x3b11a8` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x3b11a8` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x3b11ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 624 | `0x3b11ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x3b11ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x3b11b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x3b11b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 628 | `0x3b11b4` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x3b11b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x3b11b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000900, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 631 | `0x3b11b8` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x3b11b8` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x3b11bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 634 | `0x3b11bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x3b11c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 636 | `0x3b11c4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 637 | `0x3b11c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 638 | `0x3b11c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 639 | `0x3b11d0` | **LOAD** | `(unique, 0x100009dc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 640 | `0x3b11d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x3b11d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009dc, 8)` | Type cast without changing bit representation |
| 642 | `0x3b11d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 643 | `0x3b11d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x3b11dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 645 | `0x3b11e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 646 | `0x3b11e0` | **CBRANCH** | `` | `(ram, 0x3b100c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 647 | `0x3b11e0` | **COPY** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 648 | `0x3b11e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 649 | `0x3b11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 650 | `0x3b11ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x3b11f0` | **INT_EQUAL** | `(unique, 0x10000701, 1)` | `(unique, 0x10000717, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 652 | `0x3b11f0` | **CBRANCH** | `` | `(ram, 0x3b1010, 1), (unique, 0x10000701, 1)` | Conditional branch based on boolean condition |
| 653 | `0x3b11f0` | **INT_RIGHT** | `(unique, 0x1000017d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 654 | `0x3b11f0` | **INT_AND** | `(unique, 0x1000017e, 1)` | `(unique, 0x1000017d, 1), (const, 0x1, 1)` | Bitwise AND |
| 655 | `0x3b11f0` | **MULTIEQUAL** | `(unique, 0x10000702, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3b11f0` | **MULTIEQUAL** | `(unique, 0x10000717, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000015c, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3b11f8` | **LOAD** | `(unique, 0x10000a34, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x3b11f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x3b11f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a34, 8)` | Type cast without changing bit representation |
| 660 | `0x3b11fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 661 | `0x3b11fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x3b1200` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 663 | `0x3b1204` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 664 | `0x3b1204` | **CBRANCH** | `` | `(ram, 0x3b11bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x3b120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 666 | `0x3b120c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3b1210` | **BRANCH** | `` | `(ram, 0x3b11bc, 1)` | Unconditional jump to target address |
| 668 | `0x3b1214` | **LOAD** | `(unique, 0x100009c4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 669 | `0x3b1214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x3b1214` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009c4, 8)` | Type cast without changing bit representation |
| 671 | `0x3b1218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 672 | `0x3b1218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x3b121c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 674 | `0x3b1220` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 675 | `0x3b1224` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 676 | `0x3b1224` | **CBRANCH** | `` | `(ram, 0x3b0fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x3b1224` | **COPY** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 678 | `0x3b1228` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 679 | `0x3b122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 680 | `0x3b122c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x3b1230` | **BRANCH** | `` | `(ram, 0x3b0fa4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 131 | 2975 | 2844 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 935 | 945 | 10 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 821 | 2867 | 2046 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 95 | 2895 | 2800 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 306 | 2974 | 2668 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 293 | 2973 | 2680 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 408 | 2973 | 2565 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 109 | 3761 | 3652 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 191 | 3450 | 3259 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 560 | 3407 | 2847 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 585 | 3449 | 2864 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 228 | 3652 | 3424 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 261 | 3654 | 3393 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 686 | 3737 | 3051 |
| uVar4 | (unique, 0x1000018e, 4) | ? | — | 3407 | 3449 | 42 |
| uVar4 | (unique, 0x100001ba, 4) | ? | — | 3468 | 3737 | 269 |
| uVar4 | (unique, 0x100001c2, 4) | ? | — | 3407 | 3443 | 36 |
| uVar4 | (unique, 0x100001c6, 4) | ? | — | 3444 | 3740 | 296 |
| uVar4 | (unique, 0x100001cc, 4) | ? | — | 3449 | 3477 | 28 |
| uVar4 | (unique, 0x100001d0, 4) | ? | — | 3448 | 3478 | 30 |
| uVar4 | (unique, 0x100001d4, 4) | ? | — | 3458 | 3479 | 21 |
| uVar4 | (unique, 0x10000702, 4) | ? | — | 223 | 3652 | 3429 |
| uVar4 | (unique, 0x10000707, 4) | ? | — | 256 | 3740 | 3484 |
| uVar4 | (unique, 0x10000915, 4) | ? | — | 3446 | 3763 | 317 |
| uVar4 | (unique, 0x1000091e, 4) | ? | — | 289 | 3740 | 3451 |
| uVar4 | (register, 0x4000, 4) | ? | — | 828 | 2867 | 2039 |
| uVar4 | (register, 0x4000, 4) | ? | — | 873 | 2867 | 1994 |
| uVar4 | (register, 0x4000, 4) | ? | — | 311 | 2974 | 2663 |
| uVar4 | (register, 0x4000, 4) | ? | — | 364 | 2974 | 2610 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3421 | 3740 | 319 |
| uVar4 | (register, 0x4000, 4) | ? | — | 261 | 3417 | 3156 |
| uVar4 | (register, 0x4000, 4) | ? | — | 440 | 3417 | 2977 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3433 | 3654 | 221 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3458 | 3654 | 196 |
| uVar4 | (register, 0x4000, 4) | ? | — | 228 | 3414 | 3186 |
| uVar4 | (register, 0x4000, 4) | ? | — | 483 | 3414 | 2931 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3460 | 3652 | 192 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3448 | 3652 | 204 |
| uVar4 | (register, 0x4000, 4) | ? | — | 560 | 3406 | 2846 |
| uVar4 | (register, 0x4000, 4) | ? | — | 553 | 3449 | 2896 |
| uVar4 | (register, 0x4000, 4) | ? | — | 656 | 3406 | 2750 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3446 | 3447 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3448 | 3450 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 191 | 3411 | 3220 |
| uVar4 | (register, 0x4000, 4) | ? | — | 186 | 3450 | 3264 |
| uVar4 | (register, 0x4000, 4) | ? | — | 526 | 3411 | 2885 |
| uVar4 | (register, 0x4000, 4) | ? | — | 585 | 2923 | 2338 |
| uVar4 | (register, 0x4000, 4) | ? | — | 618 | 2923 | 2305 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3449 | 3453 | 4 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3449 | 3452 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 3469 | 3737 | 268 |
| uVar4 | (register, 0x4000, 4) | ? | — | 109 | 2895 | 2786 |
| uVar4 | (register, 0x4000, 4) | ? | — | 771 | 2895 | 2124 |
| uVar4 | (register, 0x4000, 4) | ? | — | 400 | 2206 | 1806 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 203 | 2940 | 2737 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 662 | 2918 | 2256 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 406 | 421 | 15 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 148 | 2902 | 2754 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 179 | 2940 | 2761 |
| iVar5 | (unique, 0x10000910, 4) | ? | — | 745 | 3735 | 2990 |
| iVar5 | (register, 0x4000, 4) | ? | — | 885 | 887 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 783 | 784 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 671 | 673 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 630 | 632 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 539 | 540 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 496 | 497 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 453 | 454 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 376 | 377 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 576 | 2918 | 2342 |
| iVar5 | (register, 0x4048, 4) | ? | — | 2917 | 2918 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 148 | 3735 | 3587 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 2901 | 2902 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 203 | 2940 | 2737 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 242 | 3664 | 3422 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 275 | 3662 | 3387 |
| bVar2 | (unique, 0x1000015c, 1) | ? | — | 2944 | 3664 | 720 |
| bVar2 | (unique, 0x10000162, 1) | ? | — | 2947 | 3662 | 715 |
| bVar2 | (unique, 0x1000016e, 1) | ? | — | 2953 | 3662 | 709 |
| bVar2 | (unique, 0x1000017e, 1) | ? | — | 2964 | 3664 | 700 |
| bVar2 | (unique, 0x10000715, 1) | ? | — | 506 | 3662 | 3156 |
| bVar2 | (unique, 0x10000717, 1) | ? | — | 549 | 3664 | 3115 |
| iVar3 | (register, 0x4000, 4) | ? | — | 734 | 735 | 1 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 810 | 2860 | 2050 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 344 | 2882 | 2538 |
| uVar8 | (unique, 0x10000930, 4) | ? | — | 2882 | 3755 | 873 |
| uVar8 | (unique, 0x10000934, 4) | ? | — | 2882 | 3756 | 874 |
| uVar8 | (unique, 0x10000938, 4) | ? | — | 2882 | 3757 | 875 |
| uVar8 | (unique, 0x1000093c, 4) | ? | — | 2969 | 3758 | 789 |
| uVar8 | (unique, 0x10000940, 4) | ? | — | 2969 | 3759 | 790 |
| uVar8 | (unique, 0x10000944, 4) | ? | — | 2969 | 3760 | 791 |
| uVar8 | (register, 0x4040, 4) | ? | — | 70 | 2882 | 2812 |
| uVar8 | (register, 0x4040, 4) | ? | — | 967 | 2882 | 1915 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2882 | 2962 | 80 |
| uVar8 | (register, 0x4040, 4) | ? | — | 166 | 2938 | 2772 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2925 | 2930 | 5 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2926 | 2930 | 4 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2927 | 2930 | 3 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2928 | 2930 | 2 |
| uVar8 | (register, 0x4040, 4) | ? | — | 2929 | 2930 | 1 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 790 | 2861 | 2071 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 902 | 2861 | 1959 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 57 | 2861 | 2804 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 2858 | 2860 | 2 |
| uVar9 | (unique, 0x10000948, 4) | ? | — | 3471 | 3761 | 290 |
| uVar9 | (unique, 0x1000094c, 4) | ? | — | 3471 | 3762 | 291 |
| uVar9 | (unique, 0x10000950, 4) | ? | — | 3471 | 3763 | 292 |
| uVar9 | (register, 0x4040, 4) | ? | — | 686 | 3398 | 2712 |
| uVar9 | (register, 0x4040, 4) | ? | — | 681 | 3762 | 3081 |
| uVar9 | (register, 0x4040, 4) | ? | — | 722 | 3398 | 2676 |
| puVar6 | (register, 0x4000, 8) | ? | — | 861 | 3764 | 2903 |
| puVar6 | (register, 0x4000, 8) | ? | — | 758 | 3767 | 3009 |
| puVar6 | (register, 0x4000, 8) | ? | — | 709 | 3770 | 3061 |
| puVar6 | (register, 0x4000, 8) | ? | — | 643 | 3773 | 3130 |
| puVar6 | (register, 0x4000, 8) | ? | — | 605 | 3776 | 3171 |
| puVar6 | (register, 0x4000, 8) | ? | — | 514 | 3779 | 3265 |
| puVar6 | (register, 0x4000, 8) | ? | — | 471 | 3782 | 3311 |
| puVar6 | (register, 0x4000, 8) | ? | — | 428 | 3785 | 3357 |
| puVar6 | (register, 0x4000, 8) | ? | — | 387 | 3788 | 3401 |
| puVar6 | (register, 0x4000, 8) | ? | — | 351 | 3790 | 3439 |
| sVar7 | (register, 0x4000, 8) | ? | — | 871 | 2239 | 1368 |
| sVar7 | (register, 0x4000, 8) | ? | — | 769 | 2234 | 1465 |
| sVar7 | (register, 0x4000, 8) | ? | — | 719 | 2524 | 1805 |
| sVar7 | (register, 0x4000, 8) | ? | — | 654 | 2228 | 1574 |
| sVar7 | (register, 0x4000, 8) | ? | — | 616 | 2225 | 1609 |
| sVar7 | (register, 0x4000, 8) | ? | — | 524 | 2216 | 1692 |
| sVar7 | (register, 0x4000, 8) | ? | — | 481 | 2213 | 1732 |
| sVar7 | (register, 0x4000, 8) | ? | — | 438 | 2210 | 1772 |
| sVar7 | (register, 0x4000, 8) | ? | — | 398 | 2206 | 1808 |
| sVar7 | (register, 0x4000, 8) | ? | — | 362 | 2203 | 1841 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 833 | 2600 | 1767 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 826 | 2600 | 1774 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 877 | 2600 | 1723 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 565 | 2588 | 2023 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 556 | 2588 | 2032 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 660 | 2588 | 1928 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 590 | 2577 | 1987 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 583 | 2577 | 1994 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 622 | 2577 | 1955 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 266 | 2586 | 2320 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 259 | 2586 | 2327 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 444 | 2586 | 2142 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 233 | 2587 | 2354 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 226 | 2587 | 2361 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 487 | 2587 | 2100 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 105 | 2663 | 2558 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 100 | 2663 | 2563 |
| pbVar12 | (register, 0x4048, 8) | ? | — | 775 | 2663 | 1888 |
| uVar13 | (unique, 0x100001a0, 4) | ? | — | 2872 | 3436 | 564 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 171 | 2936 | 2765 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 2932 | 2936 | 4 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 2936 | 3760 | 824 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 2934 | 2936 | 2 |
| uVar13 | (register, 0x40a8, 4) | ? | — | 2935 | 2936 | 1 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 116 | 2874 | 2758 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 800 | 2872 | 2072 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 2872 | 2876 | 4 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 2873 | 3436 | 563 |
| uVar13 | (register, 0x40b8, 4) | ? | — | 843 | 3436 | 2593 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 196 | 2574 | 2378 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 189 | 2574 | 2385 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 530 | 2574 | 2044 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 316 | 2578 | 2262 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 309 | 2578 | 2269 |
| pBVar10 | (register, 0x4040, 8) | ? | — | 368 | 2578 | 2210 |
| pBVar10 | (register, 0x4048, 8) | ? | — | 938 | 949 | 11 |
| pBVar10 | (register, 0x4048, 8) | ? | — | 691 | 2660 | 1969 |
| pBVar10 | (register, 0x4048, 8) | ? | — | 684 | 2660 | 1976 |
| pBVar10 | (register, 0x4048, 8) | ? | — | 726 | 2660 | 1934 |
| pBVar11 | (register, 0x4040, 8) | ? | — | 404 | 415 | 11 |
| s | (register, 0x4000, 8) | ? | — | 3485 | 3646 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | gz_stream * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x78c00, 4) | 0x3b10e0 | INT_EQUAL@0x3b10e0, MULTIEQUAL@0x3b11ac |
| uVar4 | (unique, 0x1000018e, 4) | 0x3b0f2c | MULTIEQUAL@0x3b0fa4 |
| uVar4 | (unique, 0x10000702, 4) | 0x3b11f0 | INT_NOTEQUAL@0x3b1018, MULTIEQUAL@0x3b1064, MULTIEQUAL@0x3b1064, MULTIEQUAL@0x3b104c |
| uVar4 | (unique, 0x10000707, 4) | 0x3b110c | INT_NOTEQUAL@0x3b1070, MULTIEQUAL@0x3b1134, MULTIEQUAL@0x3b1134, MULTIEQUAL@0x3b10a4 |
| uVar4 | (unique, 0x10000915, 4) | 0x3b0e8c | MULTIEQUAL@0x3b0e00, COPY@0x3b0e8c, MULTIEQUAL@0x3b0ea0 |
| uVar4 | (unique, 0x1000091e, 4) | 0x3b1134 | INT_EQUAL@0x3b10c8, INT_SUB@0x3b10d0 |
| uVar4 | (register, 0x4000, 4) | 0x3b0cbc | INT_SUB@0x3b0cbc |
| uVar4 | (register, 0x4000, 4) | 0x3b11ac | INT_SUB@0x3b11ac |
| uVar4 | (register, 0x4000, 4) | 0x3b10a4 | INT_SUB@0x3b10a4 |
| uVar4 | (register, 0x4000, 4) | 0x3b1064 | MULTIEQUAL@0x3b110c |
| uVar4 | (register, 0x4000, 4) | 0x3b104c | INT_SUB@0x3b104c |
| uVar4 | (register, 0x4000, 4) | 0x3b100c | MULTIEQUAL@0x3b11f0 |
| uVar4 | (register, 0x4000, 4) | 0x3b0f14 | INT_SUB@0x3b0f14 |
| uVar4 | (register, 0x4000, 4) | 0x3b0ea0 | INT_EQUAL@0x3b0ed4, MULTIEQUAL@0x3b0f14, MULTIEQUAL@0x3b0fa4, MULTIEQUAL@0x3b100c |
| uVar4 | (register, 0x4000, 4) | 0x3b0e00 | MULTIEQUAL@0x3b0e00, MULTIEQUAL@0x3b0ea0 |
| uVar4 | (register, 0x4000, 4) | 0x3b0fa4 | MULTIEQUAL@0x3b0fb8, MULTIEQUAL@0x3b100c |
| uVar4 | (register, 0x4000, 4) | 0x3b0ff4 | INT_SUB@0x3b0ff4 |
| uVar4 | (register, 0x4000, 4) | 0x3b0fb8 | INT_EQUAL@0x3b0fc0, MULTIEQUAL@0x3b0ff4, MULTIEQUAL@0x3b100c |
| uVar4 | (register, 0x4000, 4) | 0x3b0f90 | INT_SUB@0x3b0f90 |
| uVar4 | (register, 0x4000, 4) | 0x3b0dc8 | INT_SUB@0x3b0dcc |
| iVar5 | (register, 0x4048, 4) | 0x3b0f14 | INT_EQUAL@0x3b0f28 |
| iVar5 | (register, 0x40a8, 4) | 0x3b0e00 | INT_ADD@0x3b0e08, INT_ADD@0x3b0e8c |
| iVar5 | (register, 0x40a8, 4) | 0x3b0fb8 | INT_ADD@0x3b0ffc |
| bVar2 | (unique, 0x10000715, 1) | 0x3b110c | INT_EQUAL@0x3b110c |
| bVar2 | (unique, 0x10000717, 1) | 0x3b11f0 | INT_EQUAL@0x3b11f0 |
| uVar8 | (unique, 0x10000944, 4) | 0x3b0f2c | COPY@0x3b0f2c |
| uVar8 | (register, 0x4040, 4) | 0x3b0d74 | STORE@0x3b0d74 |
| uVar8 | (register, 0x4040, 4) | 0x3b0fa4 | INT_MULT@0x3b0fa4, INT_MULT@0x3b0fb4 |
| uVar8 | (register, 0x40a0, 4) | 0x3b0cd8 | INT_ZEXT@0x3b0cd8, INT_NOTEQUAL@0x3b0d24, INT_ADD@0x3b0ce4 |
| uVar8 | (register, 0x40a0, 4) | 0x3b0c84 | MULTIEQUAL@0x3b0cd8, INT_LESS@0x3b0d10 |
| uVar8 | (register, 0x40a0, 4) | 0x3b0c74 | INT_LESS@0x3b0c7c, MULTIEQUAL@0x3b0cd8 |
| uVar9 | (register, 0x4040, 4) | 0x3b0e4c | INT_SUB@0x3b0e4c |
| uVar9 | (register, 0x4040, 4) | 0x3b0e00 | COPY@0x3b0e0c, INT_EQUAL@0x3b0e14, MULTIEQUAL@0x3b0e4c |
| pbVar12 | (register, 0x4040, 8) | 0x3b0cbc | PTRADD@0x3b0cc0, LOAD@0x3b0ccc |
| pbVar12 | (register, 0x4040, 8) | 0x3b0f14 | PTRADD@0x3b0f18, LOAD@0x3b0f24 |
| pbVar12 | (register, 0x4040, 8) | 0x3b0f90 | PTRADD@0x3b0f94, LOAD@0x3b0fa0 |
| pbVar12 | (register, 0x4040, 8) | 0x3b10a4 | PTRADD@0x3b10a8, LOAD@0x3b10b4 |
| pbVar12 | (register, 0x4040, 8) | 0x3b104c | PTRADD@0x3b1050, LOAD@0x3b105c |
| pbVar12 | (register, 0x4048, 8) | 0x3b0dc8 | PTRADD@0x3b0dc8, LOAD@0x3b0de4 |
| uVar13 | (unique, 0x100001a0, 4) | 0x3b0d10 | MULTIEQUAL@0x3b0cd8, MULTIEQUAL@0x3b0d14 |
| uVar13 | (register, 0x40a8, 4) | 0x3b0fa4 | INT_ADD@0x3b0fa8, INT_SUB@0x3b0fb4 |
| uVar13 | (register, 0x40b8, 4) | 0x3b0d14 | INT_NOTEQUAL@0x3b0dd0 |
| uVar13 | (register, 0x40b8, 4) | 0x3b0cd8 | INT_NOTEQUAL@0x3b0cdc, INT_NOTEQUAL@0x3b0d40 |
| pBVar10 | (register, 0x4040, 8) | 0x3b0ff4 | PTRADD@0x3b0ff8 |
| pBVar10 | (register, 0x4040, 8) | 0x3b11ac | PTRADD@0x3b11b0 |
| pBVar10 | (register, 0x4048, 8) | 0x3b0e4c | PTRADD@0x3b0e50 |

### SSA Def-Use Graph

Nodes: 170 | Edges: 565

## Decompiler AST

Nodes: 1468 | Edges: 1467

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b0c44 | — |
| block_1 | BlockNode | B1 | 0x3b0c74 | — |
| block_2 | BlockNode | B2 | 0x3b0cd8 | — |
| block_3 | BlockNode | B3 | 0x3b0d24 | — |
| block_4 | BlockNode | B4 | 0x3b0d28 | — |
| block_5 | BlockNode | B5 | 0x3b0d40 | — |
| block_6 | BlockNode | B6 | 0x3b0d48 | — |
| block_7 | BlockNode | B7 | 0x3b0d68 | — |
| block_8 | BlockNode | B8 | 0x3b0ce4 | — |
| block_9 | BlockNode | B9 | 0x3b0c84 | — |
| block_10 | BlockNode | B10 | 0x3b0c94 | — |
| block_11 | BlockNode | B11 | 0x3b0cb4 | — |
| block_12 | BlockNode | B12 | 0x3b0cf4 | — |
| block_13 | BlockNode | B13 | 0x3b0d08 | — |
| block_14 | BlockNode | B14 | 0x3b0c8c | — |
| block_15 | BlockNode | B15 | 0x3b0cbc | — |
| block_16 | BlockNode | B16 | 0x3b0d10 | — |
| block_17 | BlockNode | B17 | 0x3b0d14 | — |
| block_18 | BlockNode | B18 | 0x3b0d8c | — |
| block_19 | BlockNode | B19 | 0x3b0d9c | — |
| block_20 | BlockNode | B20 | 0x3b0eb8 | — |
| block_21 | BlockNode | B21 | 0x3b0ec8 | — |
| block_22 | BlockNode | B22 | 0x3b0d1c | — |
| block_23 | BlockNode | B23 | 0x3b0dc0 | — |
| block_24 | BlockNode | B24 | 0x3b0d94 | — |
| block_25 | BlockNode | B25 | 0x3b0dc8 | — |
| block_26 | BlockNode | B26 | 0x3b0de4 | — |
| block_27 | BlockNode | B27 | 0x3b0df0 | — |
| block_28 | BlockNode | B28 | 0x3b0e00 | — |
| block_29 | BlockNode | B29 | 0x3b0e08 | — |
| block_30 | BlockNode | B30 | 0x3b0e14 | — |
| block_31 | BlockNode | B31 | 0x3b0e20 | — |
| block_32 | BlockNode | B32 | 0x3b0e44 | — |
| block_33 | BlockNode | B33 | 0x3b0e6c | — |
| block_34 | BlockNode | B34 | 0x3b0e94 | — |
| block_35 | BlockNode | B35 | 0x3b0e7c | — |
| block_36 | BlockNode | B36 | 0x3b0e18 | — |
| block_37 | BlockNode | B37 | 0x3b0e4c | — |
| block_38 | BlockNode | B38 | 0x3b0e8c | — |
| block_39 | BlockNode | B39 | 0x3b0ea0 | — |
| block_40 | BlockNode | B40 | 0x3b0ea4 | — |
| block_41 | BlockNode | B41 | 0x3b0ed4 | — |
| block_42 | BlockNode | B42 | 0x3b0ee4 | — |
| block_43 | BlockNode | B43 | 0x3b0f08 | — |
| block_44 | BlockNode | B44 | 0x3b0f40 | — |
| block_45 | BlockNode | B45 | 0x3b0f54 | — |
| block_46 | BlockNode | B46 | 0x3b0ed8 | — |
| block_47 | BlockNode | B47 | 0x3b0f14 | — |
| block_48 | BlockNode | B48 | 0x3b0f34 | — |
| block_49 | BlockNode | B49 | 0x3b0f64 | — |
| block_50 | BlockNode | B50 | 0x3b1214 | — |
| block_51 | BlockNode | B51 | 0x3b1228 | — |
| block_52 | BlockNode | B52 | 0x3b0f88 | — |
| block_53 | BlockNode | B53 | 0x3b0f38 | — |
| block_54 | BlockNode | B54 | 0x3b0f90 | — |
| block_55 | BlockNode | B55 | 0x3b0f2c | — |
| block_56 | BlockNode | B56 | 0x3b0eac | — |
| block_57 | BlockNode | B57 | 0x3b0fa4 | — |
| block_58 | BlockNode | B58 | 0x3b0fb0 | — |
| block_59 | BlockNode | B59 | 0x3b0fb8 | — |
| block_60 | BlockNode | B60 | 0x3b0fc0 | — |
| block_61 | BlockNode | B61 | 0x3b0fcc | — |
| block_62 | BlockNode | B62 | 0x3b11d0 | — |
| block_63 | BlockNode | B63 | 0x3b11e4 | — |
| block_64 | BlockNode | B64 | 0x3b0fec | — |
| block_65 | BlockNode | B65 | 0x3b0fc4 | — |
| block_66 | BlockNode | B66 | 0x3b0ff4 | — |
| block_67 | BlockNode | B67 | 0x3b100c | — |
| block_68 | BlockNode | B68 | 0x3b11f0 | — |
| block_69 | BlockNode | B69 | 0x3b1010 | — |
| block_70 | BlockNode | B70 | 0x3b1018 | — |
| block_71 | BlockNode | B71 | 0x3b1024 | — |
| block_72 | BlockNode | B72 | 0x3b10ec | — |
| block_73 | BlockNode | B73 | 0x3b1100 | — |
| block_74 | BlockNode | B74 | 0x3b1064 | — |
| block_75 | BlockNode | B75 | 0x3b110c | — |
| block_76 | BlockNode | B76 | 0x3b1068 | — |
| block_77 | BlockNode | B77 | 0x3b1070 | — |
| block_78 | BlockNode | B78 | 0x3b107c | — |
| block_79 | BlockNode | B79 | 0x3b1114 | — |
| block_80 | BlockNode | B80 | 0x3b1128 | — |
| block_81 | BlockNode | B81 | 0x3b1134 | — |
| block_82 | BlockNode | B82 | 0x3b10c0 | — |
| block_83 | BlockNode | B83 | 0x3b10c8 | — |
| block_84 | BlockNode | B84 | 0x3b113c | — |
| block_85 | BlockNode | B85 | 0x3b1160 | — |
| block_86 | BlockNode | B86 | 0x3b10cc | — |
| block_87 | BlockNode | B87 | 0x3b10e0 | — |
| block_88 | BlockNode | B88 | 0x3b1180 | — |
| block_89 | BlockNode | B89 | 0x3b11f8 | — |
| block_90 | BlockNode | B90 | 0x3b1208 | — |
| block_91 | BlockNode | B91 | 0x3b11a4 | — |
| block_92 | BlockNode | B92 | 0x3b10e4 | — |
| block_93 | BlockNode | B93 | 0x3b11ac | — |
| block_94 | BlockNode | B94 | 0x3b11bc | — |
| block_95 | BlockNode | B95 | 0x3b11c8 | — |
| block_96 | BlockNode | B96 | 0x3b0d74 | — |
| block_97 | BlockNode | B97 | 0x3b109c | — |
| block_98 | BlockNode | B98 | 0x3b1074 | — |
| block_99 | BlockNode | B99 | 0x3b10a4 | — |
| block_100 | BlockNode | B100 | 0x3b1044 | — |
| block_101 | BlockNode | B101 | 0x3b101c | — |
| block_102 | BlockNode | B102 | 0x3b104c | — |
| stmt_0 | StmtNode | assignment | 0x3b0c60 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3b0c6c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b0c6c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b0c70 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3b0c70 | 4 |
| expr_9 | ExprNode | None (ram, 0x3b0c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b0c74 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b0c74 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b0c7c | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3b0c7c | 8 |
| expr_17 | ExprNode | None (ram, 0x3b0cd8, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3b0c84 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b0c84 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b0c84 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b0c84 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b0c88 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b0c88 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b0c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3b0c8c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000720, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b0c8c | 16 |
| expr_33 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b0c8c | 17 |
| expr_35 | ExprNode | (unique, 0x10000720, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3b0c90 | 18 |
| expr_37 | ExprNode | None (ram, 0x3b0cbc, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3b0c94 | 19 |
| expr_39 | ExprNode | (unique, 0x10000954, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b0c94 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000954, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3b0c98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x3b0c9c | 22 |
| expr_45 | ExprNode | (unique, 0x1000095c, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b0c9c | 23 |
| expr_47 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b0c9c | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b0c9c | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b0c9c | 26 |
| expr_53 | ExprNode | (unique, 0x48400, 8) (unique, 0x1000095c, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3b0ca8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_56 | StmtNode | store | 0x3b0cac | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b0cac | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b0cac | 30 |
| expr_61 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b0cac | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b0cb0 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3b0cb0 | 33 |
| expr_67 | ExprNode | None (ram, 0x3b0cf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3b0cb4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b0cb4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3b0cb8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000730, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b0cb8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b0cb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000730, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b0cbc | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b0cbc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b0cbc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b0cc0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3b0cc4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b0cc4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b0cc4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3b0cc8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000740, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b0cc8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b0cc8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3b0ccc | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b0ccc | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b0cd8 | 51 |
| expr_103 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x3b0cd8 | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b0cd8 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b0cd8 | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b0cd8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001dc, 8) (const, 0x0, 8), (const, 0x819244, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b0cd8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001dc, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | assignment | 0x3b0cdc | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (unique, 0x49a00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3b0ce0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3b0d24, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b0ce4 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | load | 0x3b0ce8 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b0ce8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b0cec | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3b0cec | 63 |
| expr_127 | ExprNode | None (ram, 0x3b0c74, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3b0cf4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000964, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b0cf4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b0cf4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000964, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3b0cf8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b0cf8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3b0cfc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x331200, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b0d00 | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b0d04 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3b0d04 | 72 |
| expr_145 | ExprNode | None (ram, 0x3b0cd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | store | 0x3b0d08 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b0d08 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b0d10 | 75 |
| expr_151 | ExprNode | (unique, 0x1000019f, 1) (const, 0x1, 4), (register, 0x40a0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3b0d10 | 76 |
| expr_153 | ExprNode | None (ram, 0x3b0cd8, 1), (unique, 0x1000019f, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b0d10 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a0, 4) (register, 0x40b8, 4), (register, 0x40b8, 4), (regist... | — | — |
| stmt_156 | StmtNode | load | 0x3b0d14 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b0d14 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 4) (unique, 0x100001a0, 4), (register, 0x40b8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b0d14 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b0d18 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x3b0d18 | 82 |
| expr_165 | ExprNode | None (ram, 0x3b0d8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b0d1c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3b0d20 | 84 |
| expr_169 | ExprNode | None (ram, 0x3b0d74, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b0d20 | 85 |
| expr_171 | ExprNode | (unique, 0x10000930, 4) (register, 0x4040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b0d24 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3b0d24 | 87 |
| expr_175 | ExprNode | None (ram, 0x3b0d40, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3b0d28 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b0d28 | 89 |
| expr_179 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b0d28 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3b0d2c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000750, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b0d2c | 92 |
| expr_185 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b0d2c | 93 |
| expr_187 | ExprNode | (unique, 0x10000750, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b0d30 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b0d34 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_192 | StmtNode | store | 0x3b0d38 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b0d38 | 97 |
| expr_195 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b0d38 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3b0d3c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000760, 8), (register, 0x4048, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b0d3c | 100 |
| expr_201 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b0d3c | 101 |
| expr_203 | ExprNode | (unique, 0x10000760, 8) (unique, 0x100002a4, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b0d40 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3b0d44 | 103 |
| expr_207 | ExprNode | None (ram, 0x3b0d68, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x3b0d48 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b0d48 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b0d48 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3b0d4c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000770, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b0d4c | 108 |
| expr_217 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b0d4c | 109 |
| expr_219 | ExprNode | (unique, 0x10000770, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x3b0d54 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b0d54 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b0d58 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b0d5c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_228 | StmtNode | store | 0x3b0d60 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b0d60 | 115 |
| expr_231 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b0d60 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3b0d64 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000780, 8), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b0d64 | 118 |
| expr_237 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b0d64 | 119 |
| expr_239 | ExprNode | (unique, 0x10000780, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3b0d68 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b0d68 | 121 |
| expr_243 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b0d68 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b0d6c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b0d70 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3b0d74 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b0d74 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (unique, 0x10000930, 4), (unique, 0x10000934, 4), (uniq... | — | — |
| stmt_254 | StmtNode | assignment | 0x3b0d74 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_256 | StmtNode | return | 0x3b0d88 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3b0d8c | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b0d8c | 130 |
| expr_261 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b0d8c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b0d90 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3b0d90 | 133 |
| expr_267 | ExprNode | None (ram, 0x3b0d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | load | 0x3b0d94 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000798, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b0d94 | 135 |
| expr_271 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b0d94 | 136 |
| expr_273 | ExprNode | (unique, 0x10000798, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3b0d98 | 137 |
| expr_275 | ExprNode | None (ram, 0x3b0dc8, 1) | — | — |
| stmt_276 | StmtNode | call | 0x3b0d9c | 138 |
| expr_277 | ExprNode | (unique, 0x1000096c, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b0d9c | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (unique, 0x1000096c, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3b0da0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | load | 0x3b0da4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000974, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3b0da4 | 142 |
| expr_285 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b0da4 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b0da4 | 144 |
| expr_289 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b0da4 | 145 |
| expr_291 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000974, 8) | — | — |
| stmt_292 | StmtNode | call | 0x3b0db4 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_294 | StmtNode | store | 0x3b0db8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3b0db8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b0db8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000324, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b0db8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000324, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b0dbc | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x3b0dbc | 152 |
| expr_305 | ExprNode | None (ram, 0x3b0eb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | load | 0x3b0dc0 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b0dc0 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_310 | StmtNode | store | 0x3b0dc4 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a8, 8), (register, 0x4048, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b0dc4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3b0dc4 | 157 |
| expr_315 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b0dc8 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b0dc8 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b0dc8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b0dcc | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b0dd0 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x8, 4) | — | — |
| stmt_326 | StmtNode | store | 0x3b0dd4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b0dd4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b0dd4 | 165 |
| expr_331 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b0dd8 | 166 |
| expr_333 | ExprNode | (unique, 0x59b00, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b0dd8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffd, 4) | — | — |
| stmt_336 | StmtNode | store | 0x3b0ddc | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b0ddc | 169 |
| expr_339 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b0ddc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034c, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3b0de0 | 171 |
| expr_343 | ExprNode | None (ram, 0x3b0d74, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b0de0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000934, 4) (unique, 0x59b00, 4) | — | — |
| stmt_346 | StmtNode | load | 0x3b0de4 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b0de8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b0dec | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000017f, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3b0dec | 176 |
| expr_353 | ExprNode | None (ram, 0x3b0d74, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b0dec | 177 |
| expr_355 | ExprNode | (unique, 0x10000938, 4) (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b0df0 | 178 |
| expr_357 | ExprNode | (register, 0x40a8, 4) (const, 0x6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b0dfc | 179 |
| expr_359 | ExprNode | (unique, 0x10000948, 4) (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | load | 0x3b0e00 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b0e00 | 181 |
| expr_363 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4), (unique, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x3b0e00 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (unique, 0x78c00, 4), (register, 0x4000, 4), (unique, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x3b0e00 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (unique, 0x10000948, 4), (unique, 0x1000094c, 4), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x3b0e00 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b0e04 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3b0e04 | 186 |
| expr_373 | ExprNode | None (ram, 0x3b0e14, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b0e08 | 187 |
| expr_375 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b0e0c | 188 |
| expr_377 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x3b0e0c | 189 |
| expr_379 | ExprNode | None (ram, 0x3b0e00, 1), (unique, 0x31300, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b0e0c | 190 |
| expr_381 | ExprNode | (unique, 0x1000094c, 4) (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b0e14 | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x3b0e14 | 192 |
| expr_385 | ExprNode | None (ram, 0x3b0e20, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | load | 0x3b0e18 | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100007c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b0e18 | 194 |
| expr_389 | ExprNode | (unique, 0x10000364, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b0e18 | 195 |
| expr_391 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x3b0e1c | 196 |
| expr_393 | ExprNode | None (ram, 0x3b0e4c, 1) | — | — |
| stmt_394 | StmtNode | call | 0x3b0e20 | 197 |
| expr_395 | ExprNode | (unique, 0x10000984, 8) (ram, 0x32cef0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b0c60 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3b0c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x3b0c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 3 | 0x3b0c70 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3b0c70 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0c84, 1) |  | (ram, 0x3b0c84, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3b0c74 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x3b0c74 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x3b0c7c | (unique, 0x2000, 1) = int_less((register, 0x40a0, 4), (const, 0x2, 4)) | (unique, 0x2000, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 8 | 0x3b0c7c | if ((unique, 0x2000, 1)) goto (ram, 0x3b0cd8, 1) |  | (ram, 0x3b0cd8, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x3b0c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b0c84 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x3b0c84 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3b0c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3b0c88 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3b0c88 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0c94, 1) |  | (ram, 0x3b0c94, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3b0c8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000720, 8) | exact |
| 16 | 0x3b0c8c | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b0c8c | (unique, 0x10000720, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3b0c90 | branch((ram, 0x3b0cbc, 1)) |  | (ram, 0x3b0cbc, 1) | inferred |
| 19 | 0x3b0c94 | (unique, 0x10000954, 8) = (ram, 0x32cef0, 8)() | (unique, 0x10000954, 8) | (ram, 0x32cef0, 8) | inferred |
| 20 | 0x3b0c94 | (register, 0x4000, 8) = cast((unique, 0x10000954, 8)) | (register, 0x4000, 8) | (unique, 0x10000954, 8) | inferred |
| 21 | 0x3b0c98 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 22 | 0x3b0c9c | (unique, 0x1000095c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000095c, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x3b0c9c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 24 | 0x3b0c9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 25 | 0x3b0c9c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 26 | 0x3b0c9c | (unique, 0x48400, 8) = cast((unique, 0x1000095c, 8)) | (unique, 0x48400, 8) | (unique, 0x1000095c, 8) | inferred |
| 27 | 0x3b0ca8 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 28 | 0x3b0cac | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 29 | 0x3b0cac | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x3b0cac | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3b0cac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3b0cb0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3b0cb0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0cf4, 1) |  | (ram, 0x3b0cf4, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x3b0cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3b0cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 36 | 0x3b0cb8 | *((unique, 0x10000730, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000730, 8), (register, 0x4040, 8) | exact |
| 37 | 0x3b0cb8 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3b0cb8 | (unique, 0x10000730, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3b0cbc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 40 | 0x3b0cbc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 41 | 0x3b0cbc | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 42 | 0x3b0cc0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3b0cc4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 44 | 0x3b0cc4 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3b0cc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3b0cc8 | *((unique, 0x10000740, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x3b0cc8 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3b0cc8 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3b0ccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 50 | 0x3b0ccc | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x3b0cd8 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 52 | 0x3b0cd8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x3b0cd8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 54 | 0x3b0cd8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x100001a0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x100001a0, 4) | inferred |
| 55 | 0x3b0cd8 | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0x819244, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0x819244, 8) | inferred |
| 56 | 0x3b0cd8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001dc, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dc, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 57 | 0x3b0cdc | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (unique, 0x49a00, 4) | inferred |
| 58 | 0x3b0ce0 | if ((register, 0x108, 1)) goto (ram, 0x3b0d24, 1) |  | (ram, 0x3b0d24, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3b0ce4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 60 | 0x3b0ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x3b0ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 62 | 0x3b0cec | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3b0cec | if ((unique, 0x31300, 1)) goto (ram, 0x3b0c74, 1) |  | (ram, 0x3b0c74, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x3b0cf4 | (unique, 0x10000964, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000964, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3b0cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 66 | 0x3b0cf4 | (register, 0x4000, 8) = cast((unique, 0x10000964, 8)) | (register, 0x4000, 8) | (unique, 0x10000964, 8) | inferred |
| 67 | 0x3b0cf8 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 68 | 0x3b0cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 69 | 0x3b0cfc | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3b0d00 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 71 | 0x3b0d04 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3b0d04 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0cd0, 1) |  | (ram, 0x3b0cd0, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x3b0d08 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 74 | 0x3b0d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 75 | 0x3b0d10 | (unique, 0x1000019f, 1) = int_less((const, 0x1, 4), (register, 0x40a0, 4)) | (unique, 0x1000019f, 1) | (const, 0x1, 4), (register, 0x40a0, 4) | inferred |
| 76 | 0x3b0d10 | if ((unique, 0x1000019f, 1)) goto (ram, 0x3b0cd8, 1) |  | (ram, 0x3b0cd8, 1), (unique, 0x1000019f, 1) | inferred |
| 77 | 0x3b0d10 | (unique, 0x100001a0, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x100001a0, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 78 | 0x3b0d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3b0d14 | (register, 0x40b8, 4) = phi((unique, 0x100001a0, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x100001a0, 4), (register, 0x40b8, 4) | inferred |
| 80 | 0x3b0d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 81 | 0x3b0d18 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3b0d18 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0d8c, 1) |  | (ram, 0x3b0d8c, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x3b0d1c | (register, 0x4040, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4040, 4) | (const, 0xfffffffd, 4) | inferred |
| 84 | 0x3b0d20 | branch((ram, 0x3b0d74, 1)) |  | (ram, 0x3b0d74, 1) | inferred |
| 85 | 0x3b0d20 | (unique, 0x10000930, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000930, 4) | (register, 0x4040, 4) | inferred |
| 86 | 0x3b0d24 | (unique, 0x31500, 1) = int_notequal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3b0d24 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0d40, 1) |  | (ram, 0x3b0d40, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x3b0d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x3b0d28 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3b0d28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3b0d2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000750, 8) | exact |
| 92 | 0x3b0d2c | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3b0d2c | (unique, 0x10000750, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 94 | 0x3b0d30 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 95 | 0x3b0d34 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3b0d38 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 97 | 0x3b0d38 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3b0d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3b0d3c | *((unique, 0x10000760, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000760, 8), (register, 0x4048, 8) | exact |
| 100 | 0x3b0d3c | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3b0d3c | (unique, 0x10000760, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 102 | 0x3b0d40 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 103 | 0x3b0d44 | if ((register, 0x108, 1)) goto (ram, 0x3b0d68, 1) |  | (ram, 0x3b0d68, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3b0d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x3b0d48 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3b0d48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3b0d4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000770, 8) | exact |
| 108 | 0x3b0d4c | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3b0d4c | (unique, 0x10000770, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3b0d54 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 111 | 0x3b0d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 112 | 0x3b0d58 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 113 | 0x3b0d5c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3b0d60 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 115 | 0x3b0d60 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x3b0d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3b0d64 | *((unique, 0x10000780, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000780, 8), (register, 0x4048, 8) | exact |
| 118 | 0x3b0d64 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3b0d64 | (unique, 0x10000780, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3b0d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x3b0d68 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3b0d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3b0d6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x3b0d70 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 125 | 0x3b0d74 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 126 | 0x3b0d74 | (register, 0x4040, 4) = phi((unique, 0x10000930, 4), (unique, 0x10000934, 4), (unique, 0x10000938, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x10000930, 4), (unique, 0x10000934, 4), (unique, 0x100009... | inferred |
| 127 | 0x3b0d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 128 | 0x3b0d88 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x3b0d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x3b0d8c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3b0d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3b0d90 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3b0d90 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0d9c, 1) |  | (ram, 0x3b0d9c, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x3b0d94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000798, 8) | exact |
| 135 | 0x3b0d94 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3b0d94 | (unique, 0x10000798, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 137 | 0x3b0d98 | branch((ram, 0x3b0dc8, 1)) |  | (ram, 0x3b0dc8, 1) | inferred |
| 138 | 0x3b0d9c | (unique, 0x1000096c, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000096c, 8) | (ram, 0x32cef0, 8) | inferred |
| 139 | 0x3b0d9c | (register, 0x4000, 8) = cast((unique, 0x1000096c, 8)) | (register, 0x4000, 8) | (unique, 0x1000096c, 8) | inferred |
| 140 | 0x3b0da0 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 141 | 0x3b0da4 | (unique, 0x10000974, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000974, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 142 | 0x3b0da4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 143 | 0x3b0da4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 144 | 0x3b0da4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 145 | 0x3b0da4 | (unique, 0x48400, 8) = cast((unique, 0x10000974, 8)) | (unique, 0x48400, 8) | (unique, 0x10000974, 8) | inferred |
| 146 | 0x3b0db4 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 147 | 0x3b0db8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 148 | 0x3b0db8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 149 | 0x3b0db8 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3b0db8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 151 | 0x3b0dbc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 152 | 0x3b0dbc | if ((unique, 0x31500, 1)) goto (ram, 0x3b0eb8, 1) |  | (ram, 0x3b0eb8, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x3b0dc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x3b0dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 155 | 0x3b0dc4 | *((unique, 0x100007a8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (register, 0x4048, 8) | exact |
| 156 | 0x3b0dc4 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3b0dc4 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3b0dc8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 159 | 0x3b0dc8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 160 | 0x3b0dc8 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 161 | 0x3b0dcc | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 162 | 0x3b0dd0 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x8, 4) | inferred |
| 163 | 0x3b0dd4 | *((unique, 0x100007b0, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100007b0, 8), (unique, 0x23700, 8) | exact |
| 164 | 0x3b0dd4 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3b0dd4 | (unique, 0x100007b0, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 166 | 0x3b0dd8 | (unique, 0x59b00, 4) = copy((const, 0xfffffffd, 4)) | (unique, 0x59b00, 4) | (const, 0xfffffffd, 4) | inferred |
| 167 | 0x3b0dd8 | (register, 0x4040, 4) = copy((const, 0xfffffffd, 4)) | (register, 0x4040, 4) | (const, 0xfffffffd, 4) | inferred |
| 168 | 0x3b0ddc | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 169 | 0x3b0ddc | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3b0ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3b0de0 | if ((register, 0x108, 1)) goto (ram, 0x3b0d74, 1) |  | (ram, 0x3b0d74, 1), (register, 0x108, 1) | inferred |
| 172 | 0x3b0de0 | (unique, 0x10000934, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000934, 4) | (unique, 0x59b00, 4) | inferred |
| 173 | 0x3b0de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 174 | 0x3b0de8 | (unique, 0x1000017f, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x1000017f, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 175 | 0x3b0dec | (unique, 0x31300, 1) = int_notequal((unique, 0x1000017f, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000017f, 1), (const, 0x0, 1) | inferred |
| 176 | 0x3b0dec | if ((unique, 0x31300, 1)) goto (ram, 0x3b0d74, 1) |  | (ram, 0x3b0d74, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x3b0dec | (unique, 0x10000938, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000938, 4) | (register, 0x4040, 4) | inferred |
| 178 | 0x3b0df0 | (register, 0x40a8, 4) = copy((const, 0x6, 4)) | (register, 0x40a8, 4) | (const, 0x6, 4) | inferred |
| 179 | 0x3b0dfc | (unique, 0x10000948, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000948, 4) | (unique, 0x78c00, 4) | inferred |
| 180 | 0x3b0e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x3b0e00 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4), (unique, 0x10000910, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4), (unique, 0x10000910, 4) | inferred |
| 182 | 0x3b0e00 | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (register, 0x4000, 4), (unique, 0x10000915, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (register, 0x4000, 4), (unique, 0x10000915, 4) | inferred |
| 183 | 0x3b0e00 | (register, 0x4040, 4) = phi((unique, 0x10000948, 4), (unique, 0x1000094c, 4), (unique, 0x10000950, 4)) | (register, 0x4040, 4) | (unique, 0x10000948, 4), (unique, 0x1000094c, 4), (unique, 0x100009... | inferred |
| 184 | 0x3b0e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 185 | 0x3b0e04 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3b0e04 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0e14, 1) |  | (ram, 0x3b0e14, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x3b0e08 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 188 | 0x3b0e0c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 189 | 0x3b0e0c | if ((unique, 0x31300, 1)) goto (ram, 0x3b0e00, 1) |  | (ram, 0x3b0e00, 1), (unique, 0x31300, 1) | inferred |
| 190 | 0x3b0e0c | (unique, 0x1000094c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000094c, 4) | (register, 0x4040, 4) | inferred |
| 191 | 0x3b0e14 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 192 | 0x3b0e14 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0e20, 1) |  | (ram, 0x3b0e20, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x3b0e18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100007c0, 8) | exact |
| 194 | 0x3b0e18 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3b0e18 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3b0e1c | branch((ram, 0x3b0e4c, 1)) |  | (ram, 0x3b0e4c, 1) | inferred |
| 197 | 0x3b0e20 | (unique, 0x10000984, 8) = (ram, 0x32cef0, 8)() | (unique, 0x10000984, 8) | (ram, 0x32cef0, 8) | inferred |
| 198 | 0x3b0e20 | (register, 0x4000, 8) = cast((unique, 0x10000984, 8)) | (register, 0x4000, 8) | (unique, 0x10000984, 8) | inferred |
| 199 | 0x3b0e24 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 200 | 0x3b0e28 | (unique, 0x1000098c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000098c, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x3b0e28 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 202 | 0x3b0e28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 203 | 0x3b0e28 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 204 | 0x3b0e28 | (unique, 0x48400, 8) = cast((unique, 0x1000098c, 8)) | (unique, 0x48400, 8) | (unique, 0x1000098c, 8) | inferred |
| 205 | 0x3b0e34 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 206 | 0x3b0e3c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 207 | 0x3b0e3c | (register, 0x4040, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x3b0e3c | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3b0e3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037c, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3b0e40 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 211 | 0x3b0e40 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0e6c, 1) |  | (ram, 0x3b0e6c, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x3b0e44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x3b0e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 214 | 0x3b0e48 | *((unique, 0x100007d0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d0, 8), (register, 0x4048, 8) | exact |
| 215 | 0x3b0e48 | (unique, 0x10000394, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3b0e48 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3b0e4c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 218 | 0x3b0e4c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 219 | 0x3b0e4c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 220 | 0x3b0e50 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 221 | 0x3b0e54 | *((unique, 0x100007d8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d8, 8), (unique, 0x23700, 8) | exact |
| 222 | 0x3b0e54 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x3b0e54 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3b0e5c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 225 | 0x3b0e5c | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x3b0e5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x8, 8) | inferred |
| 227 | 0x3b0e6c | (unique, 0x10000994, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000994, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x3b0e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 229 | 0x3b0e6c | (register, 0x4000, 8) = cast((unique, 0x10000994, 8)) | (register, 0x4000, 8) | (unique, 0x10000994, 8) | inferred |
| 230 | 0x3b0e70 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 231 | 0x3b0e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 232 | 0x3b0e74 | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x3b0e78 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x3b0e78 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0e94, 1) |  | (ram, 0x3b0e94, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x3b0e7c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x3b0e84 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 237 | 0x3b0e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 238 | 0x3b0e8c | (unique, 0x10000914, 1) = int_equal((unique, 0x10000910, 4), (const, 0x0, 4)) | (unique, 0x10000914, 1) | (unique, 0x10000910, 4), (const, 0x0, 4) | inferred |
| 239 | 0x3b0e8c | if ((unique, 0x10000914, 1)) goto (ram, 0x3b0e00, 1) |  | (ram, 0x3b0e00, 1), (unique, 0x10000914, 1) | inferred |
| 240 | 0x3b0e8c | (unique, 0x10000910, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x10000910, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 241 | 0x3b0e8c | (unique, 0x10000915, 4) = phi((register, 0x4000, 4), (unique, 0x100001ba, 4), (unique, 0x78c00, 4)) | (unique, 0x10000915, 4) | (register, 0x4000, 4), (unique, 0x100001ba, 4), (unique, 0x78c00, 4) | inferred |
| 242 | 0x3b0e8c | (unique, 0x10000950, 4) = copy((unique, 0x10000915, 4)) | (unique, 0x10000950, 4) | (unique, 0x10000915, 4) | inferred |
| 243 | 0x3b0e9c | (unique, 0x100001ba, 4) = copy((const, 0x0, 4)) | (unique, 0x100001ba, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x3b0ea0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014a, 1), (const, 0x0, 1) | inferred |
| 245 | 0x3b0ea0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b100c, 1) |  | (ram, 0x3b100c, 1), (unique, 0x30c00, 1) | inferred |
| 246 | 0x3b0ea0 | (unique, 0x10000149, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000149, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 247 | 0x3b0ea0 | (unique, 0x1000014a, 1) = int_and((unique, 0x10000149, 1), (const, 0x1, 1)) | (unique, 0x1000014a, 1) | (unique, 0x10000149, 1), (const, 0x1, 1) | inferred |
| 248 | 0x3b0ea0 | (register, 0x4000, 4) = phi((unique, 0x10000915, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000915, 4), (register, 0x4000, 4) | inferred |
| 249 | 0x3b0ea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x3b0ea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 251 | 0x3b0ea8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 252 | 0x3b0ea8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0ed4, 1) |  | (ram, 0x3b0ed4, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x3b0eac | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 254 | 0x3b0eb0 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 255 | 0x3b0eb4 | branch((ram, 0x3b0fa4, 1)) |  | (ram, 0x3b0fa4, 1) | inferred |
| 256 | 0x3b0eb8 | (unique, 0x1000097c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000097c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x3b0eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 258 | 0x3b0eb8 | (register, 0x4000, 8) = cast((unique, 0x1000097c, 8)) | (register, 0x4000, 8) | (unique, 0x1000097c, 8) | inferred |
| 259 | 0x3b0ebc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 260 | 0x3b0ebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 261 | 0x3b0ec0 | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x3b0ec4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 263 | 0x3b0ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0d1c, 1) |  | (ram, 0x3b0d1c, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x3b0ecc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 265 | 0x3b0ecc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 266 | 0x3b0ed0 | branch((ram, 0x3b0d1c, 1)) |  | (ram, 0x3b0d1c, 1) | inferred |
| 267 | 0x3b0ed4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 268 | 0x3b0ed4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0ee4, 1) |  | (ram, 0x3b0ee4, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x3b0ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007e8, 8) | exact |
| 270 | 0x3b0ed8 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x3b0ed8 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 272 | 0x3b0edc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 273 | 0x3b0ee0 | branch((ram, 0x3b0f14, 1)) |  | (ram, 0x3b0f14, 1) | inferred |
| 274 | 0x3b0ee4 | (unique, 0x1000099c, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000099c, 8) | (ram, 0x32cef0, 8) | inferred |
| 275 | 0x3b0ee4 | (register, 0x4000, 8) = cast((unique, 0x1000099c, 8)) | (register, 0x4000, 8) | (unique, 0x1000099c, 8) | inferred |
| 276 | 0x3b0ee8 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 277 | 0x3b0eec | (unique, 0x100009a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009a4, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 278 | 0x3b0eec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 279 | 0x3b0eec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 280 | 0x3b0eec | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 281 | 0x3b0eec | (unique, 0x48400, 8) = cast((unique, 0x100009a4, 8)) | (unique, 0x48400, 8) | (unique, 0x100009a4, 8) | inferred |
| 282 | 0x3b0efc | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 283 | 0x3b0f00 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 284 | 0x3b0f00 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 285 | 0x3b0f00 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x3b0f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000404, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3b0f04 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 288 | 0x3b0f04 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0f40, 1) |  | (ram, 0x3b0f40, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x3b0f08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x3b0f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 291 | 0x3b0f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x3b0f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 293 | 0x3b0f10 | *((unique, 0x100007f8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100007f8, 8), (register, 0x4040, 8) | exact |
| 294 | 0x3b0f10 | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x3b0f10 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 296 | 0x3b0f14 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 297 | 0x3b0f14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 298 | 0x3b0f14 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 299 | 0x3b0f14 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 300 | 0x3b0f18 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 301 | 0x3b0f1c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 302 | 0x3b0f1c | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3b0f1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042c, 8), (const, 0x8, 8) | inferred |
| 304 | 0x3b0f20 | *((unique, 0x10000808, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000808, 8), (unique, 0x23700, 8) | exact |
| 305 | 0x3b0f20 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3b0f20 | (unique, 0x10000808, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 307 | 0x3b0f24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 308 | 0x3b0f24 | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 309 | 0x3b0f24 | (register, 0x40a8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a8, 4) | (unique, 0x4a100, 1) | inferred |
| 310 | 0x3b0f28 | (unique, 0x31500, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 311 | 0x3b0f28 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0f34, 1) |  | (ram, 0x3b0f34, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x3b0f28 | (unique, 0x1000093c, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000093c, 4) | (register, 0x40a8, 4) | inferred |
| 313 | 0x3b0f2c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 314 | 0x3b0f2c | (unique, 0x10000944, 4) = phi((unique, 0x1000093c, 4), (unique, 0x10000940, 4)) | (unique, 0x10000944, 4) | (unique, 0x1000093c, 4), (unique, 0x10000940, 4) | inferred |
| 315 | 0x3b0f2c | (unique, 0x1000018e, 4) = phi((unique, 0x78c00, 4), (unique, 0x100001c2, 4)) | (unique, 0x1000018e, 4) | (unique, 0x78c00, 4), (unique, 0x100001c2, 4) | inferred |
| 316 | 0x3b0f2c | (register, 0x40a8, 4) = copy((unique, 0x10000944, 4)) | (register, 0x40a8, 4) | (unique, 0x10000944, 4) | inferred |
| 317 | 0x3b0f30 | branch((ram, 0x3b0fa4, 1)) |  | (ram, 0x3b0fa4, 1) | inferred |
| 318 | 0x3b0f34 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 319 | 0x3b0f34 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0f64, 1) |  | (ram, 0x3b0f64, 1), (unique, 0x31500, 1) | inferred |
| 320 | 0x3b0f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000810, 8) | exact |
| 321 | 0x3b0f38 | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x3b0f38 | (unique, 0x10000810, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 323 | 0x3b0f3c | branch((ram, 0x3b0f90, 1)) |  | (ram, 0x3b0f90, 1) | inferred |
| 324 | 0x3b0f40 | (unique, 0x100009ac, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009ac, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x3b0f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 326 | 0x3b0f40 | (register, 0x4000, 8) = cast((unique, 0x100009ac, 8)) | (register, 0x4000, 8) | (unique, 0x100009ac, 8) | inferred |
| 327 | 0x3b0f44 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 328 | 0x3b0f44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 329 | 0x3b0f48 | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x3b0f4c | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 331 | 0x3b0f4c | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 332 | 0x3b0f50 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 333 | 0x3b0f50 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0f2c, 1) |  | (ram, 0x3b0f2c, 1), (unique, 0x31500, 1) | inferred |
| 334 | 0x3b0f50 | (unique, 0x100001c2, 4) = copy((const, 0x0, 4)) | (unique, 0x100001c2, 4) | (const, 0x0, 4) | inferred |
| 335 | 0x3b0f50 | (unique, 0x10000940, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000940, 4) | (register, 0x40a8, 4) | inferred |
| 336 | 0x3b0f54 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 337 | 0x3b0f58 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 338 | 0x3b0f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 339 | 0x3b0f5c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 340 | 0x3b0f60 | branch((ram, 0x3b0fa4, 1)) |  | (ram, 0x3b0fa4, 1) | inferred |
| 341 | 0x3b0f64 | (unique, 0x100009b4, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100009b4, 8) | (ram, 0x32cef0, 8) | inferred |
| 342 | 0x3b0f64 | (register, 0x4000, 8) = cast((unique, 0x100009b4, 8)) | (register, 0x4000, 8) | (unique, 0x100009b4, 8) | inferred |
| 343 | 0x3b0f68 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 344 | 0x3b0f6c | (unique, 0x100009bc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009bc, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 345 | 0x3b0f6c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 346 | 0x3b0f6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 347 | 0x3b0f6c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 348 | 0x3b0f6c | (unique, 0x48400, 8) = cast((unique, 0x100009bc, 8)) | (unique, 0x48400, 8) | (unique, 0x100009bc, 8) | inferred |
| 349 | 0x3b0f7c | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 350 | 0x3b0f80 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 351 | 0x3b0f80 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 352 | 0x3b0f80 | (unique, 0x10000474, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x3b0f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000474, 8), (const, 0x8, 8) | inferred |
| 354 | 0x3b0f84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 355 | 0x3b0f84 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1214, 1) |  | (ram, 0x3b1214, 1), (unique, 0x31500, 1) | inferred |
| 356 | 0x3b0f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x3b0f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 358 | 0x3b0f8c | *((unique, 0x10000820, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000820, 8), (register, 0x4040, 8) | exact |
| 359 | 0x3b0f8c | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x3b0f8c | (unique, 0x10000820, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 361 | 0x3b0f90 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 362 | 0x3b0f90 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 363 | 0x3b0f90 | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (register, 0x4000, 4) | inferred |
| 364 | 0x3b0f94 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 365 | 0x3b0f98 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 366 | 0x3b0f98 | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x3b0f98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000494, 8), (const, 0x8, 8) | inferred |
| 368 | 0x3b0f9c | *((unique, 0x10000830, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000830, 8), (unique, 0x23700, 8) | exact |
| 369 | 0x3b0f9c | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x3b0f9c | (unique, 0x10000830, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 371 | 0x3b0fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 372 | 0x3b0fa0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 373 | 0x3b0fa4 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x100, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x100, 4) | inferred |
| 374 | 0x3b0fa4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 375 | 0x3b0fa4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 376 | 0x3b0fa4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x1000018e, 4), (unique, 0x78c00, 4), (unique, 0x100001cc, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x1000018e, 4), (unique, 0x78c00, 4... | inferred |
| 377 | 0x3b0fa8 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (register, 0x40a8, 4) | exact |
| 378 | 0x3b0fac | (unique, 0x31500, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 379 | 0x3b0fac | if ((unique, 0x31500, 1)) goto (ram, 0x3b100c, 1) |  | (ram, 0x3b100c, 1), (unique, 0x31500, 1) | inferred |
| 380 | 0x3b0fb4 | (unique, 0x79a00, 4) = (unique, 0x10000153, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (unique, 0x10000153, 4), (register, 0x40a8, 4) | exact |
| 381 | 0x3b0fb4 | (unique, 0x10000153, 4) = int_mult((register, 0x4040, 4), (const, 0xffffff00, 4)) | (unique, 0x10000153, 4) | (register, 0x4040, 4), (const, 0xffffff00, 4) | inferred |
| 382 | 0x3b0fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x3b0fb8 | (register, 0x40a8, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 384 | 0x3b0fb8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x78c00, 4) | inferred |
| 385 | 0x3b0fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 386 | 0x3b0fbc | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 387 | 0x3b0fbc | if ((unique, 0x31300, 1)) goto (ram, 0x3b100c, 1) |  | (ram, 0x3b100c, 1), (unique, 0x31300, 1) | inferred |
| 388 | 0x3b0fc0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 389 | 0x3b0fc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0fcc, 1) |  | (ram, 0x3b0fcc, 1), (unique, 0x31500, 1) | inferred |
| 390 | 0x3b0fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000838, 8) | exact |
| 391 | 0x3b0fc4 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3b0fc4 | (unique, 0x10000838, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 393 | 0x3b0fc8 | branch((ram, 0x3b0ff4, 1)) |  | (ram, 0x3b0ff4, 1) | inferred |
| 394 | 0x3b0fcc | (unique, 0x100009cc, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100009cc, 8) | (ram, 0x32cef0, 8) | inferred |
| 395 | 0x3b0fcc | (register, 0x4000, 8) = cast((unique, 0x100009cc, 8)) | (register, 0x4000, 8) | (unique, 0x100009cc, 8) | inferred |
| 396 | 0x3b0fd0 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 397 | 0x3b0fd4 | (unique, 0x100009d4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009d4, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 398 | 0x3b0fd4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 399 | 0x3b0fd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 400 | 0x3b0fd4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 401 | 0x3b0fd4 | (unique, 0x48400, 8) = cast((unique, 0x100009d4, 8)) | (unique, 0x48400, 8) | (unique, 0x100009d4, 8) | inferred |
| 402 | 0x3b0fe0 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 403 | 0x3b0fe4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 404 | 0x3b0fe4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 405 | 0x3b0fe4 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x3b0fe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cc, 8), (const, 0x8, 8) | inferred |
| 407 | 0x3b0fe8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 408 | 0x3b0fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b11d0, 1) |  | (ram, 0x3b11d0, 1), (unique, 0x31500, 1) | inferred |
| 409 | 0x3b0fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x3b0fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 411 | 0x3b0ff0 | *((unique, 0x10000848, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000848, 8), (register, 0x4040, 8) | exact |
| 412 | 0x3b0ff0 | (unique, 0x100004e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x3b0ff0 | (unique, 0x10000848, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 414 | 0x3b0ff4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 415 | 0x3b0ff4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 416 | 0x3b0ff4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 417 | 0x3b0ff8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 418 | 0x3b0ffc | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 419 | 0x3b1000 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 420 | 0x3b1000 | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x3b1000 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ec, 8), (const, 0x8, 8) | inferred |
| 422 | 0x3b1004 | *((unique, 0x10000858, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000858, 8), (unique, 0x23700, 8) | exact |
| 423 | 0x3b1004 | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x3b1004 | (unique, 0x10000858, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 425 | 0x3b1008 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 426 | 0x3b1008 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0fb8, 1) |  | (ram, 0x3b0fb8, 1), (unique, 0x31300, 1) | inferred |
| 427 | 0x3b100c | (unique, 0x1000015b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000015b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 428 | 0x3b100c | (unique, 0x1000015c, 1) = int_and((unique, 0x1000015b, 1), (const, 0x1, 1)) | (unique, 0x1000015c, 1) | (unique, 0x1000015b, 1), (const, 0x1, 1) | inferred |
| 429 | 0x3b100c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x78c00, 4), (unique, 0x100001d0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 430 | 0x3b1010 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 431 | 0x3b1010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 432 | 0x3b1014 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 433 | 0x3b1014 | if ((unique, 0x31300, 1)) goto (ram, 0x3b1064, 1) |  | (ram, 0x3b1064, 1), (unique, 0x31300, 1) | inferred |
| 434 | 0x3b1018 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000702, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000702, 4), (const, 0x0, 4) | inferred |
| 435 | 0x3b1018 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1024, 1) |  | (ram, 0x3b1024, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x3b101c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000860, 8) | exact |
| 437 | 0x3b101c | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x3b101c | (unique, 0x10000860, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000860, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 439 | 0x3b1020 | branch((ram, 0x3b104c, 1)) |  | (ram, 0x3b104c, 1) | inferred |
| 440 | 0x3b1024 | (unique, 0x100009e4, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100009e4, 8) | (ram, 0x32cef0, 8) | inferred |
| 441 | 0x3b1024 | (register, 0x4000, 8) = cast((unique, 0x100009e4, 8)) | (register, 0x4000, 8) | (unique, 0x100009e4, 8) | inferred |
| 442 | 0x3b1028 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 443 | 0x3b102c | (unique, 0x100009ec, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009ec, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 444 | 0x3b102c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 445 | 0x3b102c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 446 | 0x3b102c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 447 | 0x3b102c | (unique, 0x48400, 8) = cast((unique, 0x100009ec, 8)) | (unique, 0x48400, 8) | (unique, 0x100009ec, 8) | inferred |
| 448 | 0x3b1038 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 449 | 0x3b103c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 450 | 0x3b103c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 451 | 0x3b103c | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x3b103c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000524, 8), (const, 0x8, 8) | inferred |
| 453 | 0x3b1040 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 454 | 0x3b1040 | if ((unique, 0x31500, 1)) goto (ram, 0x3b10ec, 1) |  | (ram, 0x3b10ec, 1), (unique, 0x31500, 1) | inferred |
| 455 | 0x3b1044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x3b1044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 457 | 0x3b1048 | *((unique, 0x10000870, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000870, 8), (register, 0x4040, 8) | exact |
| 458 | 0x3b1048 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x3b1048 | (unique, 0x10000870, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 460 | 0x3b104c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 461 | 0x3b104c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 462 | 0x3b104c | (register, 0x4000, 4) = phi((unique, 0x10000702, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000702, 4), (register, 0x4000, 4) | inferred |
| 463 | 0x3b1050 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 464 | 0x3b1054 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 465 | 0x3b1054 | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x3b1054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000544, 8), (const, 0x8, 8) | inferred |
| 467 | 0x3b1058 | *((unique, 0x10000880, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000880, 8), (unique, 0x23700, 8) | exact |
| 468 | 0x3b1058 | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x3b1058 | (unique, 0x10000880, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 470 | 0x3b105c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 471 | 0x3b1064 | (unique, 0x10000161, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000161, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 472 | 0x3b1064 | (unique, 0x10000162, 1) = int_and((unique, 0x10000161, 1), (const, 0x1, 1)) | (unique, 0x10000162, 1) | (unique, 0x10000161, 1), (const, 0x1, 1) | inferred |
| 473 | 0x3b1064 | (register, 0x4000, 4) = phi((unique, 0x10000702, 4), (unique, 0x10000702, 4), (unique, 0x100001d4, 4)) | (register, 0x4000, 4) | (unique, 0x10000702, 4), (unique, 0x10000702, 4), (unique, 0x100001... | inferred |
| 474 | 0x3b1068 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x3b1068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 476 | 0x3b106c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 477 | 0x3b106c | if ((unique, 0x31300, 1)) goto (ram, 0x3b10bc, 1) |  | (ram, 0x3b10bc, 1), (unique, 0x31300, 1) | inferred |
| 478 | 0x3b1070 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000707, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000707, 4), (const, 0x0, 4) | inferred |
| 479 | 0x3b1070 | if ((unique, 0x31500, 1)) goto (ram, 0x3b107c, 1) |  | (ram, 0x3b107c, 1), (unique, 0x31500, 1) | inferred |
| 480 | 0x3b1074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000888, 8) | exact |
| 481 | 0x3b1074 | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x3b1074 | (unique, 0x10000888, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 483 | 0x3b1078 | branch((ram, 0x3b10a4, 1)) |  | (ram, 0x3b10a4, 1) | inferred |
| 484 | 0x3b107c | (unique, 0x100009fc, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100009fc, 8) | (ram, 0x32cef0, 8) | inferred |
| 485 | 0x3b107c | (register, 0x4000, 8) = cast((unique, 0x100009fc, 8)) | (register, 0x4000, 8) | (unique, 0x100009fc, 8) | inferred |
| 486 | 0x3b1080 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 487 | 0x3b1084 | (unique, 0x10000a04, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a04, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 488 | 0x3b1084 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 489 | 0x3b1084 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 490 | 0x3b1084 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 491 | 0x3b1084 | (unique, 0x48400, 8) = cast((unique, 0x10000a04, 8)) | (unique, 0x48400, 8) | (unique, 0x10000a04, 8) | inferred |
| 492 | 0x3b1090 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 493 | 0x3b1094 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 494 | 0x3b1094 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 495 | 0x3b1094 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 496 | 0x3b1094 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057c, 8), (const, 0x8, 8) | inferred |
| 497 | 0x3b1098 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 498 | 0x3b1098 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1114, 1) |  | (ram, 0x3b1114, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x3b109c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 103 | **Edges:** 158

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0c44\n0x3b0c70"]
    BB1["Block 1\n0x3b0c74\n0x3b0c7c"]
    BB2["Block 2\n0x3b0cd8\n0x3b0ce0"]
    BB3["Block 3\n0x3b0d24\n0x3b0d24"]
    BB4["Block 4\n0x3b0d28\n0x3b0d3c"]
    BB5["Block 5\n0x3b0d40\n0x3b0d44"]
    BB6["Block 6\n0x3b0d48\n0x3b0d64"]
    BB7["Block 7\n0x3b0d68\n0x3b0d70"]
    BB8["Block 8\n0x3b0ce4\n0x3b0cec"]
    BB9["Block 9\n0x3b0c84\n0x3b0c88"]
    BB10["Block 10\n0x3b0c94\n0x3b0cb0"]
    BB11["Block 11\n0x3b0cb4\n0x3b0cb8"]
    BB12["Block 12\n0x3b0cf4\n0x3b0d04"]
    BB13["Block 13\n0x3b0d08\n0x3b0d10"]
    BB14["Block 14\n0x3b0c8c\n0x3b0c90"]
    BB15["Block 15\n0x3b0cbc\n0x3b0ccc"]
    BB16["Block 16\n0x3b0d10\n0x3b0d10"]
    BB17["Block 17\n0x3b0d14\n0x3b0d18"]
    BB18["Block 18\n0x3b0d8c\n0x3b0d90"]
    BB19["Block 19\n0x3b0d9c\n0x3b0dbc"]
    BB20["Block 20\n0x3b0eb8\n0x3b0ec4"]
    BB21["Block 21\n0x3b0ec8\n0x3b0ed0"]
    BB22["Block 22\n0x3b0d1c\n0x3b0d20"]
    BB23["Block 23\n0x3b0dc0\n0x3b0dc4"]
    BB24["Block 24\n0x3b0d94\n0x3b0d98"]
    BB25["Block 25\n0x3b0dc8\n0x3b0de0"]
    BB26["Block 26\n0x3b0de4\n0x3b0dec"]
    BB27["Block 27\n0x3b0df0\n0x3b0dfc"]
    BB28["Block 28\n0x3b0e00\n0x3b0e04"]
    BB29["Block 29\n0x3b0e08\n0x3b0e0c"]
    BB30["Block 30\n0x3b0e14\n0x3b0e14"]
    BB31["Block 31\n0x3b0e20\n0x3b0e40"]
    BB32["Block 32\n0x3b0e44\n0x3b0e48"]
    BB33["Block 33\n0x3b0e6c\n0x3b0e78"]
    BB34["Block 34\n0x3b0e94\n0x3b0e9c"]
    BB35["Block 35\n0x3b0e7c\n0x3b0e8c"]
    BB36["Block 36\n0x3b0e18\n0x3b0e1c"]
    BB37["Block 37\n0x3b0e4c\n0x3b0e64"]
    BB38["Block 38\n0x3b0e8c\n0x3b0e8c"]
    BB39["Block 39\n0x3b0ea0\n0x3b0ea0"]
    BB40["Block 40\n0x3b0ea4\n0x3b0ea8"]
    BB41["Block 41\n0x3b0ed4\n0x3b0ed4"]
    BB42["Block 42\n0x3b0ee4\n0x3b0f04"]
    BB43["Block 43\n0x3b0f08\n0x3b0f10"]
    BB44["Block 44\n0x3b0f40\n0x3b0f50"]
    BB45["Block 45\n0x3b0f54\n0x3b0f60"]
    BB46["Block 46\n0x3b0ed8\n0x3b0ee0"]
    BB47["Block 47\n0x3b0f14\n0x3b0f28"]
    BB48["Block 48\n0x3b0f34\n0x3b0f34"]
    BB49["Block 49\n0x3b0f64\n0x3b0f84"]
    BB50["Block 50\n0x3b1214\n0x3b1224"]
    BB51["Block 51\n0x3b1228\n0x3b1230"]
    BB52["Block 52\n0x3b0f88\n0x3b0f8c"]
    BB53["Block 53\n0x3b0f38\n0x3b0f3c"]
    BB54["Block 54\n0x3b0f90\n0x3b0fa0"]
    BB55["Block 55\n0x3b0f2c\n0x3b0f30"]
    BB56["Block 56\n0x3b0eac\n0x3b0eb4"]
    BB57["Block 57\n0x3b0fa4\n0x3b0fac"]
    BB58["Block 58\n0x3b0fb0\n0x3b0fb4"]
    BB59["Block 59\n0x3b0fb8\n0x3b0fbc"]
    BB60["Block 60\n0x3b0fc0\n0x3b0fc0"]
    BB61["Block 61\n0x3b0fcc\n0x3b0fe8"]
    BB62["Block 62\n0x3b11d0\n0x3b11e0"]
    BB63["Block 63\n0x3b11e4\n0x3b11f0"]
    BB64["Block 64\n0x3b0fec\n0x3b0ff0"]
    BB65["Block 65\n0x3b0fc4\n0x3b0fc8"]
    BB66["Block 66\n0x3b0ff4\n0x3b1008"]
    BB67["Block 67\n0x3b100c\n0x3b100c"]
    BB68["Block 68\n0x3b11f0\n0x3b11f0"]
    BB69["Block 69\n0x3b1010\n0x3b1014"]
    BB70["Block 70\n0x3b1018\n0x3b1018"]
    BB71["Block 71\n0x3b1024\n0x3b1040"]
    BB72["Block 72\n0x3b10ec\n0x3b10fc"]
    BB73["Block 73\n0x3b1100\n0x3b110c"]
    BB74["Block 74\n0x3b1064\n0x3b1064"]
    BB75["Block 75\n0x3b110c\n0x3b110c"]
    BB76["Block 76\n0x3b1068\n0x3b106c"]
    BB77["Block 77\n0x3b1070\n0x3b1070"]
    BB78["Block 78\n0x3b107c\n0x3b1098"]
    BB79["Block 79\n0x3b1114\n0x3b1124"]
    BB80["Block 80\n0x3b1128\n0x3b1134"]
    BB81["Block 81\n0x3b1134\n0x3b1134"]
    BB82["Block 82\n0x3b10c0\n0x3b10c4"]
    BB83["Block 83\n0x3b10c8\n0x3b10c8"]
    BB84["Block 84\n0x3b113c\n0x3b115c"]
    BB85["Block 85\n0x3b1160\n0x3b1178"]
    BB86["Block 86\n0x3b10cc\n0x3b10dc"]
    BB87["Block 87\n0x3b10e0\n0x3b10e0"]
    BB88["Block 88\n0x3b1180\n0x3b11a0"]
    BB89["Block 89\n0x3b11f8\n0x3b1204"]
    BB90["Block 90\n0x3b1208\n0x3b1210"]
    BB91["Block 91\n0x3b11a4\n0x3b11a8"]
    BB92["Block 92\n0x3b10e4\n0x3b10e8"]
    BB93["Block 93\n0x3b11ac\n0x3b11b8"]
    BB94["Block 94\n0x3b11bc\n0x3b11c8"]
    BB95["Block 95\n0x3b11c8\n0x3b11c8"]
    BB96["Block 96\n0x3b0d74\n0x3b0d88"]
    BB97["Block 97\n0x3b109c\n0x3b10a0"]
    BB98["Block 98\n0x3b1074\n0x3b1078"]
    BB99["Block 99\n0x3b10a4\n0x3b10b8"]
    BB100["Block 100\n0x3b1044\n0x3b1048"]
    BB101["Block 101\n0x3b101c\n0x3b1020"]
    BB102["Block 102\n0x3b104c\n0x3b1060"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB96
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB2
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB96
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB96
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB96
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB28
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB67
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB56
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB57
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB57
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB67
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB68
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB59
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB74
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB74
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB101
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB100
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB81
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB81
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB98
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB97
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB94
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB94
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB89
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB94
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB92
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB94
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB94
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB97 -->|"fallthrough"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB75
    BB100 -->|"fallthrough"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB68
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b0c44 | 0x3b0c70 | 0 | 2 |
| 1 | 0x3b0c74 | 0x3b0c7c | 2 | 2 |
| 2 | 0x3b0cd8 | 0x3b0ce0 | 2 | 2 |
| 3 | 0x3b0d24 | 0x3b0d24 | 1 | 2 |
| 4 | 0x3b0d28 | 0x3b0d3c | 1 | 1 |
| 5 | 0x3b0d40 | 0x3b0d44 | 2 | 2 |
| 6 | 0x3b0d48 | 0x3b0d64 | 1 | 1 |
| 7 | 0x3b0d68 | 0x3b0d70 | 2 | 1 |
| 8 | 0x3b0ce4 | 0x3b0cec | 1 | 2 |
| 9 | 0x3b0c84 | 0x3b0c88 | 2 | 2 |
| 10 | 0x3b0c94 | 0x3b0cb0 | 1 | 2 |
| 11 | 0x3b0cb4 | 0x3b0cb8 | 1 | 1 |
| 12 | 0x3b0cf4 | 0x3b0d04 | 1 | 2 |
| 13 | 0x3b0d08 | 0x3b0d10 | 1 | 1 |
| 14 | 0x3b0c8c | 0x3b0c90 | 1 | 1 |
| 15 | 0x3b0cbc | 0x3b0ccc | 2 | 1 |
| 16 | 0x3b0d10 | 0x3b0d10 | 3 | 2 |
| 17 | 0x3b0d14 | 0x3b0d18 | 2 | 2 |
| 18 | 0x3b0d8c | 0x3b0d90 | 1 | 2 |
| 19 | 0x3b0d9c | 0x3b0dbc | 1 | 2 |
| 20 | 0x3b0eb8 | 0x3b0ec4 | 1 | 2 |
| 21 | 0x3b0ec8 | 0x3b0ed0 | 1 | 1 |
| 22 | 0x3b0d1c | 0x3b0d20 | 3 | 1 |
| 23 | 0x3b0dc0 | 0x3b0dc4 | 1 | 1 |
| 24 | 0x3b0d94 | 0x3b0d98 | 1 | 1 |
| 25 | 0x3b0dc8 | 0x3b0de0 | 2 | 2 |
| 26 | 0x3b0de4 | 0x3b0dec | 1 | 2 |
| 27 | 0x3b0df0 | 0x3b0dfc | 1 | 1 |
| 28 | 0x3b0e00 | 0x3b0e04 | 3 | 2 |
| 29 | 0x3b0e08 | 0x3b0e0c | 1 | 2 |
| 30 | 0x3b0e14 | 0x3b0e14 | 1 | 2 |
| 31 | 0x3b0e20 | 0x3b0e40 | 1 | 2 |
| 32 | 0x3b0e44 | 0x3b0e48 | 1 | 1 |
| 33 | 0x3b0e6c | 0x3b0e78 | 1 | 2 |
| 34 | 0x3b0e94 | 0x3b0e9c | 1 | 1 |
| 35 | 0x3b0e7c | 0x3b0e8c | 1 | 1 |
| 36 | 0x3b0e18 | 0x3b0e1c | 1 | 1 |
| 37 | 0x3b0e4c | 0x3b0e64 | 2 | 1 |
| 38 | 0x3b0e8c | 0x3b0e8c | 3 | 2 |
| 39 | 0x3b0ea0 | 0x3b0ea0 | 2 | 2 |
| 40 | 0x3b0ea4 | 0x3b0ea8 | 1 | 2 |
| 41 | 0x3b0ed4 | 0x3b0ed4 | 1 | 2 |
| 42 | 0x3b0ee4 | 0x3b0f04 | 1 | 2 |
| 43 | 0x3b0f08 | 0x3b0f10 | 1 | 1 |
| 44 | 0x3b0f40 | 0x3b0f50 | 1 | 2 |
| 45 | 0x3b0f54 | 0x3b0f60 | 1 | 1 |
| 46 | 0x3b0ed8 | 0x3b0ee0 | 1 | 1 |
| 47 | 0x3b0f14 | 0x3b0f28 | 2 | 2 |
| 48 | 0x3b0f34 | 0x3b0f34 | 1 | 2 |
| 49 | 0x3b0f64 | 0x3b0f84 | 1 | 2 |
| 50 | 0x3b1214 | 0x3b1224 | 1 | 2 |
| 51 | 0x3b1228 | 0x3b1230 | 1 | 1 |
| 52 | 0x3b0f88 | 0x3b0f8c | 1 | 1 |
| 53 | 0x3b0f38 | 0x3b0f3c | 1 | 1 |
| 54 | 0x3b0f90 | 0x3b0fa0 | 2 | 1 |
| 55 | 0x3b0f2c | 0x3b0f30 | 2 | 1 |
| 56 | 0x3b0eac | 0x3b0eb4 | 1 | 1 |
| 57 | 0x3b0fa4 | 0x3b0fac | 6 | 2 |
| 58 | 0x3b0fb0 | 0x3b0fb4 | 1 | 1 |
| 59 | 0x3b0fb8 | 0x3b0fbc | 2 | 2 |
| 60 | 0x3b0fc0 | 0x3b0fc0 | 1 | 2 |
| 61 | 0x3b0fcc | 0x3b0fe8 | 1 | 2 |
| 62 | 0x3b11d0 | 0x3b11e0 | 1 | 2 |
| 63 | 0x3b11e4 | 0x3b11f0 | 1 | 1 |
| 64 | 0x3b0fec | 0x3b0ff0 | 1 | 1 |
| 65 | 0x3b0fc4 | 0x3b0fc8 | 1 | 1 |
| 66 | 0x3b0ff4 | 0x3b1008 | 2 | 2 |
| 67 | 0x3b100c | 0x3b100c | 5 | 1 |
| 68 | 0x3b11f0 | 0x3b11f0 | 3 | 2 |
| 69 | 0x3b1010 | 0x3b1014 | 1 | 2 |
| 70 | 0x3b1018 | 0x3b1018 | 1 | 2 |
| 71 | 0x3b1024 | 0x3b1040 | 1 | 2 |
| 72 | 0x3b10ec | 0x3b10fc | 1 | 2 |
| 73 | 0x3b1100 | 0x3b110c | 1 | 1 |
| 74 | 0x3b1064 | 0x3b1064 | 3 | 1 |
| 75 | 0x3b110c | 0x3b110c | 3 | 2 |
| 76 | 0x3b1068 | 0x3b106c | 1 | 2 |
| 77 | 0x3b1070 | 0x3b1070 | 1 | 2 |
| 78 | 0x3b107c | 0x3b1098 | 1 | 2 |
| 79 | 0x3b1114 | 0x3b1124 | 1 | 2 |
| 80 | 0x3b1128 | 0x3b1134 | 1 | 1 |
| 81 | 0x3b1134 | 0x3b1134 | 4 | 2 |
| 82 | 0x3b10c0 | 0x3b10c4 | 1 | 2 |
| 83 | 0x3b10c8 | 0x3b10c8 | 1 | 2 |
| 84 | 0x3b113c | 0x3b115c | 1 | 2 |
| 85 | 0x3b1160 | 0x3b1178 | 1 | 2 |
| 86 | 0x3b10cc | 0x3b10dc | 1 | 1 |
| 87 | 0x3b10e0 | 0x3b10e0 | 2 | 2 |
| 88 | 0x3b1180 | 0x3b11a0 | 1 | 2 |
| 89 | 0x3b11f8 | 0x3b1204 | 2 | 2 |
| 90 | 0x3b1208 | 0x3b1210 | 1 | 1 |
| 91 | 0x3b11a4 | 0x3b11a8 | 1 | 1 |
| 92 | 0x3b10e4 | 0x3b10e8 | 1 | 1 |
| 93 | 0x3b11ac | 0x3b11b8 | 2 | 1 |
| 94 | 0x3b11bc | 0x3b11c8 | 6 | 2 |
| 95 | 0x3b11c8 | 0x3b11c8 | 1 | 1 |
| 96 | 0x3b0d74 | 0x3b0d88 | 6 | 0 |
| 97 | 0x3b109c | 0x3b10a0 | 1 | 1 |
| 98 | 0x3b1074 | 0x3b1078 | 1 | 1 |
| 99 | 0x3b10a4 | 0x3b10b8 | 2 | 1 |
| 100 | 0x3b1044 | 0x3b1048 | 1 | 1 |
| 101 | 0x3b101c | 0x3b1020 | 1 | 1 |
| 102 | 0x3b104c | 0x3b1060 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 108 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0c44\n0x3b0c73"]
    BB1["Block 1\n0x3b0c74\n0x3b0c7f"]
    BB2["Block 2\n0x3b0c80\n0x3b0c83"]
    BB3["Block 3\n0x3b0c84\n0x3b0c8b"]
    BB4["Block 4\n0x3b0c8c\n0x3b0c93"]
    BB5["Block 5\n0x3b0c94\n0x3b0cb3"]
    BB6["Block 6\n0x3b0cb4\n0x3b0cbb"]
    BB7["Block 7\n0x3b0cbc\n0x3b0ccf"]
    BB8["Block 8\n0x3b0cd0\n0x3b0cd7"]
    BB9["Block 9\n0x3b0cd8\n0x3b0ce3"]
    BB10["Block 10\n0x3b0ce4\n0x3b0cef"]
    BB11["Block 11\n0x3b0cf0\n0x3b0cf3"]
    BB12["Block 12\n0x3b0cf4\n0x3b0d07"]
    BB13["Block 13\n0x3b0d08\n0x3b0d13"]
    BB14["Block 14\n0x3b0d14\n0x3b0d1b"]
    BB15["Block 15\n0x3b0d1c\n0x3b0d23"]
    BB16["Block 16\n0x3b0d24\n0x3b0d27"]
    BB17["Block 17\n0x3b0d28\n0x3b0d3f"]
    BB18["Block 18\n0x3b0d40\n0x3b0d47"]
    BB19["Block 19\n0x3b0d48\n0x3b0d67"]
    BB20["Block 20\n0x3b0d68\n0x3b0d73"]
    BB21["Block 21\n0x3b0d74\n0x3b0d8b"]
    BB22["Block 22\n0x3b0d8c\n0x3b0d93"]
    BB23["Block 23\n0x3b0d94\n0x3b0d9b"]
    BB24["Block 24\n0x3b0d9c\n0x3b0dbf"]
    BB25["Block 25\n0x3b0dc0\n0x3b0dc7"]
    BB26["Block 26\n0x3b0dc8\n0x3b0de3"]
    BB27["Block 27\n0x3b0de4\n0x3b0def"]
    BB28["Block 28\n0x3b0df0\n0x3b0dff"]
    BB29["Block 29\n0x3b0e00\n0x3b0e07"]
    BB30["Block 30\n0x3b0e08\n0x3b0e0f"]
    BB31["Block 31\n0x3b0e10\n0x3b0e13"]
    BB32["Block 32\n0x3b0e14\n0x3b0e17"]
    BB33["Block 33\n0x3b0e18\n0x3b0e1f"]
    BB34["Block 34\n0x3b0e20\n0x3b0e43"]
    BB35["Block 35\n0x3b0e44\n0x3b0e4b"]
    BB36["Block 36\n0x3b0e4c\n0x3b0e67"]
    BB37["Block 37\n0x3b0e68\n0x3b0e6b"]
    BB38["Block 38\n0x3b0e6c\n0x3b0e7b"]
    BB39["Block 39\n0x3b0e7c\n0x3b0e8f"]
    BB40["Block 40\n0x3b0e90\n0x3b0e93"]
    BB41["Block 41\n0x3b0e94\n0x3b0e9f"]
    BB42["Block 42\n0x3b0ea0\n0x3b0ea3"]
    BB43["Block 43\n0x3b0ea4\n0x3b0eab"]
    BB44["Block 44\n0x3b0eac\n0x3b0eb7"]
    BB45["Block 45\n0x3b0eb8\n0x3b0ec7"]
    BB46["Block 46\n0x3b0ec8\n0x3b0ed3"]
    BB47["Block 47\n0x3b0ed4\n0x3b0ed7"]
    BB48["Block 48\n0x3b0ed8\n0x3b0ee3"]
    BB49["Block 49\n0x3b0ee4\n0x3b0f07"]
    BB50["Block 50\n0x3b0f08\n0x3b0f13"]
    BB51["Block 51\n0x3b0f14\n0x3b0f2b"]
    BB52["Block 52\n0x3b0f2c\n0x3b0f33"]
    BB53["Block 53\n0x3b0f34\n0x3b0f37"]
    BB54["Block 54\n0x3b0f38\n0x3b0f3f"]
    BB55["Block 55\n0x3b0f40\n0x3b0f53"]
    BB56["Block 56\n0x3b0f54\n0x3b0f63"]
    BB57["Block 57\n0x3b0f64\n0x3b0f87"]
    BB58["Block 58\n0x3b0f88\n0x3b0f8f"]
    BB59["Block 59\n0x3b0f90\n0x3b0fa3"]
    BB60["Block 60\n0x3b0fa4\n0x3b0faf"]
    BB61["Block 61\n0x3b0fb0\n0x3b0fb7"]
    BB62["Block 62\n0x3b0fb8\n0x3b0fbf"]
    BB63["Block 63\n0x3b0fc0\n0x3b0fc3"]
    BB64["Block 64\n0x3b0fc4\n0x3b0fcb"]
    BB65["Block 65\n0x3b0fcc\n0x3b0feb"]
    BB66["Block 66\n0x3b0fec\n0x3b0ff3"]
    BB67["Block 67\n0x3b0ff4\n0x3b100b"]
    BB68["Block 68\n0x3b100c\n0x3b100f"]
    BB69["Block 69\n0x3b1010\n0x3b1017"]
    BB70["Block 70\n0x3b1018\n0x3b101b"]
    BB71["Block 71\n0x3b101c\n0x3b1023"]
    BB72["Block 72\n0x3b1024\n0x3b1043"]
    BB73["Block 73\n0x3b1044\n0x3b104b"]
    BB74["Block 74\n0x3b104c\n0x3b1063"]
    BB75["Block 75\n0x3b1064\n0x3b1067"]
    BB76["Block 76\n0x3b1068\n0x3b106f"]
    BB77["Block 77\n0x3b1070\n0x3b1073"]
    BB78["Block 78\n0x3b1074\n0x3b107b"]
    BB79["Block 79\n0x3b107c\n0x3b109b"]
    BB80["Block 80\n0x3b109c\n0x3b10a3"]
    BB81["Block 81\n0x3b10a4\n0x3b10bb"]
    BB82["Block 82\n0x3b10bc\n0x3b10bf"]
    BB83["Block 83\n0x3b10c0\n0x3b10c7"]
    BB84["Block 84\n0x3b10c8\n0x3b10cb"]
    BB85["Block 85\n0x3b10cc\n0x3b10df"]
    BB86["Block 86\n0x3b10e0\n0x3b10e3"]
    BB87["Block 87\n0x3b10e4\n0x3b10eb"]
    BB88["Block 88\n0x3b10ec\n0x3b10ff"]
    BB89["Block 89\n0x3b1100\n0x3b110f"]
    BB90["Block 90\n0x3b1110\n0x3b1113"]
    BB91["Block 91\n0x3b1114\n0x3b1127"]
    BB92["Block 92\n0x3b1128\n0x3b1137"]
    BB93["Block 93\n0x3b1138\n0x3b113b"]
    BB94["Block 94\n0x3b113c\n0x3b115f"]
    BB95["Block 95\n0x3b1160\n0x3b117b"]
    BB96["Block 96\n0x3b117c\n0x3b117f"]
    BB97["Block 97\n0x3b1180\n0x3b11a3"]
    BB98["Block 98\n0x3b11a4\n0x3b11ab"]
    BB99["Block 99\n0x3b11ac\n0x3b11bb"]
    BB100["Block 100\n0x3b11bc\n0x3b11cf"]
    BB101["Block 101\n0x3b11d0\n0x3b11e3"]
    BB102["Block 102\n0x3b11e4\n0x3b11f3"]
    BB103["Block 103\n0x3b11f4\n0x3b11f7"]
    BB104["Block 104\n0x3b11f8\n0x3b1207"]
    BB105["Block 105\n0x3b1208\n0x3b1213"]
    BB106["Block 106\n0x3b1214\n0x3b1227"]
    BB107["Block 107\n0x3b1228\n0x3b1233"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB45
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB21
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB21
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB42
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB29
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB29
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"CONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB68
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB60
    BB45 -->|"CONDITIONAL JUMP"| BB15
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB15
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB59
    BB55 -->|"CONDITIONAL JUMP"| BB52
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB60
    BB57 -->|"CONDITIONAL JUMP"| BB106
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB68
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB68
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"CONDITIONAL JUMP"| BB101
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB62
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB75
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB74
    BB72 -->|"CONDITIONAL JUMP"| BB88
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB69
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB82
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB82
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB81
    BB79 -->|"CONDITIONAL JUMP"| BB91
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB76
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB100
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB100
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB94
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB97
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB99
    BB88 -->|"CONDITIONAL JUMP"| BB75
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB76
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB82
    BB91 -->|"CONDITIONAL JUMP"| BB82
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB83
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB100
    BB94 -->|"CONDITIONAL JUMP"| BB104
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB100
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB86
    BB97 -->|"CONDITIONAL JUMP"| BB104
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB21
    BB101 -->|"CONDITIONAL JUMP"| BB68
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB69
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB75
    BB104 -->|"CONDITIONAL JUMP"| BB100
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB100
    BB106 -->|"CONDITIONAL JUMP"| BB60
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b0c44 | 0x3b0c73 | 12 |
| 1 | 0x3b0c74 | 0x3b0c7f | 3 |
| 2 | 0x3b0c80 | 0x3b0c83 | 1 |
| 3 | 0x3b0c84 | 0x3b0c8b | 2 |
| 4 | 0x3b0c8c | 0x3b0c93 | 2 |
| 5 | 0x3b0c94 | 0x3b0cb3 | 8 |
| 6 | 0x3b0cb4 | 0x3b0cbb | 2 |
| 7 | 0x3b0cbc | 0x3b0ccf | 5 |
| 8 | 0x3b0cd0 | 0x3b0cd7 | 2 |
| 9 | 0x3b0cd8 | 0x3b0ce3 | 3 |
| 10 | 0x3b0ce4 | 0x3b0cef | 3 |
| 11 | 0x3b0cf0 | 0x3b0cf3 | 1 |
| 12 | 0x3b0cf4 | 0x3b0d07 | 5 |
| 13 | 0x3b0d08 | 0x3b0d13 | 3 |
| 14 | 0x3b0d14 | 0x3b0d1b | 2 |
| 15 | 0x3b0d1c | 0x3b0d23 | 2 |
| 16 | 0x3b0d24 | 0x3b0d27 | 1 |
| 17 | 0x3b0d28 | 0x3b0d3f | 6 |
| 18 | 0x3b0d40 | 0x3b0d47 | 2 |
| 19 | 0x3b0d48 | 0x3b0d67 | 8 |
| 20 | 0x3b0d68 | 0x3b0d73 | 3 |
| 21 | 0x3b0d74 | 0x3b0d8b | 6 |
| 22 | 0x3b0d8c | 0x3b0d93 | 2 |
| 23 | 0x3b0d94 | 0x3b0d9b | 2 |
| 24 | 0x3b0d9c | 0x3b0dbf | 9 |
| 25 | 0x3b0dc0 | 0x3b0dc7 | 2 |
| 26 | 0x3b0dc8 | 0x3b0de3 | 7 |
| 27 | 0x3b0de4 | 0x3b0def | 3 |
| 28 | 0x3b0df0 | 0x3b0dff | 4 |
| 29 | 0x3b0e00 | 0x3b0e07 | 2 |
| 30 | 0x3b0e08 | 0x3b0e0f | 2 |
| 31 | 0x3b0e10 | 0x3b0e13 | 1 |
| 32 | 0x3b0e14 | 0x3b0e17 | 1 |
| 33 | 0x3b0e18 | 0x3b0e1f | 2 |
| 34 | 0x3b0e20 | 0x3b0e43 | 9 |
| 35 | 0x3b0e44 | 0x3b0e4b | 2 |
| 36 | 0x3b0e4c | 0x3b0e67 | 7 |
| 37 | 0x3b0e68 | 0x3b0e6b | 1 |
| 38 | 0x3b0e6c | 0x3b0e7b | 4 |
| 39 | 0x3b0e7c | 0x3b0e8f | 5 |
| 40 | 0x3b0e90 | 0x3b0e93 | 1 |
| 41 | 0x3b0e94 | 0x3b0e9f | 3 |
| 42 | 0x3b0ea0 | 0x3b0ea3 | 1 |
| 43 | 0x3b0ea4 | 0x3b0eab | 2 |
| 44 | 0x3b0eac | 0x3b0eb7 | 3 |
| 45 | 0x3b0eb8 | 0x3b0ec7 | 4 |
| 46 | 0x3b0ec8 | 0x3b0ed3 | 3 |
| 47 | 0x3b0ed4 | 0x3b0ed7 | 1 |
| 48 | 0x3b0ed8 | 0x3b0ee3 | 3 |
| 49 | 0x3b0ee4 | 0x3b0f07 | 9 |
| 50 | 0x3b0f08 | 0x3b0f13 | 3 |
| 51 | 0x3b0f14 | 0x3b0f2b | 6 |
| 52 | 0x3b0f2c | 0x3b0f33 | 2 |
| 53 | 0x3b0f34 | 0x3b0f37 | 1 |
| 54 | 0x3b0f38 | 0x3b0f3f | 2 |
| 55 | 0x3b0f40 | 0x3b0f53 | 5 |
| 56 | 0x3b0f54 | 0x3b0f63 | 4 |
| 57 | 0x3b0f64 | 0x3b0f87 | 9 |
| 58 | 0x3b0f88 | 0x3b0f8f | 2 |
| 59 | 0x3b0f90 | 0x3b0fa3 | 5 |
| 60 | 0x3b0fa4 | 0x3b0faf | 3 |
| 61 | 0x3b0fb0 | 0x3b0fb7 | 2 |
| 62 | 0x3b0fb8 | 0x3b0fbf | 2 |
| 63 | 0x3b0fc0 | 0x3b0fc3 | 1 |
| 64 | 0x3b0fc4 | 0x3b0fcb | 2 |
| 65 | 0x3b0fcc | 0x3b0feb | 8 |
| 66 | 0x3b0fec | 0x3b0ff3 | 2 |
| 67 | 0x3b0ff4 | 0x3b100b | 6 |
| 68 | 0x3b100c | 0x3b100f | 1 |
| 69 | 0x3b1010 | 0x3b1017 | 2 |
| 70 | 0x3b1018 | 0x3b101b | 1 |
| 71 | 0x3b101c | 0x3b1023 | 2 |
| 72 | 0x3b1024 | 0x3b1043 | 8 |
| 73 | 0x3b1044 | 0x3b104b | 2 |
| 74 | 0x3b104c | 0x3b1063 | 6 |
| 75 | 0x3b1064 | 0x3b1067 | 1 |
| 76 | 0x3b1068 | 0x3b106f | 2 |
| 77 | 0x3b1070 | 0x3b1073 | 1 |
| 78 | 0x3b1074 | 0x3b107b | 2 |
| 79 | 0x3b107c | 0x3b109b | 8 |
| 80 | 0x3b109c | 0x3b10a3 | 2 |
| 81 | 0x3b10a4 | 0x3b10bb | 6 |
| 82 | 0x3b10bc | 0x3b10bf | 1 |
| 83 | 0x3b10c0 | 0x3b10c7 | 2 |
| 84 | 0x3b10c8 | 0x3b10cb | 1 |
| 85 | 0x3b10cc | 0x3b10df | 5 |
| 86 | 0x3b10e0 | 0x3b10e3 | 1 |
| 87 | 0x3b10e4 | 0x3b10eb | 2 |
| 88 | 0x3b10ec | 0x3b10ff | 5 |
| 89 | 0x3b1100 | 0x3b110f | 4 |
| 90 | 0x3b1110 | 0x3b1113 | 1 |
| 91 | 0x3b1114 | 0x3b1127 | 5 |
| 92 | 0x3b1128 | 0x3b1137 | 4 |
| 93 | 0x3b1138 | 0x3b113b | 1 |
| 94 | 0x3b113c | 0x3b115f | 9 |
| 95 | 0x3b1160 | 0x3b117b | 7 |
| 96 | 0x3b117c | 0x3b117f | 1 |
| 97 | 0x3b1180 | 0x3b11a3 | 9 |
| 98 | 0x3b11a4 | 0x3b11ab | 2 |
| 99 | 0x3b11ac | 0x3b11bb | 4 |
| 100 | 0x3b11bc | 0x3b11cf | 5 |
| 101 | 0x3b11d0 | 0x3b11e3 | 5 |
| 102 | 0x3b11e4 | 0x3b11f3 | 4 |
| 103 | 0x3b11f4 | 0x3b11f7 | 1 |
| 104 | 0x3b11f8 | 0x3b1207 | 4 |
| 105 | 0x3b1208 | 0x3b1213 | 3 |
| 106 | 0x3b1214 | 0x3b1227 | 5 |
| 107 | 0x3b1228 | 0x3b1233 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 9 | 15 |
| 9 | 16 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 19 | 23 |
| 18 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 30 | 36 |
| 30 | 37 |
| 30 | 38 |
| 28 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 41 | 46 |
| 41 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 48 | 53 |
| 48 | 54 |
| 41 | 55 |
| 40 | 56 |
| 40 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 60 | 65 |
| 60 | 66 |
| 39 | 67 |
| 39 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 68 | 74 |
| 68 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 75 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 83 | 87 |
| 87 | 88 |
| 83 | 89 |
| 89 | 90 |
| 88 | 91 |
| 87 | 92 |
| 87 | 93 |
| 81 | 94 |
| 94 | 95 |
| 0 | 96 |
| 78 | 97 |
| 77 | 98 |
| 77 | 99 |
| 71 | 100 |
| 70 | 101 |
| 70 | 102 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | gz_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cef0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000740, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000760, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000780, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32cef0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007a8, 8) |
| global_write | addr: (unique, 0x100007b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007d0, 8) |
| global_write | addr: (unique, 0x100007d8, 8) |

## Call Graph

```mermaid
flowchart LR
    check_header["check_header"]
    gzread_caller["gzread"]
    gzread_caller --> check_header
    gz_open_caller["gz_open"]
    gz_open_caller --> check_header
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    __errno_callee["__errno"]
    check_header -->|"call"| __errno_callee
    fread_callee["fread"]
    check_header -->|"call"| fread_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
    ferror_callee["ferror"]
    check_header -->|"call"| ferror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzread` | `—` | `0x3b066c` |
| `gz_open` | `—` | `0x3b02a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0c94` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0ca8` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0cfc` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0d9c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0db4` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0e20` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0e34` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0e74` | No | Yes | ferror |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0ec0` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0ee4` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0efc` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0f48` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0f64` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0f7c` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0fcc` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0fe0` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b1024` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b1038` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b107c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b1090` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b10f8` | No | Yes | ferror |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b1120` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b113c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b1154` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b1180` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b1198` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b11dc` | No | Yes | ferror |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b1200` | No | Yes | ferror |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b121c` | No | Yes | ferror |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86aa00` | — | — | INDIRECTION | No | Yes |
| `0x897260` | — | — | DATA | No | Yes |
| `0x3b0538` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0920` | gzread | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | check_header | — | WRITE | Yes | Yes |
