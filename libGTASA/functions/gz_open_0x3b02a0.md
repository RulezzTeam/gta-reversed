# Function: `gz_open`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b02a0` |
| **Signature** | `gzFile gz_open(char * path, char * mode, int fd)` |
| **Return Type** | `typedef gzFile voidp` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x3b02a0` .. `0x3b0557` |

## Function Metadata

**Comment:**

gzio.c:73
DWARF DIE: 1962b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b02a0
 * Signature: gzFile gz_open(char * path, char * mode, int fd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: crc32 @ 0x321280 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: inflateInit2_ @ 0x323660 | (global)
 * CALLEE: deflateInit2_ @ 0x319900 | (global)
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: fdopen @ 0x319f90 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: destroy @ 0x3b1a00 | (global)
 * CALLEE: check_header @ 0x3b0c44 | (global)
 * CALLEE: ftell @ 0x31dda0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: FILE * | FILE
 * TYPE: Byte * | Byte
 * TYPE: undefined4 * | undefined4
 * TYPE: gz_stream * | gz_stream
 */

/* gzio.c:73
   DWARF DIE: 1962b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

gzFile gz_open(char *path,char *mode,int fd)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uLong uVar6;
  size_t sVar7;
  char *pcVar8;
  Byte *pBVar9;
  undefined4 *puVar10;
  FILE *param0;
  long lVar11;
  uint uVar12;
  gz_stream *s;
  long *plVar13;
  long alStack_98 [10];
  long local_48;
  
                    /* Unresolved local var: char[80] fmode@[DW_OP_breg31(sp): +40]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int strategy@[???]
                       Unresolved local var: int level@[???]
                       Unresolved local var: char * m@[???]
                       Unresolved local var: int err@[???]
                       Unresolved local var: gz_stream * s@[???] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  s = (gz_stream *)0x0;
  pcVar8 = path;
  if ((path == (char *)0x0) || (mode == (char *)0x0)) goto LAB_003b0508;
  s = malloc(0xb8);
  pcVar8 = (char *)0x0;
  if (s == (gz_stream *)0x0) goto LAB_003b0508;
  (s->stream).next_in = (Bytef *)0x0;
  (s->stream).next_out = (Bytef *)0x0;
  (s->stream).avail_out = 0;
  (s->stream).avail_in = 0;
  (s->stream).opaque = (voidpf)0x0;
  (s->stream).zfree = (free_func)0x0;
  (s->stream).zalloc = (alloc_func)0x0;
  s->file = (FILE *)0x0;
  s->z_err = 0;
  s->z_eof = 0;
  s->outbuf = (Byte *)0x0;
  s->inbuf = (Byte *)0x0;
  uVar6 = crc32(0,(Bytef *)0x0,0);
  s->crc = uVar6;
  s->msg = (char *)0x0;
  s->transparent = 0;
  sVar7 = strlen(path);
  pcVar8 = malloc(sVar7 + 1);
  s->path = pcVar8;
  if (pcVar8 != (char *)0x0) {
    plVar13 = alStack_98;
    strcpy(pcVar8,path);
    iVar4 = 0;
    uVar5 = 0xffffffff;
    s->mode = '\0';
    do {
      bVar1 = *mode;
      if (bVar1 == 0x72) {
        s->mode = 'r';
        bVar1 = *mode;
      }
      uVar12 = (uint)bVar1;
      if ((uVar12 == 0x77) || (uVar12 == 0x61)) {
        s->mode = 'w';
        uVar12 = (uint)(byte)*mode;
      }
      uVar3 = uVar12 - 0x30;
      if (9 < uVar12 - 0x30) {
        uVar3 = uVar5;
        if (uVar12 == 0x66) {
          iVar4 = 1;
          uVar12 = 0x68;
        }
        else if (uVar12 == 0x68) {
          iVar4 = 2;
        }
        else {
          *(char *)plVar13 = (char)uVar12;
          uVar12 = (uint)(byte)*mode;
          plVar13 = (long *)((long)plVar13 + 1);
        }
      }
      uVar5 = uVar3;
    } while ((plVar13 != &local_48) && (mode = mode + 1, uVar12 != 0));
    if (s->mode == 'w') {
      iVar4 = deflateInit2_((z_streamp)s,uVar5,8,-0xf,8,iVar4,"1.1.3",0x70);
      pBVar9 = malloc(0x4000);
      s->outbuf = pBVar9;
      (s->stream).next_out = pBVar9;
      if (iVar4 == 0) {
joined_r0x003b0474:
        if (pBVar9 != (Byte *)0x0) {
          (s->stream).avail_out = 0x4000;
          puVar10 = (undefined4 *)__errno();
          *puVar10 = 0;
          if (fd < 0) {
            param0 = fopen(path,(char *)alStack_98);
            s->file = (FILE *)param0;
          }
          else {
            param0 = fdopen(fd,(char *)alStack_98);
            s->file = (FILE *)param0;
          }
          if (param0 != (FILE *)0x0) {
            if (s->mode == 'w') {
              uVar5 = fprintf(param0,"%c%c%c%c%c%c%c%c%c%c",'\x1f',0x8b,'\b','\0','\0','\0','\0',
                              '\0','\0','\x03');
              pcVar8 = (char *)(ulong)uVar5;
              lVar11 = 10;
            }
            else {
              check_header(s);
              pcVar8 = (char *)ftell((FILE *)s->file);
              lVar11 = (long)pcVar8 - (ulong)(s->stream).avail_in;
            }
            s->startpos = lVar11;
            goto LAB_003b0508;
          }
        }
      }
    }
    else if (s->mode != '\0') {
      pBVar9 = malloc(0x4000);
      s->inbuf = pBVar9;
      (s->stream).next_in = pBVar9;
      iVar4 = inflateInit2_((z_streamp_conflict1)s,-0xf,"1.1.3",0x70);
      if (iVar4 == 0) {
        pBVar9 = s->inbuf;
        goto joined_r0x003b0474;
      }
    }
  }
  uVar5 = destroy(s);
  pcVar8 = (char *)(ulong)uVar5;
  s = (gz_stream *)0x0;
LAB_003b0508:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar8);
  }
  return s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b02b8` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3b02bc` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3b02bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b02bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 4 | `0x3b02cc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x3b02d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x3b02d4` | **CBRANCH** | `` | `(ram, 0x3b0508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b02d4` | **COPY** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x3b02d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3b02d8` | **CBRANCH** | `` | `(ram, 0x3b0508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b02e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xb8, 8)` | Direct function call |
| 11 | `0x3b02e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b02e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3b02e8` | **CBRANCH** | `` | `(ram, 0x3b0508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3b02e8` | **COPY** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b02fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3b02fc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b02fc` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3b0300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3b0300` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3b0300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b0304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3b0304` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3b0304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b0308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x3b0308` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b0308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b030c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3b030c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b030c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b0310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x3b0310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x3b0310` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b0310` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3b0310` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100001d3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b0310` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100001e3, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x3b0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x3b0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x3b0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3b0314` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b0314` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b0314` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b0314` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b0314` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3b0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x3b0318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 47 | `0x3b0318` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3b031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 49 | `0x3b031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x3b031c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b031c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b0324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x3b0324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b0328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x3b0328` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3b032c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 57 | `0x3b0330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x3b0330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3b0334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x3b0334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b0338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x3b0338` | **CBRANCH** | `` | `(ram, 0x3b04fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3b0340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b0344` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x3b0344` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3b0348` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x3b034c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b0350` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 69 | `0x3b035c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x3b035c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b0360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 72 | `0x3b0360` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3b0360` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3b0360` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x1000036b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3b0360` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x10000373, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3b0360` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x1000037b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3b0360` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x1000037f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3b0364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| 79 | `0x3b0368` | **CBRANCH** | `` | `(ram, 0x3b0374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3b036c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x72, 1)` | Store value to memory address |
| 81 | `0x3b036c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3b0370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 83 | `0x3b0374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x77, 4)` | Integer equality comparison (==) |
| 84 | `0x3b0374` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3b0378` | **CBRANCH** | `` | `(ram, 0x3b0384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3b037c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x61, 4)` | Integer equality comparison (==) |
| 87 | `0x3b0380` | **CBRANCH** | `` | `(ram, 0x3b038c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3b0384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x77, 1)` | Store value to memory address |
| 89 | `0x3b0384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3b0388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 91 | `0x3b0388` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100003e3, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x3b0388` | **CAST** | `(unique, 0x100003e3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x3b038c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x30, 4)` | Integer subtraction |
| 94 | `0x3b038c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3b0394` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 96 | `0x3b0394` | **CBRANCH** | `` | `(ram, 0x3b03b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3b0394` | **COPY** | `(unique, 0x100003cf, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 98 | `0x3b03a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3b03a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000377, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x3b03a8` | **CBRANCH** | `` | `(ram, 0x3b0360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3b03b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x66, 4)` | Integer equality comparison (==) |
| 102 | `0x3b03b4` | **CBRANCH** | `` | `(ram, 0x3b03d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3b03b4` | **COPY** | `(unique, 0x100003d7, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 104 | `0x3b03b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x68, 4)` | Integer equality comparison (==) |
| 105 | `0x3b03bc` | **CBRANCH** | `` | `(ram, 0x3b03e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3b03c0` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 107 | `0x3b03c4` | **INT_NOTEQUAL** | `(unique, 0x1000036a, 1)` | `(unique, 0x1000036b, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 108 | `0x3b03c8` | **CBRANCH** | `` | `(ram, 0x3b03a4, 1), (unique, 0x1000036a, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3b03c8` | **MULTIEQUAL** | `(unique, 0x1000036b, 8)` | `(unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (unique, 0x100003bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3b03c8` | **MULTIEQUAL** | `(unique, 0x10000373, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3b03c8` | **MULTIEQUAL** | `(unique, 0x10000377, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3b03c8` | **MULTIEQUAL** | `(unique, 0x100003d3, 4)` | `(unique, 0x100003d7, 4), (unique, 0x100003d7, 4), (unique, 0x100003d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3b03c8` | **MULTIEQUAL** | `(unique, 0x1000037f, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3b03c8` | **COPY** | `(unique, 0x100003ab, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 115 | `0x3b03c8` | **COPY** | `(unique, 0x1000037b, 4)` | `(unique, 0x100003d3, 4)` | Direct copy/assignment of a value |
| 116 | `0x3b03d0` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 117 | `0x3b03d4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x68, 4)` | Direct copy/assignment of a value |
| 118 | `0x3b03dc` | **COPY** | `(unique, 0x100003b3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 119 | `0x3b03e4` | **INT_ADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x1, 8)` | Integer addition |
| 120 | `0x3b03e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 121 | `0x3b03e4` | **SUBPIECE** | `(unique, 0x74800, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3b03e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3b03e4` | **CAST** | `(unique, 0x100003e4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 124 | `0x3b03e4` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x100003ec, 8)` | Type cast without changing bit representation |
| 125 | `0x3b03e4` | **CAST** | `(unique, 0x100003f4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 126 | `0x3b03e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 127 | `0x3b03e8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x100003fc, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x3b03e8` | **CAST** | `(unique, 0x100003fc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 129 | `0x3b03f0` | **COPY** | `(unique, 0x100003bb, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 130 | `0x3b03f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x3b03f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b03f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| 133 | `0x3b03fc` | **CBRANCH** | `` | `(ram, 0x3b043c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3b0400` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x3b0400` | **CBRANCH** | `` | `(ram, 0x3b04fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3b0408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4000, 8)` | Direct function call |
| 137 | `0x3b0408` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000037f, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3b0410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x3b0410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3b0414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x3b0414` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3b0414` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3b0428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323660, 8), (unique, 0x10000405, 8), (const, 0xfffffff1, 4), ...` | Direct function call |
| 144 | `0x3b0428` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3b0428` | **COPY** | `(unique, 0x10000173, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 146 | `0x3b0428` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 147 | `0x3b042c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x3b042c` | **CBRANCH** | `` | `(ram, 0x3b04fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3b0430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3b0430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3b0458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319900, 8), (unique, 0x100003fd, 8), (unique, 0x1000037b, 4),...` | Direct function call |
| 152 | `0x3b0458` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x1000037f, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3b0458` | **COPY** | `(unique, 0x1000017b, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 154 | `0x3b0458` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 155 | `0x3b0464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4000, 8)` | Direct function call |
| 156 | `0x3b0464` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3b0468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 158 | `0x3b0468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b046c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 160 | `0x3b046c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3b046c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3b0470` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x3b0470` | **CBRANCH** | `` | `(ram, 0x3b04fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3b0474` | **INT_NOTEQUAL** | `(unique, 0x10000300, 1)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x3b0474` | **CBRANCH** | `` | `(ram, 0x3b04fc, 1), (unique, 0x10000300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3b0474` | **MULTIEQUAL** | `(unique, 0x10000301, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3b0474` | **MULTIEQUAL** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3b047c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4)` | Store value to memory address |
| 169 | `0x3b047c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3b047c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3b0480` | **CALL** | `(unique, 0x1000040d, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 172 | `0x3b0480` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000301, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3b0480` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000040d, 8)` | Type cast without changing bit representation |
| 174 | `0x3b0484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3b0488` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 176 | `0x3b048c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 177 | `0x3b048c` | **CBRANCH** | `` | `(ram, 0x3b04ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3b0494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319f90, 8), (register, 0x4010, 4), (unique, 0x10000425, 8)` | Direct function call |
| 179 | `0x3b0494` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3b0494` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x3b0498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042d, 8)` | Store value to memory address |
| 182 | `0x3b0498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3b0498` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 184 | `0x3b04a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x3b04a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3b04a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x77, 1)` | Integer equality comparison (==) |
| 187 | `0x3b04a8` | **CBRANCH** | `` | `(ram, 0x3b0534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3b04e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d8a0, 8), (unique, 0x1000015a, 8), (unique, 0x10000183, 8),...` | Direct function call |
| 189 | `0x3b04e0` | **INT_ZEXT** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x3b04e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000162, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3b04e0` | **COPY** | `(unique, 0x10000183, 8)` | `(const, 0x81922d, 8)` | Direct copy/assignment of a value |
| 192 | `0x3b04e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000044d, 8)` | Type cast without changing bit representation |
| 193 | `0x3b04e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 194 | `0x3b04e8` | **BRANCH** | `` | `(ram, 0x3b054c, 1)` | Unconditional jump to target address |
| 195 | `0x3b04f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x10000415, 8)` | Direct function call |
| 196 | `0x3b04f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3b04f0` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x3b04f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8)` | Store value to memory address |
| 199 | `0x3b04f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3b04f4` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 201 | `0x3b04f8` | **INT_NOTEQUAL** | `(unique, 0x10000159, 1)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x3b04f8` | **CBRANCH** | `` | `(ram, 0x3b04a0, 1), (unique, 0x10000159, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3b04f8` | **MULTIEQUAL** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3b04f8` | **MULTIEQUAL** | `(unique, 0x10000162, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3b04fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (unique, 0x1000037f, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3b0500` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b1a00, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x3b0500` | **INT_ZEXT** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x3b0500` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3b0500` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 210 | `0x3b0504` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x3b0508` | **INT_ADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 212 | `0x3b0508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x3b0508` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000039b, 8), (unique, 0x1000039b, 8), (unique, 0x1000016a...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3b0508` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3b0508` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3b0508` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000045d, 8)` | Type cast without changing bit representation |
| 217 | `0x3b0510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 218 | `0x3b0514` | **CBRANCH** | `` | `(ram, 0x3b0554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3b0518` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 220 | `0x3b0530` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 221 | `0x3b0538` | **CALL** | `` | `(ram, 0x3b0c44, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x3b0538` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000162, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3b053c` | **LOAD** | `(unique, 0x10000435, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3b053c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3b053c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000435, 8)` | Type cast without changing bit representation |
| 226 | `0x3b0540` | **CALL** | `(unique, 0x1000043d, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x3b0540` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3b0540` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 229 | `0x3b0544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x3b0544` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x3b0544` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3b0544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3b0548` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000445, 8), (register, 0x4040, 8)` | Integer subtraction |
| 234 | `0x3b0548` | **CAST** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 235 | `0x3b054c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 236 | `0x3b054c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3b054c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3b054c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3b054c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3b0550` | **BRANCH** | `` | `(ram, 0x3b0508, 1)` | Unconditional jump to target address |
| 241 | `0x3b0554` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 242 | `0x3b0554` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 243 | `0x3b0554` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x100003cf, 4) | ? | — | 1924 | 1941 | 17 |
| uVar3 | (unique, 0x100003d3, 4) | ? | — | 1924 | 1942 | 18 |
| uVar3 | (unique, 0x100003d7, 4) | ? | — | 1924 | 1943 | 19 |
| iVar4 | (unique, 0x10000373, 4) | ? | — | 444 | 1922 | 1478 |
| iVar4 | (register, 0x4000, 4) | ? | — | 444 | 453 | 9 |
| iVar4 | (register, 0x4000, 4) | ? | — | 261 | 262 | 1 |
| iVar4 | (register, 0x4028, 4) | ? | — | 1430 | 1922 | 492 |
| iVar4 | (register, 0x4028, 4) | ? | — | 1429 | 1430 | 1 |
| iVar4 | (register, 0x4028, 4) | ? | — | 1433 | 1922 | 489 |
| iVar4 | (register, 0x4028, 4) | ? | — | 1432 | 1922 | 490 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 138 | 1448 | 1310 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 137 | 1448 | 1311 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 155 | 1448 | 1293 |
| lVar2 | (unique, 0x100000b4, 8) | ? | — | 33 | 570 | 537 |
| sVar7 | (register, 0x4000, 8) | ? | — | 96 | 100 | 4 |
| pcVar8 | (unique, 0x1000016a, 8) | ? | — | 989 | 1851 | 862 |
| pcVar8 | (unique, 0x1000039b, 8) | ? | — | 989 | 1933 | 944 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 323 | 989 | 666 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 989 | 1961 | 972 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 988 | 989 | 1 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 988 | 1960 | 972 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 988 | 1959 | 971 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 105 | 119 | 14 |
| uVar5 | (unique, 0x1000037b, 4) | ? | — | 444 | 1942 | 1498 |
| uVar5 | (register, 0x4000, 4) | ? | — | 402 | 978 | 576 |
| uVar5 | (register, 0x4000, 4) | ? | — | 271 | 980 | 709 |
| uVar5 | (register, 0x4008, 4) | ? | — | 1485 | 1943 | 458 |
| uVar5 | (register, 0x4008, 4) | ? | — | 1485 | 1486 | 1 |
| path | (register, 0x4000, 8) | ? | — | 42 | 1933 | 1891 |
| uVar6 | (register, 0x4000, 8) | ? | — | 83 | 88 | 5 |
| mode | (unique, 0x23700, 8) | ? | — | 215 | 1326 | 1111 |
| mode | (register, 0x4008, 8) | ? | — | 44 | 1326 | 1282 |
| mode | (register, 0x40b0, 8) | ? | — | 137 | 1326 | 1189 |
| param0 | (unique, 0x1000015a, 8) | ? | — | 402 | 1849 | 1447 |
| param0 | (register, 0x4000, 8) | ? | — | 421 | 1954 | 1533 |
| param0 | (register, 0x4000, 8) | ? | — | 348 | 1956 | 1608 |
| fd | (register, 0x4010, 4) | ? | — | 343 | 348 | 5 |
| lVar11 | (register, 0x4040, 8) | ? | — | 406 | 1196 | 790 |
| lVar11 | (register, 0x4040, 8) | ? | — | 403 | 1196 | 793 |
| lVar11 | (register, 0x4040, 8) | ? | — | 418 | 1196 | 778 |
| pBVar9 | (unique, 0x10000309, 8) | ? | — | 455 | 1907 | 1452 |
| pBVar9 | (register, 0x4000, 8) | ? | — | 448 | 1907 | 1459 |
| pBVar9 | (register, 0x4000, 8) | ? | — | 240 | 245 | 5 |
| pBVar9 | (register, 0x4040, 8) | ? | — | 265 | 1907 | 1642 |
| puVar10 | (register, 0x4000, 8) | ? | — | 340 | 1952 | 1612 |
| plVar13 | (unique, 0x23700, 8) | ? | — | 1332 | 1877 | 545 |
| plVar13 | (unique, 0x1000036b, 8) | ? | — | 485 | 1921 | 1436 |
| plVar13 | (unique, 0x100003ab, 8) | ? | — | 1921 | 1935 | 14 |
| plVar13 | (unique, 0x100003b3, 8) | ? | — | 1921 | 1936 | 15 |
| plVar13 | (unique, 0x100003bb, 8) | ? | — | 1921 | 1937 | 16 |
| plVar13 | (register, 0x40c0, 8) | ? | — | 1332 | 1948 | 616 |
| local_48 | (unique, 0x10000162, 8) | ? | — | 1608 | 1850 | 242 |
| local_48 | (unique, 0x10000301, 8) | ? | — | 1605 | 1906 | 301 |
| local_48 | (unique, 0x1000037f, 8) | ? | — | 1601 | 1925 | 324 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 1615 | 1581 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1596 | 1615 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1597 | 1598 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1598 | 1599 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1599 | 1618 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1600 | 1621 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1613 | 1925 | 312 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1613 | 1925 | 312 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1603 | 1604 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1604 | 1906 | 302 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1601 | 1602 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1602 | 1906 | 304 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1605 | 1607 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1607 | 1850 | 243 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1610 | 1614 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1606 | 1850 | 244 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1611 | 1618 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1611 | 1615 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 281 | 1615 | 1334 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1608 | 1609 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1609 | 1614 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1614 | 1615 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1612 | 1612 | 0 |
| uVar12 | (unique, 0x10000377, 4) | ? | — | 219 | 1923 | 1704 |
| uVar12 | (register, 0x4058, 4) | ? | — | 186 | 1923 | 1737 |
| uVar12 | (register, 0x4058, 4) | ? | — | 138 | 1445 | 1307 |
| uVar12 | (register, 0x4058, 4) | ? | — | 185 | 1445 | 1260 |
| uVar12 | (register, 0x4058, 4) | ? | — | 1447 | 1923 | 476 |
| uVar12 | (register, 0x4058, 4) | ? | — | 499 | 1923 | 1424 |
| s | (register, 0x4000, 8) | ? | — | 48 | 1951 | 1903 |
| s | (register, 0x4098, 8) | ? | — | 288 | 1319 | 1031 |
| s | (register, 0x4098, 8) | ? | — | 38 | 1319 | 1281 |
| s | (register, 0x4098, 8) | ? | — | 272 | 1319 | 1047 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |
| mode | char * | 3 |
| fd | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar7 | typedef size_t ulong | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| pcVar8 | char * | (register, 0x4000, 8) |
| path | char * | (register, 0x4000, 8) |
| uVar6 | typedef uLong ulong | (register, 0x4000, 8) |
| param0 | FILE * | (register, 0x4000, 8) |
| param0 | FILE * | (register, 0x4000, 8) |
| pBVar9 | Byte * | (register, 0x4000, 8) |
| pBVar9 | Byte * | (register, 0x4000, 8) |
| puVar10 | undefined4 * | (register, 0x4000, 8) |
| s | gz_stream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x100003d3, 4) | 0x3b03c8 | COPY@0x3b03c8 |
| iVar4 | (unique, 0x10000373, 4) | 0x3b03c8 | MULTIEQUAL@0x3b0360, CALL@0x3b0458 |
| iVar4 | (register, 0x4028, 4) | 0x3b0360 | MULTIEQUAL@0x3b03c8, MULTIEQUAL@0x3b03c8 |
| bVar1 | (unique, 0x4a100, 1) | 0x3b0374 | INT_ZEXT@0x3b0360 |
| pcVar8 | (register, 0x4000, 8) | 0x3b0508 | CALL@0x3b0554 |
| pcVar8 | (register, 0x4000, 8) | 0x3b054c | MULTIEQUAL@0x3b0508 |
| uVar5 | (register, 0x4008, 4) | 0x3b0360 | COPY@0x3b03b4 |
| mode | (register, 0x40b0, 8) | 0x3b0360 | LOAD@0x3b0360, LOAD@0x3b0370, LOAD@0x3b0388, LOAD@0x3b03e8, PTRADD@0x3b03a4 |
| param0 | (unique, 0x1000015a, 8) | 0x3b04f8 | INT_NOTEQUAL@0x3b04f8, CALL@0x3b04e0 |
| lVar11 | (register, 0x4040, 8) | 0x3b054c | STORE@0x3b054c |
| pBVar9 | (unique, 0x10000309, 8) | 0x3b0474 | INT_NOTEQUAL@0x3b0474 |
| plVar13 | (unique, 0x1000036b, 8) | 0x3b03c8 | MULTIEQUAL@0x3b0360, INT_NOTEQUAL@0x3b03c4 |
| plVar13 | (register, 0x40c0, 8) | 0x3b0360 | COPY@0x3b03dc, CAST@0x3b03e4, CAST@0x3b03e4, COPY@0x3b03c8, MULTIEQUAL@0x3b03c8 |
| local_48 | (unique, 0x10000162, 8) | 0x3b04f8 | INDIRECT@0x3b0538, INDIRECT@0x3b04e0, MULTIEQUAL@0x3b04fc |
| local_48 | (unique, 0x10000301, 8) | 0x3b0474 | INDIRECT@0x3b0480, MULTIEQUAL@0x3b04fc |
| local_48 | (unique, 0x1000037f, 8) | 0x3b03c8 | MULTIEQUAL@0x3b0360, INDIRECT@0x3b0458, INDIRECT@0x3b0408, MULTIEQUAL@0x3b04fc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3b0360 | INDIRECT@0x3b03e4, MULTIEQUAL@0x3b03c8, MULTIEQUAL@0x3b03c8, MULTIEQUAL@0x3b03c8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3b04fc | INDIRECT@0x3b0500 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3b0508 | INT_NOTEQUAL@0x3b0510, INDIRECT@0x3b0554 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3b054c | MULTIEQUAL@0x3b0508 |
| uVar12 | (unique, 0x10000377, 4) | 0x3b03c8 | INT_NOTEQUAL@0x3b03a8 |
| uVar12 | (register, 0x4058, 4) | 0x3b038c | INT_SUB@0x3b038c, INT_EQUAL@0x3b03b0, INT_EQUAL@0x3b03b8, SUBPIECE@0x3b03e4, MULTIEQUAL... |
| s | (register, 0x4098, 8) | 0x3b0508 | COPY@0x3b0518 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 265

## Decompiler AST

Nodes: 525 | Edges: 524

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b02a0 | — |
| block_1 | BlockNode | B1 | 0x3b02d8 | — |
| block_2 | BlockNode | B2 | 0x3b02dc | — |
| block_3 | BlockNode | B3 | 0x3b02ec | — |
| block_4 | BlockNode | B4 | 0x3b033c | — |
| block_5 | BlockNode | B5 | 0x3b0360 | — |
| block_6 | BlockNode | B6 | 0x3b036c | — |
| block_7 | BlockNode | B7 | 0x3b0374 | — |
| block_8 | BlockNode | B8 | 0x3b037c | — |
| block_9 | BlockNode | B9 | 0x3b0384 | — |
| block_10 | BlockNode | B10 | 0x3b038c | — |
| block_11 | BlockNode | B11 | 0x3b03b0 | — |
| block_12 | BlockNode | B12 | 0x3b03d0 | — |
| block_13 | BlockNode | B13 | 0x3b03b8 | — |
| block_14 | BlockNode | B14 | 0x3b03e4 | — |
| block_15 | BlockNode | B15 | 0x3b03c0 | — |
| block_16 | BlockNode | B16 | 0x3b03c8 | — |
| block_17 | BlockNode | B17 | 0x3b03a4 | — |
| block_18 | BlockNode | B18 | 0x3b03f4 | — |
| block_19 | BlockNode | B19 | 0x3b043c | — |
| block_20 | BlockNode | B20 | 0x3b0400 | — |
| block_21 | BlockNode | B21 | 0x3b0404 | — |
| block_22 | BlockNode | B22 | 0x3b0430 | — |
| block_23 | BlockNode | B23 | 0x3b0474 | — |
| block_24 | BlockNode | B24 | 0x3b0478 | — |
| block_25 | BlockNode | B25 | 0x3b04ec | — |
| block_26 | BlockNode | B26 | 0x3b0490 | — |
| block_27 | BlockNode | B27 | 0x3b04f8 | — |
| block_28 | BlockNode | B28 | 0x3b04a0 | — |
| block_29 | BlockNode | B29 | 0x3b0534 | — |
| block_30 | BlockNode | B30 | 0x3b04ac | — |
| block_31 | BlockNode | B31 | 0x3b054c | — |
| block_32 | BlockNode | B32 | 0x3b04fc | — |
| block_33 | BlockNode | B33 | 0x3b0508 | — |
| block_34 | BlockNode | B34 | 0x3b0518 | — |
| block_35 | BlockNode | B35 | 0x3b0554 | — |
| stmt_0 | StmtNode | call | 0x3b02b8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b02bc | 1 |
| expr_3 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b02bc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b02bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003db, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b02cc | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b02d4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3b02d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x3b0508, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b02d4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b02d8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3b02d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b0508, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3b02e0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b02e0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b02e8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3b02e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b0508, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b02e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3b02fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b02fc | 16 |
| expr_33 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b02fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3b0300 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b0300 | 19 |
| expr_39 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b0300 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3b0304 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b0304 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b0304 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3b0308 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b0308 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b0308 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3b030c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b030c | 28 |
| expr_57 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b030c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0x50, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3b0310 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x3b0310 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b0310 | 32 |
| expr_65 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b0310 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b0310 | 34 |
| expr_69 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001d3, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b0310 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100001e3, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3b0314 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3b0314 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3b0314 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3b0314 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b0314 | 40 |
| expr_81 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b0314 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b0314 | 42 |
| expr_85 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b0314 | 43 |
| expr_87 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b0314 | 44 |
| expr_89 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3b0314 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3b0318 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (... | — | — |
| stmt_94 | StmtNode | assignment | 0x3b0318 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3b031c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3b031c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b031c | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b031c | 51 |
| expr_103 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3b0324 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b0324 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3b0328 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b0328 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b032c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3b0330 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b0330 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3b0334 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b0334 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b0338 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3b0338 | 62 |
| expr_125 | ExprNode | None (ram, 0x3b04fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b0340 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_128 | StmtNode | call | 0x3b0344 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b0344 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b0348 | 66 |
| expr_133 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b034c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b0350 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 4) (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3b035c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b035c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3b0360 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b0360 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b0360 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b0360 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x1000036b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b0360 | 75 |
| expr_151 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (unique, 0x10000373, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b0360 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x1000037b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b0360 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x100... | — | — |
| stmt_156 | StmtNode | assignment | 0x3b0364 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3b0368 | 79 |
| expr_159 | ExprNode | None (ram, 0x3b0374, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3b036c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x72, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b036c | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3b0370 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b0374 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x77, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b0374 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x3b0378 | 85 |
| expr_171 | ExprNode | None (ram, 0x3b0384, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b037c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x61, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3b0380 | 87 |
| expr_175 | ExprNode | None (ram, 0x3b038c, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | store | 0x3b0384 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x77, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b0384 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3b0388 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b0388 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 4) (unique, 0x100003e3, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b0388 | 92 |
| expr_185 | ExprNode | (unique, 0x100003e3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b038c | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x30, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b038c | 94 |
| expr_189 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b0394 | 95 |
| expr_191 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3b0394 | 96 |
| expr_193 | ExprNode | None (ram, 0x3b03b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b0394 | 97 |
| expr_195 | ExprNode | (unique, 0x100003cf, 4) (unique, 0x78c00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b03a4 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b03a8 | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000377, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3b03a8 | 100 |
| expr_201 | ExprNode | None (ram, 0x3b0360, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b03b0 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x66, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3b03b4 | 102 |
| expr_205 | ExprNode | None (ram, 0x3b03d0, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b03b4 | 103 |
| expr_207 | ExprNode | (unique, 0x100003d7, 4) (register, 0x4008, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b03b8 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x68, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3b03bc | 105 |
| expr_211 | ExprNode | None (ram, 0x3b03e4, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b03c0 | 106 |
| expr_213 | ExprNode | (register, 0x4028, 4) (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b03c4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000036a, 1) (unique, 0x1000036b, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x3b03c8 | 108 |
| expr_217 | ExprNode | None (ram, 0x3b03a4, 1), (unique, 0x1000036a, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b03c8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (un... | — | — |
| stmt_220 | StmtNode | assignment | 0x3b03c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000373, 4) (register, 0x4028, 4), (register, 0x4028, 4), (regist... | — | — |
| stmt_222 | StmtNode | assignment | 0x3b03c8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000377, 4) (register, 0x4058, 4), (register, 0x4058, 4), (regist... | — | — |
| stmt_224 | StmtNode | assignment | 0x3b03c8 | 112 |
| expr_225 | ExprNode | (unique, 0x100003d3, 4) (unique, 0x100003d7, 4), (unique, 0x100003d7, 4), (un... | — | — |
| stmt_226 | StmtNode | assignment | 0x3b03c8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000037f, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x3b03c8 | 114 |
| expr_229 | ExprNode | (unique, 0x100003ab, 8) (register, 0x40c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b03c8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000037b, 4) (unique, 0x100003d3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b03d0 | 116 |
| expr_233 | ExprNode | (register, 0x4028, 4) (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b03d4 | 117 |
| expr_235 | ExprNode | (register, 0x4058, 4) (const, 0x68, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b03dc | 118 |
| expr_237 | ExprNode | (unique, 0x100003b3, 8) (register, 0x40c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b03e4 | 119 |
| expr_239 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | store | 0x3b03e4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f4, 8), (unique, 0x74800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b03e4 | 121 |
| expr_243 | ExprNode | (unique, 0x74800, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b03e4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b03e4 | 123 |
| expr_247 | ExprNode | (unique, 0x100003e4, 8) (register, 0x40c0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b03e4 | 124 |
| expr_249 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b03e4 | 125 |
| expr_251 | ExprNode | (unique, 0x100003f4, 8) (register, 0x40c0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3b03e8 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b03e8 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 4) (unique, 0x100003fc, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b03e8 | 128 |
| expr_257 | ExprNode | (unique, 0x100003fc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b03f0 | 129 |
| expr_259 | ExprNode | (unique, 0x100003bb, 8) (register, 0x40c0, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3b03f4 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b03f4 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3b03f8 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x3b03fc | 133 |
| expr_267 | ExprNode | None (ram, 0x3b043c, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b0400 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x3b0400 | 135 |
| expr_271 | ExprNode | None (ram, 0x3b04fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | call | 0x3b0408 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b0408 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x1000037f, 8), (const, 0xf0, 4) | — | — |
| stmt_276 | StmtNode | store | 0x3b0410 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b0410 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_280 | StmtNode | store | 0x3b0414 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b0414 | 141 |
| expr_283 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b0414 | 142 |
| expr_285 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | call | 0x3b0428 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x323660, 8), (unique, 0x10000405, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3b0428 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b0428 | 145 |
| expr_291 | ExprNode | (unique, 0x10000173, 8) (const, 0x817220, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b0428 | 146 |
| expr_293 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b042c | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3b042c | 148 |
| expr_297 | ExprNode | None (ram, 0x3b04fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3b0430 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b0430 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_302 | StmtNode | call | 0x3b0458 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x319900, 8), (unique, 0x100003fd, 8), (unique, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x3b0458 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x1000037f, 8), (const, 0x1bc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b0458 | 153 |
| expr_307 | ExprNode | (unique, 0x1000017b, 8) (const, 0x817220, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b0458 | 154 |
| expr_309 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | call | 0x3b0464 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b0464 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1c0, 4) | — | — |
| stmt_314 | StmtNode | store | 0x3b0468 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b0468 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3b046c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3b046c | 160 |
| expr_321 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b046c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b0470 | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3b0470 | 163 |
| expr_327 | ExprNode | None (ram, 0x3b04fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b0474 | 164 |
| expr_329 | ExprNode | (unique, 0x10000300, 1) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x3b0474 | 165 |
| expr_331 | ExprNode | None (ram, 0x3b04fc, 1), (unique, 0x10000300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b0474 | 166 |
| expr_333 | ExprNode | (unique, 0x10000301, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x3b0474 | 167 |
| expr_335 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3b047c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b047c | 169 |
| expr_339 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b047c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | call | 0x3b0480 | 171 |
| expr_343 | ExprNode | (unique, 0x1000040d, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b0480 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000301, 8), (const, 0x14a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b0480 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (unique, 0x1000040d, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b0484 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_350 | StmtNode | store | 0x3b0488 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b048c | 176 |
| expr_353 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3b048c | 177 |
| expr_355 | ExprNode | None (ram, 0x3b04ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_356 | StmtNode | call | 0x3b0494 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x319f90, 8), (register, 0x4010, 4), (unique, 0x1... | — | — |
| stmt_358 | StmtNode | assignment | 0x3b0494 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x15c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b0494 | 180 |
| expr_361 | ExprNode | (unique, 0x10000425, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | store | 0x3b0498 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b0498 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b0498 | 183 |
| expr_367 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3b04a0 | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b04a0 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b04a4 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x77, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x3b04a8 | 187 |
| expr_375 | ExprNode | None (ram, 0x3b0534, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | call | 0x3b04e0 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (ram, 0x31d8a0, 8), (unique, 0x1000015a, 8), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x3b04e0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b04e0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000162, 8), (const, 0x192, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3b04e0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000183, 8) (const, 0x81922d, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b04e0 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (unique, 0x1000044d, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b04e4 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3b04e8 | 194 |
| expr_389 | ExprNode | None (ram, 0x3b054c, 1) | — | — |
| stmt_390 | StmtNode | call | 0x3b04f0 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_392 | StmtNode | assignment | 0x3b04f0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1a5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b04f0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000415, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | store | 0x3b04f4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b04f4 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b04f4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b04f8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000159, 1) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x3b04f8 | 202 |
| expr_405 | ExprNode | None (ram, 0x3b04a0, 1), (unique, 0x10000159, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b04f8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b04f8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000162, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x3b04fc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (unique, 0x100... | — | — |
| stmt_412 | StmtNode | call | 0x3b0500 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (ram, 0x3b1a00, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b0500 | 207 |
| expr_415 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b0500 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b0500 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x10000455, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b0504 | 210 |
| expr_421 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b0508 | 211 |
| expr_423 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3b0508 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b0508 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (unique, 0x1000039b, 8), (unique, 0x1000039b, 8), (uniq... | — | — |
| stmt_428 | StmtNode | assignment | 0x3b0508 | 214 |
| expr_429 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_430 | StmtNode | assignment | 0x3b0508 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_432 | StmtNode | assignment | 0x3b0508 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045d, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b0510 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x3b0514 | 218 |
| expr_437 | ExprNode | None (ram, 0x3b0554, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b0518 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_440 | StmtNode | return | 0x3b0530 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | call | 0x3b0538 | 221 |
| expr_443 | ExprNode | None (ram, 0x3b0c44, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b0538 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000162, 8), (const, 0x19a, 4) | — | — |
| stmt_446 | StmtNode | load | 0x3b053c | 223 |
| expr_447 | ExprNode | (unique, 0x10000435, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b053c | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3b053c | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (unique, 0x10000435, 8) | — | — |
| stmt_452 | StmtNode | call | 0x3b0540 | 226 |
| expr_453 | ExprNode | (unique, 0x1000043d, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3b0540 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b0540 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (unique, 0x1000043d, 8) | — | — |
| stmt_458 | StmtNode | load | 0x3b0544 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3b0544 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b0544 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b02b8 | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3b02bc | (unique, 0x100003db, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x100003db, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 2 | 0x3b02bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b02bc | (unique, 0xc200, 8) = cast((unique, 0x100003db, 8)) | (unique, 0xc200, 8) | (unique, 0x100003db, 8) | inferred |
| 4 | 0x3b02cc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x3b02d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b02d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3b0508, 1) |  | (ram, 0x3b0508, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3b02d4 | (unique, 0x1000039b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x3b02d8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b02d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b0508, 1) |  | (ram, 0x3b0508, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3b02e0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xb8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x3b02e0 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x30, 4) | inferred |
| 12 | 0x3b02e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3b02e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3b0508, 1) |  | (ram, 0x3b0508, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3b02e8 | (unique, 0x1000016a, 8) = copy((const, 0x0, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3b02fc | *((unique, 0x10000312, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 8) | exact |
| 16 | 0x3b02fc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b02fc | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3b0300 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x3b0300 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3b0300 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3b0304 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x3b0304 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3b0304 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x20, 8) | inferred |
| 24 | 0x3b0308 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x3b0308 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3b0308 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3b030c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x3b030c | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3b030c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0x50, 8) | inferred |
| 30 | 0x3b0310 | *((unique, 0x100000bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8) | exact |
| 31 | 0x3b0310 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 32 | 0x3b0310 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3b0310 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3b0310 | (unique, 0xc400, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x40, 8)) | (unique, 0xc400, 8) | (unique, 0x100001d3, 8), (const, 0x40, 8) | inferred |
| 35 | 0x3b0310 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x48, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100001e3, 8), (const, 0x48, 8) | inferred |
| 36 | 0x3b0314 | *((unique, 0x100000c4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (const, 0x0, 8) | exact |
| 37 | 0x3b0314 | *((unique, 0x1000038b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4) | exact |
| 38 | 0x3b0314 | *((unique, 0x100000cc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 8) | exact |
| 39 | 0x3b0314 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 40 | 0x3b0314 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 41 | 0x3b0314 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 42 | 0x3b0314 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 43 | 0x3b0314 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 44 | 0x3b0314 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 45 | 0x3b0314 | *((unique, 0x10000393, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | exact |
| 46 | 0x3b0318 | (register, 0x4000, 8) = (ram, 0x321280, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3b0318 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x53, 4) | inferred |
| 48 | 0x3b031c | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 49 | 0x3b031c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 50 | 0x3b031c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 51 | 0x3b031c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 52 | 0x3b0324 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 53 | 0x3b0324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 54 | 0x3b0328 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3b0328 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x60, 4) | inferred |
| 56 | 0x3b032c | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 57 | 0x3b0330 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x3b0330 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x69, 4) | inferred |
| 59 | 0x3b0334 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 60 | 0x3b0334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 61 | 0x3b0338 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3b0338 | if ((unique, 0x31600, 1)) goto (ram, 0x3b04fc, 1) |  | (ram, 0x3b04fc, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x3b0340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 64 | 0x3b0344 | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3b0344 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x77, 4) | inferred |
| 66 | 0x3b0348 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x3b034c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x3b0350 | (register, 0x4008, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4008, 4) | (const, 0xffffffff, 4) | inferred |
| 69 | 0x3b035c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x3b035c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 71 | 0x3b0360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 72 | 0x3b0360 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x3b0360 | (register, 0x40b0, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x3b0360 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x1000036b, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x1000036b, 8) | inferred |
| 75 | 0x3b0360 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x10000373, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x10000373, 4) | inferred |
| 76 | 0x3b0360 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x1000037b, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x1000037b, 4) | inferred |
| 77 | 0x3b0360 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x1000037f, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x1000037f, 8) | inferred |
| 78 | 0x3b0364 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 79 | 0x3b0368 | if ((register, 0x108, 1)) goto (ram, 0x3b0374, 1) |  | (ram, 0x3b0374, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3b036c | *((unique, 0xbc00, 8)) = (const, 0x72, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x72, 1) | exact |
| 81 | 0x3b036c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 82 | 0x3b0370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 83 | 0x3b0374 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x77, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x77, 4) | inferred |
| 84 | 0x3b0374 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 85 | 0x3b0378 | if ((register, 0x108, 1)) goto (ram, 0x3b0384, 1) |  | (ram, 0x3b0384, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3b037c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x61, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x61, 4) | inferred |
| 87 | 0x3b0380 | if ((register, 0x108, 1)) goto (ram, 0x3b038c, 1) |  | (ram, 0x3b038c, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3b0384 | *((unique, 0xbc00, 8)) = (const, 0x77, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x77, 1) | exact |
| 89 | 0x3b0384 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 90 | 0x3b0388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 91 | 0x3b0388 | (register, 0x4058, 4) = int_zext((unique, 0x100003e3, 1)) | (register, 0x4058, 4) | (unique, 0x100003e3, 1) | inferred |
| 92 | 0x3b0388 | (unique, 0x100003e3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e3, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x3b038c | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x30, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x30, 4) | exact |
| 94 | 0x3b038c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 95 | 0x3b0394 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 96 | 0x3b0394 | if ((unique, 0x1d00, 1)) goto (ram, 0x3b03b0, 1) |  | (ram, 0x3b03b0, 1), (unique, 0x1d00, 1) | inferred |
| 97 | 0x3b0394 | (unique, 0x100003cf, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100003cf, 4) | (unique, 0x78c00, 4) | inferred |
| 98 | 0x3b03a4 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3b03a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000377, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000377, 4), (const, 0x0, 4) | inferred |
| 100 | 0x3b03a8 | if ((unique, 0x31300, 1)) goto (ram, 0x3b0360, 1) |  | (ram, 0x3b0360, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x3b03b0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x66, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x66, 4) | inferred |
| 102 | 0x3b03b4 | if ((register, 0x108, 1)) goto (ram, 0x3b03d0, 1) |  | (ram, 0x3b03d0, 1), (register, 0x108, 1) | inferred |
| 103 | 0x3b03b4 | (unique, 0x100003d7, 4) = copy((register, 0x4008, 4)) | (unique, 0x100003d7, 4) | (register, 0x4008, 4) | inferred |
| 104 | 0x3b03b8 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0x68, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x68, 4) | inferred |
| 105 | 0x3b03bc | if ((register, 0x108, 1)) goto (ram, 0x3b03e4, 1) |  | (ram, 0x3b03e4, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3b03c0 | (register, 0x4028, 4) = copy((const, 0x2, 4)) | (register, 0x4028, 4) | (const, 0x2, 4) | inferred |
| 107 | 0x3b03c4 | (unique, 0x1000036a, 1) = int_notequal((unique, 0x1000036b, 8), (unique, 0x23700, 8)) | (unique, 0x1000036a, 1) | (unique, 0x1000036b, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x3b03c8 | if ((unique, 0x1000036a, 1)) goto (ram, 0x3b03a4, 1) |  | (ram, 0x3b03a4, 1), (unique, 0x1000036a, 1) | inferred |
| 109 | 0x3b03c8 | (unique, 0x1000036b, 8) = phi((unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (unique, 0x100003bb, 8), (register, 0x40c0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100003ab, 8), (unique, 0x100003b3, 8), (unique, 0x100003... | inferred |
| 110 | 0x3b03c8 | (unique, 0x10000373, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (unique, 0x10000373, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)... | inferred |
| 111 | 0x3b03c8 | (unique, 0x10000377, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (unique, 0x10000377, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)... | inferred |
| 112 | 0x3b03c8 | (unique, 0x100003d3, 4) = phi((unique, 0x100003d7, 4), (unique, 0x100003d7, 4), (unique, 0x100003d7, 4), (unique, 0x100003cf, 4)) | (unique, 0x100003d3, 4) | (unique, 0x100003d7, 4), (unique, 0x100003d7, 4), (unique, 0x100003... | inferred |
| 113 | 0x3b03c8 | (unique, 0x1000037f, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x1000037f, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 114 | 0x3b03c8 | (unique, 0x100003ab, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003ab, 8) | (register, 0x40c0, 8) | inferred |
| 115 | 0x3b03c8 | (unique, 0x1000037b, 4) = copy((unique, 0x100003d3, 4)) | (unique, 0x1000037b, 4) | (unique, 0x100003d3, 4) | inferred |
| 116 | 0x3b03d0 | (register, 0x4028, 4) = copy((const, 0x1, 4)) | (register, 0x4028, 4) | (const, 0x1, 4) | inferred |
| 117 | 0x3b03d4 | (register, 0x4058, 4) = copy((const, 0x68, 4)) | (register, 0x4058, 4) | (const, 0x68, 4) | inferred |
| 118 | 0x3b03dc | (unique, 0x100003b3, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003b3, 8) | (register, 0x40c0, 8) | inferred |
| 119 | 0x3b03e4 | (unique, 0x100003ec, 8) = (unique, 0x100003e4, 8) + (const, 0x1, 8) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x1, 8) | exact |
| 120 | 0x3b03e4 | *((unique, 0x100003f4, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f4, 8), (unique, 0x74800, 1) | exact |
| 121 | 0x3b03e4 | (unique, 0x74800, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74800, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 122 | 0x3b03e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4) | inferred |
| 123 | 0x3b03e4 | (unique, 0x100003e4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100003e4, 8) | (register, 0x40c0, 8) | inferred |
| 124 | 0x3b03e4 | (register, 0x40c0, 8) = cast((unique, 0x100003ec, 8)) | (register, 0x40c0, 8) | (unique, 0x100003ec, 8) | inferred |
| 125 | 0x3b03e4 | (unique, 0x100003f4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100003f4, 8) | (register, 0x40c0, 8) | inferred |
| 126 | 0x3b03e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 127 | 0x3b03e8 | (register, 0x4058, 4) = int_zext((unique, 0x100003fc, 1)) | (register, 0x4058, 4) | (unique, 0x100003fc, 1) | inferred |
| 128 | 0x3b03e8 | (unique, 0x100003fc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003fc, 1) | (unique, 0x4a100, 1) | inferred |
| 129 | 0x3b03f0 | (unique, 0x100003bb, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003bb, 8) | (register, 0x40c0, 8) | inferred |
| 130 | 0x3b03f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x3b03f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 132 | 0x3b03f8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 133 | 0x3b03fc | if ((register, 0x108, 1)) goto (ram, 0x3b043c, 1) |  | (ram, 0x3b043c, 1), (register, 0x108, 1) | inferred |
| 134 | 0x3b0400 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 135 | 0x3b0400 | if ((unique, 0x31500, 1)) goto (ram, 0x3b04fc, 1) |  | (ram, 0x3b04fc, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x3b0408 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4000, 8) | inferred |
| 137 | 0x3b0408 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x1000037f, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000037f, 8), (const, 0xf0, 4) | inferred |
| 138 | 0x3b0410 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x3b0410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 140 | 0x3b0414 | *((unique, 0x1000034a, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (register, 0x4000, 8) | exact |
| 141 | 0x3b0414 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3b0414 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3b0428 | (register, 0x4000, 4) = (ram, 0x323660, 8)((unique, 0x10000405, 8), (const, 0xfffffff1, 4), (unique, 0x10000173, 8), (const, 0x70, 4)) | (register, 0x4000, 4) | (ram, 0x323660, 8), (unique, 0x10000405, 8), (const, 0xfffffff1, 4)... | inferred |
| 144 | 0x3b0428 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x105, 4) | inferred |
| 145 | 0x3b0428 | (unique, 0x10000173, 8) = copy((const, 0x817220, 8)) | (unique, 0x10000173, 8) | (const, 0x817220, 8) | inferred |
| 146 | 0x3b0428 | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x3b042c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3b042c | if ((unique, 0x31300, 1)) goto (ram, 0x3b04fc, 1) |  | (ram, 0x3b04fc, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x3b0430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3b0430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 151 | 0x3b0458 | (register, 0x4000, 4) = (ram, 0x319900, 8)((unique, 0x100003fd, 8), (unique, 0x1000037b, 4), (const, 0x8, 4), (const, 0xfffffff1, 4), (const, 0x8, 4), (unique, 0x10000373, 4), (unique, 0x1000017b, 8), (const, 0x70, 4)) | (register, 0x4000, 4) | (ram, 0x319900, 8), (unique, 0x100003fd, 8), (unique, 0x1000037b, 4... | inferred |
| 152 | 0x3b0458 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x1000037f, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x1000037f, 8), (const, 0x1bc, 4) | inferred |
| 153 | 0x3b0458 | (unique, 0x1000017b, 8) = copy((const, 0x817220, 8)) | (unique, 0x1000017b, 8) | (const, 0x817220, 8) | inferred |
| 154 | 0x3b0458 | (unique, 0x100003fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x3b0464 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4000, 8) | inferred |
| 156 | 0x3b0464 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1c0, 4) | inferred |
| 157 | 0x3b0468 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 158 | 0x3b0468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 159 | 0x3b046c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 160 | 0x3b046c | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3b046c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x18, 8) | inferred |
| 162 | 0x3b0470 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x3b0470 | if ((unique, 0x31300, 1)) goto (ram, 0x3b04fc, 1) |  | (ram, 0x3b04fc, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x3b0474 | (unique, 0x10000300, 1) = int_notequal((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000300, 1) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3b0474 | if ((unique, 0x10000300, 1)) goto (ram, 0x3b04fc, 1) |  | (ram, 0x3b04fc, 1), (unique, 0x10000300, 1) | inferred |
| 166 | 0x3b0474 | (unique, 0x10000301, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000301, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 167 | 0x3b0474 | (unique, 0x10000309, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x3b047c | *((unique, 0xc000, 8)) = (const, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4000, 4) | exact |
| 169 | 0x3b047c | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x3b047c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8), (const, 0x20, 8) | inferred |
| 171 | 0x3b0480 | (unique, 0x1000040d, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000040d, 8) | (ram, 0x32cef0, 8) | inferred |
| 172 | 0x3b0480 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000301, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000301, 8), (const, 0x14a, 4) | inferred |
| 173 | 0x3b0480 | (register, 0x4000, 8) = cast((unique, 0x1000040d, 8)) | (register, 0x4000, 8) | (unique, 0x1000040d, 8) | inferred |
| 174 | 0x3b0484 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 175 | 0x3b0488 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 176 | 0x3b048c | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 177 | 0x3b048c | if ((unique, 0x30c00, 1)) goto (ram, 0x3b04ec, 1) |  | (ram, 0x3b04ec, 1), (unique, 0x30c00, 1) | inferred |
| 178 | 0x3b0494 | (register, 0x4000, 8) = (ram, 0x319f90, 8)((register, 0x4010, 4), (unique, 0x10000425, 8)) | (register, 0x4000, 8) | (ram, 0x319f90, 8), (register, 0x4010, 4), (unique, 0x10000425, 8) | inferred |
| 179 | 0x3b0494 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15c, 4) | inferred |
| 180 | 0x3b0494 | (unique, 0x10000425, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000425, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x3b0498 | *((unique, 0xc200, 8)) = (unique, 0x1000042d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000042d, 8) | exact |
| 182 | 0x3b0498 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 183 | 0x3b0498 | (unique, 0x1000042d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x3b04a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x3b04a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 186 | 0x3b04a4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x77, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x77, 1) | inferred |
| 187 | 0x3b04a8 | if ((register, 0x108, 1)) goto (ram, 0x3b0534, 1) |  | (ram, 0x3b0534, 1), (register, 0x108, 1) | inferred |
| 188 | 0x3b04e0 | (register, 0x4000, 4) = (ram, 0x31d8a0, 8)((unique, 0x1000015a, 8), (unique, 0x10000183, 8), (const, 0x1f, 1), (const, 0x8b, 1), (const, 0x8, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x3, 1)) | (register, 0x4000, 4) | (ram, 0x31d8a0, 8), (unique, 0x1000015a, 8), (unique, 0x10000183, 8... | inferred |
| 189 | 0x3b04e0 | (unique, 0x1000044d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000044d, 8) | (register, 0x4000, 4) | inferred |
| 190 | 0x3b04e0 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000162, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000162, 8), (const, 0x192, 4) | inferred |
| 191 | 0x3b04e0 | (unique, 0x10000183, 8) = copy((const, 0x81922d, 8)) | (unique, 0x10000183, 8) | (const, 0x81922d, 8) | inferred |
| 192 | 0x3b04e0 | (register, 0x4000, 8) = cast((unique, 0x1000044d, 8)) | (register, 0x4000, 8) | (unique, 0x1000044d, 8) | inferred |
| 193 | 0x3b04e4 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 194 | 0x3b04e8 | branch((ram, 0x3b054c, 1)) |  | (ram, 0x3b054c, 1) | inferred |
| 195 | 0x3b04f0 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x10000415, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x10000415, 8) | inferred |
| 196 | 0x3b04f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1a5, 4) | inferred |
| 197 | 0x3b04f0 | (unique, 0x10000415, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000415, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x3b04f4 | *((unique, 0xc200, 8)) = (unique, 0x1000041d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000041d, 8) | exact |
| 199 | 0x3b04f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 200 | 0x3b04f4 | (unique, 0x1000041d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8) | inferred |
| 201 | 0x3b04f8 | (unique, 0x10000159, 1) = int_notequal((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000159, 1) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3b04f8 | if ((unique, 0x10000159, 1)) goto (ram, 0x3b04a0, 1) |  | (ram, 0x3b04a0, 1), (unique, 0x10000159, 1) | inferred |
| 203 | 0x3b04f8 | (unique, 0x1000015a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x3b04f8 | (unique, 0x10000162, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (unique, 0x10000162, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 205 | 0x3b04fc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (unique, 0x1000037f, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x10000162, 8), (stack, 0xffffffffffffffb8, 8), (unique, 0x10000301, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (unique, 0x1000037f, 8), (stack, 0x... | inferred |
| 206 | 0x3b0500 | (register, 0x4000, 4) = (ram, 0x3b1a00, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3b1a00, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x3b0500 | (unique, 0x10000455, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000455, 8) | (register, 0x4000, 4) | inferred |
| 208 | 0x3b0500 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10f, 4) | inferred |
| 209 | 0x3b0500 | (register, 0x4000, 8) = cast((unique, 0x10000455, 8)) | (register, 0x4000, 8) | (unique, 0x10000455, 8) | inferred |
| 210 | 0x3b0504 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x3b0508 | (unique, 0x1000045d, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x1000045d, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 212 | 0x3b0508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x3b0508 | (register, 0x4000, 8) = phi((unique, 0x1000039b, 8), (unique, 0x1000039b, 8), (unique, 0x1000016a, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000039b, 8), (unique, 0x1000039b, 8), (unique, 0x100001... | inferred |
| 214 | 0x3b0508 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 215 | 0x3b0508 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffff... | inferred |
| 216 | 0x3b0508 | (unique, 0xc200, 8) = cast((unique, 0x1000045d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045d, 8) | inferred |
| 217 | 0x3b0510 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 218 | 0x3b0514 | if ((register, 0x108, 1)) goto (ram, 0x3b0554, 1) |  | (ram, 0x3b0554, 1), (register, 0x108, 1) | inferred |
| 219 | 0x3b0518 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 220 | 0x3b0530 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x3b0538 | (ram, 0x3b0c44, 8)((register, 0x4000, 8)) |  | (ram, 0x3b0c44, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x3b0538 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000162, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000162, 8), (const, 0x19a, 4) | inferred |
| 223 | 0x3b053c | (unique, 0x10000435, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000435, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3b053c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 225 | 0x3b053c | (register, 0x4000, 8) = cast((unique, 0x10000435, 8)) | (register, 0x4000, 8) | (unique, 0x10000435, 8) | inferred |
| 226 | 0x3b0540 | (unique, 0x1000043d, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (unique, 0x1000043d, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x3b0540 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x19e, 4) | inferred |
| 228 | 0x3b0540 | (register, 0x4000, 8) = cast((unique, 0x1000043d, 8)) | (register, 0x4000, 8) | (unique, 0x1000043d, 8) | inferred |
| 229 | 0x3b0544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x3b0544 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 231 | 0x3b0544 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x3b0544 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8), (const, 0x8, 8) | inferred |
| 233 | 0x3b0548 | (register, 0x4040, 8) = (unique, 0x10000445, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (unique, 0x10000445, 8), (register, 0x4040, 8) | exact |
| 234 | 0x3b0548 | (unique, 0x10000445, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8) | inferred |
| 235 | 0x3b054c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 236 | 0x3b054c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x3b054c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 238 | 0x3b054c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 239 | 0x3b054c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 240 | 0x3b0550 | branch((ram, 0x3b0508, 1)) |  | (ram, 0x3b0508, 1) | inferred |
| 241 | 0x3b0554 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x3b0554 | return  |  | (const, 0x1, 4) | inferred |
| 243 | 0x3b0554 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x143, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3b02a0\n0x3b02d4"]
    BB1["Block 1\n0x3b02d8\n0x3b02d8"]
    BB2["Block 2\n0x3b02dc\n0x3b02e8"]
    BB3["Block 3\n0x3b02ec\n0x3b0338"]
    BB4["Block 4\n0x3b033c\n0x3b035c"]
    BB5["Block 5\n0x3b0360\n0x3b0368"]
    BB6["Block 6\n0x3b036c\n0x3b0370"]
    BB7["Block 7\n0x3b0374\n0x3b0378"]
    BB8["Block 8\n0x3b037c\n0x3b0380"]
    BB9["Block 9\n0x3b0384\n0x3b0388"]
    BB10["Block 10\n0x3b038c\n0x3b0394"]
    BB11["Block 11\n0x3b03b0\n0x3b03b4"]
    BB12["Block 12\n0x3b03d0\n0x3b03dc"]
    BB13["Block 13\n0x3b03b8\n0x3b03bc"]
    BB14["Block 14\n0x3b03e4\n0x3b03f0"]
    BB15["Block 15\n0x3b03c0\n0x3b03c8"]
    BB16["Block 16\n0x3b03c8\n0x3b03c8"]
    BB17["Block 17\n0x3b03a4\n0x3b03a8"]
    BB18["Block 18\n0x3b03f4\n0x3b03fc"]
    BB19["Block 19\n0x3b043c\n0x3b0470"]
    BB20["Block 20\n0x3b0400\n0x3b0400"]
    BB21["Block 21\n0x3b0404\n0x3b042c"]
    BB22["Block 22\n0x3b0430\n0x3b0434"]
    BB23["Block 23\n0x3b0474\n0x3b0474"]
    BB24["Block 24\n0x3b0478\n0x3b048c"]
    BB25["Block 25\n0x3b04ec\n0x3b04f8"]
    BB26["Block 26\n0x3b0490\n0x3b049c"]
    BB27["Block 27\n0x3b04f8\n0x3b04f8"]
    BB28["Block 28\n0x3b04a0\n0x3b04a8"]
    BB29["Block 29\n0x3b0534\n0x3b0548"]
    BB30["Block 30\n0x3b04ac\n0x3b04e8"]
    BB31["Block 31\n0x3b054c\n0x3b0550"]
    BB32["Block 32\n0x3b04fc\n0x3b0504"]
    BB33["Block 33\n0x3b0508\n0x3b0514"]
    BB34["Block 34\n0x3b0518\n0x3b0530"]
    BB35["Block 35\n0x3b0554\n0x3b0554"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB33
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB5
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b02a0 | 0x3b02d4 | 0 | 2 |
| 1 | 0x3b02d8 | 0x3b02d8 | 1 | 2 |
| 2 | 0x3b02dc | 0x3b02e8 | 1 | 2 |
| 3 | 0x3b02ec | 0x3b0338 | 1 | 2 |
| 4 | 0x3b033c | 0x3b035c | 1 | 1 |
| 5 | 0x3b0360 | 0x3b0368 | 2 | 2 |
| 6 | 0x3b036c | 0x3b0370 | 1 | 1 |
| 7 | 0x3b0374 | 0x3b0378 | 2 | 2 |
| 8 | 0x3b037c | 0x3b0380 | 1 | 2 |
| 9 | 0x3b0384 | 0x3b0388 | 2 | 1 |
| 10 | 0x3b038c | 0x3b0394 | 2 | 2 |
| 11 | 0x3b03b0 | 0x3b03b4 | 1 | 2 |
| 12 | 0x3b03d0 | 0x3b03dc | 1 | 1 |
| 13 | 0x3b03b8 | 0x3b03bc | 1 | 2 |
| 14 | 0x3b03e4 | 0x3b03f0 | 1 | 1 |
| 15 | 0x3b03c0 | 0x3b03c8 | 1 | 1 |
| 16 | 0x3b03c8 | 0x3b03c8 | 4 | 2 |
| 17 | 0x3b03a4 | 0x3b03a8 | 1 | 2 |
| 18 | 0x3b03f4 | 0x3b03fc | 2 | 2 |
| 19 | 0x3b043c | 0x3b0470 | 1 | 2 |
| 20 | 0x3b0400 | 0x3b0400 | 1 | 2 |
| 21 | 0x3b0404 | 0x3b042c | 1 | 2 |
| 22 | 0x3b0430 | 0x3b0434 | 1 | 1 |
| 23 | 0x3b0474 | 0x3b0474 | 2 | 2 |
| 24 | 0x3b0478 | 0x3b048c | 1 | 2 |
| 25 | 0x3b04ec | 0x3b04f8 | 1 | 1 |
| 26 | 0x3b0490 | 0x3b049c | 1 | 1 |
| 27 | 0x3b04f8 | 0x3b04f8 | 2 | 2 |
| 28 | 0x3b04a0 | 0x3b04a8 | 1 | 2 |
| 29 | 0x3b0534 | 0x3b0548 | 1 | 1 |
| 30 | 0x3b04ac | 0x3b04e8 | 1 | 1 |
| 31 | 0x3b054c | 0x3b0550 | 2 | 1 |
| 32 | 0x3b04fc | 0x3b0504 | 6 | 1 |
| 33 | 0x3b0508 | 0x3b0514 | 5 | 2 |
| 34 | 0x3b0518 | 0x3b0530 | 1 | 0 |
| 35 | 0x3b0554 | 0x3b0554 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x3b02a0\n0x3b02d7"]
    BB1["Block 1\n0x3b02d8\n0x3b02db"]
    BB2["Block 2\n0x3b02dc\n0x3b02eb"]
    BB3["Block 3\n0x3b02ec\n0x3b033b"]
    BB4["Block 4\n0x3b033c\n0x3b035f"]
    BB5["Block 5\n0x3b0360\n0x3b036b"]
    BB6["Block 6\n0x3b036c\n0x3b0373"]
    BB7["Block 7\n0x3b0374\n0x3b037b"]
    BB8["Block 8\n0x3b037c\n0x3b0383"]
    BB9["Block 9\n0x3b0384\n0x3b038b"]
    BB10["Block 10\n0x3b038c\n0x3b0397"]
    BB11["Block 11\n0x3b0398\n0x3b03a3"]
    BB12["Block 12\n0x3b03a4\n0x3b03ab"]
    BB13["Block 13\n0x3b03ac\n0x3b03af"]
    BB14["Block 14\n0x3b03b0\n0x3b03b7"]
    BB15["Block 15\n0x3b03b8\n0x3b03bf"]
    BB16["Block 16\n0x3b03c0\n0x3b03cb"]
    BB17["Block 17\n0x3b03cc\n0x3b03cf"]
    BB18["Block 18\n0x3b03d0\n0x3b03df"]
    BB19["Block 19\n0x3b03e0\n0x3b03e3"]
    BB20["Block 20\n0x3b03e4\n0x3b03f3"]
    BB21["Block 21\n0x3b03f4\n0x3b03ff"]
    BB22["Block 22\n0x3b0400\n0x3b0403"]
    BB23["Block 23\n0x3b0404\n0x3b042f"]
    BB24["Block 24\n0x3b0430\n0x3b0437"]
    BB25["Block 25\n0x3b0438\n0x3b043b"]
    BB26["Block 26\n0x3b043c\n0x3b0473"]
    BB27["Block 27\n0x3b0474\n0x3b0477"]
    BB28["Block 28\n0x3b0478\n0x3b048f"]
    BB29["Block 29\n0x3b0490\n0x3b049f"]
    BB30["Block 30\n0x3b04a0\n0x3b04ab"]
    BB31["Block 31\n0x3b04ac\n0x3b04df"]
    BB32["Block 32\n0x3b04e0\n0x3b04eb"]
    BB33["Block 33\n0x3b04ec\n0x3b04fb"]
    BB34["Block 34\n0x3b04fc\n0x3b0507"]
    BB35["Block 35\n0x3b0508\n0x3b0517"]
    BB36["Block 36\n0x3b0518\n0x3b0533"]
    BB37["Block 37\n0x3b0534\n0x3b054b"]
    BB38["Block 38\n0x3b054c\n0x3b0553"]
    BB39["Block 39\n0x3b0554\n0x3b0557"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB35
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB34
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b02a0 | 0x3b02d7 | 14 |
| 1 | 0x3b02d8 | 0x3b02db | 1 |
| 2 | 0x3b02dc | 0x3b02eb | 4 |
| 3 | 0x3b02ec | 0x3b033b | 20 |
| 4 | 0x3b033c | 0x3b035f | 9 |
| 5 | 0x3b0360 | 0x3b036b | 3 |
| 6 | 0x3b036c | 0x3b0373 | 2 |
| 7 | 0x3b0374 | 0x3b037b | 2 |
| 8 | 0x3b037c | 0x3b0383 | 2 |
| 9 | 0x3b0384 | 0x3b038b | 2 |
| 10 | 0x3b038c | 0x3b0397 | 3 |
| 11 | 0x3b0398 | 0x3b03a3 | 3 |
| 12 | 0x3b03a4 | 0x3b03ab | 2 |
| 13 | 0x3b03ac | 0x3b03af | 1 |
| 14 | 0x3b03b0 | 0x3b03b7 | 2 |
| 15 | 0x3b03b8 | 0x3b03bf | 2 |
| 16 | 0x3b03c0 | 0x3b03cb | 3 |
| 17 | 0x3b03cc | 0x3b03cf | 1 |
| 18 | 0x3b03d0 | 0x3b03df | 4 |
| 19 | 0x3b03e0 | 0x3b03e3 | 1 |
| 20 | 0x3b03e4 | 0x3b03f3 | 4 |
| 21 | 0x3b03f4 | 0x3b03ff | 3 |
| 22 | 0x3b0400 | 0x3b0403 | 1 |
| 23 | 0x3b0404 | 0x3b042f | 11 |
| 24 | 0x3b0430 | 0x3b0437 | 2 |
| 25 | 0x3b0438 | 0x3b043b | 1 |
| 26 | 0x3b043c | 0x3b0473 | 14 |
| 27 | 0x3b0474 | 0x3b0477 | 1 |
| 28 | 0x3b0478 | 0x3b048f | 6 |
| 29 | 0x3b0490 | 0x3b049f | 4 |
| 30 | 0x3b04a0 | 0x3b04ab | 3 |
| 31 | 0x3b04ac | 0x3b04df | 13 |
| 32 | 0x3b04e0 | 0x3b04eb | 3 |
| 33 | 0x3b04ec | 0x3b04fb | 4 |
| 34 | 0x3b04fc | 0x3b0507 | 3 |
| 35 | 0x3b0508 | 0x3b0517 | 4 |
| 36 | 0x3b0518 | 0x3b0533 | 7 |
| 37 | 0x3b0534 | 0x3b054b | 6 |
| 38 | 0x3b054c | 0x3b0553 | 2 |
| 39 | 0x3b0554 | 0x3b0557 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 18 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 3 | 32 |
| 0 | 33 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |
| parameter | mode | char * |
| parameter | fd | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000312, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000c4, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003f4, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000034a, 8) |
| call_arg | callee: (ram, 0x323660, 8) |

## Call Graph

```mermaid
flowchart LR
    gz_open["gz_open"]
    gzdopen_caller["gzdopen"]
    gzdopen_caller --> gz_open
    gzopen_caller["gzopen"]
    gzopen_caller --> gz_open
    None_callee[""]
    gz_open -->|"call"| None_callee
    malloc_callee["malloc"]
    gz_open -->|"call"| malloc_callee
    crc32_callee["crc32"]
    gz_open -->|"call"| crc32_callee
    strlen_callee["strlen"]
    gz_open -->|"call"| strlen_callee
    malloc_callee["malloc"]
    gz_open -->|"call"| malloc_callee
    strcpy_callee["strcpy"]
    gz_open -->|"call"| strcpy_callee
    malloc_callee["malloc"]
    gz_open -->|"call"| malloc_callee
    inflateInit2__callee["inflateInit2_"]
    gz_open -->|"call"| inflateInit2__callee
    deflateInit2__callee["deflateInit2_"]
    gz_open -->|"call"| deflateInit2__callee
    malloc_callee["malloc"]
    gz_open -->|"call"| malloc_callee
    __errno_callee["__errno"]
    gz_open -->|"call"| __errno_callee
    fdopen_callee["fdopen"]
    gz_open -->|"call"| fdopen_callee
    fprintf_callee["fprintf"]
    gz_open -->|"call"| fprintf_callee
    fopen_callee["fopen"]
    gz_open -->|"call"| fopen_callee
    destroy_callee["destroy"]
    gz_open -->|"call"| destroy_callee
    check_header_callee["check_header"]
    gz_open -->|"call"| check_header_callee
    ftell_callee["ftell"]
    gz_open -->|"call"| ftell_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    gz_open -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzdopen` | `—` | `0x3b0558` |
| `gzopen` | `—` | `0x3b0298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3b02b8` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b02e0` | No | Yes | malloc |
| `crc32` | `—` | `0x321280` | `0x3b0318` | No | Yes | crc32 |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3b0328` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b0330` | No | Yes | malloc |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3b0344` | No | Yes | strcpy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b0408` | No | Yes | malloc |
| `inflateInit2_` | `—` | `0x323660` | `0x3b0428` | No | Yes | inflateInit2_ |
| `deflateInit2_` | `—` | `0x319900` | `0x3b0458` | No | Yes | deflateInit2_ |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b0464` | No | Yes | malloc |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3b0480` | No | Yes | __errno |
| `fdopen` | `<EXTERNAL>` | `0x319f90` | `0x3b0494` | No | Yes | fdopen |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3b04e0` | No | Yes | fprintf |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x3b04f0` | No | Yes | fopen |
| `destroy` | `—` | `0x3b1a00` | `0x3b0500` | No | No |  |
| `check_header` | `—` | `0x3b0c44` | `0x3b0538` | No | No |  |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x3b0540` | No | Yes | ftell |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3b0554` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a9e0` | — | — | INDIRECTION | No | Yes |
| `0x8971c0` | — | — | DATA | No | Yes |
| `0x3b05a4` | gzdopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b029c` | gzopen | — | UNCONDITIONAL_CALL | Yes | Yes |
