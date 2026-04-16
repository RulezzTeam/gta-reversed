# Function: `icy_fullread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eaedc` |
| **Signature** | `ssize_t icy_fullread(mpg123_handle * fr, uchar * buf, ssize_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 239 |
| **Body Range** | `0x3eaedc` .. `0x3eb297` |

## Function Metadata

**Comment:**

readers.c:98
DWARF DIE: 1f9851
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eaedc
 * Signature: ssize_t icy_fullread(mpg123_handle * fr, uchar * buf, ssize_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: int * | int
 * TYPE: off_t * | off_t
 * TYPE: long * | long
 * TYPE: _func_ssize_t_mpg123_handle_ptr_void_ptr_size_t * * | _func_ssize_t_mpg123_handle_ptr_void_ptr_size_t
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: byte[4] | byte[4
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: char * | char
 * TYPE: uchar * | uchar
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* readers.c:98
   DWARF DIE: 1f9851
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ssize_t icy_fullread(mpg123_handle *fr,uchar *buf,ssize_t count)

{
  int *piVar1;
  off_t *poVar2;
  long *plVar3;
  _func_ssize_t_mpg123_handle_ptr_void_ptr_size_t **pp_Var4;
  off_t *poVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  ssize_t sVar9;
  size_t sVar10;
  undefined8 uVar11;
  long lVar12;
  long param3;
  long lVar13;
  byte local_64 [4];
  
                    /* Unresolved local var: ssize_t cnt@[???]
                       Unresolved local var: ssize_t ret@[???] */
  piVar1 = &(fr->rdat).flags;
  if (((byte)*piVar1 >> 2 & 1) == 0) {
    if (0 < count) {
      poVar2 = &(fr->icy).next;
      plVar3 = &(fr->p).flags;
      sVar10 = *poVar2;
      lVar12 = 0;
      pp_Var4 = &(fr->rdat).fdread;
      poVar5 = &(fr->rdat).filepos;
LAB_003eb124:
      while (param3 = count - lVar12, param3 <= (long)sVar10) {
                    /* Begin: inline ssize_t plain_fullread(mpg123_handle * fr, uchar * buf, ssize_t
                       count)
                       Unresolved local var: ssize_t cnt@[???]
                       Unresolved local var: ssize_t ret@[???] */
        if (param3 < 1) {
          return lVar12;
        }
        lVar13 = 0;
        do {
          sVar9 = (**pp_Var4)(fr,buf + lVar13 + lVar12,param3 - lVar13);
          if (sVar9 < 0) goto LAB_003eb1c4;
          if (sVar9 == 0) break;
          if (((byte)*piVar1 >> 3 & 1) == 0) {
            *poVar5 = *poVar5 + sVar9;
          }
          lVar13 = sVar9 + lVar13;
        } while (lVar13 < param3);
        if (lVar13 < 0) {
LAB_003eb1c4:
          if (((byte)*plVar3 >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: reading the rest of %li\n"
                    ,0xc0,param3);
            return -1;
          }
          goto LAB_003eb204;
        }
        if (lVar13 == 0) {
          return lVar12;
        }
        lVar12 = lVar13 + lVar12;
        sVar10 = *poVar2 - lVar13;
        *poVar2 = sVar10;
joined_r0x003eb184:
        if (count <= lVar12) {
          return lVar12;
        }
      }
      if ((long)sVar10 < 1) {
LAB_003eaffc:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: uchar temp_buff@[???]
                       Unresolved local var: size_t meta_size@[???]
                       Unresolved local var: ssize_t cut_pos@[???] */
        sVar9 = (**pp_Var4)(fr,local_64,1);
        if (-1 < sVar9) {
          if (sVar9 == 0) {
            return lVar12;
          }
          if (((byte)*piVar1 >> 3 & 1) == 0) {
            *poVar5 = *poVar5 + sVar9;
          }
          if ((ulong)local_64[0] != 0) {
            sVar10 = (ulong)local_64[0] * 0x10;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: char * meta_buff@[???] */
            pcVar7 = malloc(sVar10 | 1);
            if (pcVar7 == (char *)0x0) {
              if (((byte)*plVar3 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: cannot allocate memory for meta_buff (%lu bytes) ... trying to skip the metadata!\n"
                        ,0xb7,sVar10);
              }
              (*fr->rd->skip_bytes)(fr,sVar10);
            }
            else {
              pcVar8 = pcVar7 + sVar10;
              do {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: ssize_t left@[???] */
                sVar9 = (**pp_Var4)(fr,pcVar8 + -sVar10,sVar10);
                if (sVar9 < 1) {
                  if (((byte)*plVar3 >> 5 & 1) != 0) goto LAB_003eb204;
                  pcVar7 = 
                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: reading icy-meta\n"
                  ;
                  uVar11 = 0xaa;
                  goto LAB_003eb28c;
                }
                sVar10 = sVar10 - sVar9;
              } while (0 < (long)sVar10);
              uVar6 = *piVar1;
              *pcVar8 = '\0';
              if ((uVar6 >> 3 & 1) == 0) {
                *poVar5 = *poVar5 + sVar9;
              }
              pcVar8 = (fr->icy).data;
              if (pcVar8 != (char *)0x0) {
                free(pcVar8);
              }
              (fr->icy).data = pcVar7;
              fr->metaflags = fr->metaflags | 4;
            }
          }
          sVar10 = (fr->icy).interval;
          *poVar2 = sVar10;
          if (count <= lVar12) {
            return lVar12;
          }
          goto LAB_003eb124;
        }
        if (((byte)*plVar3 >> 5 & 1) != 0) goto LAB_003eb204;
        pcVar7 = 
        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: reading icy size\n"
        ;
        uVar11 = 0x98;
      }
      else {
        sVar9 = (**pp_Var4)(fr,buf + lVar12,sVar10);
        if (0 < sVar9) {
          if (((byte)*piVar1 >> 3 & 1) == 0) {
            *poVar5 = *poVar5 + sVar9;
          }
          lVar12 = sVar9 + lVar12;
          sVar10 = *poVar2 - sVar9;
          *poVar2 = sVar10;
          if (0 < (long)sVar10) goto joined_r0x003eb184;
          goto LAB_003eaffc;
        }
        if (sVar9 == 0) {
          return lVar12;
        }
        if (((byte)*plVar3 >> 5 & 1) != 0) goto LAB_003eb204;
        pcVar7 = 
        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: icy boundary read\n"
        ;
        uVar11 = 0x85;
      }
LAB_003eb28c:
      fprintf(_stderr,pcVar7,uVar11);
      goto LAB_003eb204;
    }
    sVar9 = 0;
  }
  else if (((byte)(fr->p).flags >> 5 & 1) == 0) {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: mpg123 programmer error: I don\'t do ICY on seekable streams.\n"
            ,0x68);
    sVar9 = -1;
  }
  else {
LAB_003eb204:
    sVar9 = -1;
  }
  return sVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eaf04` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3eaf04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000014b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eaf08` | **LOAD** | `(unique, 0x1000026d, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x3eaf08` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000026d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3eaf14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x3eaf14` | **CBRANCH** | `` | `(ram, 0x3eb18c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3eaf14` | **INT_RIGHT** | `(unique, 0x100000fb, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3eaf14` | **INT_AND** | `(unique, 0x100000fc, 1)` | `(unique, 0x100000fb, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x3eaf1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 9 | `0x3eaf1c` | **CBRANCH** | `` | `(ram, 0x3eb1bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3eaf28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3eaf38` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3eaf38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000163, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eaf40` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eaf40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eaf48` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3eaf48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eaf50` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3eaf58` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x3eaf68` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x3eaf6c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3eaf6c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000019b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3eaf70` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3eaf70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3eaf74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3eaf7c` | **BRANCH** | `` | `(ram, 0x3eb124, 1)` | Unconditional jump to target address |
| 26 | `0x3eaf84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 27 | `0x3eaf84` | **CBRANCH** | `` | `(ram, 0x3eb208, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3eaf88` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x3eaf94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 30 | `0x3eaf94` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3eaf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3eaf94` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3eaf98` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x100001c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3eaf98` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(register, 0x40c8, 8), (register, 0x4098, 8)` | Integer addition |
| 35 | `0x3eaf9c` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Integer subtraction |
| 36 | `0x3eafa4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 37 | `0x3eafa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3eafa4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3eafa8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 40 | `0x3eafa8` | **CBRANCH** | `` | `(ram, 0x3eb1c4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3eafac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x3eafac` | **CBRANCH** | `` | `(ram, 0x3eafd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3eafb0` | **LOAD** | `(unique, 0x10000271, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 44 | `0x3eafb0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000271, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x3eafb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000106, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x3eafb4` | **CBRANCH** | `` | `(ram, 0x3eafc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3eafb4` | **INT_RIGHT** | `(unique, 0x10000105, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x3eafb4` | **INT_AND** | `(unique, 0x10000106, 1)` | `(unique, 0x10000105, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x3eafb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 50 | `0x3eafbc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 51 | `0x3eafc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 52 | `0x3eafc0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3eafc4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | Integer addition |
| 54 | `0x3eafc4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3eafcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 56 | `0x3eafcc` | **CBRANCH** | `` | `(ram, 0x3eaf94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3eafd0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 58 | `0x3eafd0` | **CBRANCH** | `` | `(ram, 0x3eb1c4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3eafd0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3eafd0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3eafd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x3eafd4` | **CBRANCH** | `` | `(ram, 0x3eb208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3eafdc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4098, 8)` | Integer addition |
| 64 | `0x3eafe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 65 | `0x3eafe8` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer subtraction |
| 66 | `0x3eafec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 67 | `0x3eafec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3eaffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x3eaffc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3eaffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3eaffc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3eb000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3eb00c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 74 | `0x3eb00c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3eb00c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3eb010` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 77 | `0x3eb010` | **CBRANCH** | `` | `(ram, 0x3eb254, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3eb014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x3eb014` | **CBRANCH** | `` | `(ram, 0x3eb208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3eb018` | **LOAD** | `(unique, 0x10000275, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 81 | `0x3eb018` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000275, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x3eb01c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000118, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x3eb01c` | **CBRANCH** | `` | `(ram, 0x3eb02c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3eb01c` | **INT_RIGHT** | `(unique, 0x10000117, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3eb01c` | **INT_AND** | `(unique, 0x10000118, 1)` | `(unique, 0x10000117, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x3eb020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 87 | `0x3eb024` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 88 | `0x3eb028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 89 | `0x3eb028` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3eb02c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff9c, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3eb02c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3eb030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x3eb030` | **CBRANCH** | `` | `(ram, 0x3eb0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3eb034` | **INT_MULT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 95 | `0x3eb038` | **INT_OR** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Bitwise OR |
| 96 | `0x3eb03c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x3eb03c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3eb03c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3eb044` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x3eb044` | **CBRANCH** | `` | `(ram, 0x3eb0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3eb04c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3eb050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 103 | `0x3eb050` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3eb050` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3eb050` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3eb054` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (unique, 0x1000009b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3eb054` | **INT_2COMP** | `(unique, 0x1000009b, 8)` | `(register, 0x40c0, 8)` | Two's complement negation (unary minus) |
| 108 | `0x3eb060` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 109 | `0x3eb060` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3eb060` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3eb068` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 112 | `0x3eb068` | **CBRANCH** | `` | `(ram, 0x3eb1f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3eb06c` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | Integer subtraction |
| 114 | `0x3eb074` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 8), (unique, 0x100002c5, 8)` | Signed integer less-than (<) |
| 115 | `0x3eb074` | **CBRANCH** | `` | `(ram, 0x3eb050, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3eb074` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 117 | `0x3eb078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 118 | `0x3eb07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x3eb07c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3eb080` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3eb080` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 122 | `0x3eb080` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x3eb080` | **CBRANCH** | `` | `(ram, 0x3eb090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3eb084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 125 | `0x3eb088` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 126 | `0x3eb08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 127 | `0x3eb08c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3eb090` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3eb098` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 130 | `0x3eb098` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3eb09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x3eb09c` | **CBRANCH** | `` | `(ram, 0x3eb0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3eb0a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x3eb0a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3eb0a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3eb0a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3eb0a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3eb0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x3eb0a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3eb0a8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3eb0b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 142 | `0x3eb0b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 143 | `0x3eb0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 144 | `0x3eb0b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3eb0bc` | **BRANCH** | `` | `(ram, 0x3eb0e4, 1)` | Unconditional jump to target address |
| 146 | `0x3eb0c4` | **LOAD** | `(unique, 0x10000279, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 147 | `0x3eb0c4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3eb0c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x3eb0c8` | **CBRANCH** | `` | `(ram, 0x3eb100, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3eb0c8` | **INT_RIGHT** | `(unique, 0x10000119, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x3eb0c8` | **INT_AND** | `(unique, 0x1000011a, 1)` | `(unique, 0x10000119, 1), (const, 0x1, 1)` | Bitwise AND |
| 152 | `0x3eb0cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3eb0cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3eb0d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 155 | `0x3eb0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x3eb0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3eb0e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x3eb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3eb0e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3eb0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3eb0e4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3eb0e8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 163 | `0x3eb0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 164 | `0x3eb0f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3eb0f8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x3eb0f8` | **CBRANCH** | `` | `(ram, 0x3eb124, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3eb11c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (con...` | Direct function call |
| 168 | `0x3eb11c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3eb11c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3eb11c` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x820075, 8)` | Direct copy/assignment of a value |
| 171 | `0x3eb120` | **BRANCH** | `` | `(ram, 0x3eb0cc, 1)` | Unconditional jump to target address |
| 172 | `0x3eb124` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | Integer subtraction |
| 173 | `0x3eb124` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x10000244, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3eb124` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x1000023c, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3eb124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (unique, 0x1000024d, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3eb124` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000024e, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3eb12c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 8), (unique, 0x100002ad, 8)` | Signed integer less-than-or-equal (<=) |
| 178 | `0x3eb12c` | **CBRANCH** | `` | `(ram, 0x3eaf80, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3eb12c` | **CAST** | `(unique, 0x100002ad, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 180 | `0x3eb134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002b5, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 181 | `0x3eb134` | **CBRANCH** | `` | `(ram, 0x3eaffc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3eb134` | **CAST** | `(unique, 0x100002b5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 183 | `0x3eb138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 184 | `0x3eb13c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3eb144` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 186 | `0x3eb144` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3eb144` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3eb14c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 189 | `0x3eb14c` | **CBRANCH** | `` | `(ram, 0x3eb22c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3eb150` | **LOAD** | `(unique, 0x10000281, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 191 | `0x3eb150` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000281, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x3eb154` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x3eb154` | **CBRANCH** | `` | `(ram, 0x3eb164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3eb154` | **INT_RIGHT** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x3eb154` | **INT_AND** | `(unique, 0x1000011c, 1)` | `(unique, 0x1000011b, 1), (const, 0x1, 1)` | Bitwise AND |
| 196 | `0x3eb158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 197 | `0x3eb15c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 198 | `0x3eb160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 199 | `0x3eb160` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3eb164` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3eb168` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | Integer addition |
| 202 | `0x3eb16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 203 | `0x3eb170` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer subtraction |
| 204 | `0x3eb178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 205 | `0x3eb178` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3eb17c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (unique, 0x100002bd, 8)` | Signed integer less-than (<) |
| 207 | `0x3eb17c` | **CBRANCH** | `` | `(ram, 0x3eaffc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3eb17c` | **CAST** | `(unique, 0x100002bd, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 209 | `0x3eb184` | **INT_SLESSEQUAL** | `(unique, 0x1000024c, 1)` | `(register, 0x4010, 8), (unique, 0x1000023c, 8)` | Signed integer less-than-or-equal (<=) |
| 210 | `0x3eb184` | **CBRANCH** | `` | `(ram, 0x3eb124, 1), (unique, 0x1000024c, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3eb184` | **MULTIEQUAL** | `(unique, 0x1000023c, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3eb184` | **MULTIEQUAL** | `(unique, 0x10000244, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3eb184` | **MULTIEQUAL** | `(unique, 0x1000024d, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3eb184` | **MULTIEQUAL** | `(unique, 0x1000024e, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3eb190` | **LOAD** | `(unique, 0x10000285, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 216 | `0x3eb190` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3eb190` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3eb190` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000285, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x3eb194` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x3eb194` | **CBRANCH** | `` | `(ram, 0x3eb204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3eb194` | **INT_RIGHT** | `(unique, 0x1000011d, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x3eb194` | **INT_AND** | `(unique, 0x1000011e, 1)` | `(unique, 0x1000011d, 1), (const, 0x1, 1)` | Bitwise AND |
| 223 | `0x3eb1b0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000133, 8), (con...` | Direct function call |
| 224 | `0x3eb1b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3eb1b0` | **COPY** | `(unique, 0x10000133, 8)` | `(const, 0x81fec4, 8)` | Direct copy/assignment of a value |
| 226 | `0x3eb1b4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 227 | `0x3eb1b8` | **BRANCH** | `` | `(ram, 0x3eb208, 1)` | Unconditional jump to target address |
| 228 | `0x3eb1bc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 229 | `0x3eb1c0` | **BRANCH** | `` | `(ram, 0x3eb208, 1)` | Unconditional jump to target address |
| 230 | `0x3eb1c4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3eb1c8` | **LOAD** | `(unique, 0x1000028d, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 232 | `0x3eb1c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000028d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 233 | `0x3eb1cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000120, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 234 | `0x3eb1cc` | **CBRANCH** | `` | `(ram, 0x3eb204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3eb1cc` | **INT_RIGHT** | `(unique, 0x1000011f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x3eb1cc` | **INT_AND** | `(unique, 0x10000120, 1)` | `(unique, 0x1000011f, 1), (const, 0x1, 1)` | Bitwise AND |
| 237 | `0x3eb1ec` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000143, 8), (con...` | Direct function call |
| 238 | `0x3eb1ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3eb1ec` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x820117, 8)` | Direct copy/assignment of a value |
| 240 | `0x3eb1fc` | **LOAD** | `(unique, 0x10000295, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 241 | `0x3eb1fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x3eb200` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000122, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x3eb200` | **CBRANCH** | `` | `(ram, 0x3eb278, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3eb200` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x3eb200` | **INT_AND** | `(unique, 0x10000122, 1)` | `(unique, 0x10000121, 1), (const, 0x1, 1)` | Bitwise AND |
| 246 | `0x3eb204` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 247 | `0x3eb204` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 249 | `0x3eb208` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3eb208` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000023c, 8)` | Direct copy/assignment of a value |
| 252 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 253 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 254 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 255 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 256 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 257 | `0x3eb208` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 258 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 259 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 260 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000024e, 8)` | Direct copy/assignment of a value |
| 261 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 262 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 263 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 264 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 265 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 266 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 267 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 268 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 269 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 270 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 271 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 272 | `0x3eb228` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 273 | `0x3eb228` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 274 | `0x3eb22c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 275 | `0x3eb22c` | **CBRANCH** | `` | `(ram, 0x3eb208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3eb234` | **LOAD** | `(unique, 0x1000029d, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 277 | `0x3eb234` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000029d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x3eb238` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000124, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 279 | `0x3eb238` | **CBRANCH** | `` | `(ram, 0x3eb204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3eb238` | **INT_RIGHT** | `(unique, 0x10000123, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x3eb238` | **INT_AND** | `(unique, 0x10000124, 1)` | `(unique, 0x10000123, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x3eb248` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81ff51, 8)` | Direct copy/assignment of a value |
| 283 | `0x3eb24c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x85, 8)` | Direct copy/assignment of a value |
| 284 | `0x3eb250` | **BRANCH** | `` | `(ram, 0x3eb28c, 1)` | Unconditional jump to target address |
| 285 | `0x3eb258` | **LOAD** | `(unique, 0x100002a5, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 286 | `0x3eb258` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002a5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x3eb25c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000126, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 288 | `0x3eb25c` | **CBRANCH** | `` | `(ram, 0x3eb204, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3eb25c` | **INT_RIGHT** | `(unique, 0x10000125, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x3eb25c` | **INT_AND** | `(unique, 0x10000126, 1)` | `(unique, 0x10000125, 1), (const, 0x1, 1)` | Bitwise AND |
| 291 | `0x3eb26c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81ffb3, 8)` | Direct copy/assignment of a value |
| 292 | `0x3eb270` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x98, 8)` | Direct copy/assignment of a value |
| 293 | `0x3eb274` | **BRANCH** | `` | `(ram, 0x3eb28c, 1)` | Unconditional jump to target address |
| 294 | `0x3eb284` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x820014, 8)` | Direct copy/assignment of a value |
| 295 | `0x3eb288` | **COPY** | `(register, 0x4010, 8)` | `(const, 0xaa, 8)` | Direct copy/assignment of a value |
| 296 | `0x3eb28c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3eb28c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3eb28c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3eb290` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 300 | `0x3eb290` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3eb294` | **BRANCH** | `` | `(ram, 0x3eb204, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INT_2COMP | Two's complement negation (unary minus) |
| CAST | Type cast without changing bit representation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 54 | 2073 | 2019 |
| poVar2 | (unique, 0x24100, 8) | ? | — | 128 | 2075 | 1947 |
| plVar3 | (unique, 0x24100, 8) | ? | — | 474 | 2076 | 1602 |
| pp_Var4 | (unique, 0x24100, 8) | ? | — | 182 | 2077 | 1895 |
| sVar9 | (register, 0x4000, 8) | ? | — | 620 | 650 | 30 |
| sVar9 | (register, 0x4000, 8) | ? | — | 193 | 561 | 368 |
| sVar9 | (register, 0x4000, 8) | ? | — | 324 | 345 | 21 |
| sVar9 | (register, 0x4000, 8) | ? | — | 378 | 422 | 44 |
| sVar9 | (register, 0x4098, 8) | ? | — | 265 | 1502 | 1237 |
| sVar9 | (register, 0x4098, 8) | ? | — | 481 | 1502 | 1021 |
| sVar9 | (register, 0x4098, 8) | ? | — | 730 | 1502 | 772 |
| sVar9 | (register, 0x4098, 8) | ? | — | 760 | 1502 | 742 |
| local_64 | (unique, 0x1000024d, 1) | ? | — | 1733 | 2083 | 350 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1733 | 1733 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1717 | 1735 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1717 | 2083 | 366 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1720 | 1736 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 353 | 1728 | 1375 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1721 | 1732 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1724 | 1731 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1724 | 1731 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1726 | 1727 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1727 | 1728 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1723 | 1732 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1723 | 1728 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1728 | 1733 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1722 | 1732 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1719 | 1736 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 1719 | 2083 | 364 |
| sVar10 | (unique, 0x10000244, 8) | ? | — | 1310 | 2081 | 771 |
| sVar10 | (register, 0x4010, 8) | ? | — | 193 | 2154 | 1961 |
| sVar10 | (register, 0x4010, 8) | ? | — | 128 | 1310 | 1182 |
| sVar10 | (register, 0x4010, 8) | ? | — | 454 | 1310 | 856 |
| sVar10 | (register, 0x4010, 8) | ? | — | 684 | 2081 | 1397 |
| sVar10 | (register, 0x4010, 8) | ? | — | 237 | 2155 | 1918 |
| sVar10 | (register, 0x40c0, 8) | ? | — | 378 | 1551 | 1173 |
| sVar10 | (register, 0x40c0, 8) | ? | — | 356 | 1516 | 1160 |
| sVar10 | (register, 0x40c0, 8) | ? | — | 392 | 2156 | 1764 |
| uVar11 | (register, 0x4010, 8) | ? | — | 497 | 1306 | 809 |
| uVar11 | (register, 0x4010, 8) | ? | — | 493 | 1306 | 813 |
| uVar11 | (register, 0x4010, 8) | ? | — | 559 | 1306 | 747 |
| uVar11 | (register, 0x4010, 8) | ? | — | 584 | 1306 | 722 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 231 | 2080 | 1849 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 677 | 2080 | 1403 |
| lVar12 | (unique, 0x1000023c, 8) | ? | — | 262 | 2103 | 1841 |
| lVar12 | (register, 0x4098, 8) | ? | — | 157 | 2123 | 1966 |
| lVar12 | (register, 0x4098, 8) | ? | — | 132 | 1501 | 1369 |
| lVar12 | (register, 0x4098, 8) | ? | — | 468 | 2140 | 1672 |
| poVar5 | (unique, 0x24100, 8) | ? | — | 216 | 2078 | 1862 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 406 | 412 | 6 |
| fr | (register, 0x4000, 8) | ? | — | 193 | 2062 | 1869 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 489 | 1282 | 793 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 555 | 1282 | 727 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 359 | 440 | 81 |
| pcVar7 | (register, 0x4008, 8) | ? | — | 497 | 1282 | 785 |
| pcVar7 | (register, 0x4008, 8) | ? | — | 583 | 1282 | 699 |
| buf | (register, 0x4008, 8) | ? | — | 186 | 612 | 426 |
| pcVar8 | (unique, 0x24100, 8) | ? | — | 367 | 411 | 44 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 432 | 436 | 4 |
| count | (register, 0x4010, 8) | ? | — | 73 | 468 | 395 |
| param3 | (register, 0x40c0, 8) | ? | — | 157 | 727 | 570 |
| lVar13 | (unique, 0x24100, 8) | ? | — | 650 | 1528 | 878 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 667 | 1528 | 861 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 616 | 2057 | 1441 |
| lVar13 | (register, 0x40c8, 8) | ? | — | 598 | 1527 | 929 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| buf | uchar * | 1 |
| count | typedef ssize_t __kernel_ssize_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar9 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |
| sVar9 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |
| sVar9 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |
| sVar9 | typedef ssize_t __kernel_ssize_t | (register, 0x4000, 8) |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| pcVar7 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar9 | (register, 0x4098, 8) | 0x3eb208 | COPY@0x3eb208 |
| local_64 | (unique, 0x1000024d, 1) | 0x3eb184 | MULTIEQUAL@0x3eb124 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eaf94 | INDIRECT@0x3eafa4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eaffc | INDIRECT@0x3eb00c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eb050 | INDIRECT@0x3eb060 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eb0a4 | MULTIEQUAL@0x3eb0e4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eb0cc | INDIRECT@0x3eb0e0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eb0e4 | MULTIEQUAL@0x3eb124 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x3eb124 | MULTIEQUAL@0x3eaf94, INDIRECT@0x3eb144, MULTIEQUAL@0x3eaffc |
| sVar10 | (unique, 0x10000244, 8) | 0x3eb184 | MULTIEQUAL@0x3eb124 |
| sVar10 | (register, 0x4010, 8) | 0x3eb124 | CAST@0x3eb12c, CAST@0x3eb134, CALLIND@0x3eb144 |
| sVar10 | (register, 0x40c0, 8) | 0x3eb050 | INT_2COMP@0x3eb054, CALLIND@0x3eb060, INT_SUB@0x3eb06c |
| uVar11 | (register, 0x4010, 8) | 0x3eb28c | CALL@0x3eb290 |
| lVar12 | (unique, 0x1000023c, 8) | 0x3eb184 | MULTIEQUAL@0x3eb124, INT_SLESSEQUAL@0x3eb184, COPY@0x3eb208 |
| lVar12 | (register, 0x4098, 8) | 0x3eb124 | INT_SUB@0x3eb124, COPY@0x3eb208, INT_ADD@0x3eaf98, COPY@0x3eb208, INT_ADD@0x3eafdc, PTR... |
| lVar12 | (register, 0x4098, 8) | 0x3eaffc | MULTIEQUAL@0x3eb124, COPY@0x3eb208, INT_SLESSEQUAL@0x3eb0f8, COPY@0x3eb208 |
| pcVar7 | (register, 0x4008, 8) | 0x3eb28c | CALL@0x3eb290 |
| lVar13 | (register, 0x40c8, 8) | 0x3eafd0 | INT_SLESS@0x3eafd0, INT_EQUAL@0x3eafd4, INT_ADD@0x3eafdc, INT_SUB@0x3eafe8 |
| lVar13 | (register, 0x40c8, 8) | 0x3eaf94 | INT_ADD@0x3eaf98, INT_SUB@0x3eaf9c, INT_ADD@0x3eafc4, MULTIEQUAL@0x3eafd0 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 231

## Decompiler AST

Nodes: 664 | Edges: 663

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eaedc | — |
| block_1 | BlockNode | B1 | 0x3eb18c | — |
| block_2 | BlockNode | B2 | 0x3eb198 | — |
| block_3 | BlockNode | B3 | 0x3eaf18 | — |
| block_4 | BlockNode | B4 | 0x3eaf20 | — |
| block_5 | BlockNode | B5 | 0x3eb124 | — |
| block_6 | BlockNode | B6 | 0x3eaf80 | — |
| block_7 | BlockNode | B7 | 0x3eb208 | — |
| block_8 | BlockNode | B8 | 0x3eaf88 | — |
| block_9 | BlockNode | B9 | 0x3eaf94 | — |
| block_10 | BlockNode | B10 | 0x3eafac | — |
| block_11 | BlockNode | B11 | 0x3eafb0 | — |
| block_12 | BlockNode | B12 | 0x3eafb8 | — |
| block_13 | BlockNode | B13 | 0x3eafc4 | — |
| block_14 | BlockNode | B14 | 0x3eafd0 | — |
| block_15 | BlockNode | B15 | 0x3eb1c4 | — |
| block_16 | BlockNode | B16 | 0x3eb1d0 | — |
| block_17 | BlockNode | B17 | 0x3eafd4 | — |
| block_18 | BlockNode | B18 | 0x3eb208 | — |
| block_19 | BlockNode | B19 | 0x3eafd8 | — |
| block_20 | BlockNode | B20 | 0x3eb130 | — |
| block_21 | BlockNode | B21 | 0x3eb138 | — |
| block_22 | BlockNode | B22 | 0x3eb150 | — |
| block_23 | BlockNode | B23 | 0x3eb158 | — |
| block_24 | BlockNode | B24 | 0x3eb164 | — |
| block_25 | BlockNode | B25 | 0x3eb184 | — |
| block_26 | BlockNode | B26 | 0x3eb208 | — |
| block_27 | BlockNode | B27 | 0x3eb22c | — |
| block_28 | BlockNode | B28 | 0x3eb208 | — |
| block_29 | BlockNode | B29 | 0x3eb230 | — |
| block_30 | BlockNode | B30 | 0x3eb23c | — |
| block_31 | BlockNode | B31 | 0x3eaffc | — |
| block_32 | BlockNode | B32 | 0x3eb014 | — |
| block_33 | BlockNode | B33 | 0x3eb208 | — |
| block_34 | BlockNode | B34 | 0x3eb018 | — |
| block_35 | BlockNode | B35 | 0x3eb020 | — |
| block_36 | BlockNode | B36 | 0x3eb02c | — |
| block_37 | BlockNode | B37 | 0x3eb034 | — |
| block_38 | BlockNode | B38 | 0x3eb0c0 | — |
| block_39 | BlockNode | B39 | 0x3eb100 | — |
| block_40 | BlockNode | B40 | 0x3eb0cc | — |
| block_41 | BlockNode | B41 | 0x3eb048 | — |
| block_42 | BlockNode | B42 | 0x3eb050 | — |
| block_43 | BlockNode | B43 | 0x3eb1f8 | — |
| block_44 | BlockNode | B44 | 0x3eb278 | — |
| block_45 | BlockNode | B45 | 0x3eb06c | — |
| block_46 | BlockNode | B46 | 0x3eb078 | — |
| block_47 | BlockNode | B47 | 0x3eb084 | — |
| block_48 | BlockNode | B48 | 0x3eb090 | — |
| block_49 | BlockNode | B49 | 0x3eb0a0 | — |
| block_50 | BlockNode | B50 | 0x3eb0a4 | — |
| block_51 | BlockNode | B51 | 0x3eb0e4 | — |
| block_52 | BlockNode | B52 | 0x3eb208 | — |
| block_53 | BlockNode | B53 | 0x3eb254 | — |
| block_54 | BlockNode | B54 | 0x3eb260 | — |
| block_55 | BlockNode | B55 | 0x3eb28c | — |
| block_56 | BlockNode | B56 | 0x3eb204 | — |
| block_57 | BlockNode | B57 | 0x3eb1bc | — |
| block_58 | BlockNode | B58 | 0x3eb208 | — |
| stmt_0 | StmtNode | assignment | 0x3eaf04 | 0 |
| expr_1 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eaf04 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014b, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3eaf08 | 2 |
| expr_5 | ExprNode | (unique, 0x1000026d, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eaf08 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000026d, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eaf14 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fc, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3eaf14 | 5 |
| expr_11 | ExprNode | None (ram, 0x3eb18c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eaf14 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eaf14 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x100000fb, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eaf1c | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3eaf1c | 9 |
| expr_19 | ExprNode | None (ram, 0x3eb1bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eaf28 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eaf38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eaf38 | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000163, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eaf40 | 13 |
| expr_27 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eaf40 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eaf48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eaf48 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eaf50 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3eaf58 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eaf68 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eaf6c | 20 |
| expr_41 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eaf6c | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019b, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eaf70 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eaf70 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eaf74 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3eaf7c | 25 |
| expr_51 | ExprNode | None (ram, 0x3eb124, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eaf84 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x3eaf84 | 27 |
| expr_55 | ExprNode | None (ram, 0x3eb208, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eaf88 | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3eaf94 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3eaf94 | 30 |
| expr_61 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eaf94 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x3eaf94 | 32 |
| expr_65 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3eaf98 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x100001c3, 8), (const, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x3eaf98 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c3, 8) (register, 0x40c8, 8), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eaf9c | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x40c0, 8), (register, 0x40c8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3eafa4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_74 | StmtNode | assignment | 0x3eafa4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x26c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eafa4 | 38 |
| expr_77 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x26c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eafa8 | 39 |
| expr_79 | ExprNode | (unique, 0x30800, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3eafa8 | 40 |
| expr_81 | ExprNode | None (ram, 0x3eb1c4, 1), (unique, 0x30800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eafac | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3eafac | 42 |
| expr_85 | ExprNode | None (ram, 0x3eafd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3eafb0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000271, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eafb0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000271, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eafb4 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000106, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3eafb4 | 46 |
| expr_93 | ExprNode | None (ram, 0x3eafc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3eafb4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000105, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eafb4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000105, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x3eafb8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eafbc | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3eafc0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eafc0 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x286, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3eafc4 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40c8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eafc4 | 54 |
| expr_109 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3eafcc | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3eafcc | 56 |
| expr_113 | ExprNode | None (ram, 0x3eaf94, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eafd0 | 57 |
| expr_115 | ExprNode | (unique, 0x30800, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3eafd0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3eb1c4, 1), (unique, 0x30800, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eafd0 | 59 |
| expr_119 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eafd0 | 60 |
| expr_121 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3eafd4 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3eafd4 | 62 |
| expr_125 | ExprNode | None (ram, 0x3eb208, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eafdc | 63 |
| expr_127 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3eafe4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3eafe8 | 65 |
| expr_131 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3eafec | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eafec | 67 |
| expr_135 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2ae, 4) | — | — |
| stmt_136 | StmtNode | load | 0x3eaffc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3eaffc | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3eaffc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3eaffc | 71 |
| expr_143 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eb000 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3eb00c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x3eb00c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x144, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3eb00c | 75 |
| expr_151 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x144, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3eb010 | 76 |
| expr_153 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3eb010 | 77 |
| expr_155 | ExprNode | None (ram, 0x3eb254, 1), (unique, 0x30800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3eb014 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x3eb014 | 79 |
| expr_159 | ExprNode | None (ram, 0x3eb208, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x3eb018 | 80 |
| expr_161 | ExprNode | (unique, 0x10000275, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3eb018 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000275, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3eb01c | 82 |
| expr_165 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000118, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3eb01c | 83 |
| expr_167 | ExprNode | None (ram, 0x3eb02c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3eb01c | 84 |
| expr_169 | ExprNode | (unique, 0x10000117, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3eb01c | 85 |
| expr_171 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000117, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | load | 0x3eb020 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3eb024 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3eb028 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3eb028 | 89 |
| expr_179 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x15e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3eb02c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff9c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3eb02c | 91 |
| expr_183 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3eb030 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3eb030 | 93 |
| expr_187 | ExprNode | None (ram, 0x3eb0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3eb034 | 94 |
| expr_189 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3eb038 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | call | 0x3eb03c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eb03c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x167, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3eb03c | 98 |
| expr_197 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x167, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3eb044 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3eb044 | 100 |
| expr_201 | ExprNode | None (ram, 0x3eb0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3eb04c | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | load | 0x3eb050 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3eb050 | 103 |
| expr_207 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3eb050 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x3eb050 | 105 |
| expr_211 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3eb054 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (unique, 0x1000009b, 8), (const, ... | — | — |
| stmt_214 | StmtNode | assignment | 0x3eb054 | 107 |
| expr_215 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40c0, 8) | — | — |
| stmt_216 | StmtNode | call | 0x3eb060 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_218 | StmtNode | assignment | 0x3eb060 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x17a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3eb060 | 110 |
| expr_221 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x17a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3eb068 | 111 |
| expr_223 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x3eb068 | 112 |
| expr_225 | ExprNode | None (ram, 0x3eb1f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3eb06c | 113 |
| expr_227 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3eb074 | 114 |
| expr_229 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3eb074 | 115 |
| expr_231 | ExprNode | None (ram, 0x3eb050, 1), (unique, 0x2200, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3eb074 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c5, 8) (register, 0x40c0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3eb078 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3eb07c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3eb07c | 119 |
| expr_239 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x19b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3eb080 | 120 |
| expr_241 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3eb080 | 121 |
| expr_243 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3eb080 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3eb080 | 123 |
| expr_247 | ExprNode | None (ram, 0x3eb090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x3eb084 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3eb088 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3eb08c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3eb08c | 127 |
| expr_255 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1ab, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3eb090 | 128 |
| expr_257 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3eb098 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3eb098 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3eb09c | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3eb09c | 132 |
| expr_265 | ExprNode | None (ram, 0x3eb0a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | call | 0x3eb0a0 | 133 |
| expr_267 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3eb0a0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x1b4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3eb0a0 | 135 |
| expr_271 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1b4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3eb0a4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x3eb0a4 | 137 |
| expr_275 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3eb0a8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3eb0a8 | 139 |
| expr_279 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1b8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3eb0a8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001db, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3eb0b0 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3eb0b4 | 142 |
| expr_285 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | store | 0x3eb0b8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3eb0b8 | 144 |
| expr_289 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1c1, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3eb0bc | 145 |
| expr_291 | ExprNode | None (ram, 0x3eb0e4, 1) | — | — |
| stmt_292 | StmtNode | load | 0x3eb0c4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000279, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3eb0c4 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3eb0c8 | 148 |
| expr_297 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011a, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x3eb0c8 | 149 |
| expr_299 | ExprNode | None (ram, 0x3eb100, 1), (unique, 0x30c00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3eb0c8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000119, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3eb0c8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x10000119, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3eb0cc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3eb0cc | 153 |
| expr_307 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3eb0d8 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3eb0dc | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3eb0dc | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | call | 0x3eb0e0 | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3eb0e0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x207, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3eb0e0 | 159 |
| expr_319 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x207, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3eb0e4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x3eb0e4 | 161 |
| expr_323 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3eb0e8 | 162 |
| expr_325 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | store | 0x3eb0f0 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3eb0f0 | 164 |
| expr_329 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1ca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3eb0f8 | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x3eb0f8 | 166 |
| expr_333 | ExprNode | None (ram, 0x3eb124, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | call | 0x3eb11c | 167 |
| expr_335 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (const,... | — | — |
| stmt_336 | StmtNode | assignment | 0x3eb11c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x218, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3eb11c | 169 |
| expr_339 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x218, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3eb11c | 170 |
| expr_341 | ExprNode | (unique, 0x1000013b, 8) (const, 0x820075, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3eb120 | 171 |
| expr_343 | ExprNode | None (ram, 0x3eb0cc, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3eb124 | 172 |
| expr_345 | ExprNode | (register, 0x40c0, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3eb124 | 173 |
| expr_347 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x10000244, 8), (regist... | — | — |
| stmt_348 | StmtNode | assignment | 0x3eb124 | 174 |
| expr_349 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x1000023c, 8), (regist... | — | — |
| stmt_350 | StmtNode | assignment | 0x3eb124 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (unique, 0x100... | — | — |
| stmt_352 | StmtNode | assignment | 0x3eb124 | 176 |
| expr_353 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (unique, 0x1000024e, 8), (ram, 0xe3e34... | — | — |
| stmt_354 | StmtNode | assignment | 0x3eb12c | 177 |
| expr_355 | ExprNode | (unique, 0x2200, 1) (register, 0x40c0, 8), (unique, 0x100002ad, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3eb12c | 178 |
| expr_357 | ExprNode | None (ram, 0x3eaf80, 1), (unique, 0x2200, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3eb12c | 179 |
| expr_359 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4010, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3eb134 | 180 |
| expr_361 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002b5, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x3eb134 | 181 |
| expr_363 | ExprNode | None (ram, 0x3eaffc, 1), (unique, 0x2400, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3eb134 | 182 |
| expr_365 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4010, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3eb138 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3eb13c | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x... | — | — |
| stmt_370 | StmtNode | call | 0x3eb144 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_372 | StmtNode | assignment | 0x3eb144 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xc1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3eb144 | 187 |
| expr_375 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3eb14c | 188 |
| expr_377 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3eb14c | 189 |
| expr_379 | ExprNode | None (ram, 0x3eb22c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_380 | StmtNode | load | 0x3eb150 | 190 |
| expr_381 | ExprNode | (unique, 0x10000281, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3eb150 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000281, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3eb154 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011c, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x3eb154 | 193 |
| expr_387 | ExprNode | None (ram, 0x3eb164, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3eb154 | 194 |
| expr_389 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3eb154 | 195 |
| expr_391 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x1000011b, 1), (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | load | 0x3eb158 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3eb15c | 197 |
| expr_395 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3eb160 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3eb160 | 199 |
| expr_399 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xe1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3eb164 | 200 |
| expr_401 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3eb168 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3eb16c | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3eb170 | 203 |
| expr_407 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | store | 0x3eb178 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3eb178 | 205 |
| expr_411 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3eb17c | 206 |
| expr_413 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (unique, 0x100002bd, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x3eb17c | 207 |
| expr_415 | ExprNode | None (ram, 0x3eaffc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3eb17c | 208 |
| expr_417 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4010, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3eb184 | 209 |
| expr_419 | ExprNode | (unique, 0x1000024c, 1) (register, 0x4010, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x3eb184 | 210 |
| expr_421 | ExprNode | None (ram, 0x3eb124, 1), (unique, 0x1000024c, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x3eb184 | 211 |
| expr_423 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3eb184 | 212 |
| expr_425 | ExprNode | (unique, 0x10000244, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3eb184 | 213 |
| expr_427 | ExprNode | (unique, 0x1000024d, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xfffffffffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x3eb184 | 214 |
| expr_429 | ExprNode | (unique, 0x1000024e, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3eb190 | 215 |
| expr_431 | ExprNode | (unique, 0x10000285, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3eb190 | 216 |
| expr_433 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3eb190 | 217 |
| expr_435 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3eb190 | 218 |
| expr_437 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3eb194 | 219 |
| expr_439 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011e, 1), (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eaf04 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 1 | 0x3eaf04 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014b, 8), (const, 0x20, 8) | inferred |
| 2 | 0x3eaf08 | (unique, 0x1000026d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026d, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x3eaf08 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000026d, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000026d, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3eaf14 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000fc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fc, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3eaf14 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb18c, 1) |  | (ram, 0x3eb18c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3eaf14 | (unique, 0x100000fb, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000fb, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 7 | 0x3eaf14 | (unique, 0x100000fc, 1) = int_and((unique, 0x100000fb, 1), (const, 0x1, 1)) | (unique, 0x100000fc, 1) | (unique, 0x100000fb, 1), (const, 0x1, 1) | inferred |
| 8 | 0x3eaf1c | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x3eaf1c | if ((unique, 0x2400, 1)) goto (ram, 0x3eb1bc, 1) |  | (ram, 0x3eb1bc, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x3eaf28 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 11 | 0x3eaf38 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 12 | 0x3eaf38 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000163, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3eaf40 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 14 | 0x3eaf40 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 15 | 0x3eaf48 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 16 | 0x3eaf48 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 17 | 0x3eaf50 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 18 | 0x3eaf58 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x3eaf68 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x3eaf6c | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 21 | 0x3eaf6c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x30, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019b, 8), (const, 0x30, 8) | inferred |
| 22 | 0x3eaf70 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 23 | 0x3eaf70 | (unique, 0x24100, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3eaf74 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 25 | 0x3eaf7c | branch((ram, 0x3eb124, 1)) |  | (ram, 0x3eb124, 1) | inferred |
| 26 | 0x3eaf84 | (unique, 0x2400, 1) = int_sless((register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3eaf84 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb208, 1) |  | (ram, 0x3eb208, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x3eaf88 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x3eaf94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 30 | 0x3eaf94 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 31 | 0x3eaf94 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 32 | 0x3eaf94 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 33 | 0x3eaf98 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x100001c3, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x100001c3, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3eaf98 | (unique, 0x100001c3, 8) = (register, 0x40c8, 8) + (register, 0x4098, 8) | (unique, 0x100001c3, 8) | (register, 0x40c8, 8), (register, 0x4098, 8) | exact |
| 35 | 0x3eaf9c | (register, 0x4010, 8) = (register, 0x40c0, 8) - (register, 0x40c8, 8) | (register, 0x4010, 8) | (register, 0x40c0, 8), (register, 0x40c8, 8) | exact |
| 36 | 0x3eafa4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 37 | 0x3eafa4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x26c, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x26c, 4) | inferred |
| 38 | 0x3eafa4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x26c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x26c, 4) | inferred |
| 39 | 0x3eafa8 | (unique, 0x30800, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3eafa8 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb1c4, 1) |  | (ram, 0x3eb1c4, 1), (unique, 0x30800, 1) | inferred |
| 41 | 0x3eafac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3eafac | if ((unique, 0x31600, 1)) goto (ram, 0x3eafd0, 1) |  | (ram, 0x3eafd0, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x3eafb0 | (unique, 0x10000271, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000271, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 44 | 0x3eafb0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000271, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000271, 4), (const, 0x0, 4) | inferred |
| 45 | 0x3eafb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000106, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000106, 1), (const, 0x0, 1) | inferred |
| 46 | 0x3eafb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eafc4, 1) |  | (ram, 0x3eafc4, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x3eafb4 | (unique, 0x10000105, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000105, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 48 | 0x3eafb4 | (unique, 0x10000106, 1) = int_and((unique, 0x10000105, 1), (const, 0x1, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000105, 1), (const, 0x1, 1) | inferred |
| 49 | 0x3eafb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 50 | 0x3eafbc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 51 | 0x3eafc0 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 52 | 0x3eafc0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x286, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x286, 4) | inferred |
| 53 | 0x3eafc4 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40c8, 8) | exact |
| 54 | 0x3eafc4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 55 | 0x3eafcc | (unique, 0x2400, 1) = int_sless((unique, 0x24100, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 56 | 0x3eafcc | if ((unique, 0x2400, 1)) goto (ram, 0x3eaf94, 1) |  | (ram, 0x3eaf94, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x3eafd0 | (unique, 0x30800, 1) = int_sless((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 58 | 0x3eafd0 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb1c4, 1) |  | (ram, 0x3eb1c4, 1), (unique, 0x30800, 1) | inferred |
| 59 | 0x3eafd0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x24100, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x24100, 8) | inferred |
| 60 | 0x3eafd0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 61 | 0x3eafd4 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3eafd4 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb208, 1) |  | (ram, 0x3eb208, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3eafdc | (unique, 0x24100, 8) = (register, 0x40c8, 8) + (register, 0x4098, 8) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4098, 8) | exact |
| 64 | 0x3eafe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 65 | 0x3eafe8 | (register, 0x4010, 8) = (register, 0x4040, 8) - (register, 0x40c8, 8) | (register, 0x4010, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | exact |
| 66 | 0x3eafec | *((unique, 0x24100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | exact |
| 67 | 0x3eafec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2ae, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2ae, 4) | inferred |
| 68 | 0x3eaffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x3eaffc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x24100, 8) | inferred |
| 70 | 0x3eaffc | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 71 | 0x3eaffc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 72 | 0x3eb000 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 73 | 0x3eb00c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 74 | 0x3eb00c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x144, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x144, 4) | inferred |
| 75 | 0x3eb00c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x144, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x144, 4) | inferred |
| 76 | 0x3eb010 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4000, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3eb010 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb254, 1) |  | (ram, 0x3eb254, 1), (unique, 0x30800, 1) | inferred |
| 78 | 0x3eb014 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3eb014 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb208, 1) |  | (ram, 0x3eb208, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x3eb018 | (unique, 0x10000275, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000275, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 81 | 0x3eb018 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000275, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000275, 4), (const, 0x0, 4) | inferred |
| 82 | 0x3eb01c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000118, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000118, 1), (const, 0x0, 1) | inferred |
| 83 | 0x3eb01c | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb02c, 1) |  | (ram, 0x3eb02c, 1), (unique, 0x30c00, 1) | inferred |
| 84 | 0x3eb01c | (unique, 0x10000117, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000117, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 85 | 0x3eb01c | (unique, 0x10000118, 1) = int_and((unique, 0x10000117, 1), (const, 0x1, 1)) | (unique, 0x10000118, 1) | (unique, 0x10000117, 1), (const, 0x1, 1) | inferred |
| 86 | 0x3eb020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 87 | 0x3eb024 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 88 | 0x3eb028 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 89 | 0x3eb028 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x15e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x15e, 4) | inferred |
| 90 | 0x3eb02c | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff9c, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff9c, 1) | inferred |
| 91 | 0x3eb02c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 92 | 0x3eb030 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3eb030 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb0e4, 1) |  | (ram, 0x3eb0e4, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x3eb034 | (register, 0x40c0, 8) = int_mult((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 95 | 0x3eb038 | (register, 0x4000, 8) = int_or((register, 0x40c0, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3eb03c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x3eb03c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x167, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x167, 4) | inferred |
| 98 | 0x3eb03c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x167, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x167, 4) | inferred |
| 99 | 0x3eb044 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x3eb044 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb0c0, 1) |  | (ram, 0x3eb0c0, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x3eb04c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3eb050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 103 | 0x3eb050 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 104 | 0x3eb050 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 105 | 0x3eb050 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 106 | 0x3eb054 | (register, 0x4008, 8) = ptradd((unique, 0x24100, 8), (unique, 0x1000009b, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (unique, 0x1000009b, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3eb054 | (unique, 0x1000009b, 8) = int_2comp((register, 0x40c0, 8)) | (unique, 0x1000009b, 8) | (register, 0x40c0, 8) | inferred |
| 108 | 0x3eb060 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 109 | 0x3eb060 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x17a, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x17a, 4) | inferred |
| 110 | 0x3eb060 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x17a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x17a, 4) | inferred |
| 111 | 0x3eb068 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3eb068 | if ((unique, 0x2b00, 1)) goto (ram, 0x3eb1f8, 1) |  | (ram, 0x3eb1f8, 1), (unique, 0x2b00, 1) | inferred |
| 113 | 0x3eb06c | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (register, 0x4000, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x4000, 8) | exact |
| 114 | 0x3eb074 | (unique, 0x2200, 1) = int_sless((const, 0x0, 8), (unique, 0x100002c5, 8)) | (unique, 0x2200, 1) | (const, 0x0, 8), (unique, 0x100002c5, 8) | inferred |
| 115 | 0x3eb074 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb050, 1) |  | (ram, 0x3eb050, 1), (unique, 0x2200, 1) | inferred |
| 116 | 0x3eb074 | (unique, 0x100002c5, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100002c5, 8) | (register, 0x40c0, 8) | inferred |
| 117 | 0x3eb078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 118 | 0x3eb07c | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 119 | 0x3eb07c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x19b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x19b, 4) | inferred |
| 120 | 0x3eb080 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 121 | 0x3eb080 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 122 | 0x3eb080 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x3eb080 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb090, 1) |  | (ram, 0x3eb090, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x3eb084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 125 | 0x3eb088 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 126 | 0x3eb08c | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 127 | 0x3eb08c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1ab, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1ab, 4) | inferred |
| 128 | 0x3eb090 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 129 | 0x3eb098 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 130 | 0x3eb098 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3eb09c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3eb09c | if ((unique, 0x31600, 1)) goto (ram, 0x3eb0a4, 1) |  | (ram, 0x3eb0a4, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x3eb0a0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x3eb0a0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1b4, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1b4, 4) | inferred |
| 135 | 0x3eb0a0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1b4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1b4, 4) | inferred |
| 136 | 0x3eb0a4 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 137 | 0x3eb0a4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 138 | 0x3eb0a8 | *((unique, 0x100001db, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (register, 0x4000, 8) | exact |
| 139 | 0x3eb0a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1b8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1b8, 4) | inferred |
| 140 | 0x3eb0a8 | (unique, 0x100001db, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 141 | 0x3eb0b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 142 | 0x3eb0b4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 143 | 0x3eb0b8 | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 144 | 0x3eb0b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1c1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1c1, 4) | inferred |
| 145 | 0x3eb0bc | branch((ram, 0x3eb0e4, 1)) |  | (ram, 0x3eb0e4, 1) | inferred |
| 146 | 0x3eb0c4 | (unique, 0x10000279, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000279, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 147 | 0x3eb0c4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 148 | 0x3eb0c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011a, 1), (const, 0x0, 1) | inferred |
| 149 | 0x3eb0c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb100, 1) |  | (ram, 0x3eb100, 1), (unique, 0x30c00, 1) | inferred |
| 150 | 0x3eb0c8 | (unique, 0x10000119, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000119, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 151 | 0x3eb0c8 | (unique, 0x1000011a, 1) = int_and((unique, 0x10000119, 1), (const, 0x1, 1)) | (unique, 0x1000011a, 1) | (unique, 0x10000119, 1), (const, 0x1, 1) | inferred |
| 152 | 0x3eb0cc | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 153 | 0x3eb0cc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 154 | 0x3eb0d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 155 | 0x3eb0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x3eb0dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 157 | 0x3eb0e0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40c0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 158 | 0x3eb0e0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x207, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x207, 4) | inferred |
| 159 | 0x3eb0e0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x207, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x207, 4) | inferred |
| 160 | 0x3eb0e4 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 161 | 0x3eb0e4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 162 | 0x3eb0e8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 163 | 0x3eb0f0 | *((unique, 0x24100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | exact |
| 164 | 0x3eb0f0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1ca, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1ca, 4) | inferred |
| 165 | 0x3eb0f8 | (unique, 0x2400, 1) = int_slessequal((register, 0x4010, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 166 | 0x3eb0f8 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb124, 1) |  | (ram, 0x3eb124, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x3eb11c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (const, 0xb7, 4), (register, 0x40c0, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (c... | inferred |
| 168 | 0x3eb11c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x218, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x218, 4) | inferred |
| 169 | 0x3eb11c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x218, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x218, 4) | inferred |
| 170 | 0x3eb11c | (unique, 0x1000013b, 8) = copy((const, 0x820075, 8)) | (unique, 0x1000013b, 8) | (const, 0x820075, 8) | inferred |
| 171 | 0x3eb120 | branch((ram, 0x3eb0cc, 1)) |  | (ram, 0x3eb0cc, 1) | inferred |
| 172 | 0x3eb124 | (register, 0x40c0, 8) = (register, 0x4010, 8) - (register, 0x4098, 8) | (register, 0x40c0, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | exact |
| 173 | 0x3eb124 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x10000244, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x10000244, 8), (register, 0x4010, 8) | inferred |
| 174 | 0x3eb124 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x1000023c, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x1000023c, 8), (register, 0x4098, 8) | inferred |
| 175 | 0x3eb124 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (unique, 0x1000024d, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (unique, 0x1000024d, 1), (stack, 0x... | inferred |
| 176 | 0x3eb124 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (unique, 0x1000024e, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (unique, 0x1000024e, 8), (ram, 0xe3e340, 8) | inferred |
| 177 | 0x3eb12c | (unique, 0x2200, 1) = int_slessequal((register, 0x40c0, 8), (unique, 0x100002ad, 8)) | (unique, 0x2200, 1) | (register, 0x40c0, 8), (unique, 0x100002ad, 8) | inferred |
| 178 | 0x3eb12c | if ((unique, 0x2200, 1)) goto (ram, 0x3eaf80, 1) |  | (ram, 0x3eaf80, 1), (unique, 0x2200, 1) | inferred |
| 179 | 0x3eb12c | (unique, 0x100002ad, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002ad, 8) | (register, 0x4010, 8) | inferred |
| 180 | 0x3eb134 | (unique, 0x2400, 1) = int_sless((unique, 0x100002b5, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (unique, 0x100002b5, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3eb134 | if ((unique, 0x2400, 1)) goto (ram, 0x3eaffc, 1) |  | (ram, 0x3eaffc, 1), (unique, 0x2400, 1) | inferred |
| 182 | 0x3eb134 | (unique, 0x100002b5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002b5, 8) | (register, 0x4010, 8) | inferred |
| 183 | 0x3eb138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 184 | 0x3eb13c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 185 | 0x3eb144 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 186 | 0x3eb144 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xc1, 4) | inferred |
| 187 | 0x3eb144 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc1, 4) | inferred |
| 188 | 0x3eb14c | (unique, 0x2b00, 1) = int_sless((const, 0x0, 8), (register, 0x4000, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x3eb14c | if ((unique, 0x2b00, 1)) goto (ram, 0x3eb22c, 1) |  | (ram, 0x3eb22c, 1), (unique, 0x2b00, 1) | inferred |
| 190 | 0x3eb150 | (unique, 0x10000281, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000281, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 191 | 0x3eb150 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000281, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000281, 4), (const, 0x0, 4) | inferred |
| 192 | 0x3eb154 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011c, 1), (const, 0x0, 1) | inferred |
| 193 | 0x3eb154 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb164, 1) |  | (ram, 0x3eb164, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x3eb154 | (unique, 0x1000011b, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 195 | 0x3eb154 | (unique, 0x1000011c, 1) = int_and((unique, 0x1000011b, 1), (const, 0x1, 1)) | (unique, 0x1000011c, 1) | (unique, 0x1000011b, 1), (const, 0x1, 1) | inferred |
| 196 | 0x3eb158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 197 | 0x3eb15c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 198 | 0x3eb160 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 199 | 0x3eb160 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe1, 4) | inferred |
| 200 | 0x3eb164 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 201 | 0x3eb168 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4098, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | exact |
| 202 | 0x3eb16c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 203 | 0x3eb170 | (register, 0x4010, 8) = (register, 0x4040, 8) - (register, 0x4000, 8) | (register, 0x4010, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 204 | 0x3eb178 | *((unique, 0x24100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8) | exact |
| 205 | 0x3eb178 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xf9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xf9, 4) | inferred |
| 206 | 0x3eb17c | (unique, 0x2b00, 1) = int_sless((const, 0x0, 8), (unique, 0x100002bd, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (unique, 0x100002bd, 8) | inferred |
| 207 | 0x3eb17c | if ((unique, 0x2b00, 1)) goto (ram, 0x3eaffc, 1) |  | (ram, 0x3eaffc, 1), (unique, 0x2b00, 1) | inferred |
| 208 | 0x3eb17c | (unique, 0x100002bd, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002bd, 8) | (register, 0x4010, 8) | inferred |
| 209 | 0x3eb184 | (unique, 0x1000024c, 1) = int_slessequal((register, 0x4010, 8), (unique, 0x1000023c, 8)) | (unique, 0x1000024c, 1) | (register, 0x4010, 8), (unique, 0x1000023c, 8) | inferred |
| 210 | 0x3eb184 | if ((unique, 0x1000024c, 1)) goto (ram, 0x3eb124, 1) |  | (ram, 0x3eb124, 1), (unique, 0x1000024c, 1) | inferred |
| 211 | 0x3eb184 | (unique, 0x1000023c, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x1000023c, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 212 | 0x3eb184 | (unique, 0x10000244, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (unique, 0x10000244, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 213 | 0x3eb184 | (unique, 0x1000024d, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (unique, 0x1000024d, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 214 | 0x3eb184 | (unique, 0x1000024e, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x1000024e, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 215 | 0x3eb190 | (unique, 0x10000285, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000285, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 216 | 0x3eb190 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 217 | 0x3eb190 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3eb190 | (unique, 0x4a300, 1) = subpiece((unique, 0x10000285, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000285, 8), (const, 0x0, 4) | inferred |
| 219 | 0x3eb194 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011e, 1), (const, 0x0, 1) | inferred |
| 220 | 0x3eb194 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb204, 1) |  | (ram, 0x3eb204, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x3eb194 | (unique, 0x1000011d, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000011d, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 222 | 0x3eb194 | (unique, 0x1000011e, 1) = int_and((unique, 0x1000011d, 1), (const, 0x1, 1)) | (unique, 0x1000011e, 1) | (unique, 0x1000011d, 1), (const, 0x1, 1) | inferred |
| 223 | 0x3eb1b0 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000133, 8), (const, 0x68, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000133, 8), (c... | inferred |
| 224 | 0x3eb1b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2f7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2f7, 4) | inferred |
| 225 | 0x3eb1b0 | (unique, 0x10000133, 8) = copy((const, 0x81fec4, 8)) | (unique, 0x10000133, 8) | (const, 0x81fec4, 8) | inferred |
| 226 | 0x3eb1b4 | (register, 0x4098, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 227 | 0x3eb1b8 | branch((ram, 0x3eb208, 1)) |  | (ram, 0x3eb208, 1) | inferred |
| 228 | 0x3eb1bc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 229 | 0x3eb1c0 | branch((ram, 0x3eb208, 1)) |  | (ram, 0x3eb208, 1) | inferred |
| 230 | 0x3eb1c4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 231 | 0x3eb1c8 | (unique, 0x1000028d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000028d, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 232 | 0x3eb1c8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000028d, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000028d, 8), (const, 0x0, 4) | inferred |
| 233 | 0x3eb1cc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000120, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000120, 1), (const, 0x0, 1) | inferred |
| 234 | 0x3eb1cc | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb204, 1) |  | (ram, 0x3eb204, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x3eb1cc | (unique, 0x1000011f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000011f, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 236 | 0x3eb1cc | (unique, 0x10000120, 1) = int_and((unique, 0x1000011f, 1), (const, 0x1, 1)) | (unique, 0x10000120, 1) | (unique, 0x1000011f, 1), (const, 0x1, 1) | inferred |
| 237 | 0x3eb1ec | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000143, 8), (const, 0xc0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000143, 8), (c... | inferred |
| 238 | 0x3eb1ec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2d7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2d7, 4) | inferred |
| 239 | 0x3eb1ec | (unique, 0x10000143, 8) = copy((const, 0x820117, 8)) | (unique, 0x10000143, 8) | (const, 0x820117, 8) | inferred |
| 240 | 0x3eb1fc | (unique, 0x10000295, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000295, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 241 | 0x3eb1fc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000295, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000295, 8), (const, 0x0, 4) | inferred |
| 242 | 0x3eb200 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000122, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000122, 1), (const, 0x0, 1) | inferred |
| 243 | 0x3eb200 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb278, 1) |  | (ram, 0x3eb278, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x3eb200 | (unique, 0x10000121, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000121, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 245 | 0x3eb200 | (unique, 0x10000122, 1) = int_and((unique, 0x10000121, 1), (const, 0x1, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000121, 1), (const, 0x1, 1) | inferred |
| 246 | 0x3eb204 | (register, 0x4098, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 247 | 0x3eb204 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 248 | 0x3eb208 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 249 | 0x3eb208 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 250 | 0x3eb208 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 251 | 0x3eb208 | (register, 0x4000, 8) = copy((unique, 0x1000023c, 8)) | (register, 0x4000, 8) | (unique, 0x1000023c, 8) | inferred |
| 252 | 0x3eb208 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 253 | 0x3eb208 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 254 | 0x3eb208 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 255 | 0x3eb208 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 256 | 0x3eb208 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 257 | 0x3eb208 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 258 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 260 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((unique, 0x1000024e, 8)) | (ram, 0xe3e340, 8) | (unique, 0x1000024e, 8) | inferred |
| 261 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 263 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 264 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 265 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 267 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 269 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 270 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 271 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 272 | 0x3eb228 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 273 | 0x3eb228 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x3eb22c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x3eb22c | if ((unique, 0x31600, 1)) goto (ram, 0x3eb208, 1) |  | (ram, 0x3eb208, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x3eb234 | (unique, 0x1000029d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000029d, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 277 | 0x3eb234 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000029d, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000029d, 8), (const, 0x0, 4) | inferred |
| 278 | 0x3eb238 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000124, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000124, 1), (const, 0x0, 1) | inferred |
| 279 | 0x3eb238 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb204, 1) |  | (ram, 0x3eb204, 1), (unique, 0x30c00, 1) | inferred |
| 280 | 0x3eb238 | (unique, 0x10000123, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000123, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 281 | 0x3eb238 | (unique, 0x10000124, 1) = int_and((unique, 0x10000123, 1), (const, 0x1, 1)) | (unique, 0x10000124, 1) | (unique, 0x10000123, 1), (const, 0x1, 1) | inferred |
| 282 | 0x3eb248 | (register, 0x4008, 8) = copy((const, 0x81ff51, 8)) | (register, 0x4008, 8) | (const, 0x81ff51, 8) | inferred |
| 283 | 0x3eb24c | (register, 0x4010, 8) = copy((const, 0x85, 8)) | (register, 0x4010, 8) | (const, 0x85, 8) | inferred |
| 284 | 0x3eb250 | branch((ram, 0x3eb28c, 1)) |  | (ram, 0x3eb28c, 1) | inferred |
| 285 | 0x3eb258 | (unique, 0x100002a5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a5, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 286 | 0x3eb258 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002a5, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002a5, 8), (const, 0x0, 4) | inferred |
| 287 | 0x3eb25c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000126, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000126, 1), (const, 0x0, 1) | inferred |
| 288 | 0x3eb25c | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb204, 1) |  | (ram, 0x3eb204, 1), (unique, 0x30c00, 1) | inferred |
| 289 | 0x3eb25c | (unique, 0x10000125, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000125, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 290 | 0x3eb25c | (unique, 0x10000126, 1) = int_and((unique, 0x10000125, 1), (const, 0x1, 1)) | (unique, 0x10000126, 1) | (unique, 0x10000125, 1), (const, 0x1, 1) | inferred |
| 291 | 0x3eb26c | (unique, 0x23700, 8) = copy((const, 0x81ffb3, 8)) | (unique, 0x23700, 8) | (const, 0x81ffb3, 8) | inferred |
| 292 | 0x3eb270 | (register, 0x4010, 8) = copy((const, 0x98, 8)) | (register, 0x4010, 8) | (const, 0x98, 8) | inferred |
| 293 | 0x3eb274 | branch((ram, 0x3eb28c, 1)) |  | (ram, 0x3eb28c, 1) | inferred |
| 294 | 0x3eb284 | (unique, 0x23700, 8) = copy((const, 0x820014, 8)) | (unique, 0x23700, 8) | (const, 0x820014, 8) | inferred |
| 295 | 0x3eb288 | (register, 0x4010, 8) = copy((const, 0xaa, 8)) | (register, 0x4010, 8) | (const, 0xaa, 8) | inferred |
| 296 | 0x3eb28c | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 297 | 0x3eb28c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 298 | 0x3eb28c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 299 | 0x3eb290 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (reg... | inferred |
| 300 | 0x3eb290 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1f1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1f1, 4) | inferred |
| 301 | 0x3eb294 | branch((ram, 0x3eb204, 1)) |  | (ram, 0x3eb204, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x3eaedc\n0x3eaf14"]
    BB1["Block 1\n0x3eb18c\n0x3eb194"]
    BB2["Block 2\n0x3eb198\n0x3eb1b8"]
    BB3["Block 3\n0x3eaf18\n0x3eaf1c"]
    BB4["Block 4\n0x3eaf20\n0x3eaf7c"]
    BB5["Block 5\n0x3eb124\n0x3eb12c"]
    BB6["Block 6\n0x3eaf80\n0x3eaf84"]
    BB7["Block 7\n0x3eb208\n0x3eb228"]
    BB8["Block 8\n0x3eaf88\n0x3eaf90"]
    BB9["Block 9\n0x3eaf94\n0x3eafa8"]
    BB10["Block 10\n0x3eafac\n0x3eafac"]
    BB11["Block 11\n0x3eafb0\n0x3eafb4"]
    BB12["Block 12\n0x3eafb8\n0x3eafc0"]
    BB13["Block 13\n0x3eafc4\n0x3eafcc"]
    BB14["Block 14\n0x3eafd0\n0x3eafd0"]
    BB15["Block 15\n0x3eb1c4\n0x3eb1cc"]
    BB16["Block 16\n0x3eb1d0\n0x3eb228"]
    BB17["Block 17\n0x3eafd4\n0x3eafd4"]
    BB18["Block 18\n0x3eb208\n0x3eb228"]
    BB19["Block 19\n0x3eafd8\n0x3eaff4"]
    BB20["Block 20\n0x3eb130\n0x3eb134"]
    BB21["Block 21\n0x3eb138\n0x3eb14c"]
    BB22["Block 22\n0x3eb150\n0x3eb154"]
    BB23["Block 23\n0x3eb158\n0x3eb160"]
    BB24["Block 24\n0x3eb164\n0x3eb17c"]
    BB25["Block 25\n0x3eb184\n0x3eb184"]
    BB26["Block 26\n0x3eb208\n0x3eb228"]
    BB27["Block 27\n0x3eb22c\n0x3eb22c"]
    BB28["Block 28\n0x3eb208\n0x3eb228"]
    BB29["Block 29\n0x3eb230\n0x3eb238"]
    BB30["Block 30\n0x3eb23c\n0x3eb250"]
    BB31["Block 31\n0x3eaffc\n0x3eb010"]
    BB32["Block 32\n0x3eb014\n0x3eb014"]
    BB33["Block 33\n0x3eb208\n0x3eb228"]
    BB34["Block 34\n0x3eb018\n0x3eb01c"]
    BB35["Block 35\n0x3eb020\n0x3eb028"]
    BB36["Block 36\n0x3eb02c\n0x3eb030"]
    BB37["Block 37\n0x3eb034\n0x3eb044"]
    BB38["Block 38\n0x3eb0c0\n0x3eb0c8"]
    BB39["Block 39\n0x3eb100\n0x3eb120"]
    BB40["Block 40\n0x3eb0cc\n0x3eb0e0"]
    BB41["Block 41\n0x3eb048\n0x3eb04c"]
    BB42["Block 42\n0x3eb050\n0x3eb068"]
    BB43["Block 43\n0x3eb1f8\n0x3eb200"]
    BB44["Block 44\n0x3eb278\n0x3eb288"]
    BB45["Block 45\n0x3eb06c\n0x3eb074"]
    BB46["Block 46\n0x3eb078\n0x3eb080"]
    BB47["Block 47\n0x3eb084\n0x3eb08c"]
    BB48["Block 48\n0x3eb090\n0x3eb09c"]
    BB49["Block 49\n0x3eb0a0\n0x3eb0a0"]
    BB50["Block 50\n0x3eb0a4\n0x3eb0bc"]
    BB51["Block 51\n0x3eb0e4\n0x3eb0f8"]
    BB52["Block 52\n0x3eb208\n0x3eb228"]
    BB53["Block 53\n0x3eb254\n0x3eb25c"]
    BB54["Block 54\n0x3eb260\n0x3eb274"]
    BB55["Block 55\n0x3eb28c\n0x3eb294"]
    BB56["Block 56\n0x3eb204\n0x3eb204"]
    BB57["Block 57\n0x3eb1bc\n0x3eb1c0"]
    BB58["Block 58\n0x3eb208\n0x3eb228"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB56
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB58
    BB3 -->|"branch false"| BB57
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB58
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB56
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB58
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB5
    BB25 -->|"branch true"| BB58
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB58
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB56
    BB30 -->|"fallthrough"| BB55
    BB31 -->|"branch false"| BB53
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB58
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB51
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB51
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB56
    BB44 -->|"fallthrough"| BB55
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB42
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB5
    BB51 -->|"branch true"| BB58
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eaedc | 0x3eaf14 | 0 | 2 |
| 1 | 0x3eb18c | 0x3eb194 | 1 | 2 |
| 2 | 0x3eb198 | 0x3eb1b8 | 1 | 1 |
| 3 | 0x3eaf18 | 0x3eaf1c | 1 | 2 |
| 4 | 0x3eaf20 | 0x3eaf7c | 1 | 1 |
| 5 | 0x3eb124 | 0x3eb12c | 3 | 2 |
| 6 | 0x3eaf80 | 0x3eaf84 | 1 | 2 |
| 7 | 0x3eb208 | 0x3eb228 | 1 | 0 |
| 8 | 0x3eaf88 | 0x3eaf90 | 1 | 1 |
| 9 | 0x3eaf94 | 0x3eafa8 | 2 | 2 |
| 10 | 0x3eafac | 0x3eafac | 1 | 2 |
| 11 | 0x3eafb0 | 0x3eafb4 | 1 | 2 |
| 12 | 0x3eafb8 | 0x3eafc0 | 1 | 1 |
| 13 | 0x3eafc4 | 0x3eafcc | 2 | 2 |
| 14 | 0x3eafd0 | 0x3eafd0 | 2 | 2 |
| 15 | 0x3eb1c4 | 0x3eb1cc | 2 | 2 |
| 16 | 0x3eb1d0 | 0x3eb228 | 1 | 0 |
| 17 | 0x3eafd4 | 0x3eafd4 | 1 | 2 |
| 18 | 0x3eb208 | 0x3eb228 | 1 | 0 |
| 19 | 0x3eafd8 | 0x3eaff4 | 1 | 1 |
| 20 | 0x3eb130 | 0x3eb134 | 1 | 2 |
| 21 | 0x3eb138 | 0x3eb14c | 1 | 2 |
| 22 | 0x3eb150 | 0x3eb154 | 1 | 2 |
| 23 | 0x3eb158 | 0x3eb160 | 1 | 1 |
| 24 | 0x3eb164 | 0x3eb17c | 2 | 2 |
| 25 | 0x3eb184 | 0x3eb184 | 2 | 2 |
| 26 | 0x3eb208 | 0x3eb228 | 1 | 0 |
| 27 | 0x3eb22c | 0x3eb22c | 1 | 2 |
| 28 | 0x3eb208 | 0x3eb228 | 1 | 0 |
| 29 | 0x3eb230 | 0x3eb238 | 1 | 2 |
| 30 | 0x3eb23c | 0x3eb250 | 1 | 1 |
| 31 | 0x3eaffc | 0x3eb010 | 2 | 2 |
| 32 | 0x3eb014 | 0x3eb014 | 1 | 2 |
| 33 | 0x3eb208 | 0x3eb228 | 1 | 0 |
| 34 | 0x3eb018 | 0x3eb01c | 1 | 2 |
| 35 | 0x3eb020 | 0x3eb028 | 1 | 1 |
| 36 | 0x3eb02c | 0x3eb030 | 2 | 2 |
| 37 | 0x3eb034 | 0x3eb044 | 1 | 2 |
| 38 | 0x3eb0c0 | 0x3eb0c8 | 1 | 2 |
| 39 | 0x3eb100 | 0x3eb120 | 1 | 1 |
| 40 | 0x3eb0cc | 0x3eb0e0 | 2 | 1 |
| 41 | 0x3eb048 | 0x3eb04c | 1 | 1 |
| 42 | 0x3eb050 | 0x3eb068 | 2 | 2 |
| 43 | 0x3eb1f8 | 0x3eb200 | 1 | 2 |
| 44 | 0x3eb278 | 0x3eb288 | 1 | 1 |
| 45 | 0x3eb06c | 0x3eb074 | 1 | 2 |
| 46 | 0x3eb078 | 0x3eb080 | 1 | 2 |
| 47 | 0x3eb084 | 0x3eb08c | 1 | 1 |
| 48 | 0x3eb090 | 0x3eb09c | 2 | 2 |
| 49 | 0x3eb0a0 | 0x3eb0a0 | 1 | 1 |
| 50 | 0x3eb0a4 | 0x3eb0bc | 2 | 1 |
| 51 | 0x3eb0e4 | 0x3eb0f8 | 3 | 2 |
| 52 | 0x3eb208 | 0x3eb228 | 1 | 0 |
| 53 | 0x3eb254 | 0x3eb25c | 1 | 2 |
| 54 | 0x3eb260 | 0x3eb274 | 1 | 1 |
| 55 | 0x3eb28c | 0x3eb294 | 3 | 1 |
| 56 | 0x3eb204 | 0x3eb204 | 6 | 1 |
| 57 | 0x3eb1bc | 0x3eb1c0 | 1 | 1 |
| 58 | 0x3eb208 | 0x3eb228 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x3eaedc\n0x3eaf17"]
    BB1["Block 1\n0x3eaf18\n0x3eaf1f"]
    BB2["Block 2\n0x3eaf20\n0x3eaf7f"]
    BB3["Block 3\n0x3eaf80\n0x3eaf87"]
    BB4["Block 4\n0x3eaf88\n0x3eaf93"]
    BB5["Block 5\n0x3eaf94\n0x3eafab"]
    BB6["Block 6\n0x3eafac\n0x3eafaf"]
    BB7["Block 7\n0x3eafb0\n0x3eafb7"]
    BB8["Block 8\n0x3eafb8\n0x3eafc3"]
    BB9["Block 9\n0x3eafc4\n0x3eafcf"]
    BB10["Block 10\n0x3eafd0\n0x3eafd3"]
    BB11["Block 11\n0x3eafd4\n0x3eafd7"]
    BB12["Block 12\n0x3eafd8\n0x3eaff7"]
    BB13["Block 13\n0x3eaff8\n0x3eaffb"]
    BB14["Block 14\n0x3eaffc\n0x3eb013"]
    BB15["Block 15\n0x3eb014\n0x3eb017"]
    BB16["Block 16\n0x3eb018\n0x3eb01f"]
    BB17["Block 17\n0x3eb020\n0x3eb02b"]
    BB18["Block 18\n0x3eb02c\n0x3eb033"]
    BB19["Block 19\n0x3eb034\n0x3eb047"]
    BB20["Block 20\n0x3eb048\n0x3eb04f"]
    BB21["Block 21\n0x3eb050\n0x3eb06b"]
    BB22["Block 22\n0x3eb06c\n0x3eb077"]
    BB23["Block 23\n0x3eb078\n0x3eb083"]
    BB24["Block 24\n0x3eb084\n0x3eb08f"]
    BB25["Block 25\n0x3eb090\n0x3eb09f"]
    BB26["Block 26\n0x3eb0a0\n0x3eb0a3"]
    BB27["Block 27\n0x3eb0a4\n0x3eb0bf"]
    BB28["Block 28\n0x3eb0c0\n0x3eb0cb"]
    BB29["Block 29\n0x3eb0cc\n0x3eb0e3"]
    BB30["Block 30\n0x3eb0e4\n0x3eb0fb"]
    BB31["Block 31\n0x3eb0fc\n0x3eb0ff"]
    BB32["Block 32\n0x3eb100\n0x3eb11b"]
    BB33["Block 33\n0x3eb11c\n0x3eb123"]
    BB34["Block 34\n0x3eb124\n0x3eb12f"]
    BB35["Block 35\n0x3eb130\n0x3eb137"]
    BB36["Block 36\n0x3eb138\n0x3eb14f"]
    BB37["Block 37\n0x3eb150\n0x3eb157"]
    BB38["Block 38\n0x3eb158\n0x3eb163"]
    BB39["Block 39\n0x3eb164\n0x3eb17f"]
    BB40["Block 40\n0x3eb180\n0x3eb187"]
    BB41["Block 41\n0x3eb188\n0x3eb18b"]
    BB42["Block 42\n0x3eb18c\n0x3eb197"]
    BB43["Block 43\n0x3eb198\n0x3eb1af"]
    BB44["Block 44\n0x3eb1b0\n0x3eb1bb"]
    BB45["Block 45\n0x3eb1bc\n0x3eb1c3"]
    BB46["Block 46\n0x3eb1c4\n0x3eb1cf"]
    BB47["Block 47\n0x3eb1d0\n0x3eb1eb"]
    BB48["Block 48\n0x3eb1ec\n0x3eb1f7"]
    BB49["Block 49\n0x3eb1f8\n0x3eb203"]
    BB50["Block 50\n0x3eb204\n0x3eb207"]
    BB51["Block 51\n0x3eb208\n0x3eb22b"]
    BB52["Block 52\n0x3eb22c\n0x3eb22f"]
    BB53["Block 53\n0x3eb230\n0x3eb23b"]
    BB54["Block 54\n0x3eb23c\n0x3eb253"]
    BB55["Block 55\n0x3eb254\n0x3eb25f"]
    BB56["Block 56\n0x3eb260\n0x3eb277"]
    BB57["Block 57\n0x3eb278\n0x3eb28b"]
    BB58["Block 58\n0x3eb28c\n0x3eb297"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB45
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB34
    BB3 -->|"CONDITIONAL JUMP"| BB51
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB46
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB46
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB51
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB34
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB51
    BB14 -->|"CONDITIONAL JUMP"| BB55
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB51
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB49
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB29
    BB34 -->|"CONDITIONAL JUMP"| BB3
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB14
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB52
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB14
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB34
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB51
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB51
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"CONDITIONAL JUMP"| BB57
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB50
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"CONDITIONAL JUMP"| BB50
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eaedc | 0x3eaf17 | 15 |
| 1 | 0x3eaf18 | 0x3eaf1f | 2 |
| 2 | 0x3eaf20 | 0x3eaf7f | 24 |
| 3 | 0x3eaf80 | 0x3eaf87 | 2 |
| 4 | 0x3eaf88 | 0x3eaf93 | 3 |
| 5 | 0x3eaf94 | 0x3eafab | 6 |
| 6 | 0x3eafac | 0x3eafaf | 1 |
| 7 | 0x3eafb0 | 0x3eafb7 | 2 |
| 8 | 0x3eafb8 | 0x3eafc3 | 3 |
| 9 | 0x3eafc4 | 0x3eafcf | 3 |
| 10 | 0x3eafd0 | 0x3eafd3 | 1 |
| 11 | 0x3eafd4 | 0x3eafd7 | 1 |
| 12 | 0x3eafd8 | 0x3eaff7 | 8 |
| 13 | 0x3eaff8 | 0x3eaffb | 1 |
| 14 | 0x3eaffc | 0x3eb013 | 6 |
| 15 | 0x3eb014 | 0x3eb017 | 1 |
| 16 | 0x3eb018 | 0x3eb01f | 2 |
| 17 | 0x3eb020 | 0x3eb02b | 3 |
| 18 | 0x3eb02c | 0x3eb033 | 2 |
| 19 | 0x3eb034 | 0x3eb047 | 5 |
| 20 | 0x3eb048 | 0x3eb04f | 2 |
| 21 | 0x3eb050 | 0x3eb06b | 7 |
| 22 | 0x3eb06c | 0x3eb077 | 3 |
| 23 | 0x3eb078 | 0x3eb083 | 3 |
| 24 | 0x3eb084 | 0x3eb08f | 3 |
| 25 | 0x3eb090 | 0x3eb09f | 4 |
| 26 | 0x3eb0a0 | 0x3eb0a3 | 1 |
| 27 | 0x3eb0a4 | 0x3eb0bf | 7 |
| 28 | 0x3eb0c0 | 0x3eb0cb | 3 |
| 29 | 0x3eb0cc | 0x3eb0e3 | 6 |
| 30 | 0x3eb0e4 | 0x3eb0fb | 6 |
| 31 | 0x3eb0fc | 0x3eb0ff | 1 |
| 32 | 0x3eb100 | 0x3eb11b | 7 |
| 33 | 0x3eb11c | 0x3eb123 | 2 |
| 34 | 0x3eb124 | 0x3eb12f | 3 |
| 35 | 0x3eb130 | 0x3eb137 | 2 |
| 36 | 0x3eb138 | 0x3eb14f | 6 |
| 37 | 0x3eb150 | 0x3eb157 | 2 |
| 38 | 0x3eb158 | 0x3eb163 | 3 |
| 39 | 0x3eb164 | 0x3eb17f | 7 |
| 40 | 0x3eb180 | 0x3eb187 | 2 |
| 41 | 0x3eb188 | 0x3eb18b | 1 |
| 42 | 0x3eb18c | 0x3eb197 | 3 |
| 43 | 0x3eb198 | 0x3eb1af | 6 |
| 44 | 0x3eb1b0 | 0x3eb1bb | 3 |
| 45 | 0x3eb1bc | 0x3eb1c3 | 2 |
| 46 | 0x3eb1c4 | 0x3eb1cf | 3 |
| 47 | 0x3eb1d0 | 0x3eb1eb | 7 |
| 48 | 0x3eb1ec | 0x3eb1f7 | 3 |
| 49 | 0x3eb1f8 | 0x3eb203 | 3 |
| 50 | 0x3eb204 | 0x3eb207 | 1 |
| 51 | 0x3eb208 | 0x3eb22b | 9 |
| 52 | 0x3eb22c | 0x3eb22f | 1 |
| 53 | 0x3eb230 | 0x3eb23b | 3 |
| 54 | 0x3eb23c | 0x3eb253 | 6 |
| 55 | 0x3eb254 | 0x3eb25f | 3 |
| 56 | 0x3eb260 | 0x3eb277 | 6 |
| 57 | 0x3eb278 | 0x3eb28b | 5 |
| 58 | 0x3eb28c | 0x3eb297 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 9 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 19 |
| 5 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 5 | 25 |
| 21 | 27 |
| 27 | 29 |
| 29 | 30 |
| 20 | 31 |
| 31 | 32 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 36 | 51 |
| 31 | 53 |
| 53 | 54 |
| 20 | 55 |
| 0 | 56 |
| 3 | 57 |
| 0 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | buf | uchar * |
| parameter | count | typedef ssize_t __kernel_ssize_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    icy_fullread["icy_fullread"]
    None_callee[""]
    icy_fullread --->|"indirect"| None_callee
    None_callee[""]
    icy_fullread --->|"indirect"| None_callee
    malloc_callee["malloc"]
    icy_fullread -->|"call"| malloc_callee
    None_callee[""]
    icy_fullread --->|"indirect"| None_callee
    free_callee["free"]
    icy_fullread -->|"call"| free_callee
    None_callee[""]
    icy_fullread --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    icy_fullread -->|"call"| fprintf_callee
    None_callee[""]
    icy_fullread --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    icy_fullread -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    icy_fullread -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    icy_fullread -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eafa4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eb00c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3eb03c` | No | Yes | malloc |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eb060` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3eb0a0` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eb0e0` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb11c` | No | Yes | fprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eb144` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb1b0` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb1ec` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb290` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7e8` | — | — | DATA | No | Yes |
| `0x86c088` | — | — | INDIRECTION | No | Yes |
| `0x89cd90` | — | — | DATA | No | Yes |
| `0x3ea73c` | default_init | — | DATA | No | Yes |
