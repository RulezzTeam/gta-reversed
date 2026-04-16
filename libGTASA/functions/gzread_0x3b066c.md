# Function: `gzread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b066c` |
| **Signature** | `int gzread(gzFile file, voidp buf, uint len)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 374 |
| **Body Range** | `0x3b066c` .. `0x3b0c43` |

## Function Metadata

**Comment:**

gzio.c:355
DWARF DIE: 196447
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b066c
 * Signature: int gzread(gzFile file, voidp buf, uint len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: ferror @ 0x331200 | <EXTERNAL>
 * CALLEE: inflate @ 0x322440 | (global)
 * CALLEE: crc32 @ 0x321280 | (global)
 * CALLEE: check_header @ 0x3b0c44 | (global)
 * CALLEE: inflateReset @ 0x32a110 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: byte * | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: Bytef * | Bytef
 * TYPE: undefined8 | undefined8
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: typedef voidp void * | typedef voidp void
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* gzio.c:355
   DWARF DIE: 196447
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int gzread(gzFile file,voidp buf,uint len)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 *puVar7;
  uLong uVar8;
  size_t sVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  Bytef *buf_00;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((file == (gzFile)0x0) || (*(char *)((long)file + 0xac) != 'r')) {
    iVar6 = -2;
  }
  else {
    iVar14 = *(int *)((long)file + 0x70);
    iVar6 = -1;
    if ((iVar14 != -3) && (iVar14 != -1)) {
      if (iVar14 == 1) {
        iVar6 = 0;
      }
      else {
        *(voidp *)((long)file + 0x18) = buf;
        *(uint *)((long)file + 0x20) = len;
        buf_00 = buf;
        uVar4 = len;
        if (len != 0) {
          do {
            uVar2 = *(uint *)((long)file + 8);
            if (*(int *)((long)file + 0xa8) != 0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uInt n@[???] */
              uVar1 = uVar4;
              if (uVar2 <= uVar4) {
                uVar1 = uVar2;
              }
              if (uVar1 != 0) {
                uVar15 = (ulong)uVar1;
                memcpy(*(void **)((long)file + 0x18),*(void **)file,uVar15);
                buf = (voidp)((long)buf + uVar15);
                uVar4 = *(int *)((long)file + 0x20) - uVar1;
                *(voidp *)((long)file + 0x18) = buf;
                *(ulong *)file = *(long *)file + uVar15;
                *(uint *)((long)file + 0x20) = uVar4;
                *(uint *)((long)file + 8) = *(int *)((long)file + 8) - uVar1;
                iVar6 = 0;
                if (uVar4 == 0) goto LAB_003b0bd8;
              }
              sVar9 = fread(buf,1,(ulong)uVar4,*(FILE **)((long)file + 0x78));
              iVar6 = *(int *)((long)file + 0x20) - (int)sVar9;
              *(int *)((long)file + 0x20) = iVar6;
LAB_003b0bd8:
              uVar4 = len - iVar6;
              *(ulong *)((long)file + 0x10) = *(long *)((long)file + 0x10) + (ulong)uVar4;
              *(ulong *)((long)file + 0x28) = *(long *)((long)file + 0x28) + (ulong)uVar4;
              if (uVar4 != 0) {
                return uVar4;
              }
              *(undefined4 *)((long)file + 0x74) = 1;
              return 0;
            }
            if ((uVar2 == 0) && (*(int *)((long)file + 0x74) == 0)) {
              puVar7 = (undefined4 *)__errno();
              *puVar7 = 0;
              sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78));
              *(int *)((long)file + 8) = (int)sVar9;
              if ((int)sVar9 == 0) {
                *(undefined4 *)((long)file + 0x74) = 1;
                iVar6 = ferror(*(FILE **)((long)file + 0x78));
                if (iVar6 != 0) {
                  *(undefined4 *)((long)file + 0x70) = 0xffffffff;
                  break;
                }
              }
              *(undefined8 *)file = *(undefined8 *)((long)file + 0x80);
            }
            iVar6 = inflate(file,0);
            *(int *)((long)file + 0x70) = iVar6;
            if (iVar6 == 1) {
              uVar8 = crc32(*(uLong *)((long)file + 0x90),buf_00,
                            *(int *)((long)file + 0x18) - (int)buf_00);
                    /* Begin: inline uLong getLong(gz_stream * s)
                       Unresolved local var: uLong x@[???]
                       Begin: inline int get_byte(gz_stream * s) */
              buf_00 = *(Bytef **)((long)file + 0x18);
              *(uLong *)((long)file + 0x90) = uVar8;
              if (*(int *)((long)file + 0x74) != 0) {
LAB_003b0794:
                uVar15 = 0xfffffffffffefeff;
                goto LAB_003b08f8;
              }
              iVar6 = *(int *)((long)file + 8);
              if (iVar6 == 0) {
                puVar7 = (undefined4 *)__errno();
                *puVar7 = 0;
                sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78));
                iVar6 = (int)sVar9;
                *(int *)((long)file + 8) = iVar6;
                if (iVar6 != 0) {
                  pbVar10 = *(byte **)((long)file + 0x80);
                  iVar14 = *(int *)((long)file + 0x74);
                  *(byte **)file = pbVar10;
                  goto LAB_003b07e0;
                }
                *(undefined4 *)((long)file + 0x74) = 1;
                iVar6 = ferror(*(FILE **)((long)file + 0x78));
                if (iVar6 == 0) goto LAB_003b0794;
                uVar15 = 0xffffffffffffffff;
                *(undefined4 *)((long)file + 0x70) = 0xffffffff;
LAB_003b07f8:
                uVar15 = uVar15 - 0x10100;
LAB_003b08f8:
                *(undefined4 *)((long)file + 0x70) = 0xfffffffd;
                uVar12 = 0xffffffffffffffff;
              }
              else {
                pbVar10 = *(byte **)file;
                iVar14 = 0;
LAB_003b07e0:
                iVar6 = iVar6 + -1;
                *(int *)((long)file + 8) = iVar6;
                *(byte **)file = pbVar10 + 1;
                bVar3 = *pbVar10;
                uVar15 = (ulong)bVar3;
                    /* Begin: inline int get_byte(gz_stream * s) */
                if (iVar14 != 0) goto LAB_003b07f8;
                if (iVar6 == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 == 0) {
                    *(undefined4 *)((long)file + 0x74) = 1;
                    iVar6 = ferror(*(FILE **)((long)file + 0x78));
                    if (iVar6 != 0) {
                      *(undefined4 *)((long)file + 0x70) = 0xffffffff;
                      uVar15 = (uVar15 | 0xffffffffffffff00) - 0x10000;
                      goto LAB_003b08f8;
                    }
                    goto LAB_003b07f8;
                  }
                  puVar11 = *(undefined1 **)((long)file + 0x80);
                  iVar14 = *(int *)((long)file + 0x74);
                  *(undefined1 **)file = puVar11;
                }
                else {
                  puVar11 = *(undefined1 **)file;
                  iVar14 = 0;
                }
                iVar6 = iVar6 + -1;
                *(int *)((long)file + 8) = iVar6;
                *(undefined1 **)file = puVar11 + 1;
                uVar5 = CONCAT11(*puVar11,bVar3);
                    /* Begin: inline int get_byte(gz_stream * s) */
                if (iVar14 != 0) {
LAB_003b0878:
                  uVar15 = (ulong)uVar5 - 0x10000;
                  goto LAB_003b08f8;
                }
                if (iVar6 == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 == 0) {
                    *(undefined4 *)((long)file + 0x74) = 1;
                    iVar6 = ferror(*(FILE **)((long)file + 0x78));
                    if (iVar6 != 0) {
                      *(undefined4 *)((long)file + 0x70) = 0xffffffff;
                    }
                    goto LAB_003b0878;
                  }
                  puVar11 = *(undefined1 **)((long)file + 0x80);
                  iVar14 = *(int *)((long)file + 0x74);
                  *(undefined1 **)file = puVar11;
                }
                else {
                  puVar11 = *(undefined1 **)file;
                  iVar14 = 0;
                }
                iVar6 = iVar6 + -1;
                *(int *)((long)file + 8) = iVar6;
                *(undefined1 **)file = puVar11 + 1;
                uVar15 = (ulong)CONCAT12(*puVar11,uVar5);
                    /* Begin: inline int get_byte(gz_stream * s) */
                if (iVar14 != 0) goto LAB_003b08f8;
                if (iVar6 == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 == 0) {
                    *(undefined4 *)((long)file + 0x74) = 1;
                    iVar6 = ferror(*(FILE **)((long)file + 0x78));
                    if (iVar6 != 0) {
                      *(undefined4 *)((long)file + 0x70) = 0xffffffff;
                    }
                    goto LAB_003b08f8;
                  }
                  pbVar10 = *(byte **)((long)file + 0x80);
                  *(byte **)file = pbVar10;
                }
                else {
                  pbVar10 = *(byte **)file;
                }
                *(int *)((long)file + 8) = iVar6 + -1;
                *(byte **)file = pbVar10 + 1;
                uVar12 = (ulong)*pbVar10;
              }
              if (uVar15 + uVar12 * 0x1000000 != *(long *)((long)file + 0x90)) {
                *(undefined4 *)((long)file + 0x70) = 0xfffffffd;
                break;
              }
                    /* Begin: inline uLong getLong(gz_stream * s)
                       Begin: inline int get_byte(gz_stream * s) */
              if (*(int *)((long)file + 0x74) == 0) {
                if (*(int *)((long)file + 8) == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 != 0) {
                    iVar6 = iVar6 + -1;
                    *(int *)((long)file + 8) = iVar6;
                    *(long *)file = *(long *)((long)file + 0x80) + 1;
                    if (*(int *)((long)file + 0x74) != 0) goto LAB_003b0918;
                    goto LAB_003b0990;
                  }
LAB_003b0ac8:
                  *(undefined4 *)((long)file + 0x74) = 1;
                  iVar6 = ferror(*(FILE **)((long)file + 0x78));
                  if (iVar6 != 0) {
                    *(undefined4 *)((long)file + 0x70) = 0xffffffff;
                  }
                  goto LAB_003b0918;
                }
                iVar6 = *(int *)((long)file + 8) + -1;
                *(int *)((long)file + 8) = iVar6;
                *(long *)file = *(long *)file + 1;
LAB_003b0990:
                    /* Begin: inline int get_byte(gz_stream * s) */
                if (iVar6 == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 == 0) goto LAB_003b0ac8;
                  iVar6 = iVar6 + -1;
                  *(int *)((long)file + 8) = iVar6;
                  *(long *)file = *(long *)((long)file + 0x80) + 1;
                  if (*(int *)((long)file + 0x74) != 0) goto LAB_003b0918;
                }
                else {
                  iVar6 = iVar6 + -1;
                  *(int *)((long)file + 8) = iVar6;
                  *(long *)file = *(long *)file + 1;
                }
                    /* Begin: inline int get_byte(gz_stream * s) */
                if (iVar6 == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 == 0) goto LAB_003b0ac8;
                  iVar6 = iVar6 + -1;
                  *(int *)((long)file + 8) = iVar6;
                  *(long *)file = *(long *)((long)file + 0x80) + 1;
                  if (*(int *)((long)file + 0x74) != 0) goto LAB_003b0918;
                }
                else {
                  iVar6 = iVar6 + -1;
                  *(int *)((long)file + 8) = iVar6;
                  *(long *)file = *(long *)file + 1;
                }
                    /* Begin: inline int get_byte(gz_stream * s) */
                if (iVar6 == 0) {
                  puVar7 = (undefined4 *)__errno();
                  *puVar7 = 0;
                  sVar9 = fread(*(void **)((long)file + 0x80),1,0x4000,*(FILE **)((long)file + 0x78)
                               );
                  iVar6 = (int)sVar9;
                  *(int *)((long)file + 8) = iVar6;
                  if (iVar6 == 0) goto LAB_003b0ac8;
                  lVar13 = *(long *)((long)file + 0x80);
                  *(long *)file = lVar13;
                }
                else {
                  lVar13 = *(long *)file;
                }
                *(int *)((long)file + 8) = iVar6 + -1;
                *(long *)file = lVar13 + 1;
              }
              else {
LAB_003b0918:
                *(undefined4 *)((long)file + 0x70) = 0xfffffffd;
              }
              check_header(file);
              if (*(int *)((long)file + 0x70) != 0) break;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uLong total_in@[???]
                       Unresolved local var: uLong total_out@[???] */
              uVar16 = *(undefined8 *)((long)file + 0x10);
              uVar17 = *(undefined8 *)((long)file + 0x28);
              inflateReset(file);
              *(undefined8 *)((long)file + 0x10) = uVar16;
              *(undefined8 *)((long)file + 0x28) = uVar17;
              uVar8 = crc32(0,(Bytef *)0x0,0);
              iVar6 = *(int *)((long)file + 0x70);
              *(uLong *)((long)file + 0x90) = uVar8;
            }
            if (((iVar6 != 0) || (*(int *)((long)file + 0x74) != 0)) ||
               (uVar4 = *(uint *)((long)file + 0x20), *(uint *)((long)file + 0x20) == 0)) break;
          } while( true );
        }
        uVar8 = crc32(*(uLong *)((long)file + 0x90),buf_00,*(int *)((long)file + 0x18) - (int)buf_00
                     );
        *(uLong *)((long)file + 0x90) = uVar8;
        iVar6 = len - *(int *)((long)file + 0x20);
      }
    }
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b0688` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001de, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3b0694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3b0694` | **CBRANCH** | `` | `(ram, 0x3b06cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3b0698` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0xac, 8)` | Integer addition |
| 4 | `0x3b0698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x3b0698` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x3b0698` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 7 | `0x3b069c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 8 | `0x3b06a0` | **CBRANCH** | `` | `(ram, 0x3b06cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3b06a4` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x70, 8)` | Integer addition |
| 10 | `0x3b06a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3b06a4` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x3b06a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 13 | `0x3b06a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x3b06ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3b06b0` | **CBRANCH** | `` | `(ram, 0x3b06d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3b06b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 17 | `0x3b06b8` | **CBRANCH** | `` | `(ram, 0x3b06d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3b06bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 19 | `0x3b06c0` | **CBRANCH** | `` | `(ram, 0x3b06ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3b06c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3b06c8` | **BRANCH** | `` | `(ram, 0x3b06d0, 1)` | Unconditional jump to target address |
| 22 | `0x3b06cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 23 | `0x3b06d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3b06e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x3b06e8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 26 | `0x3b06e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3b06e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x3b06e8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 29 | `0x3b06e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x3b06ec` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x18, 8)` | Integer addition |
| 31 | `0x3b06ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 32 | `0x3b06ec` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x3b06ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 34 | `0x3b06f0` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x20, 8)` | Integer addition |
| 35 | `0x3b06f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 36 | `0x3b06f0` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x3b06f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 38 | `0x3b06f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3b06f4` | **CBRANCH** | `` | `(ram, 0x3b0c04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3b06f4` | **COPY** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 41 | `0x3b06f4` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b0710` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x3b0710` | **CBRANCH** | `` | `(ram, 0x3b0754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3b0714` | **INT_ADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x74, 8)` | Integer addition |
| 45 | `0x3b0714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x3b0714` | **CAST** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x3b0714` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8)` | Type cast without changing bit representation |
| 48 | `0x3b0718` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x3b0718` | **CBRANCH** | `` | `(ram, 0x3b0754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3b071c` | **CALL** | `(unique, 0x100003cc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 51 | `0x3b071c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 52 | `0x3b0720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x3b0724` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x78, 8)` | Integer addition |
| 54 | `0x3b0724` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x3b0724` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x80, 8)` | Integer addition |
| 56 | `0x3b0724` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 57 | `0x3b0724` | **CAST** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x3b0724` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 59 | `0x3b0724` | **CAST** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x3b0724` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 61 | `0x3b0730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 62 | `0x3b0734` | **INT_ADD** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Integer addition |
| 63 | `0x3b0734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 64 | `0x3b0734` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x3b0734` | **CAST** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x3b0734` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 67 | `0x3b0738` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x3b0738` | **CBRANCH** | `` | `(ram, 0x3b074c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3b073c` | **INT_ADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000404, 8), (const, 0x78, 8)` | Integer addition |
| 70 | `0x3b073c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x3b073c` | **CAST** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3b073c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 73 | `0x3b0740` | **INT_ADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x74, 8)` | Integer addition |
| 74 | `0x3b0740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 75 | `0x3b0740` | **CAST** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x3b0740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 77 | `0x3b0744` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x3b0748` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x3b0748` | **CBRANCH** | `` | `(ram, 0x3b0c38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3b074c` | **INT_ADD** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x80, 8)` | Integer addition |
| 81 | `0x3b074c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3b074c` | **CAST** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x3b074c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000043c, 8)` | Type cast without changing bit representation |
| 84 | `0x3b0750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000444, 8), (register, 0x4040, 8)` | Store value to memory address |
| 85 | `0x3b0750` | **CAST** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x3b075c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322440, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 87 | `0x3b0764` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 88 | `0x3b0768` | **INT_ADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x70, 8)` | Integer addition |
| 89 | `0x3b0768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 90 | `0x3b0768` | **CAST** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x3b0768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 92 | `0x3b076c` | **CBRANCH** | `` | `(ram, 0x3b095c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3b0770` | **INT_ADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (const, 0x18, 8)` | Integer addition |
| 94 | `0x3b0770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x3b0770` | **CAST** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x3b0770` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 97 | `0x3b0774` | **INT_ADD** | `(unique, 0x10000474, 8)` | `(unique, 0x1000046c, 8), (const, 0x90, 8)` | Integer addition |
| 98 | `0x3b0774` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3b0774` | **CAST** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x3b0774` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000474, 8)` | Type cast without changing bit representation |
| 101 | `0x3b077c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 102 | `0x3b077c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3b0780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 104 | `0x3b0784` | **INT_ADD** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x74, 8)` | Integer addition |
| 105 | `0x3b0784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x3b0784` | **CAST** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x3b0784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| 108 | `0x3b0788` | **INT_ADD** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x18, 8)` | Integer addition |
| 109 | `0x3b0788` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3b0788` | **CAST** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 111 | `0x3b0788` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8)` | Type cast without changing bit representation |
| 112 | `0x3b078c` | **INT_ADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x90, 8)` | Integer addition |
| 113 | `0x3b078c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 114 | `0x3b078c` | **CAST** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x3b078c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 116 | `0x3b0790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x3b0790` | **CBRANCH** | `` | `(ram, 0x3b07a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3b0798` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xfffffffffffefeff, 8)` | Direct copy/assignment of a value |
| 119 | `0x3b079c` | **BRANCH** | `` | `(ram, 0x3b08f8, 1)` | Unconditional jump to target address |
| 120 | `0x3b07a0` | **INT_ADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x8, 8)` | Integer addition |
| 121 | `0x3b07a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x3b07a0` | **CAST** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x3b07a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 124 | `0x3b07a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x3b07a4` | **CBRANCH** | `` | `(ram, 0x3b07b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3b07a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 127 | `0x3b07a8` | **CAST** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x3b07ac` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x3b07b0` | **BRANCH** | `` | `(ram, 0x3b07e0, 1)` | Unconditional jump to target address |
| 130 | `0x3b07b4` | **CALL** | `(unique, 0x100004bc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 131 | `0x3b07b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 132 | `0x3b07b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x3b07bc` | **INT_ADD** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x78, 8)` | Integer addition |
| 134 | `0x3b07bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 135 | `0x3b07bc` | **INT_ADD** | `(unique, 0x100004dc, 8)` | `(unique, 0x100004d4, 8), (const, 0x80, 8)` | Integer addition |
| 136 | `0x3b07bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 137 | `0x3b07bc` | **CAST** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x3b07bc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 139 | `0x3b07bc` | **CAST** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x3b07bc` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100004dc, 8)` | Type cast without changing bit representation |
| 141 | `0x3b07c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 142 | `0x3b07cc` | **INT_ADD** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004e4, 8), (const, 0x8, 8)` | Integer addition |
| 143 | `0x3b07cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 144 | `0x3b07cc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x3b07cc` | **CAST** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x3b07cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ec, 8)` | Type cast without changing bit representation |
| 147 | `0x3b07d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x3b07d0` | **CBRANCH** | `` | `(ram, 0x3b0814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3b07d4` | **INT_ADD** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x80, 8)` | Integer addition |
| 150 | `0x3b07d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x3b07d4` | **CAST** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x3b07d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004fc, 8)` | Type cast without changing bit representation |
| 153 | `0x3b07d8` | **INT_ADD** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x74, 8)` | Integer addition |
| 154 | `0x3b07d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x3b07d8` | **CAST** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x3b07d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 157 | `0x3b07dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000514, 8), (register, 0x4040, 8)` | Store value to memory address |
| 158 | `0x3b07dc` | **CAST** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x3b07e0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 160 | `0x3b07e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3b07e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3b07e0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3b07e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3b07e8` | **INT_ADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x8, 8)` | Integer addition |
| 165 | `0x3b07e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 166 | `0x3b07e8` | **CAST** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 167 | `0x3b07e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000055c, 8)` | Type cast without changing bit representation |
| 168 | `0x3b07ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 169 | `0x3b07ec` | **CAST** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x3b07f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 171 | `0x3b07f0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x3b07f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x3b07f4` | **CBRANCH** | `` | `(ram, 0x3b0804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3b07f8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3b07fc` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x10100, 8)` | Integer subtraction |
| 176 | `0x3b0800` | **BRANCH** | `` | `(ram, 0x3b08f8, 1)` | Unconditional jump to target address |
| 177 | `0x3b0804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 178 | `0x3b0804` | **CBRANCH** | `` | `(ram, 0x3b0830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3b0808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 180 | `0x3b0808` | **CAST** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 181 | `0x3b080c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x3b0810` | **BRANCH** | `` | `(ram, 0x3b085c, 1)` | Unconditional jump to target address |
| 183 | `0x3b0814` | **INT_ADD** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x78, 8)` | Integer addition |
| 184 | `0x3b0814` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x3b0814` | **CAST** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x3b0814` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 187 | `0x3b0818` | **INT_ADD** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x74, 8)` | Integer addition |
| 188 | `0x3b0818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 189 | `0x3b0818` | **CAST** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x3b0818` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000534, 8)` | Type cast without changing bit representation |
| 191 | `0x3b081c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x3b0820` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x3b0820` | **CBRANCH** | `` | `(ram, 0x3b0794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3b0824` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 195 | `0x3b0828` | **INT_ADD** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x70, 8)` | Integer addition |
| 196 | `0x3b0828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 197 | `0x3b0828` | **CAST** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 198 | `0x3b0828` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000544, 8)` | Type cast without changing bit representation |
| 199 | `0x3b082c` | **BRANCH** | `` | `(ram, 0x3b07f8, 1)` | Unconditional jump to target address |
| 200 | `0x3b0830` | **CALL** | `(unique, 0x1000056c, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 201 | `0x3b0830` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000056c, 8)` | Type cast without changing bit representation |
| 202 | `0x3b0834` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 203 | `0x3b0838` | **INT_ADD** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000574, 8), (const, 0x78, 8)` | Integer addition |
| 204 | `0x3b0838` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 205 | `0x3b0838` | **INT_ADD** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x80, 8)` | Integer addition |
| 206 | `0x3b0838` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 207 | `0x3b0838` | **CAST** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x3b0838` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 209 | `0x3b0838` | **CAST** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 210 | `0x3b0838` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000058c, 8)` | Type cast without changing bit representation |
| 211 | `0x3b0844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 212 | `0x3b0848` | **INT_ADD** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000594, 8), (const, 0x8, 8)` | Integer addition |
| 213 | `0x3b0848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 214 | `0x3b0848` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 215 | `0x3b0848` | **CAST** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x3b0848` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 217 | `0x3b084c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x3b084c` | **CBRANCH** | `` | `(ram, 0x3b0890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3b0850` | **INT_ADD** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005d4, 8), (const, 0x80, 8)` | Integer addition |
| 220 | `0x3b0850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x3b0850` | **CAST** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 222 | `0x3b0850` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8)` | Type cast without changing bit representation |
| 223 | `0x3b0854` | **INT_ADD** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005e4, 8), (const, 0x74, 8)` | Integer addition |
| 224 | `0x3b0854` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x3b0854` | **CAST** | `(unique, 0x100005e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 226 | `0x3b0854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005ec, 8)` | Type cast without changing bit representation |
| 227 | `0x3b0858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 228 | `0x3b0858` | **CAST** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 229 | `0x3b085c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 230 | `0x3b085c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3b085c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3b085c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3b0860` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3b0864` | **INT_ADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x8, 8)` | Integer addition |
| 235 | `0x3b0864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 236 | `0x3b0864` | **CAST** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 237 | `0x3b0864` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 238 | `0x3b0868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000614, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 239 | `0x3b0868` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x3b086c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 241 | `0x3b0870` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100001e2, 2)` | Zero-extend integer to a larger bit-width |
| 242 | `0x3b0870` | **PIECE** | `(unique, 0x100001e2, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 243 | `0x3b0874` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x3b0874` | **CBRANCH** | `` | `(ram, 0x3b0880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3b0878` | **INT_SUB** | `(register, 0x40d0, 8)` | `(unique, 0x29600, 8), (const, 0x10000, 8)` | Integer subtraction |
| 246 | `0x3b087c` | **BRANCH** | `` | `(ram, 0x3b08f8, 1)` | Unconditional jump to target address |
| 247 | `0x3b0880` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x3b0880` | **CBRANCH** | `` | `(ram, 0x3b08b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3b0884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 250 | `0x3b0884` | **CAST** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x3b0888` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x3b088c` | **BRANCH** | `` | `(ram, 0x3b08dc, 1)` | Unconditional jump to target address |
| 253 | `0x3b0890` | **INT_ADD** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x78, 8)` | Integer addition |
| 254 | `0x3b0890` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x3b0890` | **CAST** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 256 | `0x3b0890` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005ac, 8)` | Type cast without changing bit representation |
| 257 | `0x3b0894` | **INT_ADD** | `(unique, 0x100005bc, 8)` | `(unique, 0x100005b4, 8), (const, 0x74, 8)` | Integer addition |
| 258 | `0x3b0894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 259 | `0x3b0894` | **CAST** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 260 | `0x3b0894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 261 | `0x3b0898` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x3b089c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 263 | `0x3b089c` | **CBRANCH** | `` | `(ram, 0x3b07f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3b08a0` | **INT_OR** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffff00, 8)` | Bitwise OR |
| 265 | `0x3b08a4` | **INT_ADD** | `(unique, 0x100005cc, 8)` | `(unique, 0x100005c4, 8), (const, 0x70, 8)` | Integer addition |
| 266 | `0x3b08a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 267 | `0x3b08a4` | **CAST** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 268 | `0x3b08a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005cc, 8)` | Type cast without changing bit representation |
| 269 | `0x3b08a8` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x10000, 8)` | Integer subtraction |
| 270 | `0x3b08ac` | **BRANCH** | `` | `(ram, 0x3b08f8, 1)` | Unconditional jump to target address |
| 271 | `0x3b08b0` | **CALL** | `(unique, 0x1000061c, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 272 | `0x3b08b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000061c, 8)` | Type cast without changing bit representation |
| 273 | `0x3b08b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x3b08b8` | **INT_ADD** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x78, 8)` | Integer addition |
| 275 | `0x3b08b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 276 | `0x3b08b8` | **INT_ADD** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x80, 8)` | Integer addition |
| 277 | `0x3b08b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 278 | `0x3b08b8` | **CAST** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 279 | `0x3b08b8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000062c, 8)` | Type cast without changing bit representation |
| 280 | `0x3b08b8` | **CAST** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 281 | `0x3b08b8` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000063c, 8)` | Type cast without changing bit representation |
| 282 | `0x3b08c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 283 | `0x3b08c8` | **INT_ADD** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x8, 8)` | Integer addition |
| 284 | `0x3b08c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 285 | `0x3b08c8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x3b08c8` | **CAST** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 287 | `0x3b08c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 288 | `0x3b08cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 289 | `0x3b08cc` | **CBRANCH** | `` | `(ram, 0x3b0aec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3b08d0` | **INT_ADD** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x80, 8)` | Integer addition |
| 291 | `0x3b08d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x3b08d0` | **CAST** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 293 | `0x3b08d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000068c, 8)` | Type cast without changing bit representation |
| 294 | `0x3b08d4` | **INT_ADD** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000694, 8), (const, 0x74, 8)` | Integer addition |
| 295 | `0x3b08d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x3b08d4` | **CAST** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 297 | `0x3b08d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000069c, 8)` | Type cast without changing bit representation |
| 298 | `0x3b08d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 299 | `0x3b08d8` | **CAST** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 300 | `0x3b08dc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 301 | `0x3b08dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3b08dc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3b08dc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3b08e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x3b08e4` | **INT_ADD** | `(unique, 0x100006bc, 8)` | `(unique, 0x100006b4, 8), (const, 0x8, 8)` | Integer addition |
| 306 | `0x3b08e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 307 | `0x3b08e4` | **CAST** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 308 | `0x3b08e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006bc, 8)` | Type cast without changing bit representation |
| 309 | `0x3b08e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 310 | `0x3b08e8` | **CAST** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 311 | `0x3b08ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 312 | `0x3b08f0` | **INT_ZEXT** | `(unique, 0x29600, 8)` | `(unique, 0x100001e4, 3)` | Zero-extend integer to a larger bit-width |
| 313 | `0x3b08f0` | **PIECE** | `(unique, 0x100001e4, 3)` | `(unique, 0x4a100, 1), (unique, 0x100001e2, 2)` | Concatenate two values into a larger one |
| 314 | `0x3b08f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 315 | `0x3b08f4` | **CBRANCH** | `` | `(ram, 0x3b0ae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3b08f8` | **INT_ADD** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000734, 8), (const, 0x70, 8)` | Integer addition |
| 317 | `0x3b08f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffffd, 4)` | Store value to memory address |
| 318 | `0x3b08f8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3b08f8` | **CAST** | `(unique, 0x10000734, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 320 | `0x3b08f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000073c, 8)` | Type cast without changing bit representation |
| 321 | `0x3b08fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 322 | `0x3b0900` | **INT_ADD** | `(unique, 0x10000784, 8)` | `(unique, 0x1000077c, 8), (const, 0x90, 8)` | Integer addition |
| 323 | `0x3b0900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x3b0900` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3b0900` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x29600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3b0900` | **CAST** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 327 | `0x3b0900` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000784, 8)` | Type cast without changing bit representation |
| 328 | `0x3b0904` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x1000000, 8)` | Integer multiplication |
| 329 | `0x3b0904` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (unique, 0x8800, 8)` | Integer addition |
| 330 | `0x3b0908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 331 | `0x3b090c` | **CBRANCH** | `` | `(ram, 0x3b0c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x3b0910` | **INT_ADD** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000079c, 8), (const, 0x74, 8)` | Integer addition |
| 333 | `0x3b0910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x3b0910` | **CAST** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 335 | `0x3b0910` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007a4, 8)` | Type cast without changing bit representation |
| 336 | `0x3b0914` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 337 | `0x3b0914` | **CBRANCH** | `` | `(ram, 0x3b0974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3b0918` | **INT_ADD** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a0c, 8), (const, 0x70, 8)` | Integer addition |
| 339 | `0x3b0918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffffd, 4)` | Store value to memory address |
| 340 | `0x3b0918` | **CAST** | `(unique, 0x10000a0c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 341 | `0x3b0918` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a14, 8)` | Type cast without changing bit representation |
| 342 | `0x3b0920` | **CALL** | `` | `(ram, 0x3b0c44, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x3b0924` | **INT_ADD** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a1c, 8), (const, 0x70, 8)` | Integer addition |
| 344 | `0x3b0924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x3b0924` | **CAST** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 346 | `0x3b0924` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a24, 8)` | Type cast without changing bit representation |
| 347 | `0x3b0928` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 348 | `0x3b0928` | **CBRANCH** | `` | `(ram, 0x3b0c08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3b0928` | **COPY** | `(unique, 0x1000020c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 350 | `0x3b092c` | **INT_ADD** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0x10, 8)` | Integer addition |
| 351 | `0x3b092c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x3b092c` | **CAST** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 353 | `0x3b092c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a34, 8)` | Type cast without changing bit representation |
| 354 | `0x3b0930` | **INT_ADD** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (const, 0x28, 8)` | Integer addition |
| 355 | `0x3b0930` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x3b0930` | **CAST** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 357 | `0x3b0930` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a44, 8)` | Type cast without changing bit representation |
| 358 | `0x3b0938` | **CALL** | `` | `(ram, 0x32a110, 8), (register, 0x4000, 8)` | Direct function call |
| 359 | `0x3b0948` | **INT_ADD** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x10, 8)` | Integer addition |
| 360 | `0x3b0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 361 | `0x3b0948` | **CAST** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 362 | `0x3b0948` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 363 | `0x3b094c` | **INT_ADD** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000a5c, 8), (const, 0x28, 8)` | Integer addition |
| 364 | `0x3b094c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 365 | `0x3b094c` | **CAST** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 366 | `0x3b094c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a64, 8)` | Type cast without changing bit representation |
| 367 | `0x3b0950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 368 | `0x3b0954` | **INT_ADD** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000a6c, 8), (const, 0x70, 8)` | Integer addition |
| 369 | `0x3b0954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x3b0954` | **CAST** | `(unique, 0x10000a6c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 371 | `0x3b0954` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a74, 8)` | Type cast without changing bit representation |
| 372 | `0x3b0958` | **INT_ADD** | `(unique, 0x10000a84, 8)` | `(unique, 0x10000a7c, 8), (const, 0x90, 8)` | Integer addition |
| 373 | `0x3b0958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 374 | `0x3b0958` | **CAST** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 375 | `0x3b0958` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a84, 8)` | Type cast without changing bit representation |
| 376 | `0x3b095c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 377 | `0x3b095c` | **CBRANCH** | `` | `(ram, 0x3b0c08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 378 | `0x3b095c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3b095c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3b095c` | **COPY** | `(unique, 0x10000214, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 381 | `0x3b0960` | **INT_ADD** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000a8c, 8), (const, 0x74, 8)` | Integer addition |
| 382 | `0x3b0960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x3b0960` | **CAST** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 384 | `0x3b0960` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a94, 8)` | Type cast without changing bit representation |
| 385 | `0x3b0964` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 386 | `0x3b0964` | **CBRANCH** | `` | `(ram, 0x3b0c08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 387 | `0x3b0964` | **COPY** | `(unique, 0x1000021c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 388 | `0x3b0968` | **INT_ADD** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000a9c, 8), (const, 0x20, 8)` | Integer addition |
| 389 | `0x3b0968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x3b0968` | **CAST** | `(unique, 0x10000a9c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 391 | `0x3b0968` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa4, 8)` | Type cast without changing bit representation |
| 392 | `0x3b096c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 393 | `0x3b096c` | **CBRANCH** | `` | `(ram, 0x3b0b5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 394 | `0x3b096c` | **COPY** | `(unique, 0x1000023c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 395 | `0x3b096c` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 396 | `0x3b0974` | **INT_ADD** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x8, 8)` | Integer addition |
| 397 | `0x3b0974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x3b0974` | **CAST** | `(unique, 0x100007ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 399 | `0x3b0974` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8)` | Type cast without changing bit representation |
| 400 | `0x3b0978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 401 | `0x3b0978` | **CBRANCH** | `` | `(ram, 0x3b09cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3b097c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8)` | Load value from memory address |
| 403 | `0x3b097c` | **CAST** | `(unique, 0x1000082c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 404 | `0x3b0980` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 405 | `0x3b0984` | **INT_ADD** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000834, 8), (const, 0x8, 8)` | Integer addition |
| 406 | `0x3b0984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 407 | `0x3b0984` | **CAST** | `(unique, 0x10000834, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 408 | `0x3b0984` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000083c, 8)` | Type cast without changing bit representation |
| 409 | `0x3b0988` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 410 | `0x3b098c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000844, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 411 | `0x3b098c` | **CAST** | `(unique, 0x10000844, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 412 | `0x3b0990` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 413 | `0x3b0990` | **CBRANCH** | `` | `(ram, 0x3b0a0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x3b0990` | **MULTIEQUAL** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3b0994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8)` | Load value from memory address |
| 416 | `0x3b0994` | **CAST** | `(unique, 0x100008bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 417 | `0x3b0998` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 418 | `0x3b099c` | **INT_ADD** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x8, 8)` | Integer addition |
| 419 | `0x3b099c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 420 | `0x3b099c` | **CAST** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 421 | `0x3b099c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008cc, 8)` | Type cast without changing bit representation |
| 422 | `0x3b09a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 423 | `0x3b09a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d4, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 424 | `0x3b09a4` | **CAST** | `(unique, 0x100008d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 425 | `0x3b09a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 426 | `0x3b09a8` | **CBRANCH** | `` | `(ram, 0x3b0a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3b09a8` | **MULTIEQUAL** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3b09ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8)` | Load value from memory address |
| 429 | `0x3b09ac` | **CAST** | `(unique, 0x1000094c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 430 | `0x3b09b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 431 | `0x3b09b4` | **INT_ADD** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x8, 8)` | Integer addition |
| 432 | `0x3b09b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 433 | `0x3b09b4` | **CAST** | `(unique, 0x10000954, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 434 | `0x3b09b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000095c, 8)` | Type cast without changing bit representation |
| 435 | `0x3b09b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 436 | `0x3b09bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000964, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 437 | `0x3b09bc` | **CAST** | `(unique, 0x10000964, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 438 | `0x3b09c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 439 | `0x3b09c0` | **CBRANCH** | `` | `(ram, 0x3b0a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3b09c0` | **MULTIEQUAL** | `(unique, 0x78c00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3b09c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8)` | Load value from memory address |
| 442 | `0x3b09c4` | **CAST** | `(unique, 0x100009ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 443 | `0x3b09c8` | **BRANCH** | `` | `(ram, 0x3b0ab4, 1)` | Unconditional jump to target address |
| 444 | `0x3b09cc` | **CALL** | `(unique, 0x100007bc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 445 | `0x3b09cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100007bc, 8)` | Type cast without changing bit representation |
| 446 | `0x3b09d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 447 | `0x3b09d4` | **INT_ADD** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x78, 8)` | Integer addition |
| 448 | `0x3b09d4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 449 | `0x3b09d4` | **INT_ADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x80, 8)` | Integer addition |
| 450 | `0x3b09d4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 451 | `0x3b09d4` | **CAST** | `(unique, 0x100007c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 452 | `0x3b09d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100007cc, 8)` | Type cast without changing bit representation |
| 453 | `0x3b09d4` | **CAST** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 454 | `0x3b09d4` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 455 | `0x3b09e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 456 | `0x3b09e4` | **INT_ADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x8, 8)` | Integer addition |
| 457 | `0x3b09e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 458 | `0x3b09e4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x3b09e4` | **CAST** | `(unique, 0x100007e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 460 | `0x3b09e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007ec, 8)` | Type cast without changing bit representation |
| 461 | `0x3b09e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 462 | `0x3b09e8` | **CBRANCH** | `` | `(ram, 0x3b0ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3b09ec` | **INT_ADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007f4, 8), (const, 0x80, 8)` | Integer addition |
| 464 | `0x3b09ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x3b09ec` | **CAST** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 466 | `0x3b09ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007fc, 8)` | Type cast without changing bit representation |
| 467 | `0x3b09f0` | **INT_ADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x74, 8)` | Integer addition |
| 468 | `0x3b09f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x3b09f0` | **CAST** | `(unique, 0x10000804, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 470 | `0x3b09f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 471 | `0x3b09f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 472 | `0x3b09f8` | **INT_ADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (const, 0x8, 8)` | Integer addition |
| 473 | `0x3b09f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 474 | `0x3b09f8` | **CAST** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 475 | `0x3b09f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000081c, 8)` | Type cast without changing bit representation |
| 476 | `0x3b09fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 477 | `0x3b0a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000824, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 478 | `0x3b0a00` | **CAST** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 479 | `0x3b0a04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 480 | `0x3b0a04` | **CBRANCH** | `` | `(ram, 0x3b0918, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3b0a0c` | **CALL** | `(unique, 0x1000084c, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 482 | `0x3b0a0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000084c, 8)` | Type cast without changing bit representation |
| 483 | `0x3b0a10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 484 | `0x3b0a14` | **INT_ADD** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000854, 8), (const, 0x78, 8)` | Integer addition |
| 485 | `0x3b0a14` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 486 | `0x3b0a14` | **INT_ADD** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x80, 8)` | Integer addition |
| 487 | `0x3b0a14` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 488 | `0x3b0a14` | **CAST** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 489 | `0x3b0a14` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000085c, 8)` | Type cast without changing bit representation |
| 490 | `0x3b0a14` | **CAST** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 491 | `0x3b0a14` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000086c, 8)` | Type cast without changing bit representation |
| 492 | `0x3b0a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 493 | `0x3b0a24` | **INT_ADD** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000874, 8), (const, 0x8, 8)` | Integer addition |
| 494 | `0x3b0a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 495 | `0x3b0a24` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 496 | `0x3b0a24` | **CAST** | `(unique, 0x10000874, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 497 | `0x3b0a24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000087c, 8)` | Type cast without changing bit representation |
| 498 | `0x3b0a28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x3b0a28` | **CBRANCH** | `` | `(ram, 0x3b0ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 500 | `0x3b0a2c` | **INT_ADD** | `(unique, 0x1000088c, 8)` | `(unique, 0x10000884, 8), (const, 0x80, 8)` | Integer addition |
| 501 | `0x3b0a2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x3b0a2c` | **CAST** | `(unique, 0x10000884, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 503 | `0x3b0a2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000088c, 8)` | Type cast without changing bit representation |
| 504 | `0x3b0a30` | **INT_ADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x74, 8)` | Integer addition |
| 505 | `0x3b0a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x3b0a30` | **CAST** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 507 | `0x3b0a30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 508 | `0x3b0a34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 509 | `0x3b0a38` | **INT_ADD** | `(unique, 0x100008ac, 8)` | `(unique, 0x100008a4, 8), (const, 0x8, 8)` | Integer addition |
| 510 | `0x3b0a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 511 | `0x3b0a38` | **CAST** | `(unique, 0x100008a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 512 | `0x3b0a38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008ac, 8)` | Type cast without changing bit representation |
| 513 | `0x3b0a3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 514 | `0x3b0a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 515 | `0x3b0a40` | **CAST** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 516 | `0x3b0a44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 517 | `0x3b0a44` | **CBRANCH** | `` | `(ram, 0x3b0918, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 518 | `0x3b0a4c` | **CALL** | `(unique, 0x100008dc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 519 | `0x3b0a4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008dc, 8)` | Type cast without changing bit representation |
| 520 | `0x3b0a50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x3b0a54` | **INT_ADD** | `(unique, 0x100008ec, 8)` | `(unique, 0x100008e4, 8), (const, 0x78, 8)` | Integer addition |
| 522 | `0x3b0a54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 523 | `0x3b0a54` | **INT_ADD** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x80, 8)` | Integer addition |
| 524 | `0x3b0a54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 525 | `0x3b0a54` | **CAST** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 526 | `0x3b0a54` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008ec, 8)` | Type cast without changing bit representation |
| 527 | `0x3b0a54` | **CAST** | `(unique, 0x100008f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 528 | `0x3b0a54` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100008fc, 8)` | Type cast without changing bit representation |
| 529 | `0x3b0a60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 530 | `0x3b0a64` | **INT_ADD** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0x8, 8)` | Integer addition |
| 531 | `0x3b0a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 532 | `0x3b0a64` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x3b0a64` | **CAST** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 534 | `0x3b0a64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000090c, 8)` | Type cast without changing bit representation |
| 535 | `0x3b0a68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 536 | `0x3b0a68` | **CBRANCH** | `` | `(ram, 0x3b0ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 537 | `0x3b0a6c` | **INT_ADD** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0x80, 8)` | Integer addition |
| 538 | `0x3b0a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x3b0a6c` | **CAST** | `(unique, 0x10000914, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 540 | `0x3b0a6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000091c, 8)` | Type cast without changing bit representation |
| 541 | `0x3b0a70` | **INT_ADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000924, 8), (const, 0x74, 8)` | Integer addition |
| 542 | `0x3b0a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x3b0a70` | **CAST** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 544 | `0x3b0a70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000092c, 8)` | Type cast without changing bit representation |
| 545 | `0x3b0a74` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 546 | `0x3b0a78` | **INT_ADD** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000934, 8), (const, 0x8, 8)` | Integer addition |
| 547 | `0x3b0a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 548 | `0x3b0a78` | **CAST** | `(unique, 0x10000934, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 549 | `0x3b0a78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000093c, 8)` | Type cast without changing bit representation |
| 550 | `0x3b0a7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 551 | `0x3b0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000944, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 552 | `0x3b0a80` | **CAST** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 553 | `0x3b0a84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 554 | `0x3b0a84` | **CBRANCH** | `` | `(ram, 0x3b0918, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 555 | `0x3b0a8c` | **CALL** | `(unique, 0x1000096c, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 556 | `0x3b0a8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000096c, 8)` | Type cast without changing bit representation |
| 557 | `0x3b0a90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 558 | `0x3b0a94` | **INT_ADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000974, 8), (const, 0x78, 8)` | Integer addition |
| 559 | `0x3b0a94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 560 | `0x3b0a94` | **INT_ADD** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x80, 8)` | Integer addition |
| 561 | `0x3b0a94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 562 | `0x3b0a94` | **CAST** | `(unique, 0x10000974, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 563 | `0x3b0a94` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000097c, 8)` | Type cast without changing bit representation |
| 564 | `0x3b0a94` | **CAST** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 565 | `0x3b0a94` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 566 | `0x3b0aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 567 | `0x3b0aa4` | **INT_ADD** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0x8, 8)` | Integer addition |
| 568 | `0x3b0aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 569 | `0x3b0aa4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 570 | `0x3b0aa4` | **CAST** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 571 | `0x3b0aa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000099c, 8)` | Type cast without changing bit representation |
| 572 | `0x3b0aa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 573 | `0x3b0aa8` | **CBRANCH** | `` | `(ram, 0x3b0ac8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 574 | `0x3b0aac` | **INT_ADD** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009d4, 8), (const, 0x80, 8)` | Integer addition |
| 575 | `0x3b0aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x3b0aac` | **CAST** | `(unique, 0x100009d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 577 | `0x3b0aac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009dc, 8)` | Type cast without changing bit representation |
| 578 | `0x3b0ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 579 | `0x3b0ab0` | **CAST** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 580 | `0x3b0ab4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 581 | `0x3b0ab4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3b0ab4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3b0ab8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 584 | `0x3b0abc` | **INT_ADD** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009f4, 8), (const, 0x8, 8)` | Integer addition |
| 585 | `0x3b0abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 586 | `0x3b0abc` | **CAST** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 587 | `0x3b0abc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009fc, 8)` | Type cast without changing bit representation |
| 588 | `0x3b0ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 589 | `0x3b0ac0` | **CAST** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 590 | `0x3b0ac4` | **BRANCH** | `` | `(ram, 0x3b091c, 1)` | Unconditional jump to target address |
| 591 | `0x3b0ac8` | **INT_ADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x100009a4, 8), (const, 0x78, 8)` | Integer addition |
| 592 | `0x3b0ac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 593 | `0x3b0ac8` | **CAST** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 594 | `0x3b0ac8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009ac, 8)` | Type cast without changing bit representation |
| 595 | `0x3b0acc` | **INT_ADD** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x74, 8)` | Integer addition |
| 596 | `0x3b0acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 597 | `0x3b0acc` | **CAST** | `(unique, 0x100009b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 598 | `0x3b0acc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009bc, 8)` | Type cast without changing bit representation |
| 599 | `0x3b0ad0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 600 | `0x3b0ad4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 601 | `0x3b0ad4` | **CBRANCH** | `` | `(ram, 0x3b0918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 602 | `0x3b0ad8` | **INT_ADD** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009c4, 8), (const, 0x70, 8)` | Integer addition |
| 603 | `0x3b0ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 604 | `0x3b0ad8` | **CAST** | `(unique, 0x100009c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 605 | `0x3b0ad8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009cc, 8)` | Type cast without changing bit representation |
| 606 | `0x3b0adc` | **BRANCH** | `` | `(ram, 0x3b0918, 1)` | Unconditional jump to target address |
| 607 | `0x3b0ae0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 608 | `0x3b0ae0` | **CBRANCH** | `` | `(ram, 0x3b0b04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x3b0ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075c, 8)` | Load value from memory address |
| 610 | `0x3b0ae4` | **CAST** | `(unique, 0x1000075c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 611 | `0x3b0ae8` | **BRANCH** | `` | `(ram, 0x3b0b2c, 1)` | Unconditional jump to target address |
| 612 | `0x3b0aec` | **INT_ADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (const, 0x78, 8)` | Integer addition |
| 613 | `0x3b0aec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x3b0aec` | **CAST** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 615 | `0x3b0aec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 616 | `0x3b0af0` | **INT_ADD** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000664, 8), (const, 0x74, 8)` | Integer addition |
| 617 | `0x3b0af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 618 | `0x3b0af0` | **CAST** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 619 | `0x3b0af0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 620 | `0x3b0af4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 621 | `0x3b0af8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 622 | `0x3b0af8` | **CBRANCH** | `` | `(ram, 0x3b0878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 623 | `0x3b0afc` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x70, 8)` | Integer addition |
| 624 | `0x3b0afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 625 | `0x3b0afc` | **CAST** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 626 | `0x3b0afc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 627 | `0x3b0b00` | **BRANCH** | `` | `(ram, 0x3b0878, 1)` | Unconditional jump to target address |
| 628 | `0x3b0b04` | **CALL** | `(unique, 0x100006cc, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 629 | `0x3b0b04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 630 | `0x3b0b08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 631 | `0x3b0b0c` | **INT_ADD** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x78, 8)` | Integer addition |
| 632 | `0x3b0b0c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 633 | `0x3b0b0c` | **INT_ADD** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x80, 8)` | Integer addition |
| 634 | `0x3b0b0c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 635 | `0x3b0b0c` | **CAST** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 636 | `0x3b0b0c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 637 | `0x3b0b0c` | **CAST** | `(unique, 0x100006e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 638 | `0x3b0b0c` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 639 | `0x3b0b18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 640 | `0x3b0b1c` | **INT_ADD** | `(unique, 0x100006fc, 8)` | `(unique, 0x100006f4, 8), (const, 0x8, 8)` | Integer addition |
| 641 | `0x3b0b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 642 | `0x3b0b1c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 643 | `0x3b0b1c` | **CAST** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 644 | `0x3b0b1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006fc, 8)` | Type cast without changing bit representation |
| 645 | `0x3b0b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 646 | `0x3b0b20` | **CBRANCH** | `` | `(ram, 0x3b0b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 647 | `0x3b0b24` | **INT_ADD** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x80, 8)` | Integer addition |
| 648 | `0x3b0b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x3b0b24` | **CAST** | `(unique, 0x10000744, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 650 | `0x3b0b24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 651 | `0x3b0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000754, 8), (register, 0x4040, 8)` | Store value to memory address |
| 652 | `0x3b0b28` | **CAST** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 653 | `0x3b0b2c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 654 | `0x3b0b2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3b0b2c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3b0b30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x3b0b34` | **INT_ADD** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x8, 8)` | Integer addition |
| 658 | `0x3b0b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 659 | `0x3b0b34` | **CAST** | `(unique, 0x10000764, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 660 | `0x3b0b34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000076c, 8)` | Type cast without changing bit representation |
| 661 | `0x3b0b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000774, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 662 | `0x3b0b38` | **CAST** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 663 | `0x3b0b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 664 | `0x3b0b3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 665 | `0x3b0b40` | **BRANCH** | `` | `(ram, 0x3b0900, 1)` | Unconditional jump to target address |
| 666 | `0x3b0b44` | **INT_ADD** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000704, 8), (const, 0x78, 8)` | Integer addition |
| 667 | `0x3b0b44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x3b0b44` | **CAST** | `(unique, 0x10000704, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 669 | `0x3b0b44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000070c, 8)` | Type cast without changing bit representation |
| 670 | `0x3b0b48` | **INT_ADD** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x74, 8)` | Integer addition |
| 671 | `0x3b0b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 672 | `0x3b0b48` | **CAST** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 673 | `0x3b0b48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 674 | `0x3b0b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331200, 8), (register, 0x4000, 8)` | Direct function call |
| 675 | `0x3b0b50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 676 | `0x3b0b50` | **CBRANCH** | `` | `(ram, 0x3b08f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 677 | `0x3b0b54` | **INT_ADD** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000724, 8), (const, 0x70, 8)` | Integer addition |
| 678 | `0x3b0b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 679 | `0x3b0b54` | **CAST** | `(unique, 0x10000724, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 680 | `0x3b0b54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000072c, 8)` | Type cast without changing bit representation |
| 681 | `0x3b0b58` | **BRANCH** | `` | `(ram, 0x3b08f8, 1)` | Unconditional jump to target address |
| 682 | `0x3b0b5c` | **INT_ADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0xa8, 8)` | Integer addition |
| 683 | `0x3b0b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x3b0b5c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000234, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x3b0b5c` | **MULTIEQUAL** | `(unique, 0x100001ba, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3b0b5c` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 687 | `0x3b0b5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 688 | `0x3b0b60` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Integer addition |
| 689 | `0x3b0b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x3b0b60` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 691 | `0x3b0b60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 692 | `0x3b0b64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 693 | `0x3b0b64` | **CBRANCH** | `` | `(ram, 0x3b0710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 694 | `0x3b0b6c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (unique, 0x100001ba, 4)` | Unsigned integer less-than-or-equal (<=) |
| 695 | `0x3b0b6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 696 | `0x3b0b6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000208, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x3b0b6c` | **COPY** | `(unique, 0x10000204, 4)` | `(unique, 0x100001ba, 4)` | Direct copy/assignment of a value |
| 698 | `0x3b0b6c` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 699 | `0x3b0b70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 700 | `0x3b0b70` | **CBRANCH** | `` | `(ram, 0x3b0bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x3b0b74` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x18, 8)` | Integer addition |
| 702 | `0x3b0b74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x3b0b74` | **CAST** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 704 | `0x3b0b74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 705 | `0x3b0b78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 706 | `0x3b0b78` | **CAST** | `(unique, 0x100002c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 707 | `0x3b0b7c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 708 | `0x3b0b84` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 709 | `0x3b0b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 710 | `0x3b0b88` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 711 | `0x3b0b8c` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x20, 8)` | Integer addition |
| 712 | `0x3b0b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x3b0b8c` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 714 | `0x3b0b8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 715 | `0x3b0b90` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Integer addition |
| 716 | `0x3b0b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 717 | `0x3b0b90` | **CAST** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 718 | `0x3b0b90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 719 | `0x3b0b94` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (register, 0x40b0, 8)` | Integer addition |
| 720 | `0x3b0b94` | **CAST** | `(unique, 0x100002f4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 721 | `0x3b0b94` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 722 | `0x3b0b98` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 723 | `0x3b0b9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 724 | `0x3b0ba0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 725 | `0x3b0ba4` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x18, 8)` | Integer addition |
| 726 | `0x3b0ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 727 | `0x3b0ba4` | **CAST** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 728 | `0x3b0ba4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 729 | `0x3b0ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000314, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 730 | `0x3b0ba8` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 731 | `0x3b0bac` | **INT_ADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x20, 8)` | Integer addition |
| 732 | `0x3b0bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 733 | `0x3b0bac` | **CAST** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 734 | `0x3b0bac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 735 | `0x3b0bb0` | **INT_ADD** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Integer addition |
| 736 | `0x3b0bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 737 | `0x3b0bb0` | **CAST** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 738 | `0x3b0bb0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 739 | `0x3b0bb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 740 | `0x3b0bb4` | **CBRANCH** | `` | `(ram, 0x3b0bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 741 | `0x3b0bb4` | **COPY** | `(unique, 0x100001fb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 742 | `0x3b0bb8` | **INT_ADD** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x78, 8)` | Integer addition |
| 743 | `0x3b0bb8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x3b0bb8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x3b0bb8` | **MULTIEQUAL** | `(unique, 0x100001de, 4)` | `(unique, 0x100001ba, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x3b0bb8` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 747 | `0x3b0bb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 748 | `0x3b0bc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (register, 0x40a8, 8), (const, 0x1, 8), (register...` | Direct function call |
| 749 | `0x3b0bcc` | **INT_ADD** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x20, 8)` | Integer addition |
| 750 | `0x3b0bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x3b0bcc` | **CAST** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 752 | `0x3b0bcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 753 | `0x3b0bd0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 754 | `0x3b0bd0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 755 | `0x3b0bd4` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x20, 8)` | Integer addition |
| 756 | `0x3b0bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 757 | `0x3b0bd4` | **CAST** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 758 | `0x3b0bd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 759 | `0x3b0bd8` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x10, 8)` | Integer addition |
| 760 | `0x3b0bd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 761 | `0x3b0bd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001fb, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3b0bd8` | **CAST** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 763 | `0x3b0bd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 764 | `0x3b0bdc` | **INT_ADD** | `(unique, 0x10000384, 8)` | `(unique, 0x1000037c, 8), (const, 0x28, 8)` | Integer addition |
| 765 | `0x3b0bdc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x3b0bdc` | **CAST** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 767 | `0x3b0bdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 768 | `0x3b0be0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Integer subtraction |
| 769 | `0x3b0be0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 770 | `0x3b0be4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer addition |
| 771 | `0x3b0be8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer addition |
| 772 | `0x3b0bec` | **INT_ADD** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x10, 8)` | Integer addition |
| 773 | `0x3b0bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 774 | `0x3b0bec` | **CAST** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 775 | `0x3b0bec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 776 | `0x3b0bf0` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x28, 8)` | Integer addition |
| 777 | `0x3b0bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 778 | `0x3b0bf0` | **CAST** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 779 | `0x3b0bf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 780 | `0x3b0bf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 781 | `0x3b0bf4` | **CBRANCH** | `` | `(ram, 0x3b06d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 782 | `0x3b0bfc` | **INT_ADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x74, 8)` | Integer addition |
| 783 | `0x3b0bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 784 | `0x3b0bfc` | **CAST** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 785 | `0x3b0bfc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003b4, 8)` | Type cast without changing bit representation |
| 786 | `0x3b0c08` | **INT_ADD** | `(unique, 0x10000ab4, 8)` | `(unique, 0x10000aac, 8), (const, 0x18, 8)` | Integer addition |
| 787 | `0x3b0c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x3b0c08` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000020c, 8), (unique, 0x10000214, 8), (unique, 0x1000021c...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3b0c08` | **CAST** | `(unique, 0x10000aac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 790 | `0x3b0c08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab4, 8)` | Type cast without changing bit representation |
| 791 | `0x3b0c0c` | **INT_ADD** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000abc, 8), (const, 0x90, 8)` | Integer addition |
| 792 | `0x3b0c0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 793 | `0x3b0c0c` | **CAST** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 794 | `0x3b0c0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac4, 8)` | Type cast without changing bit representation |
| 795 | `0x3b0c14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 796 | `0x3b0c14` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x3b0c18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 798 | `0x3b0c1c` | **INT_ADD** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000acc, 8), (const, 0x20, 8)` | Integer addition |
| 799 | `0x3b0c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x3b0c1c` | **CAST** | `(unique, 0x10000acc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 801 | `0x3b0c1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad4, 8)` | Type cast without changing bit representation |
| 802 | `0x3b0c20` | **INT_ADD** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000adc, 8), (const, 0x90, 8)` | Integer addition |
| 803 | `0x3b0c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 804 | `0x3b0c20` | **CAST** | `(unique, 0x10000adc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 805 | `0x3b0c20` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae4, 8)` | Type cast without changing bit representation |
| 806 | `0x3b0c24` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 807 | `0x3b0c28` | **BRANCH** | `` | `(ram, 0x3b06d0, 1)` | Unconditional jump to target address |
| 808 | `0x3b0c30` | **INT_ADD** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x70, 8)` | Integer addition |
| 809 | `0x3b0c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffffd, 4)` | Store value to memory address |
| 810 | `0x3b0c30` | **CAST** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 811 | `0x3b0c30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 812 | `0x3b0c34` | **BRANCH** | `` | `(ram, 0x3b0c08, 1)` | Unconditional jump to target address |
| 813 | `0x3b0c34` | **COPY** | `(unique, 0x10000224, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 814 | `0x3b0c3c` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x70, 8)` | Integer addition |
| 815 | `0x3b0c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 816 | `0x3b0c3c` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 817 | `0x3b0c3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 818 | `0x3b0c40` | **BRANCH** | `` | `(ram, 0x3b0c08, 1)` | Unconditional jump to target address |
| 819 | `0x3b0c40` | **COPY** | `(unique, 0x1000022c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 402 | 2722 | 2320 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 671 | 2692 | 2021 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 753 | 3411 | 2658 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 709 | 2713 | 2004 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 680 | 2702 | 2022 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 491 | 2764 | 2273 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 478 | 2763 | 2285 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 568 | 2763 | 2195 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 474 | 2762 | 2288 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 461 | 2762 | 2301 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 608 | 2762 | 2154 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 457 | 2761 | 2304 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 444 | 2761 | 2317 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 648 | 2761 | 2113 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 434 | 3396 | 2962 |
| iVar6 | (unique, 0x79a00, 4) | ? | — | 229 | 2753 | 2524 |
| iVar6 | (unique, 0x100001fb, 4) | ? | — | 2753 | 3418 | 665 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2063 | 3396 | 1333 |
| iVar6 | (register, 0x4000, 4) | ? | — | 3391 | 3396 | 5 |
| iVar6 | (register, 0x4000, 4) | ? | — | 3392 | 3396 | 4 |
| iVar6 | (register, 0x4000, 4) | ? | — | 3395 | 3396 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 294 | 295 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 305 | 2722 | 2417 |
| iVar6 | (register, 0x4000, 4) | ? | — | 792 | 3411 | 2619 |
| iVar6 | (register, 0x4000, 4) | ? | — | 825 | 3411 | 2586 |
| iVar6 | (register, 0x4000, 4) | ? | — | 753 | 2713 | 1960 |
| iVar6 | (register, 0x4000, 4) | ? | — | 859 | 2713 | 1854 |
| iVar6 | (register, 0x4000, 4) | ? | — | 709 | 2702 | 1993 |
| iVar6 | (register, 0x4000, 4) | ? | — | 896 | 2702 | 1806 |
| iVar6 | (register, 0x4000, 4) | ? | — | 680 | 2692 | 2012 |
| iVar6 | (register, 0x4000, 4) | ? | — | 936 | 2692 | 1756 |
| iVar6 | (register, 0x4000, 4) | ? | — | 951 | 952 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 911 | 912 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 874 | 875 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 837 | 838 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 496 | 2764 | 2268 |
| iVar6 | (register, 0x4000, 4) | ? | — | 526 | 2764 | 2238 |
| iVar6 | (register, 0x4000, 4) | ? | — | 560 | 2030 | 1470 |
| iVar6 | (register, 0x4000, 4) | ? | — | 600 | 2034 | 1434 |
| iVar6 | (register, 0x4000, 4) | ? | — | 640 | 2037 | 1397 |
| iVar6 | (register, 0x4000, 4) | ? | — | 538 | 539 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 237 | 2753 | 2516 |
| iVar6 | (register, 0x4040, 4) | ? | — | 406 | 2722 | 2316 |
| puVar7 | (register, 0x4000, 8) | ? | — | 274 | 3489 | 3215 |
| puVar7 | (register, 0x4000, 8) | ? | — | 924 | 3519 | 2595 |
| puVar7 | (register, 0x4000, 8) | ? | — | 884 | 3541 | 2657 |
| puVar7 | (register, 0x4000, 8) | ? | — | 847 | 3563 | 2716 |
| puVar7 | (register, 0x4000, 8) | ? | — | 813 | 3585 | 2772 |
| puVar7 | (register, 0x4000, 8) | ? | — | 628 | 3615 | 2987 |
| puVar7 | (register, 0x4000, 8) | ? | — | 588 | 3633 | 3045 |
| puVar7 | (register, 0x4000, 8) | ? | — | 548 | 3651 | 3103 |
| puVar7 | (register, 0x4000, 8) | ? | — | 514 | 3669 | 3155 |
| uVar8 | (register, 0x4000, 8) | ? | — | 330 | 337 | 7 |
| uVar8 | (register, 0x4000, 8) | ? | — | 400 | 405 | 5 |
| uVar8 | (register, 0x4000, 8) | ? | — | 428 | 433 | 5 |
| sVar9 | (register, 0x4000, 8) | ? | — | 225 | 2018 | 1793 |
| sVar9 | (register, 0x4000, 8) | ? | — | 284 | 2020 | 1736 |
| sVar9 | (register, 0x4000, 8) | ? | — | 934 | 2060 | 1126 |
| sVar9 | (register, 0x4000, 8) | ? | — | 894 | 2057 | 1163 |
| sVar9 | (register, 0x4000, 8) | ? | — | 857 | 2054 | 1197 |
| sVar9 | (register, 0x4000, 8) | ? | — | 823 | 2051 | 1228 |
| sVar9 | (register, 0x4000, 8) | ? | — | 638 | 2037 | 1399 |
| sVar9 | (register, 0x4000, 8) | ? | — | 598 | 2034 | 1436 |
| sVar9 | (register, 0x4000, 8) | ? | — | 558 | 2030 | 1472 |
| sVar9 | (register, 0x4000, 8) | ? | — | 524 | 2027 | 1503 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 685 | 2402 | 1717 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 676 | 2402 | 1726 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 940 | 2402 | 1462 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 797 | 2386 | 1589 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 790 | 2386 | 1596 |
| pbVar10 | (register, 0x4040, 8) | ? | — | 829 | 2386 | 1557 |
| puVar11 | (register, 0x4040, 8) | ? | — | 714 | 2398 | 1684 |
| puVar11 | (register, 0x4040, 8) | ? | — | 705 | 2398 | 1693 |
| puVar11 | (register, 0x4040, 8) | ? | — | 900 | 2398 | 1498 |
| puVar11 | (register, 0x4040, 8) | ? | — | 758 | 2394 | 1636 |
| puVar11 | (register, 0x4040, 8) | ? | — | 749 | 2394 | 1645 |
| puVar11 | (register, 0x4040, 8) | ? | — | 863 | 2394 | 1531 |
| uVar12 | (register, 0x4040, 8) | ? | — | 350 | 2387 | 2037 |
| uVar12 | (register, 0x4040, 8) | ? | — | 347 | 2387 | 2040 |
| uVar12 | (register, 0x4040, 8) | ? | — | 807 | 2387 | 1580 |
| lVar13 | (register, 0x4040, 8) | ? | — | 501 | 2388 | 1887 |
| lVar13 | (register, 0x4040, 8) | ? | — | 494 | 2388 | 1894 |
| lVar13 | (register, 0x4040, 8) | ? | — | 530 | 2388 | 1858 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 61 | 91 | 30 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 942 | 2688 | 1746 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 902 | 2696 | 1794 |
| iVar14 | (unique, 0x48f00, 4) | ? | — | 865 | 2708 | 1843 |
| iVar14 | (register, 0x4048, 4) | ? | — | 696 | 2688 | 1992 |
| iVar14 | (register, 0x4048, 4) | ? | — | 2687 | 2688 | 1 |
| iVar14 | (register, 0x4048, 4) | ? | — | 741 | 2696 | 1955 |
| iVar14 | (register, 0x4048, 4) | ? | — | 2695 | 2696 | 1 |
| iVar14 | (register, 0x4048, 4) | ? | — | 785 | 2708 | 1923 |
| iVar14 | (register, 0x4048, 4) | ? | — | 2707 | 2708 | 1 |
| buf_00 | (unique, 0x1000020c, 8) | ? | — | 2608 | 3432 | 824 |
| buf_00 | (unique, 0x10000214, 8) | ? | — | 2608 | 3433 | 825 |
| buf_00 | (unique, 0x1000021c, 8) | ? | — | 2608 | 3434 | 826 |
| buf_00 | (unique, 0x10000224, 8) | ? | — | 2608 | 3435 | 827 |
| buf_00 | (unique, 0x1000022c, 8) | ? | — | 2608 | 3436 | 828 |
| buf_00 | (unique, 0x10000234, 8) | ? | — | 2608 | 3437 | 829 |
| buf_00 | (unique, 0x1000023c, 8) | ? | — | 2610 | 3438 | 828 |
| buf_00 | (register, 0x40b0, 8) | ? | — | 428 | 2608 | 2180 |
| buf_00 | (register, 0x40b0, 8) | ? | — | 2608 | 3438 | 830 |
| buf_00 | (register, 0x40b0, 8) | ? | — | 330 | 3436 | 3106 |
| buf_00 | (register, 0x40b0, 8) | ? | — | 335 | 3435 | 3100 |
| uVar15 | (unique, 0x29600, 8) | ? | — | 780 | 2635 | 1855 |
| uVar15 | (register, 0x40b0, 8) | ? | — | 179 | 201 | 22 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 354 | 2635 | 2281 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 2634 | 2635 | 1 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 343 | 2634 | 2291 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 700 | 2634 | 1934 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 744 | 2634 | 1890 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 918 | 2634 | 1716 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 700 | 2637 | 1937 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 695 | 2637 | 1942 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 954 | 2637 | 1683 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 385 | 396 | 11 |
| uVar17 | (register, 0x40d8, 8) | ? | — | 387 | 398 | 11 |
| file | (register, 0x4000, 8) | ? | — | 43 | 3715 | 3672 |
| buf | (unique, 0x24100, 8) | ? | — | 210 | 3463 | 3253 |
| buf | (register, 0x4008, 8) | ? | — | 137 | 3462 | 3325 |
| buf | (register, 0x40a8, 8) | ? | — | 225 | 2600 | 2375 |
| len | (register, 0x4010, 4) | ? | — | 139 | 3441 | 3302 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 173 | 1392 | 1219 |
| uVar1 | (unique, 0x10000204, 4) | ? | — | 1392 | 3430 | 2038 |
| uVar1 | (unique, 0x10000208, 4) | ? | — | 1392 | 3431 | 2039 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 154 | 3431 | 3277 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 694 | 2771 | 2077 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 205 | 2770 | 2565 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 237 | 3425 | 3188 |
| uVar4 | (unique, 0x100001ba, 4) | ? | — | 168 | 3430 | 3262 |
| uVar4 | (unique, 0x100001de, 4) | ? | — | 40 | 2770 | 2730 |
| uVar4 | (unique, 0x1000024c, 4) | ? | — | 2765 | 3440 | 675 |
| uVar4 | (unique, 0x10000250, 4) | ? | — | 2765 | 3441 | 676 |
| uVar5 | (unique, 0x100001e2, 2) | ? | — | 736 | 2772 | 2036 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| buf | typedef voidp void * | 3 |
| len | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x78c00, 4) | 0x3b09c0 | INT_EQUAL@0x3b09c0, MULTIEQUAL@0x3b0ab4 |
| iVar6 | (unique, 0x78c00, 4) | 0x3b09a8 | INT_EQUAL@0x3b09a8, INT_ADD@0x3b09b0 |
| iVar6 | (unique, 0x78c00, 4) | 0x3b0990 | INT_EQUAL@0x3b0990, INT_ADD@0x3b0998 |
| iVar6 | (register, 0x4000, 4) | 0x3b06d0 | COPY@0x3b06e8 |
| iVar6 | (register, 0x4000, 4) | 0x3b0b2c | INT_ADD@0x3b0b2c |
| iVar6 | (register, 0x4000, 4) | 0x3b08dc | INT_ADD@0x3b08dc |
| iVar6 | (register, 0x4000, 4) | 0x3b085c | INT_ADD@0x3b085c |
| iVar6 | (register, 0x4000, 4) | 0x3b07e0 | INT_ADD@0x3b07e0 |
| iVar6 | (register, 0x4000, 4) | 0x3b0ab4 | INT_ADD@0x3b0ab4 |
| iVar6 | (register, 0x4040, 4) | 0x3b0bd8 | INT_SUB@0x3b0be0 |
| iVar6 | (register, 0x4040, 4) | 0x3b095c | INT_NOTEQUAL@0x3b095c |
| pbVar10 | (register, 0x4040, 8) | 0x3b07e0 | PTRADD@0x3b07e4, LOAD@0x3b07f0 |
| pbVar10 | (register, 0x4040, 8) | 0x3b0b2c | PTRADD@0x3b0b30, LOAD@0x3b0b3c |
| puVar11 | (register, 0x4040, 8) | 0x3b085c | PTRADD@0x3b0860, LOAD@0x3b086c |
| puVar11 | (register, 0x4040, 8) | 0x3b08dc | PTRADD@0x3b08e0, LOAD@0x3b08ec |
| uVar12 | (register, 0x4040, 8) | 0x3b0900 | INT_MULT@0x3b0904 |
| lVar13 | (register, 0x4040, 8) | 0x3b0ab4 | INT_ADD@0x3b0ab8 |
| iVar14 | (register, 0x4048, 4) | 0x3b07e0 | INT_NOTEQUAL@0x3b07f4 |
| iVar14 | (register, 0x4048, 4) | 0x3b085c | INT_NOTEQUAL@0x3b0874 |
| iVar14 | (register, 0x4048, 4) | 0x3b08dc | INT_NOTEQUAL@0x3b08f4 |
| buf_00 | (register, 0x40b0, 8) | 0x3b0c08 | SUBPIECE@0x3b0c14, CALL@0x3b0c18 |
| buf_00 | (register, 0x40b0, 8) | 0x3b095c | COPY@0x3b095c, COPY@0x3b0964, COPY@0x3b096c, MULTIEQUAL@0x3b0c08 |
| buf_00 | (register, 0x40b0, 8) | 0x3b0b5c | COPY@0x3b0c40, SUBPIECE@0x3b077c, CALL@0x3b0780, MULTIEQUAL@0x3b095c |
| uVar15 | (register, 0x40d0, 8) | 0x3b0900 | INT_ADD@0x3b0904 |
| uVar15 | (register, 0x40d0, 8) | 0x3b08f8 | MULTIEQUAL@0x3b0900 |
| uVar15 | (register, 0x40d0, 8) | 0x3b07f8 | INT_SUB@0x3b07fc |
| buf | (register, 0x40a8, 8) | 0x3b0bb8 | CALL@0x3b0bc8 |
| uVar1 | (unique, 0x3b200, 4) | 0x3b0b6c | INT_NOTEQUAL@0x3b0b70, INT_ZEXT@0x3b0b7c, INT_SUB@0x3b0b9c, INT_SUB@0x3b0ba0 |
| uVar4 | (unique, 0x100001ba, 4) | 0x3b0b5c | INT_LESSEQUAL@0x3b0b6c, COPY@0x3b0b6c, MULTIEQUAL@0x3b0bb8 |
| uVar4 | (unique, 0x100001de, 4) | 0x3b0bb8 | INT_ZEXT@0x3b0688 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 499

## Decompiler AST

Nodes: 1728 | Edges: 1727

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b066c | — |
| block_1 | BlockNode | B1 | 0x3b0698 | — |
| block_2 | BlockNode | B2 | 0x3b06cc | — |
| block_3 | BlockNode | B3 | 0x3b06a4 | — |
| block_4 | BlockNode | B4 | 0x3b06b4 | — |
| block_5 | BlockNode | B5 | 0x3b06bc | — |
| block_6 | BlockNode | B6 | 0x3b06ec | — |
| block_7 | BlockNode | B7 | 0x3b0b5c | — |
| block_8 | BlockNode | B8 | 0x3b0b68 | — |
| block_9 | BlockNode | B9 | 0x3b0b6c | — |
| block_10 | BlockNode | B10 | 0x3b0b6c | — |
| block_11 | BlockNode | B11 | 0x3b0b74 | — |
| block_12 | BlockNode | B12 | 0x3b0bb8 | — |
| block_13 | BlockNode | B13 | 0x3b0bd8 | — |
| block_14 | BlockNode | B14 | 0x3b06d0 | — |
| block_15 | BlockNode | B15 | 0x3b06d0 | — |
| block_16 | BlockNode | B16 | 0x3b0710 | — |
| block_17 | BlockNode | B17 | 0x3b0714 | — |
| block_18 | BlockNode | B18 | 0x3b071c | — |
| block_19 | BlockNode | B19 | 0x3b073c | — |
| block_20 | BlockNode | B20 | 0x3b0c38 | — |
| block_21 | BlockNode | B21 | 0x3b074c | — |
| block_22 | BlockNode | B22 | 0x3b0754 | — |
| block_23 | BlockNode | B23 | 0x3b0770 | — |
| block_24 | BlockNode | B24 | 0x3b07a0 | — |
| block_25 | BlockNode | B25 | 0x3b07b4 | — |
| block_26 | BlockNode | B26 | 0x3b07d4 | — |
| block_27 | BlockNode | B27 | 0x3b0814 | — |
| block_28 | BlockNode | B28 | 0x3b0794 | — |
| block_29 | BlockNode | B29 | 0x3b0824 | — |
| block_30 | BlockNode | B30 | 0x3b07a8 | — |
| block_31 | BlockNode | B31 | 0x3b07e0 | — |
| block_32 | BlockNode | B32 | 0x3b0804 | — |
| block_33 | BlockNode | B33 | 0x3b0830 | — |
| block_34 | BlockNode | B34 | 0x3b0890 | — |
| block_35 | BlockNode | B35 | 0x3b08a0 | — |
| block_36 | BlockNode | B36 | 0x3b07f8 | — |
| block_37 | BlockNode | B37 | 0x3b0850 | — |
| block_38 | BlockNode | B38 | 0x3b0808 | — |
| block_39 | BlockNode | B39 | 0x3b085c | — |
| block_40 | BlockNode | B40 | 0x3b0880 | — |
| block_41 | BlockNode | B41 | 0x3b08b0 | — |
| block_42 | BlockNode | B42 | 0x3b0aec | — |
| block_43 | BlockNode | B43 | 0x3b0afc | — |
| block_44 | BlockNode | B44 | 0x3b0878 | — |
| block_45 | BlockNode | B45 | 0x3b08d0 | — |
| block_46 | BlockNode | B46 | 0x3b0884 | — |
| block_47 | BlockNode | B47 | 0x3b08dc | — |
| block_48 | BlockNode | B48 | 0x3b0ae0 | — |
| block_49 | BlockNode | B49 | 0x3b0b04 | — |
| block_50 | BlockNode | B50 | 0x3b0b44 | — |
| block_51 | BlockNode | B51 | 0x3b0b54 | — |
| block_52 | BlockNode | B52 | 0x3b08f8 | — |
| block_53 | BlockNode | B53 | 0x3b0b24 | — |
| block_54 | BlockNode | B54 | 0x3b0ae4 | — |
| block_55 | BlockNode | B55 | 0x3b0b2c | — |
| block_56 | BlockNode | B56 | 0x3b0900 | — |
| block_57 | BlockNode | B57 | 0x3b0c2c | — |
| block_58 | BlockNode | B58 | 0x3b0910 | — |
| block_59 | BlockNode | B59 | 0x3b0974 | — |
| block_60 | BlockNode | B60 | 0x3b09cc | — |
| block_61 | BlockNode | B61 | 0x3b09ec | — |
| block_62 | BlockNode | B62 | 0x3b097c | — |
| block_63 | BlockNode | B63 | 0x3b0990 | — |
| block_64 | BlockNode | B64 | 0x3b0a0c | — |
| block_65 | BlockNode | B65 | 0x3b0a2c | — |
| block_66 | BlockNode | B66 | 0x3b0994 | — |
| block_67 | BlockNode | B67 | 0x3b09a8 | — |
| block_68 | BlockNode | B68 | 0x3b0a4c | — |
| block_69 | BlockNode | B69 | 0x3b0a6c | — |
| block_70 | BlockNode | B70 | 0x3b09ac | — |
| block_71 | BlockNode | B71 | 0x3b09c0 | — |
| block_72 | BlockNode | B72 | 0x3b0a8c | — |
| block_73 | BlockNode | B73 | 0x3b0ac8 | — |
| block_74 | BlockNode | B74 | 0x3b0ad8 | — |
| block_75 | BlockNode | B75 | 0x3b0aac | — |
| block_76 | BlockNode | B76 | 0x3b09c4 | — |
| block_77 | BlockNode | B77 | 0x3b0ab4 | — |
| block_78 | BlockNode | B78 | 0x3b0918 | — |
| block_79 | BlockNode | B79 | 0x3b091c | — |
| block_80 | BlockNode | B80 | 0x3b092c | — |
| block_81 | BlockNode | B81 | 0x3b095c | — |
| block_82 | BlockNode | B82 | 0x3b0960 | — |
| block_83 | BlockNode | B83 | 0x3b0968 | — |
| block_84 | BlockNode | B84 | 0x3b0c08 | — |
| block_85 | BlockNode | B85 | 0x3b06c4 | — |
| block_86 | BlockNode | B86 | 0x3b06d0 | — |
| stmt_0 | StmtNode | assignment | 0x3b0688 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x100001de, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b0694 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3b0694 | 2 |
| expr_5 | ExprNode | None (ram, 0x3b06cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b0698 | 3 |
| expr_7 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0xac, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3b0698 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b0698 | 5 |
| expr_11 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b0698 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b069c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3b06a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b06cc, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b06a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x70, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3b06a4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b06a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b06a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b06a8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b06ac | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3b06b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3b06d0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b06b4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3b06b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x3b06d0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b06bc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3b06c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3b06ec, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b06c4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3b06c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b06d0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b06cc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b06d0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_48 | StmtNode | return | 0x3b06e8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b06e8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b06e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x3b06e8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b06e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_58 | StmtNode | return | 0x3b06e8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b06ec | 30 |
| expr_61 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3b06ec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b06ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b06ec | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b06f0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | store | 0x3b06f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b06f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b06f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b06f4 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3b06f4 | 39 |
| expr_79 | ExprNode | None (ram, 0x3b0c04, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b06f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b06f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000250, 4) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b0710 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3b0710 | 43 |
| expr_87 | ExprNode | None (ram, 0x3b0754, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b0714 | 44 |
| expr_89 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100003bc, 8), (const, 0x74, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3b0714 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b0714 | 46 |
| expr_93 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b0714 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b0718 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3b0718 | 49 |
| expr_99 | ExprNode | None (ram, 0x3b0754, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | call | 0x3b071c | 50 |
| expr_101 | ExprNode | (unique, 0x100003cc, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b071c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3b0720 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b0724 | 53 |
| expr_107 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (const, 0x78, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3b0724 | 54 |
| expr_109 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b0724 | 55 |
| expr_111 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x80, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3b0724 | 56 |
| expr_113 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b0724 | 57 |
| expr_115 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b0724 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b0724 | 59 |
| expr_119 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b0724 | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3b0730 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_124 | StmtNode | assignment | 0x3b0734 | 62 |
| expr_125 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3b0734 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b0734 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b0734 | 65 |
| expr_131 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b0734 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b0738 | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3b0738 | 68 |
| expr_137 | ExprNode | None (ram, 0x3b074c, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b073c | 69 |
| expr_139 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000404, 8), (const, 0x78, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3b073c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b073c | 71 |
| expr_143 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b073c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b0740 | 73 |
| expr_147 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x74, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3b0740 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b0740 | 75 |
| expr_151 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b0740 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3b0744 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x331200, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b0748 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3b0748 | 79 |
| expr_159 | ExprNode | None (ram, 0x3b0c38, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b074c | 80 |
| expr_161 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000434, 8), (const, 0x80, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3b074c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b074c | 82 |
| expr_165 | ExprNode | (unique, 0x10000434, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b074c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3b0750 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000444, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b0750 | 85 |
| expr_171 | ExprNode | (unique, 0x10000444, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | call | 0x3b075c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x322440, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b0764 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b0768 | 88 |
| expr_177 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x70, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3b0768 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b0768 | 90 |
| expr_181 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b0768 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3b076c | 92 |
| expr_185 | ExprNode | None (ram, 0x3b095c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b0770 | 93 |
| expr_187 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000045c, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3b0770 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b0770 | 95 |
| expr_191 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b0770 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000464, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b0774 | 97 |
| expr_195 | ExprNode | (unique, 0x10000474, 8) (unique, 0x1000046c, 8), (const, 0x90, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3b0774 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b0774 | 99 |
| expr_199 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b0774 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000474, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b077c | 101 |
| expr_203 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b077c | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x3b0780 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x3b0784 | 104 |
| expr_209 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x74, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3b0784 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b0784 | 106 |
| expr_213 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b0784 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000484, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b0788 | 108 |
| expr_217 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000048c, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3b0788 | 109 |
| expr_219 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b0788 | 110 |
| expr_221 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b0788 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000494, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b078c | 112 |
| expr_225 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000049c, 8), (const, 0x90, 8) | — | — |
| stmt_226 | StmtNode | store | 0x3b078c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b078c | 114 |
| expr_229 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b078c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b0790 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x3b0790 | 117 |
| expr_235 | ExprNode | None (ram, 0x3b07a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b0798 | 118 |
| expr_237 | ExprNode | (register, 0x40d0, 8) (const, 0xfffffffffffefeff, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x3b079c | 119 |
| expr_239 | ExprNode | None (ram, 0x3b08f8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b07a0 | 120 |
| expr_241 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3b07a0 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b07a0 | 122 |
| expr_245 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b07a0 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b07a4 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3b07a4 | 125 |
| expr_251 | ExprNode | None (ram, 0x3b07b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | load | 0x3b07a8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b07a8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b07ac | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3b07b0 | 129 |
| expr_259 | ExprNode | None (ram, 0x3b07e0, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3b07b4 | 130 |
| expr_261 | ExprNode | (unique, 0x100004bc, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b07b4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x100004bc, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3b07b8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b07bc | 133 |
| expr_267 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (const, 0x78, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3b07bc | 134 |
| expr_269 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b07bc | 135 |
| expr_271 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x100004d4, 8), (const, 0x80, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3b07bc | 136 |
| expr_273 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b07bc | 137 |
| expr_275 | ExprNode | (unique, 0x100004c4, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b07bc | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004cc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b07bc | 139 |
| expr_279 | ExprNode | (unique, 0x100004d4, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b07bc | 140 |
| expr_281 | ExprNode | (unique, 0x48500, 8) (unique, 0x100004dc, 8) | — | — |
| stmt_282 | StmtNode | call | 0x3b07c8 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x3b07cc | 142 |
| expr_285 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100004e4, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3b07cc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b07cc | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b07cc | 145 |
| expr_291 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b07cc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ec, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b07d0 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3b07d0 | 148 |
| expr_297 | ExprNode | None (ram, 0x3b0814, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b07d4 | 149 |
| expr_299 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004f4, 8), (const, 0x80, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3b07d4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b07d4 | 151 |
| expr_303 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3b07d4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b07d8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x74, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3b07d8 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b07d8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000504, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b07d8 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050c, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3b07dc | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000514, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b07dc | 158 |
| expr_317 | ExprNode | (unique, 0x10000514, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3b07e0 | 159 |
| expr_319 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b07e0 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b07e0 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b07e0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b07e4 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b07e8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3b07e8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b07e8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000554, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b07e8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000055c, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3b07ec | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b07ec | 169 |
| expr_339 | ExprNode | (unique, 0x10000564, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3b07f0 | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b07f0 | 171 |
| expr_343 | ExprNode | (register, 0x40d0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b07f4 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x3b07f4 | 173 |
| expr_347 | ExprNode | None (ram, 0x3b0804, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b07f8 | 174 |
| expr_349 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x3b07fc | 175 |
| expr_351 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (const, 0x10100, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3b0800 | 176 |
| expr_353 | ExprNode | None (ram, 0x3b08f8, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b0804 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x3b0804 | 178 |
| expr_357 | ExprNode | None (ram, 0x3b0830, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | load | 0x3b0808 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b0808 | 180 |
| expr_361 | ExprNode | (unique, 0x100005fc, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b080c | 181 |
| expr_363 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3b0810 | 182 |
| expr_365 | ExprNode | None (ram, 0x3b085c, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b0814 | 183 |
| expr_367 | ExprNode | (unique, 0x10000524, 8) (unique, 0x1000051c, 8), (const, 0x78, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3b0814 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b0814 | 185 |
| expr_371 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b0814 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000524, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b0818 | 187 |
| expr_375 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x74, 8) | — | — |
| stmt_376 | StmtNode | store | 0x3b0818 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b0818 | 189 |
| expr_379 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b0818 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000534, 8) | — | — |
| stmt_382 | StmtNode | call | 0x3b081c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x331200, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b0820 | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x3b0820 | 193 |
| expr_387 | ExprNode | None (ram, 0x3b0794, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b0824 | 194 |
| expr_389 | ExprNode | (register, 0x40d0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b0828 | 195 |
| expr_391 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x70, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3b0828 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b0828 | 197 |
| expr_395 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b0828 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000544, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x3b082c | 199 |
| expr_399 | ExprNode | None (ram, 0x3b07f8, 1) | — | — |
| stmt_400 | StmtNode | call | 0x3b0830 | 200 |
| expr_401 | ExprNode | (unique, 0x1000056c, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b0830 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (unique, 0x1000056c, 8) | — | — |
| stmt_404 | StmtNode | store | 0x3b0834 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b0838 | 203 |
| expr_407 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x10000574, 8), (const, 0x78, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3b0838 | 204 |
| expr_409 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b0838 | 205 |
| expr_411 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000584, 8), (const, 0x80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b0688 | (register, 0x4040, 8) = int_zext((unique, 0x100001de, 4)) | (register, 0x4040, 8) | (unique, 0x100001de, 4) | inferred |
| 1 | 0x3b0694 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b0694 | if ((unique, 0x31600, 1)) goto (ram, 0x3b06cc, 1) |  | (ram, 0x3b06cc, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3b0698 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0xac, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0xac, 8) | exact |
| 4 | 0x3b0698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x3b0698 | (unique, 0x10000254, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x3b0698 | (unique, 0xbc00, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025c, 8) | inferred |
| 7 | 0x3b069c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 8 | 0x3b06a0 | if ((register, 0x108, 1)) goto (ram, 0x3b06cc, 1) |  | (ram, 0x3b06cc, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3b06a4 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x70, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x70, 8) | exact |
| 10 | 0x3b06a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3b06a4 | (unique, 0x10000264, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x3b06a4 | (unique, 0xc000, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8) | inferred |
| 13 | 0x3b06a8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x3b06ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 15 | 0x3b06b0 | if ((register, 0x108, 1)) goto (ram, 0x3b06d0, 1) |  | (ram, 0x3b06d0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3b06b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x3b06b8 | if ((register, 0x108, 1)) goto (ram, 0x3b06d0, 1) |  | (ram, 0x3b06d0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x3b06bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x3b06c0 | if ((register, 0x108, 1)) goto (ram, 0x3b06ec, 1) |  | (ram, 0x3b06ec, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3b06c4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3b06c8 | branch((ram, 0x3b06d0, 1)) |  | (ram, 0x3b06d0, 1) | inferred |
| 22 | 0x3b06cc | (register, 0x4000, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4000, 4) | (const, 0xfffffffe, 4) | inferred |
| 23 | 0x3b06d0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x79a00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 24 | 0x3b06e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x3b06e8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 26 | 0x3b06e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3b06e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x3b06e8 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |
| 29 | 0x3b06e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x3b06ec | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x18, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x18, 8) | exact |
| 31 | 0x3b06ec | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 32 | 0x3b06ec | (unique, 0x10000274, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x3b06ec | (unique, 0xc200, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027c, 8) | inferred |
| 34 | 0x3b06f0 | (unique, 0x1000028c, 8) = (unique, 0x10000284, 8) + (const, 0x20, 8) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x20, 8) | exact |
| 35 | 0x3b06f0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 36 | 0x3b06f0 | (unique, 0x10000284, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x3b06f0 | (unique, 0xc000, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8) | inferred |
| 38 | 0x3b06f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3b06f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0c04, 1) |  | (ram, 0x3b0c04, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x3b06f4 | (unique, 0x10000234, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x3b06f4 | (unique, 0x10000250, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000250, 4) | (register, 0x4010, 4) | inferred |
| 42 | 0x3b0710 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3b0710 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0754, 1) |  | (ram, 0x3b0754, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x3b0714 | (unique, 0x100003c4, 8) = (unique, 0x100003bc, 8) + (const, 0x74, 8) | (unique, 0x100003c4, 8) | (unique, 0x100003bc, 8), (const, 0x74, 8) | exact |
| 45 | 0x3b0714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x3b0714 | (unique, 0x100003bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x3b0714 | (unique, 0xc000, 8) = cast((unique, 0x100003c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8) | inferred |
| 48 | 0x3b0718 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3b0718 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0754, 1) |  | (ram, 0x3b0754, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3b071c | (unique, 0x100003cc, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100003cc, 8) | (ram, 0x32cef0, 8) | inferred |
| 51 | 0x3b071c | (register, 0x4000, 8) = cast((unique, 0x100003cc, 8)) | (register, 0x4000, 8) | (unique, 0x100003cc, 8) | inferred |
| 52 | 0x3b0720 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 53 | 0x3b0724 | (unique, 0x100003dc, 8) = (unique, 0x100003d4, 8) + (const, 0x78, 8) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x78, 8) | exact |
| 54 | 0x3b0724 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x3b0724 | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (const, 0x80, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x80, 8) | exact |
| 56 | 0x3b0724 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 57 | 0x3b0724 | (unique, 0x100003d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x3b0724 | (unique, 0xef00, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003dc, 8) | inferred |
| 59 | 0x3b0724 | (unique, 0x100003e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x3b0724 | (unique, 0x48500, 8) = cast((unique, 0x100003ec, 8)) | (unique, 0x48500, 8) | (unique, 0x100003ec, 8) | inferred |
| 61 | 0x3b0730 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 62 | 0x3b0734 | (unique, 0x100003fc, 8) = (unique, 0x100003f4, 8) + (const, 0x8, 8) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x8, 8) | exact |
| 63 | 0x3b0734 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 64 | 0x3b0734 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x3b0734 | (unique, 0x100003f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x3b0734 | (unique, 0xc000, 8) = cast((unique, 0x100003fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fc, 8) | inferred |
| 67 | 0x3b0738 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x3b0738 | if ((unique, 0x31300, 1)) goto (ram, 0x3b074c, 1) |  | (ram, 0x3b074c, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x3b073c | (unique, 0x1000040c, 8) = (unique, 0x10000404, 8) + (const, 0x78, 8) | (unique, 0x1000040c, 8) | (unique, 0x10000404, 8), (const, 0x78, 8) | exact |
| 70 | 0x3b073c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x3b073c | (unique, 0x10000404, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3b073c | (unique, 0xc200, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040c, 8) | inferred |
| 73 | 0x3b0740 | (unique, 0x1000041c, 8) = (unique, 0x10000414, 8) + (const, 0x74, 8) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x74, 8) | exact |
| 74 | 0x3b0740 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 75 | 0x3b0740 | (unique, 0x10000414, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x3b0740 | (unique, 0xc000, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041c, 8) | inferred |
| 77 | 0x3b0744 | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3b0748 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3b0748 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0c38, 1) |  | (ram, 0x3b0c38, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x3b074c | (unique, 0x1000043c, 8) = (unique, 0x10000434, 8) + (const, 0x80, 8) | (unique, 0x1000043c, 8) | (unique, 0x10000434, 8), (const, 0x80, 8) | exact |
| 81 | 0x3b074c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3b074c | (unique, 0x10000434, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x3b074c | (unique, 0xc200, 8) = cast((unique, 0x1000043c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043c, 8) | inferred |
| 84 | 0x3b0750 | *((unique, 0x10000444, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000444, 8), (register, 0x4040, 8) | exact |
| 85 | 0x3b0750 | (unique, 0x10000444, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000444, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x3b075c | (register, 0x4000, 4) = (ram, 0x322440, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x322440, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3b0764 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 88 | 0x3b0768 | (unique, 0x10000454, 8) = (unique, 0x1000044c, 8) + (const, 0x70, 8) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x70, 8) | exact |
| 89 | 0x3b0768 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 90 | 0x3b0768 | (unique, 0x1000044c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x3b0768 | (unique, 0xc000, 8) = cast((unique, 0x10000454, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8) | inferred |
| 92 | 0x3b076c | if ((register, 0x108, 1)) goto (ram, 0x3b095c, 1) |  | (ram, 0x3b095c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3b0770 | (unique, 0x10000464, 8) = (unique, 0x1000045c, 8) + (const, 0x18, 8) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (const, 0x18, 8) | exact |
| 94 | 0x3b0770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x3b0770 | (unique, 0x1000045c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x3b0770 | (unique, 0xc000, 8) = cast((unique, 0x10000464, 8)) | (unique, 0xc000, 8) | (unique, 0x10000464, 8) | inferred |
| 97 | 0x3b0774 | (unique, 0x10000474, 8) = (unique, 0x1000046c, 8) + (const, 0x90, 8) | (unique, 0x10000474, 8) | (unique, 0x1000046c, 8), (const, 0x90, 8) | exact |
| 98 | 0x3b0774 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3b0774 | (unique, 0x1000046c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x3b0774 | (unique, 0xc200, 8) = cast((unique, 0x10000474, 8)) | (unique, 0xc200, 8) | (unique, 0x10000474, 8) | inferred |
| 101 | 0x3b077c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 102 | 0x3b077c | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 103 | 0x3b0780 | (register, 0x4000, 8) = (ram, 0x321280, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x79a00, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 104 | 0x3b0784 | (unique, 0x10000484, 8) = (unique, 0x1000047c, 8) + (const, 0x74, 8) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x74, 8) | exact |
| 105 | 0x3b0784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x3b0784 | (unique, 0x1000047c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x3b0784 | (unique, 0xc000, 8) = cast((unique, 0x10000484, 8)) | (unique, 0xc000, 8) | (unique, 0x10000484, 8) | inferred |
| 108 | 0x3b0788 | (unique, 0x10000494, 8) = (unique, 0x1000048c, 8) + (const, 0x18, 8) | (unique, 0x10000494, 8) | (unique, 0x1000048c, 8), (const, 0x18, 8) | exact |
| 109 | 0x3b0788 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3b0788 | (unique, 0x1000048c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8) | inferred |
| 111 | 0x3b0788 | (unique, 0xc200, 8) = cast((unique, 0x10000494, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8) | inferred |
| 112 | 0x3b078c | (unique, 0x100004a4, 8) = (unique, 0x1000049c, 8) + (const, 0x90, 8) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x90, 8) | exact |
| 113 | 0x3b078c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 114 | 0x3b078c | (unique, 0x1000049c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049c, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x3b078c | (unique, 0xc200, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a4, 8) | inferred |
| 116 | 0x3b0790 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x3b0790 | if ((unique, 0x31500, 1)) goto (ram, 0x3b07a0, 1) |  | (ram, 0x3b07a0, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x3b0798 | (register, 0x40d0, 8) = copy((const, 0xfffffffffffefeff, 8)) | (register, 0x40d0, 8) | (const, 0xfffffffffffefeff, 8) | inferred |
| 119 | 0x3b079c | branch((ram, 0x3b08f8, 1)) |  | (ram, 0x3b08f8, 1) | inferred |
| 120 | 0x3b07a0 | (unique, 0x100004b4, 8) = (unique, 0x100004ac, 8) + (const, 0x8, 8) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x8, 8) | exact |
| 121 | 0x3b07a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x3b07a0 | (unique, 0x100004ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x3b07a0 | (unique, 0xc000, 8) = cast((unique, 0x100004b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b4, 8) | inferred |
| 124 | 0x3b07a4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x3b07a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b07b4, 1) |  | (ram, 0x3b07b4, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x3b07a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 127 | 0x3b07a8 | (unique, 0x1000054c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054c, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x3b07ac | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 129 | 0x3b07b0 | branch((ram, 0x3b07e0, 1)) |  | (ram, 0x3b07e0, 1) | inferred |
| 130 | 0x3b07b4 | (unique, 0x100004bc, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100004bc, 8) | (ram, 0x32cef0, 8) | inferred |
| 131 | 0x3b07b4 | (register, 0x4000, 8) = cast((unique, 0x100004bc, 8)) | (register, 0x4000, 8) | (unique, 0x100004bc, 8) | inferred |
| 132 | 0x3b07b8 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 133 | 0x3b07bc | (unique, 0x100004cc, 8) = (unique, 0x100004c4, 8) + (const, 0x78, 8) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x78, 8) | exact |
| 134 | 0x3b07bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 135 | 0x3b07bc | (unique, 0x100004dc, 8) = (unique, 0x100004d4, 8) + (const, 0x80, 8) | (unique, 0x100004dc, 8) | (unique, 0x100004d4, 8), (const, 0x80, 8) | exact |
| 136 | 0x3b07bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 137 | 0x3b07bc | (unique, 0x100004c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x3b07bc | (unique, 0xef00, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0xef00, 8) | (unique, 0x100004cc, 8) | inferred |
| 139 | 0x3b07bc | (unique, 0x100004d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x3b07bc | (unique, 0x48500, 8) = cast((unique, 0x100004dc, 8)) | (unique, 0x48500, 8) | (unique, 0x100004dc, 8) | inferred |
| 141 | 0x3b07c8 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 142 | 0x3b07cc | (unique, 0x100004ec, 8) = (unique, 0x100004e4, 8) + (const, 0x8, 8) | (unique, 0x100004ec, 8) | (unique, 0x100004e4, 8), (const, 0x8, 8) | exact |
| 143 | 0x3b07cc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 144 | 0x3b07cc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 145 | 0x3b07cc | (unique, 0x100004e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e4, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x3b07cc | (unique, 0xc000, 8) = cast((unique, 0x100004ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ec, 8) | inferred |
| 147 | 0x3b07d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3b07d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0814, 1) |  | (ram, 0x3b0814, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x3b07d4 | (unique, 0x100004fc, 8) = (unique, 0x100004f4, 8) + (const, 0x80, 8) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x80, 8) | exact |
| 150 | 0x3b07d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x3b07d4 | (unique, 0x100004f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x3b07d4 | (unique, 0xc200, 8) = cast((unique, 0x100004fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fc, 8) | inferred |
| 153 | 0x3b07d8 | (unique, 0x1000050c, 8) = (unique, 0x10000504, 8) + (const, 0x74, 8) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x74, 8) | exact |
| 154 | 0x3b07d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x3b07d8 | (unique, 0x10000504, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x3b07d8 | (unique, 0xc000, 8) = cast((unique, 0x1000050c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050c, 8) | inferred |
| 157 | 0x3b07dc | *((unique, 0x10000514, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000514, 8), (register, 0x4040, 8) | exact |
| 158 | 0x3b07dc | (unique, 0x10000514, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000514, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x3b07e0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 160 | 0x3b07e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 161 | 0x3b07e0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 162 | 0x3b07e0 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 163 | 0x3b07e4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 164 | 0x3b07e8 | (unique, 0x1000055c, 8) = (unique, 0x10000554, 8) + (const, 0x8, 8) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (const, 0x8, 8) | exact |
| 165 | 0x3b07e8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 166 | 0x3b07e8 | (unique, 0x10000554, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x3b07e8 | (unique, 0xc000, 8) = cast((unique, 0x1000055c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055c, 8) | inferred |
| 168 | 0x3b07ec | *((unique, 0x10000564, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (unique, 0x23700, 8) | exact |
| 169 | 0x3b07ec | (unique, 0x10000564, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x3b07f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 171 | 0x3b07f0 | (register, 0x40d0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d0, 8) | (unique, 0x4a100, 1) | inferred |
| 172 | 0x3b07f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 173 | 0x3b07f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0804, 1) |  | (ram, 0x3b0804, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x3b07f8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 175 | 0x3b07fc | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (const, 0x10100, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x10100, 8) | exact |
| 176 | 0x3b0800 | branch((ram, 0x3b08f8, 1)) |  | (ram, 0x3b08f8, 1) | inferred |
| 177 | 0x3b0804 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 178 | 0x3b0804 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0830, 1) |  | (ram, 0x3b0830, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x3b0808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 180 | 0x3b0808 | (unique, 0x100005fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x3b080c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x3b0810 | branch((ram, 0x3b085c, 1)) |  | (ram, 0x3b085c, 1) | inferred |
| 183 | 0x3b0814 | (unique, 0x10000524, 8) = (unique, 0x1000051c, 8) + (const, 0x78, 8) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x78, 8) | exact |
| 184 | 0x3b0814 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x3b0814 | (unique, 0x1000051c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x3b0814 | (unique, 0xc200, 8) = cast((unique, 0x10000524, 8)) | (unique, 0xc200, 8) | (unique, 0x10000524, 8) | inferred |
| 187 | 0x3b0818 | (unique, 0x10000534, 8) = (unique, 0x1000052c, 8) + (const, 0x74, 8) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x74, 8) | exact |
| 188 | 0x3b0818 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 189 | 0x3b0818 | (unique, 0x1000052c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x3b0818 | (unique, 0xc000, 8) = cast((unique, 0x10000534, 8)) | (unique, 0xc000, 8) | (unique, 0x10000534, 8) | inferred |
| 191 | 0x3b081c | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x3b0820 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 193 | 0x3b0820 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0794, 1) |  | (ram, 0x3b0794, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x3b0824 | (register, 0x40d0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40d0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 195 | 0x3b0828 | (unique, 0x10000544, 8) = (unique, 0x1000053c, 8) + (const, 0x70, 8) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x70, 8) | exact |
| 196 | 0x3b0828 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 197 | 0x3b0828 | (unique, 0x1000053c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8) | inferred |
| 198 | 0x3b0828 | (unique, 0xc000, 8) = cast((unique, 0x10000544, 8)) | (unique, 0xc000, 8) | (unique, 0x10000544, 8) | inferred |
| 199 | 0x3b082c | branch((ram, 0x3b07f8, 1)) |  | (ram, 0x3b07f8, 1) | inferred |
| 200 | 0x3b0830 | (unique, 0x1000056c, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000056c, 8) | (ram, 0x32cef0, 8) | inferred |
| 201 | 0x3b0830 | (register, 0x4000, 8) = cast((unique, 0x1000056c, 8)) | (register, 0x4000, 8) | (unique, 0x1000056c, 8) | inferred |
| 202 | 0x3b0834 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 203 | 0x3b0838 | (unique, 0x1000057c, 8) = (unique, 0x10000574, 8) + (const, 0x78, 8) | (unique, 0x1000057c, 8) | (unique, 0x10000574, 8), (const, 0x78, 8) | exact |
| 204 | 0x3b0838 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 205 | 0x3b0838 | (unique, 0x1000058c, 8) = (unique, 0x10000584, 8) + (const, 0x80, 8) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x80, 8) | exact |
| 206 | 0x3b0838 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 207 | 0x3b0838 | (unique, 0x10000574, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000574, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x3b0838 | (unique, 0xef00, 8) = cast((unique, 0x1000057c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000057c, 8) | inferred |
| 209 | 0x3b0838 | (unique, 0x10000584, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8) | inferred |
| 210 | 0x3b0838 | (unique, 0x48500, 8) = cast((unique, 0x1000058c, 8)) | (unique, 0x48500, 8) | (unique, 0x1000058c, 8) | inferred |
| 211 | 0x3b0844 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 212 | 0x3b0848 | (unique, 0x1000059c, 8) = (unique, 0x10000594, 8) + (const, 0x8, 8) | (unique, 0x1000059c, 8) | (unique, 0x10000594, 8), (const, 0x8, 8) | exact |
| 213 | 0x3b0848 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 214 | 0x3b0848 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 215 | 0x3b0848 | (unique, 0x10000594, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000594, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x3b0848 | (unique, 0xc000, 8) = cast((unique, 0x1000059c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059c, 8) | inferred |
| 217 | 0x3b084c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 218 | 0x3b084c | if ((unique, 0x31500, 1)) goto (ram, 0x3b0890, 1) |  | (ram, 0x3b0890, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x3b0850 | (unique, 0x100005dc, 8) = (unique, 0x100005d4, 8) + (const, 0x80, 8) | (unique, 0x100005dc, 8) | (unique, 0x100005d4, 8), (const, 0x80, 8) | exact |
| 220 | 0x3b0850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x3b0850 | (unique, 0x100005d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8) | inferred |
| 222 | 0x3b0850 | (unique, 0xc200, 8) = cast((unique, 0x100005dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8) | inferred |
| 223 | 0x3b0854 | (unique, 0x100005ec, 8) = (unique, 0x100005e4, 8) + (const, 0x74, 8) | (unique, 0x100005ec, 8) | (unique, 0x100005e4, 8), (const, 0x74, 8) | exact |
| 224 | 0x3b0854 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x3b0854 | (unique, 0x100005e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e4, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x3b0854 | (unique, 0xc000, 8) = cast((unique, 0x100005ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ec, 8) | inferred |
| 227 | 0x3b0858 | *((unique, 0x100005f4, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f4, 8), (register, 0x4040, 8) | exact |
| 228 | 0x3b0858 | (unique, 0x100005f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8) | inferred |
| 229 | 0x3b085c | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 230 | 0x3b085c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x3b085c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 232 | 0x3b085c | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (register, 0x4000, 4) | inferred |
| 233 | 0x3b0860 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 234 | 0x3b0864 | (unique, 0x1000060c, 8) = (unique, 0x10000604, 8) + (const, 0x8, 8) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x8, 8) | exact |
| 235 | 0x3b0864 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 236 | 0x3b0864 | (unique, 0x10000604, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000604, 8) | (register, 0x4000, 8) | inferred |
| 237 | 0x3b0864 | (unique, 0xc000, 8) = cast((unique, 0x1000060c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060c, 8) | inferred |
| 238 | 0x3b0868 | *((unique, 0x10000614, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000614, 8), (unique, 0x23700, 8) | exact |
| 239 | 0x3b0868 | (unique, 0x10000614, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000614, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x3b086c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 241 | 0x3b0870 | (unique, 0x29600, 8) = int_zext((unique, 0x100001e2, 2)) | (unique, 0x29600, 8) | (unique, 0x100001e2, 2) | inferred |
| 242 | 0x3b0870 | (unique, 0x100001e2, 2) = piece((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100001e2, 2) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 243 | 0x3b0874 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 244 | 0x3b0874 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0880, 1) |  | (ram, 0x3b0880, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x3b0878 | (register, 0x40d0, 8) = (unique, 0x29600, 8) - (const, 0x10000, 8) | (register, 0x40d0, 8) | (unique, 0x29600, 8), (const, 0x10000, 8) | exact |
| 246 | 0x3b087c | branch((ram, 0x3b08f8, 1)) |  | (ram, 0x3b08f8, 1) | inferred |
| 247 | 0x3b0880 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 248 | 0x3b0880 | if ((unique, 0x31500, 1)) goto (ram, 0x3b08b0, 1) |  | (ram, 0x3b08b0, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x3b0884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006ac, 8) | exact |
| 250 | 0x3b0884 | (unique, 0x100006ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x3b0888 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x3b088c | branch((ram, 0x3b08dc, 1)) |  | (ram, 0x3b08dc, 1) | inferred |
| 253 | 0x3b0890 | (unique, 0x100005ac, 8) = (unique, 0x100005a4, 8) + (const, 0x78, 8) | (unique, 0x100005ac, 8) | (unique, 0x100005a4, 8), (const, 0x78, 8) | exact |
| 254 | 0x3b0890 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x3b0890 | (unique, 0x100005a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8) | inferred |
| 256 | 0x3b0890 | (unique, 0xc200, 8) = cast((unique, 0x100005ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ac, 8) | inferred |
| 257 | 0x3b0894 | (unique, 0x100005bc, 8) = (unique, 0x100005b4, 8) + (const, 0x74, 8) | (unique, 0x100005bc, 8) | (unique, 0x100005b4, 8), (const, 0x74, 8) | exact |
| 258 | 0x3b0894 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 259 | 0x3b0894 | (unique, 0x100005b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8) | inferred |
| 260 | 0x3b0894 | (unique, 0xc000, 8) = cast((unique, 0x100005bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bc, 8) | inferred |
| 261 | 0x3b0898 | (register, 0x4000, 4) = (ram, 0x331200, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331200, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x3b089c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 263 | 0x3b089c | if ((unique, 0x31500, 1)) goto (ram, 0x3b07f8, 1) |  | (ram, 0x3b07f8, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x3b08a0 | (register, 0x40d0, 8) = int_or((register, 0x40d0, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 265 | 0x3b08a4 | (unique, 0x100005cc, 8) = (unique, 0x100005c4, 8) + (const, 0x70, 8) | (unique, 0x100005cc, 8) | (unique, 0x100005c4, 8), (const, 0x70, 8) | exact |
| 266 | 0x3b08a4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 267 | 0x3b08a4 | (unique, 0x100005c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8) | inferred |
| 268 | 0x3b08a4 | (unique, 0xc000, 8) = cast((unique, 0x100005cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cc, 8) | inferred |
| 269 | 0x3b08a8 | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (const, 0x10000, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x10000, 8) | exact |
| 270 | 0x3b08ac | branch((ram, 0x3b08f8, 1)) |  | (ram, 0x3b08f8, 1) | inferred |
| 271 | 0x3b08b0 | (unique, 0x1000061c, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000061c, 8) | (ram, 0x32cef0, 8) | inferred |
| 272 | 0x3b08b0 | (register, 0x4000, 8) = cast((unique, 0x1000061c, 8)) | (register, 0x4000, 8) | (unique, 0x1000061c, 8) | inferred |
| 273 | 0x3b08b4 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 274 | 0x3b08b8 | (unique, 0x1000062c, 8) = (unique, 0x10000624, 8) + (const, 0x78, 8) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x78, 8) | exact |
| 275 | 0x3b08b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 276 | 0x3b08b8 | (unique, 0x1000063c, 8) = (unique, 0x10000634, 8) + (const, 0x80, 8) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x80, 8) | exact |
| 277 | 0x3b08b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 278 | 0x3b08b8 | (unique, 0x10000624, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000624, 8) | (register, 0x4000, 8) | inferred |
| 279 | 0x3b08b8 | (unique, 0xef00, 8) = cast((unique, 0x1000062c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000062c, 8) | inferred |
| 280 | 0x3b08b8 | (unique, 0x10000634, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000634, 8) | (register, 0x4000, 8) | inferred |
| 281 | 0x3b08b8 | (unique, 0x48500, 8) = cast((unique, 0x1000063c, 8)) | (unique, 0x48500, 8) | (unique, 0x1000063c, 8) | inferred |
| 282 | 0x3b08c4 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 283 | 0x3b08c8 | (unique, 0x1000064c, 8) = (unique, 0x10000644, 8) + (const, 0x8, 8) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x8, 8) | exact |
| 284 | 0x3b08c8 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 285 | 0x3b08c8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 286 | 0x3b08c8 | (unique, 0x10000644, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000644, 8) | (register, 0x4000, 8) | inferred |
| 287 | 0x3b08c8 | (unique, 0xc000, 8) = cast((unique, 0x1000064c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064c, 8) | inferred |
| 288 | 0x3b08cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 289 | 0x3b08cc | if ((unique, 0x31500, 1)) goto (ram, 0x3b0aec, 1) |  | (ram, 0x3b0aec, 1), (unique, 0x31500, 1) | inferred |
| 290 | 0x3b08d0 | (unique, 0x1000068c, 8) = (unique, 0x10000684, 8) + (const, 0x80, 8) | (unique, 0x1000068c, 8) | (unique, 0x10000684, 8), (const, 0x80, 8) | exact |
| 291 | 0x3b08d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x3b08d0 | (unique, 0x10000684, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x3b08d0 | (unique, 0xc200, 8) = cast((unique, 0x1000068c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068c, 8) | inferred |
| 294 | 0x3b08d4 | (unique, 0x1000069c, 8) = (unique, 0x10000694, 8) + (const, 0x74, 8) | (unique, 0x1000069c, 8) | (unique, 0x10000694, 8), (const, 0x74, 8) | exact |
| 295 | 0x3b08d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x3b08d4 | (unique, 0x10000694, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8) | inferred |
| 297 | 0x3b08d4 | (unique, 0xc000, 8) = cast((unique, 0x1000069c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069c, 8) | inferred |
| 298 | 0x3b08d8 | *((unique, 0x100006a4, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100006a4, 8), (register, 0x4040, 8) | exact |
| 299 | 0x3b08d8 | (unique, 0x100006a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006a4, 8) | (register, 0x4000, 8) | inferred |
| 300 | 0x3b08dc | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 301 | 0x3b08dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 302 | 0x3b08dc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 303 | 0x3b08dc | (register, 0x4000, 4) = phi((unique, 0x78c00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x78c00, 4), (register, 0x4000, 4) | inferred |
| 304 | 0x3b08e0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 305 | 0x3b08e4 | (unique, 0x100006bc, 8) = (unique, 0x100006b4, 8) + (const, 0x8, 8) | (unique, 0x100006bc, 8) | (unique, 0x100006b4, 8), (const, 0x8, 8) | exact |
| 306 | 0x3b08e4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 307 | 0x3b08e4 | (unique, 0x100006b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b4, 8) | (register, 0x4000, 8) | inferred |
| 308 | 0x3b08e4 | (unique, 0xc000, 8) = cast((unique, 0x100006bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100006bc, 8) | inferred |
| 309 | 0x3b08e8 | *((unique, 0x100006c4, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (unique, 0x23700, 8) | exact |
| 310 | 0x3b08e8 | (unique, 0x100006c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8) | inferred |
| 311 | 0x3b08ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 312 | 0x3b08f0 | (unique, 0x29600, 8) = int_zext((unique, 0x100001e4, 3)) | (unique, 0x29600, 8) | (unique, 0x100001e4, 3) | inferred |
| 313 | 0x3b08f0 | (unique, 0x100001e4, 3) = piece((unique, 0x4a100, 1), (unique, 0x100001e2, 2)) | (unique, 0x100001e4, 3) | (unique, 0x4a100, 1), (unique, 0x100001e2, 2) | inferred |
| 314 | 0x3b08f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 315 | 0x3b08f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0ae0, 1) |  | (ram, 0x3b0ae0, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x3b08f8 | (unique, 0x1000073c, 8) = (unique, 0x10000734, 8) + (const, 0x70, 8) | (unique, 0x1000073c, 8) | (unique, 0x10000734, 8), (const, 0x70, 8) | exact |
| 317 | 0x3b08f8 | *((unique, 0xc000, 8)) = (const, 0xfffffffd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffffd, 4) | exact |
| 318 | 0x3b08f8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), (unique, 0x29600, 8), (unique, 0x29600, 8), (unique, 0x29600, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)... | inferred |
| 319 | 0x3b08f8 | (unique, 0x10000734, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000734, 8) | (register, 0x4000, 8) | inferred |
| 320 | 0x3b08f8 | (unique, 0xc000, 8) = cast((unique, 0x1000073c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073c, 8) | inferred |
| 321 | 0x3b08fc | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 322 | 0x3b0900 | (unique, 0x10000784, 8) = (unique, 0x1000077c, 8) + (const, 0x90, 8) | (unique, 0x10000784, 8) | (unique, 0x1000077c, 8), (const, 0x90, 8) | exact |
| 323 | 0x3b0900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x3b0900 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 325 | 0x3b0900 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x29600, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x29600, 8) | inferred |
| 326 | 0x3b0900 | (unique, 0x1000077c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8) | inferred |
| 327 | 0x3b0900 | (unique, 0xc200, 8) = cast((unique, 0x10000784, 8)) | (unique, 0xc200, 8) | (unique, 0x10000784, 8) | inferred |
| 328 | 0x3b0904 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x1000000, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x1000000, 8) | inferred |
| 329 | 0x3b0904 | (unique, 0x24100, 8) = (register, 0x40d0, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x40d0, 8), (unique, 0x8800, 8) | exact |
| 330 | 0x3b0908 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 331 | 0x3b090c | if ((register, 0x108, 1)) goto (ram, 0x3b0c2c, 1) |  | (ram, 0x3b0c2c, 1), (register, 0x108, 1) | inferred |
| 332 | 0x3b0910 | (unique, 0x100007a4, 8) = (unique, 0x1000079c, 8) + (const, 0x74, 8) | (unique, 0x100007a4, 8) | (unique, 0x1000079c, 8), (const, 0x74, 8) | exact |
| 333 | 0x3b0910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x3b0910 | (unique, 0x1000079c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000079c, 8) | (register, 0x4000, 8) | inferred |
| 335 | 0x3b0910 | (unique, 0xc000, 8) = cast((unique, 0x100007a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a4, 8) | inferred |
| 336 | 0x3b0914 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 337 | 0x3b0914 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0974, 1) |  | (ram, 0x3b0974, 1), (unique, 0x31500, 1) | inferred |
| 338 | 0x3b0918 | (unique, 0x10000a14, 8) = (unique, 0x10000a0c, 8) + (const, 0x70, 8) | (unique, 0x10000a14, 8) | (unique, 0x10000a0c, 8), (const, 0x70, 8) | exact |
| 339 | 0x3b0918 | *((unique, 0xc000, 8)) = (const, 0xfffffffd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffffffd, 4) | exact |
| 340 | 0x3b0918 | (unique, 0x10000a0c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a0c, 8) | (register, 0x4000, 8) | inferred |
| 341 | 0x3b0918 | (unique, 0xc000, 8) = cast((unique, 0x10000a14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a14, 8) | inferred |
| 342 | 0x3b0920 | (ram, 0x3b0c44, 8)((register, 0x4000, 8)) |  | (ram, 0x3b0c44, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x3b0924 | (unique, 0x10000a24, 8) = (unique, 0x10000a1c, 8) + (const, 0x70, 8) | (unique, 0x10000a24, 8) | (unique, 0x10000a1c, 8), (const, 0x70, 8) | exact |
| 344 | 0x3b0924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x3b0924 | (unique, 0x10000a1c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a1c, 8) | (register, 0x4000, 8) | inferred |
| 346 | 0x3b0924 | (unique, 0xc000, 8) = cast((unique, 0x10000a24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a24, 8) | inferred |
| 347 | 0x3b0928 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 348 | 0x3b0928 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0c08, 1) |  | (ram, 0x3b0c08, 1), (unique, 0x31300, 1) | inferred |
| 349 | 0x3b0928 | (unique, 0x1000020c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000020c, 8) | (register, 0x40b0, 8) | inferred |
| 350 | 0x3b092c | (unique, 0x10000a34, 8) = (unique, 0x10000a2c, 8) + (const, 0x10, 8) | (unique, 0x10000a34, 8) | (unique, 0x10000a2c, 8), (const, 0x10, 8) | exact |
| 351 | 0x3b092c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x3b092c | (unique, 0x10000a2c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a2c, 8) | (register, 0x4000, 8) | inferred |
| 353 | 0x3b092c | (unique, 0xc200, 8) = cast((unique, 0x10000a34, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a34, 8) | inferred |
| 354 | 0x3b0930 | (unique, 0x10000a44, 8) = (unique, 0x10000a3c, 8) + (const, 0x28, 8) | (unique, 0x10000a44, 8) | (unique, 0x10000a3c, 8), (const, 0x28, 8) | exact |
| 355 | 0x3b0930 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x3b0930 | (unique, 0x10000a3c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4000, 8) | inferred |
| 357 | 0x3b0930 | (unique, 0xc200, 8) = cast((unique, 0x10000a44, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a44, 8) | inferred |
| 358 | 0x3b0938 | (ram, 0x32a110, 8)((register, 0x4000, 8)) |  | (ram, 0x32a110, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x3b0948 | (unique, 0x10000a54, 8) = (unique, 0x10000a4c, 8) + (const, 0x10, 8) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0x10, 8) | exact |
| 360 | 0x3b0948 | *((unique, 0xc200, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | exact |
| 361 | 0x3b0948 | (unique, 0x10000a4c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a4c, 8) | (register, 0x4000, 8) | inferred |
| 362 | 0x3b0948 | (unique, 0xc200, 8) = cast((unique, 0x10000a54, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a54, 8) | inferred |
| 363 | 0x3b094c | (unique, 0x10000a64, 8) = (unique, 0x10000a5c, 8) + (const, 0x28, 8) | (unique, 0x10000a64, 8) | (unique, 0x10000a5c, 8), (const, 0x28, 8) | exact |
| 364 | 0x3b094c | *((unique, 0xc200, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d8, 8) | exact |
| 365 | 0x3b094c | (unique, 0x10000a5c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a5c, 8) | (register, 0x4000, 8) | inferred |
| 366 | 0x3b094c | (unique, 0xc200, 8) = cast((unique, 0x10000a64, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a64, 8) | inferred |
| 367 | 0x3b0950 | (register, 0x4000, 8) = (ram, 0x321280, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 368 | 0x3b0954 | (unique, 0x10000a74, 8) = (unique, 0x10000a6c, 8) + (const, 0x70, 8) | (unique, 0x10000a74, 8) | (unique, 0x10000a6c, 8), (const, 0x70, 8) | exact |
| 369 | 0x3b0954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x3b0954 | (unique, 0x10000a6c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a6c, 8) | (register, 0x4000, 8) | inferred |
| 371 | 0x3b0954 | (unique, 0xc000, 8) = cast((unique, 0x10000a74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a74, 8) | inferred |
| 372 | 0x3b0958 | (unique, 0x10000a84, 8) = (unique, 0x10000a7c, 8) + (const, 0x90, 8) | (unique, 0x10000a84, 8) | (unique, 0x10000a7c, 8), (const, 0x90, 8) | exact |
| 373 | 0x3b0958 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 374 | 0x3b0958 | (unique, 0x10000a7c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a7c, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x3b0958 | (unique, 0xc200, 8) = cast((unique, 0x10000a84, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a84, 8) | inferred |
| 376 | 0x3b095c | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 377 | 0x3b095c | if ((unique, 0x31300, 1)) goto (ram, 0x3b0c08, 1) |  | (ram, 0x3b0c08, 1), (unique, 0x31300, 1) | inferred |
| 378 | 0x3b095c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 379 | 0x3b095c | (register, 0x4040, 4) = phi((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 380 | 0x3b095c | (unique, 0x10000214, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000214, 8) | (register, 0x40b0, 8) | inferred |
| 381 | 0x3b0960 | (unique, 0x10000a94, 8) = (unique, 0x10000a8c, 8) + (const, 0x74, 8) | (unique, 0x10000a94, 8) | (unique, 0x10000a8c, 8), (const, 0x74, 8) | exact |
| 382 | 0x3b0960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x3b0960 | (unique, 0x10000a8c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a8c, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x3b0960 | (unique, 0xc000, 8) = cast((unique, 0x10000a94, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a94, 8) | inferred |
| 385 | 0x3b0964 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 386 | 0x3b0964 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0c08, 1) |  | (ram, 0x3b0c08, 1), (unique, 0x31300, 1) | inferred |
| 387 | 0x3b0964 | (unique, 0x1000021c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000021c, 8) | (register, 0x40b0, 8) | inferred |
| 388 | 0x3b0968 | (unique, 0x10000aa4, 8) = (unique, 0x10000a9c, 8) + (const, 0x20, 8) | (unique, 0x10000aa4, 8) | (unique, 0x10000a9c, 8), (const, 0x20, 8) | exact |
| 389 | 0x3b0968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x3b0968 | (unique, 0x10000a9c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a9c, 8) | (register, 0x4000, 8) | inferred |
| 391 | 0x3b0968 | (unique, 0xc000, 8) = cast((unique, 0x10000aa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000aa4, 8) | inferred |
| 392 | 0x3b096c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 393 | 0x3b096c | if ((unique, 0x31300, 1)) goto (ram, 0x3b0b5c, 1) |  | (ram, 0x3b0b5c, 1), (unique, 0x31300, 1) | inferred |
| 394 | 0x3b096c | (unique, 0x1000023c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000023c, 8) | (register, 0x40b0, 8) | inferred |
| 395 | 0x3b096c | (unique, 0x1000024c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000024c, 4) | (unique, 0x48f00, 4) | inferred |
| 396 | 0x3b0974 | (unique, 0x100007b4, 8) = (unique, 0x100007ac, 8) + (const, 0x8, 8) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (const, 0x8, 8) | exact |
| 397 | 0x3b0974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x3b0974 | (unique, 0x100007ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ac, 8) | (register, 0x4000, 8) | inferred |
| 399 | 0x3b0974 | (unique, 0xc000, 8) = cast((unique, 0x100007b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b4, 8) | inferred |
| 400 | 0x3b0978 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 401 | 0x3b0978 | if ((unique, 0x31500, 1)) goto (ram, 0x3b09cc, 1) |  | (ram, 0x3b09cc, 1), (unique, 0x31500, 1) | inferred |
| 402 | 0x3b097c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000082c, 8) | exact |
| 403 | 0x3b097c | (unique, 0x1000082c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000082c, 8) | (register, 0x4000, 8) | inferred |
| 404 | 0x3b0980 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 405 | 0x3b0984 | (unique, 0x1000083c, 8) = (unique, 0x10000834, 8) + (const, 0x8, 8) | (unique, 0x1000083c, 8) | (unique, 0x10000834, 8), (const, 0x8, 8) | exact |
| 406 | 0x3b0984 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 407 | 0x3b0984 | (unique, 0x10000834, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000834, 8) | (register, 0x4000, 8) | inferred |
| 408 | 0x3b0984 | (unique, 0xc000, 8) = cast((unique, 0x1000083c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083c, 8) | inferred |
| 409 | 0x3b0988 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 410 | 0x3b098c | *((unique, 0x10000844, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000844, 8), (unique, 0x23700, 8) | exact |
| 411 | 0x3b098c | (unique, 0x10000844, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000844, 8) | (register, 0x4000, 8) | inferred |
| 412 | 0x3b0990 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 413 | 0x3b0990 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0a0c, 1) |  | (ram, 0x3b0a0c, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x3b0990 | (unique, 0x78c00, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 415 | 0x3b0994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100008bc, 8) | exact |
| 416 | 0x3b0994 | (unique, 0x100008bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008bc, 8) | (register, 0x4000, 8) | inferred |
| 417 | 0x3b0998 | (unique, 0x78c00, 4) = (unique, 0x78c00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (const, 0xffffffff, 4) | exact |
| 418 | 0x3b099c | (unique, 0x100008cc, 8) = (unique, 0x100008c4, 8) + (const, 0x8, 8) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x8, 8) | exact |
| 419 | 0x3b099c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 420 | 0x3b099c | (unique, 0x100008c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8) | inferred |
| 421 | 0x3b099c | (unique, 0xc000, 8) = cast((unique, 0x100008cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008cc, 8) | inferred |
| 422 | 0x3b09a0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 423 | 0x3b09a4 | *((unique, 0x100008d4, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100008d4, 8), (unique, 0x23700, 8) | exact |
| 424 | 0x3b09a4 | (unique, 0x100008d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008d4, 8) | (register, 0x4000, 8) | inferred |
| 425 | 0x3b09a8 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 426 | 0x3b09a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0a4c, 1) |  | (ram, 0x3b0a4c, 1), (unique, 0x31500, 1) | inferred |
| 427 | 0x3b09a8 | (unique, 0x78c00, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 428 | 0x3b09ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000094c, 8) | exact |
| 429 | 0x3b09ac | (unique, 0x1000094c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000094c, 8) | (register, 0x4000, 8) | inferred |
| 430 | 0x3b09b0 | (unique, 0x78c00, 4) = (unique, 0x78c00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (const, 0xffffffff, 4) | exact |
| 431 | 0x3b09b4 | (unique, 0x1000095c, 8) = (unique, 0x10000954, 8) + (const, 0x8, 8) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x8, 8) | exact |
| 432 | 0x3b09b4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 433 | 0x3b09b4 | (unique, 0x10000954, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000954, 8) | (register, 0x4000, 8) | inferred |
| 434 | 0x3b09b4 | (unique, 0xc000, 8) = cast((unique, 0x1000095c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000095c, 8) | inferred |
| 435 | 0x3b09b8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 436 | 0x3b09bc | *((unique, 0x10000964, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000964, 8), (unique, 0x23700, 8) | exact |
| 437 | 0x3b09bc | (unique, 0x10000964, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000964, 8) | (register, 0x4000, 8) | inferred |
| 438 | 0x3b09c0 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 439 | 0x3b09c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0a8c, 1) |  | (ram, 0x3b0a8c, 1), (unique, 0x31500, 1) | inferred |
| 440 | 0x3b09c0 | (unique, 0x78c00, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x78c00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 441 | 0x3b09c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009ec, 8) | exact |
| 442 | 0x3b09c4 | (unique, 0x100009ec, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009ec, 8) | (register, 0x4000, 8) | inferred |
| 443 | 0x3b09c8 | branch((ram, 0x3b0ab4, 1)) |  | (ram, 0x3b0ab4, 1) | inferred |
| 444 | 0x3b09cc | (unique, 0x100007bc, 8) = (ram, 0x32cef0, 8)() | (unique, 0x100007bc, 8) | (ram, 0x32cef0, 8) | inferred |
| 445 | 0x3b09cc | (register, 0x4000, 8) = cast((unique, 0x100007bc, 8)) | (register, 0x4000, 8) | (unique, 0x100007bc, 8) | inferred |
| 446 | 0x3b09d0 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 447 | 0x3b09d4 | (unique, 0x100007cc, 8) = (unique, 0x100007c4, 8) + (const, 0x78, 8) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x78, 8) | exact |
| 448 | 0x3b09d4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 449 | 0x3b09d4 | (unique, 0x100007dc, 8) = (unique, 0x100007d4, 8) + (const, 0x80, 8) | (unique, 0x100007dc, 8) | (unique, 0x100007d4, 8), (const, 0x80, 8) | exact |
| 450 | 0x3b09d4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 451 | 0x3b09d4 | (unique, 0x100007c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007c4, 8) | (register, 0x4000, 8) | inferred |
| 452 | 0x3b09d4 | (unique, 0xef00, 8) = cast((unique, 0x100007cc, 8)) | (unique, 0xef00, 8) | (unique, 0x100007cc, 8) | inferred |
| 453 | 0x3b09d4 | (unique, 0x100007d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8) | inferred |
| 454 | 0x3b09d4 | (unique, 0x48500, 8) = cast((unique, 0x100007dc, 8)) | (unique, 0x48500, 8) | (unique, 0x100007dc, 8) | inferred |
| 455 | 0x3b09e0 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 456 | 0x3b09e4 | (unique, 0x100007ec, 8) = (unique, 0x100007e4, 8) + (const, 0x8, 8) | (unique, 0x100007ec, 8) | (unique, 0x100007e4, 8), (const, 0x8, 8) | exact |
| 457 | 0x3b09e4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 458 | 0x3b09e4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 459 | 0x3b09e4 | (unique, 0x100007e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007e4, 8) | (register, 0x4000, 8) | inferred |
| 460 | 0x3b09e4 | (unique, 0xc000, 8) = cast((unique, 0x100007ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ec, 8) | inferred |
| 461 | 0x3b09e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 462 | 0x3b09e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0ac8, 1) |  | (ram, 0x3b0ac8, 1), (unique, 0x31500, 1) | inferred |
| 463 | 0x3b09ec | (unique, 0x100007fc, 8) = (unique, 0x100007f4, 8) + (const, 0x80, 8) | (unique, 0x100007fc, 8) | (unique, 0x100007f4, 8), (const, 0x80, 8) | exact |
| 464 | 0x3b09ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x3b09ec | (unique, 0x100007f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007f4, 8) | (register, 0x4000, 8) | inferred |
| 466 | 0x3b09ec | (unique, 0xc200, 8) = cast((unique, 0x100007fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100007fc, 8) | inferred |
| 467 | 0x3b09f0 | (unique, 0x1000080c, 8) = (unique, 0x10000804, 8) + (const, 0x74, 8) | (unique, 0x1000080c, 8) | (unique, 0x10000804, 8), (const, 0x74, 8) | exact |
| 468 | 0x3b09f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x3b09f0 | (unique, 0x10000804, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000804, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x3b09f0 | (unique, 0xc000, 8) = cast((unique, 0x1000080c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080c, 8) | inferred |
| 471 | 0x3b09f4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 472 | 0x3b09f8 | (unique, 0x1000081c, 8) = (unique, 0x10000814, 8) + (const, 0x8, 8) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (const, 0x8, 8) | exact |
| 473 | 0x3b09f8 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 474 | 0x3b09f8 | (unique, 0x10000814, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000814, 8) | (register, 0x4000, 8) | inferred |
| 475 | 0x3b09f8 | (unique, 0xc000, 8) = cast((unique, 0x1000081c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081c, 8) | inferred |
| 476 | 0x3b09fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 477 | 0x3b0a00 | *((unique, 0x10000824, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000824, 8), (unique, 0x23700, 8) | exact |
| 478 | 0x3b0a00 | (unique, 0x10000824, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000824, 8) | (register, 0x4000, 8) | inferred |
| 479 | 0x3b0a04 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 480 | 0x3b0a04 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0918, 1) |  | (ram, 0x3b0918, 1), (unique, 0x31300, 1) | inferred |
| 481 | 0x3b0a0c | (unique, 0x1000084c, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000084c, 8) | (ram, 0x32cef0, 8) | inferred |
| 482 | 0x3b0a0c | (register, 0x4000, 8) = cast((unique, 0x1000084c, 8)) | (register, 0x4000, 8) | (unique, 0x1000084c, 8) | inferred |
| 483 | 0x3b0a10 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 484 | 0x3b0a14 | (unique, 0x1000085c, 8) = (unique, 0x10000854, 8) + (const, 0x78, 8) | (unique, 0x1000085c, 8) | (unique, 0x10000854, 8), (const, 0x78, 8) | exact |
| 485 | 0x3b0a14 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 486 | 0x3b0a14 | (unique, 0x1000086c, 8) = (unique, 0x10000864, 8) + (const, 0x80, 8) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x80, 8) | exact |
| 487 | 0x3b0a14 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 488 | 0x3b0a14 | (unique, 0x10000854, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000854, 8) | (register, 0x4000, 8) | inferred |
| 489 | 0x3b0a14 | (unique, 0xef00, 8) = cast((unique, 0x1000085c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000085c, 8) | inferred |
| 490 | 0x3b0a14 | (unique, 0x10000864, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000864, 8) | (register, 0x4000, 8) | inferred |
| 491 | 0x3b0a14 | (unique, 0x48500, 8) = cast((unique, 0x1000086c, 8)) | (unique, 0x48500, 8) | (unique, 0x1000086c, 8) | inferred |
| 492 | 0x3b0a20 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (unique, 0x48700, 8), (const, 0x1, 8), (const, ... | inferred |
| 493 | 0x3b0a24 | (unique, 0x1000087c, 8) = (unique, 0x10000874, 8) + (const, 0x8, 8) | (unique, 0x1000087c, 8) | (unique, 0x10000874, 8), (const, 0x8, 8) | exact |
| 494 | 0x3b0a24 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 495 | 0x3b0a24 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 496 | 0x3b0a24 | (unique, 0x10000874, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000874, 8) | (register, 0x4000, 8) | inferred |
| 497 | 0x3b0a24 | (unique, 0xc000, 8) = cast((unique, 0x1000087c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087c, 8) | inferred |
| 498 | 0x3b0a28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 499 | 0x3b0a28 | if ((unique, 0x31500, 1)) goto (ram, 0x3b0ac8, 1) |  | (ram, 0x3b0ac8, 1), (unique, 0x31500, 1) | inferred |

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

**Basic Blocks:** 87 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x3b066c\n0x3b0694"]
    BB1["Block 1\n0x3b0698\n0x3b06a0"]
    BB2["Block 2\n0x3b06cc\n0x3b06cc"]
    BB3["Block 3\n0x3b06a4\n0x3b06b0"]
    BB4["Block 4\n0x3b06b4\n0x3b06b8"]
    BB5["Block 5\n0x3b06bc\n0x3b06c0"]
    BB6["Block 6\n0x3b06ec\n0x3b06f4"]
    BB7["Block 7\n0x3b0b5c\n0x3b0b64"]
    BB8["Block 8\n0x3b0b68\n0x3b0b6c"]
    BB9["Block 9\n0x3b0b6c\n0x3b0b6c"]
    BB10["Block 10\n0x3b0b6c\n0x3b0b70"]
    BB11["Block 11\n0x3b0b74\n0x3b0bb4"]
    BB12["Block 12\n0x3b0bb8\n0x3b0bd4"]
    BB13["Block 13\n0x3b0bd8\n0x3b0bf4"]
    BB14["Block 14\n0x3b06d0\n0x3b0c00"]
    BB15["Block 15\n0x3b06d0\n0x3b06e8"]
    BB16["Block 16\n0x3b0710\n0x3b0710"]
    BB17["Block 17\n0x3b0714\n0x3b0718"]
    BB18["Block 18\n0x3b071c\n0x3b0738"]
    BB19["Block 19\n0x3b073c\n0x3b0748"]
    BB20["Block 20\n0x3b0c38\n0x3b0c40"]
    BB21["Block 21\n0x3b074c\n0x3b0750"]
    BB22["Block 22\n0x3b0754\n0x3b076c"]
    BB23["Block 23\n0x3b0770\n0x3b0790"]
    BB24["Block 24\n0x3b07a0\n0x3b07a4"]
    BB25["Block 25\n0x3b07b4\n0x3b07d0"]
    BB26["Block 26\n0x3b07d4\n0x3b07dc"]
    BB27["Block 27\n0x3b0814\n0x3b0820"]
    BB28["Block 28\n0x3b0794\n0x3b079c"]
    BB29["Block 29\n0x3b0824\n0x3b082c"]
    BB30["Block 30\n0x3b07a8\n0x3b07b0"]
    BB31["Block 31\n0x3b07e0\n0x3b07f4"]
    BB32["Block 32\n0x3b0804\n0x3b0804"]
    BB33["Block 33\n0x3b0830\n0x3b084c"]
    BB34["Block 34\n0x3b0890\n0x3b089c"]
    BB35["Block 35\n0x3b08a0\n0x3b08ac"]
    BB36["Block 36\n0x3b07f8\n0x3b0800"]
    BB37["Block 37\n0x3b0850\n0x3b0858"]
    BB38["Block 38\n0x3b0808\n0x3b0810"]
    BB39["Block 39\n0x3b085c\n0x3b0874"]
    BB40["Block 40\n0x3b0880\n0x3b0880"]
    BB41["Block 41\n0x3b08b0\n0x3b08cc"]
    BB42["Block 42\n0x3b0aec\n0x3b0af8"]
    BB43["Block 43\n0x3b0afc\n0x3b0b00"]
    BB44["Block 44\n0x3b0878\n0x3b087c"]
    BB45["Block 45\n0x3b08d0\n0x3b08d8"]
    BB46["Block 46\n0x3b0884\n0x3b088c"]
    BB47["Block 47\n0x3b08dc\n0x3b08f4"]
    BB48["Block 48\n0x3b0ae0\n0x3b0ae0"]
    BB49["Block 49\n0x3b0b04\n0x3b0b20"]
    BB50["Block 50\n0x3b0b44\n0x3b0b50"]
    BB51["Block 51\n0x3b0b54\n0x3b0b58"]
    BB52["Block 52\n0x3b08f8\n0x3b08fc"]
    BB53["Block 53\n0x3b0b24\n0x3b0b28"]
    BB54["Block 54\n0x3b0ae4\n0x3b0ae8"]
    BB55["Block 55\n0x3b0b2c\n0x3b0b40"]
    BB56["Block 56\n0x3b0900\n0x3b090c"]
    BB57["Block 57\n0x3b0c2c\n0x3b0c34"]
    BB58["Block 58\n0x3b0910\n0x3b0914"]
    BB59["Block 59\n0x3b0974\n0x3b0978"]
    BB60["Block 60\n0x3b09cc\n0x3b09e8"]
    BB61["Block 61\n0x3b09ec\n0x3b0a04"]
    BB62["Block 62\n0x3b097c\n0x3b098c"]
    BB63["Block 63\n0x3b0990\n0x3b0990"]
    BB64["Block 64\n0x3b0a0c\n0x3b0a28"]
    BB65["Block 65\n0x3b0a2c\n0x3b0a44"]
    BB66["Block 66\n0x3b0994\n0x3b09a4"]
    BB67["Block 67\n0x3b09a8\n0x3b09a8"]
    BB68["Block 68\n0x3b0a4c\n0x3b0a68"]
    BB69["Block 69\n0x3b0a6c\n0x3b0a84"]
    BB70["Block 70\n0x3b09ac\n0x3b09bc"]
    BB71["Block 71\n0x3b09c0\n0x3b09c0"]
    BB72["Block 72\n0x3b0a8c\n0x3b0aa8"]
    BB73["Block 73\n0x3b0ac8\n0x3b0ad4"]
    BB74["Block 74\n0x3b0ad8\n0x3b0adc"]
    BB75["Block 75\n0x3b0aac\n0x3b0ab0"]
    BB76["Block 76\n0x3b09c4\n0x3b09c8"]
    BB77["Block 77\n0x3b0ab4\n0x3b0ac4"]
    BB78["Block 78\n0x3b0918\n0x3b0918"]
    BB79["Block 79\n0x3b091c\n0x3b0928"]
    BB80["Block 80\n0x3b092c\n0x3b0958"]
    BB81["Block 81\n0x3b095c\n0x3b095c"]
    BB82["Block 82\n0x3b0960\n0x3b0964"]
    BB83["Block 83\n0x3b0968\n0x3b096c"]
    BB84["Block 84\n0x3b0c08\n0x3b0c28"]
    BB85["Block 85\n0x3b06c4\n0x3b06c8"]
    BB86["Block 86\n0x3b06d0\n0x3b06e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB86
    BB3 -->|"branch false"| BB86
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB86
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB85
    BB6 -->|"branch false"| BB84
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB86
    BB13 -->|"branch true"| BB86
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB84
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB81
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB52
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB52
    BB36 -->|"fallthrough"| BB52
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB52
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB56
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB84
    BB58 -->|"branch false"| BB78
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB73
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB78
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB73
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB78
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB73
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB78
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB78
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB84
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB84
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB7
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b066c | 0x3b0694 | 0 | 2 |
| 1 | 0x3b0698 | 0x3b06a0 | 1 | 2 |
| 2 | 0x3b06cc | 0x3b06cc | 2 | 1 |
| 3 | 0x3b06a4 | 0x3b06b0 | 1 | 2 |
| 4 | 0x3b06b4 | 0x3b06b8 | 1 | 2 |
| 5 | 0x3b06bc | 0x3b06c0 | 1 | 2 |
| 6 | 0x3b06ec | 0x3b06f4 | 1 | 2 |
| 7 | 0x3b0b5c | 0x3b0b64 | 2 | 2 |
| 8 | 0x3b0b68 | 0x3b0b6c | 1 | 2 |
| 9 | 0x3b0b6c | 0x3b0b6c | 1 | 1 |
| 10 | 0x3b0b6c | 0x3b0b70 | 2 | 2 |
| 11 | 0x3b0b74 | 0x3b0bb4 | 1 | 2 |
| 12 | 0x3b0bb8 | 0x3b0bd4 | 2 | 1 |
| 13 | 0x3b0bd8 | 0x3b0bf4 | 2 | 2 |
| 14 | 0x3b06d0 | 0x3b0c00 | 1 | 0 |
| 15 | 0x3b06d0 | 0x3b06e8 | 1 | 0 |
| 16 | 0x3b0710 | 0x3b0710 | 1 | 2 |
| 17 | 0x3b0714 | 0x3b0718 | 1 | 2 |
| 18 | 0x3b071c | 0x3b0738 | 1 | 2 |
| 19 | 0x3b073c | 0x3b0748 | 1 | 2 |
| 20 | 0x3b0c38 | 0x3b0c40 | 1 | 1 |
| 21 | 0x3b074c | 0x3b0750 | 2 | 1 |
| 22 | 0x3b0754 | 0x3b076c | 3 | 2 |
| 23 | 0x3b0770 | 0x3b0790 | 1 | 2 |
| 24 | 0x3b07a0 | 0x3b07a4 | 1 | 2 |
| 25 | 0x3b07b4 | 0x3b07d0 | 1 | 2 |
| 26 | 0x3b07d4 | 0x3b07dc | 1 | 1 |
| 27 | 0x3b0814 | 0x3b0820 | 1 | 2 |
| 28 | 0x3b0794 | 0x3b079c | 2 | 1 |
| 29 | 0x3b0824 | 0x3b082c | 1 | 1 |
| 30 | 0x3b07a8 | 0x3b07b0 | 1 | 1 |
| 31 | 0x3b07e0 | 0x3b07f4 | 2 | 2 |
| 32 | 0x3b0804 | 0x3b0804 | 1 | 2 |
| 33 | 0x3b0830 | 0x3b084c | 1 | 2 |
| 34 | 0x3b0890 | 0x3b089c | 1 | 2 |
| 35 | 0x3b08a0 | 0x3b08ac | 1 | 1 |
| 36 | 0x3b07f8 | 0x3b0800 | 3 | 1 |
| 37 | 0x3b0850 | 0x3b0858 | 1 | 1 |
| 38 | 0x3b0808 | 0x3b0810 | 1 | 1 |
| 39 | 0x3b085c | 0x3b0874 | 2 | 2 |
| 40 | 0x3b0880 | 0x3b0880 | 1 | 2 |
| 41 | 0x3b08b0 | 0x3b08cc | 1 | 2 |
| 42 | 0x3b0aec | 0x3b0af8 | 1 | 2 |
| 43 | 0x3b0afc | 0x3b0b00 | 1 | 1 |
| 44 | 0x3b0878 | 0x3b087c | 3 | 1 |
| 45 | 0x3b08d0 | 0x3b08d8 | 1 | 1 |
| 46 | 0x3b0884 | 0x3b088c | 1 | 1 |
| 47 | 0x3b08dc | 0x3b08f4 | 2 | 2 |
| 48 | 0x3b0ae0 | 0x3b0ae0 | 1 | 2 |
| 49 | 0x3b0b04 | 0x3b0b20 | 1 | 2 |
| 50 | 0x3b0b44 | 0x3b0b50 | 1 | 2 |
| 51 | 0x3b0b54 | 0x3b0b58 | 1 | 1 |
| 52 | 0x3b08f8 | 0x3b08fc | 7 | 1 |
| 53 | 0x3b0b24 | 0x3b0b28 | 1 | 1 |
| 54 | 0x3b0ae4 | 0x3b0ae8 | 1 | 1 |
| 55 | 0x3b0b2c | 0x3b0b40 | 2 | 1 |
| 56 | 0x3b0900 | 0x3b090c | 2 | 2 |
| 57 | 0x3b0c2c | 0x3b0c34 | 1 | 1 |
| 58 | 0x3b0910 | 0x3b0914 | 1 | 2 |
| 59 | 0x3b0974 | 0x3b0978 | 1 | 2 |
| 60 | 0x3b09cc | 0x3b09e8 | 1 | 2 |
| 61 | 0x3b09ec | 0x3b0a04 | 1 | 2 |
| 62 | 0x3b097c | 0x3b098c | 1 | 1 |
| 63 | 0x3b0990 | 0x3b0990 | 2 | 2 |
| 64 | 0x3b0a0c | 0x3b0a28 | 1 | 2 |
| 65 | 0x3b0a2c | 0x3b0a44 | 1 | 2 |
| 66 | 0x3b0994 | 0x3b09a4 | 1 | 1 |
| 67 | 0x3b09a8 | 0x3b09a8 | 2 | 2 |
| 68 | 0x3b0a4c | 0x3b0a68 | 1 | 2 |
| 69 | 0x3b0a6c | 0x3b0a84 | 1 | 2 |
| 70 | 0x3b09ac | 0x3b09bc | 1 | 1 |
| 71 | 0x3b09c0 | 0x3b09c0 | 2 | 2 |
| 72 | 0x3b0a8c | 0x3b0aa8 | 1 | 2 |
| 73 | 0x3b0ac8 | 0x3b0ad4 | 4 | 2 |
| 74 | 0x3b0ad8 | 0x3b0adc | 1 | 1 |
| 75 | 0x3b0aac | 0x3b0ab0 | 1 | 1 |
| 76 | 0x3b09c4 | 0x3b09c8 | 1 | 1 |
| 77 | 0x3b0ab4 | 0x3b0ac4 | 2 | 1 |
| 78 | 0x3b0918 | 0x3b0918 | 6 | 1 |
| 79 | 0x3b091c | 0x3b0928 | 2 | 2 |
| 80 | 0x3b092c | 0x3b0958 | 1 | 1 |
| 81 | 0x3b095c | 0x3b095c | 2 | 2 |
| 82 | 0x3b0960 | 0x3b0964 | 1 | 2 |
| 83 | 0x3b0968 | 0x3b096c | 1 | 2 |
| 84 | 0x3b0c08 | 0x3b0c28 | 7 | 1 |
| 85 | 0x3b06c4 | 0x3b06c8 | 1 | 1 |
| 86 | 0x3b06d0 | 0x3b06e8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 90 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x3b066c\n0x3b0697"]
    BB1["Block 1\n0x3b0698\n0x3b06a3"]
    BB2["Block 2\n0x3b06a4\n0x3b06b3"]
    BB3["Block 3\n0x3b06b4\n0x3b06bb"]
    BB4["Block 4\n0x3b06bc\n0x3b06c3"]
    BB5["Block 5\n0x3b06c4\n0x3b06cb"]
    BB6["Block 6\n0x3b06cc\n0x3b06cf"]
    BB7["Block 7\n0x3b06d0\n0x3b06eb"]
    BB8["Block 8\n0x3b06ec\n0x3b06f7"]
    BB9["Block 9\n0x3b06f8\n0x3b070f"]
    BB10["Block 10\n0x3b0710\n0x3b0713"]
    BB11["Block 11\n0x3b0714\n0x3b071b"]
    BB12["Block 12\n0x3b071c\n0x3b073b"]
    BB13["Block 13\n0x3b073c\n0x3b074b"]
    BB14["Block 14\n0x3b074c\n0x3b0753"]
    BB15["Block 15\n0x3b0754\n0x3b076f"]
    BB16["Block 16\n0x3b0770\n0x3b0793"]
    BB17["Block 17\n0x3b0794\n0x3b079f"]
    BB18["Block 18\n0x3b07a0\n0x3b07a7"]
    BB19["Block 19\n0x3b07a8\n0x3b07b3"]
    BB20["Block 20\n0x3b07b4\n0x3b07d3"]
    BB21["Block 21\n0x3b07d4\n0x3b07df"]
    BB22["Block 22\n0x3b07e0\n0x3b07f7"]
    BB23["Block 23\n0x3b07f8\n0x3b0803"]
    BB24["Block 24\n0x3b0804\n0x3b0807"]
    BB25["Block 25\n0x3b0808\n0x3b0813"]
    BB26["Block 26\n0x3b0814\n0x3b0823"]
    BB27["Block 27\n0x3b0824\n0x3b082f"]
    BB28["Block 28\n0x3b0830\n0x3b084f"]
    BB29["Block 29\n0x3b0850\n0x3b085b"]
    BB30["Block 30\n0x3b085c\n0x3b0877"]
    BB31["Block 31\n0x3b0878\n0x3b087f"]
    BB32["Block 32\n0x3b0880\n0x3b0883"]
    BB33["Block 33\n0x3b0884\n0x3b088f"]
    BB34["Block 34\n0x3b0890\n0x3b089f"]
    BB35["Block 35\n0x3b08a0\n0x3b08af"]
    BB36["Block 36\n0x3b08b0\n0x3b08cf"]
    BB37["Block 37\n0x3b08d0\n0x3b08db"]
    BB38["Block 38\n0x3b08dc\n0x3b08f7"]
    BB39["Block 39\n0x3b08f8\n0x3b08ff"]
    BB40["Block 40\n0x3b0900\n0x3b090f"]
    BB41["Block 41\n0x3b0910\n0x3b0917"]
    BB42["Block 42\n0x3b0918\n0x3b091b"]
    BB43["Block 43\n0x3b091c\n0x3b092b"]
    BB44["Block 44\n0x3b092c\n0x3b095b"]
    BB45["Block 45\n0x3b095c\n0x3b095f"]
    BB46["Block 46\n0x3b0960\n0x3b0967"]
    BB47["Block 47\n0x3b0968\n0x3b096f"]
    BB48["Block 48\n0x3b0970\n0x3b0973"]
    BB49["Block 49\n0x3b0974\n0x3b097b"]
    BB50["Block 50\n0x3b097c\n0x3b098f"]
    BB51["Block 51\n0x3b0990\n0x3b0993"]
    BB52["Block 52\n0x3b0994\n0x3b09a7"]
    BB53["Block 53\n0x3b09a8\n0x3b09ab"]
    BB54["Block 54\n0x3b09ac\n0x3b09bf"]
    BB55["Block 55\n0x3b09c0\n0x3b09c3"]
    BB56["Block 56\n0x3b09c4\n0x3b09cb"]
    BB57["Block 57\n0x3b09cc\n0x3b09eb"]
    BB58["Block 58\n0x3b09ec\n0x3b0a07"]
    BB59["Block 59\n0x3b0a08\n0x3b0a0b"]
    BB60["Block 60\n0x3b0a0c\n0x3b0a2b"]
    BB61["Block 61\n0x3b0a2c\n0x3b0a47"]
    BB62["Block 62\n0x3b0a48\n0x3b0a4b"]
    BB63["Block 63\n0x3b0a4c\n0x3b0a6b"]
    BB64["Block 64\n0x3b0a6c\n0x3b0a87"]
    BB65["Block 65\n0x3b0a88\n0x3b0a8b"]
    BB66["Block 66\n0x3b0a8c\n0x3b0aab"]
    BB67["Block 67\n0x3b0aac\n0x3b0ab3"]
    BB68["Block 68\n0x3b0ab4\n0x3b0ac7"]
    BB69["Block 69\n0x3b0ac8\n0x3b0ad7"]
    BB70["Block 70\n0x3b0ad8\n0x3b0adf"]
    BB71["Block 71\n0x3b0ae0\n0x3b0ae3"]
    BB72["Block 72\n0x3b0ae4\n0x3b0aeb"]
    BB73["Block 73\n0x3b0aec\n0x3b0afb"]
    BB74["Block 74\n0x3b0afc\n0x3b0b03"]
    BB75["Block 75\n0x3b0b04\n0x3b0b23"]
    BB76["Block 76\n0x3b0b24\n0x3b0b2b"]
    BB77["Block 77\n0x3b0b2c\n0x3b0b43"]
    BB78["Block 78\n0x3b0b44\n0x3b0b53"]
    BB79["Block 79\n0x3b0b54\n0x3b0b5b"]
    BB80["Block 80\n0x3b0b5c\n0x3b0b67"]
    BB81["Block 81\n0x3b0b68\n0x3b0b73"]
    BB82["Block 82\n0x3b0b74\n0x3b0bb7"]
    BB83["Block 83\n0x3b0bb8\n0x3b0bd7"]
    BB84["Block 84\n0x3b0bd8\n0x3b0bf7"]
    BB85["Block 85\n0x3b0bf8\n0x3b0c03"]
    BB86["Block 86\n0x3b0c04\n0x3b0c07"]
    BB87["Block 87\n0x3b0c08\n0x3b0c2b"]
    BB88["Block 88\n0x3b0c2c\n0x3b0c37"]
    BB89["Block 89\n0x3b0c38\n0x3b0c43"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB86
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB80
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB89
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB45
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB39
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB39
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"CONDITIONAL JUMP"| BB17
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB23
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB39
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"CONDITIONAL JUMP"| BB23
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB73
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB71
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB88
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB87
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB87
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB87
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB80
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB87
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB63
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB66
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB68
    BB57 -->|"CONDITIONAL JUMP"| BB69
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB42
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB51
    BB60 -->|"CONDITIONAL JUMP"| BB69
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB42
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB53
    BB63 -->|"CONDITIONAL JUMP"| BB69
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB42
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB55
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB43
    BB69 -->|"CONDITIONAL JUMP"| BB42
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB42
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB77
    BB73 -->|"CONDITIONAL JUMP"| BB31
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB31
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB40
    BB78 -->|"CONDITIONAL JUMP"| BB39
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB39
    BB80 -->|"CONDITIONAL JUMP"| BB10
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB7
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB7
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB7
    BB88 -->|"UNCONDITIONAL JUMP"| BB87
    BB89 -->|"UNCONDITIONAL JUMP"| BB87
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b066c | 0x3b0697 | 11 |
| 1 | 0x3b0698 | 0x3b06a3 | 3 |
| 2 | 0x3b06a4 | 0x3b06b3 | 4 |
| 3 | 0x3b06b4 | 0x3b06bb | 2 |
| 4 | 0x3b06bc | 0x3b06c3 | 2 |
| 5 | 0x3b06c4 | 0x3b06cb | 2 |
| 6 | 0x3b06cc | 0x3b06cf | 1 |
| 7 | 0x3b06d0 | 0x3b06eb | 7 |
| 8 | 0x3b06ec | 0x3b06f7 | 3 |
| 9 | 0x3b06f8 | 0x3b070f | 6 |
| 10 | 0x3b0710 | 0x3b0713 | 1 |
| 11 | 0x3b0714 | 0x3b071b | 2 |
| 12 | 0x3b071c | 0x3b073b | 8 |
| 13 | 0x3b073c | 0x3b074b | 4 |
| 14 | 0x3b074c | 0x3b0753 | 2 |
| 15 | 0x3b0754 | 0x3b076f | 7 |
| 16 | 0x3b0770 | 0x3b0793 | 9 |
| 17 | 0x3b0794 | 0x3b079f | 3 |
| 18 | 0x3b07a0 | 0x3b07a7 | 2 |
| 19 | 0x3b07a8 | 0x3b07b3 | 3 |
| 20 | 0x3b07b4 | 0x3b07d3 | 8 |
| 21 | 0x3b07d4 | 0x3b07df | 3 |
| 22 | 0x3b07e0 | 0x3b07f7 | 6 |
| 23 | 0x3b07f8 | 0x3b0803 | 3 |
| 24 | 0x3b0804 | 0x3b0807 | 1 |
| 25 | 0x3b0808 | 0x3b0813 | 3 |
| 26 | 0x3b0814 | 0x3b0823 | 4 |
| 27 | 0x3b0824 | 0x3b082f | 3 |
| 28 | 0x3b0830 | 0x3b084f | 8 |
| 29 | 0x3b0850 | 0x3b085b | 3 |
| 30 | 0x3b085c | 0x3b0877 | 7 |
| 31 | 0x3b0878 | 0x3b087f | 2 |
| 32 | 0x3b0880 | 0x3b0883 | 1 |
| 33 | 0x3b0884 | 0x3b088f | 3 |
| 34 | 0x3b0890 | 0x3b089f | 4 |
| 35 | 0x3b08a0 | 0x3b08af | 4 |
| 36 | 0x3b08b0 | 0x3b08cf | 8 |
| 37 | 0x3b08d0 | 0x3b08db | 3 |
| 38 | 0x3b08dc | 0x3b08f7 | 7 |
| 39 | 0x3b08f8 | 0x3b08ff | 2 |
| 40 | 0x3b0900 | 0x3b090f | 4 |
| 41 | 0x3b0910 | 0x3b0917 | 2 |
| 42 | 0x3b0918 | 0x3b091b | 1 |
| 43 | 0x3b091c | 0x3b092b | 4 |
| 44 | 0x3b092c | 0x3b095b | 12 |
| 45 | 0x3b095c | 0x3b095f | 1 |
| 46 | 0x3b0960 | 0x3b0967 | 2 |
| 47 | 0x3b0968 | 0x3b096f | 2 |
| 48 | 0x3b0970 | 0x3b0973 | 1 |
| 49 | 0x3b0974 | 0x3b097b | 2 |
| 50 | 0x3b097c | 0x3b098f | 5 |
| 51 | 0x3b0990 | 0x3b0993 | 1 |
| 52 | 0x3b0994 | 0x3b09a7 | 5 |
| 53 | 0x3b09a8 | 0x3b09ab | 1 |
| 54 | 0x3b09ac | 0x3b09bf | 5 |
| 55 | 0x3b09c0 | 0x3b09c3 | 1 |
| 56 | 0x3b09c4 | 0x3b09cb | 2 |
| 57 | 0x3b09cc | 0x3b09eb | 8 |
| 58 | 0x3b09ec | 0x3b0a07 | 7 |
| 59 | 0x3b0a08 | 0x3b0a0b | 1 |
| 60 | 0x3b0a0c | 0x3b0a2b | 8 |
| 61 | 0x3b0a2c | 0x3b0a47 | 7 |
| 62 | 0x3b0a48 | 0x3b0a4b | 1 |
| 63 | 0x3b0a4c | 0x3b0a6b | 8 |
| 64 | 0x3b0a6c | 0x3b0a87 | 7 |
| 65 | 0x3b0a88 | 0x3b0a8b | 1 |
| 66 | 0x3b0a8c | 0x3b0aab | 8 |
| 67 | 0x3b0aac | 0x3b0ab3 | 2 |
| 68 | 0x3b0ab4 | 0x3b0ac7 | 5 |
| 69 | 0x3b0ac8 | 0x3b0ad7 | 4 |
| 70 | 0x3b0ad8 | 0x3b0adf | 2 |
| 71 | 0x3b0ae0 | 0x3b0ae3 | 1 |
| 72 | 0x3b0ae4 | 0x3b0aeb | 2 |
| 73 | 0x3b0aec | 0x3b0afb | 4 |
| 74 | 0x3b0afc | 0x3b0b03 | 2 |
| 75 | 0x3b0b04 | 0x3b0b23 | 8 |
| 76 | 0x3b0b24 | 0x3b0b2b | 2 |
| 77 | 0x3b0b2c | 0x3b0b43 | 6 |
| 78 | 0x3b0b44 | 0x3b0b53 | 4 |
| 79 | 0x3b0b54 | 0x3b0b5b | 2 |
| 80 | 0x3b0b5c | 0x3b0b67 | 3 |
| 81 | 0x3b0b68 | 0x3b0b73 | 3 |
| 82 | 0x3b0b74 | 0x3b0bb7 | 17 |
| 83 | 0x3b0bb8 | 0x3b0bd7 | 8 |
| 84 | 0x3b0bd8 | 0x3b0bf7 | 8 |
| 85 | 0x3b0bf8 | 0x3b0c03 | 3 |
| 86 | 0x3b0c04 | 0x3b0c07 | 1 |
| 87 | 0x3b0c08 | 0x3b0c2b | 9 |
| 88 | 0x3b0c2c | 0x3b0c37 | 3 |
| 89 | 0x3b0c38 | 0x3b0c43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 7 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 16 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 23 | 28 |
| 27 | 29 |
| 24 | 30 |
| 24 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 24 | 36 |
| 33 | 37 |
| 32 | 38 |
| 32 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 39 | 44 |
| 41 | 45 |
| 40 | 46 |
| 40 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 23 | 52 |
| 49 | 53 |
| 48 | 54 |
| 48 | 55 |
| 23 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 59 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 63 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 67 | 71 |
| 71 | 72 |
| 59 | 73 |
| 73 | 74 |
| 72 | 75 |
| 71 | 76 |
| 71 | 77 |
| 58 | 78 |
| 58 | 79 |
| 79 | 80 |
| 22 | 81 |
| 81 | 82 |
| 82 | 83 |
| 6 | 84 |
| 5 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | buf | typedef voidp void * |
| parameter | len | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331200, 8) |
| global_write | addr: (unique, 0x10000444, 8) |
| call_arg | callee: (ram, 0x322440, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000514, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000564, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32cef0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    gzread["gzread"]
    gzseek_caller["gzseek"]
    gzseek_caller --> gzread
    gzgetc_caller["gzgetc"]
    gzgetc_caller --> gzread
    gzgets_caller["gzgets"]
    gzgets_caller --> gzread
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    ferror_callee["ferror"]
    gzread -->|"call"| ferror_callee
    inflate_callee["inflate"]
    gzread -->|"call"| inflate_callee
    crc32_callee["crc32"]
    gzread -->|"call"| crc32_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    ferror_callee["ferror"]
    gzread -->|"call"| ferror_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    ferror_callee["ferror"]
    gzread -->|"call"| ferror_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    check_header_callee["check_header"]
    gzread -->|"call"| check_header_callee
    inflateReset_callee["inflateReset"]
    gzread -->|"call"| inflateReset_callee
    crc32_callee["crc32"]
    gzread -->|"call"| crc32_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    ferror_callee["ferror"]
    gzread -->|"call"| ferror_callee
    ferror_callee["ferror"]
    gzread -->|"call"| ferror_callee
    __errno_callee["__errno"]
    gzread -->|"call"| __errno_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    ferror_callee["ferror"]
    gzread -->|"call"| ferror_callee
    memcpy_callee["memcpy"]
    gzread -->|"call"| memcpy_callee
    fread_callee["fread"]
    gzread -->|"call"| fread_callee
    crc32_callee["crc32"]
    gzread -->|"call"| crc32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzseek` | `—` | `0x3b1604` |
| `gzgetc` | `—` | `0x3b1234` |
| `gzgets` | `—` | `0x3b1264` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b071c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0730` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0744` | No | Yes | ferror |
| `inflate` | `—` | `0x322440` | `0x3b075c` | No | Yes | inflate |
| `crc32` | `—` | `0x321280` | `0x3b0780` | No | Yes | crc32 |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b07b4` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b07c8` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b081c` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0830` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0844` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0898` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b08b0` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b08c4` | No | Yes | fread |
| `check_header` | `—` | `0x3b0c44` | `0x3b0920` | No | No |  |
| `inflateReset` | `—` | `0x32a110` | `0x3b0938` | No | Yes | inflateReset |
| `crc32` | `—` | `0x321280` | `0x3b0950` | No | Yes | crc32 |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b09cc` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b09e0` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0a0c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0a20` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0a4c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0a60` | No | Yes | fread |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0a8c` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0aa0` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0ad0` | No | Yes | ferror |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0af4` | No | Yes | ferror |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0b04` | No | Yes | __errno |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0b18` | No | Yes | fread |
| `ferror` | `<EXTERNAL>` | `0x331200` | `0x3b0b4c` | No | Yes | ferror |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3b0b84` | No | Yes | memcpy |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x3b0bc8` | No | Yes | fread |
| `crc32` | `—` | `0x321280` | `0x3b0c18` | No | Yes | crc32 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a9f8` | — | — | INDIRECTION | No | Yes |
| `0x897230` | — | — | DATA | No | Yes |
| `0x3b1248` | gzgetc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b12b0` | gzgets | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b17b8` | gzseek | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | gzread | — | WRITE | Yes | Yes |
