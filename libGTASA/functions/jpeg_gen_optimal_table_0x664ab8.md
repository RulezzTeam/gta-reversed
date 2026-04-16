# Function: `jpeg_gen_optimal_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664ab8` |
| **Signature** | `void jpeg_gen_optimal_table(j_compress_ptr cinfo, JHUFF_TBL * htbl, long * freq)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x664ab8` .. `0x664d8f` |

## Function Metadata

**Comment:**

JCHUFF.C:705
DWARF DIE: c50d43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664ab8
 * Signature: void jpeg_gen_optimal_table(j_compress_ptr cinfo, JHUFF_TBL * htbl, long * freq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: char | char
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: bool | bool
 * TYPE: JHUFF_TBL * | JHUFF_TBL
 * TYPE: undefined1 | undefined1
 */

/* JCHUFF.C:705
   DWARF DIE: c50d43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_gen_optimal_table(j_compress_ptr cinfo,JHUFF_TBL *htbl,long *freq)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  char *pcVar16;
  uint auStack_898 [257];
  uint local_494 [256];
  char cStack_91;
  undefined1[16] local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  undefined8 uStack_78;
  byte local_70;
  
                    /* Unresolved local var: UINT8[33] bits@[DW_OP_fbreg: -128]
                       Unresolved local var: int[257] codesize@[DW_OP_breg31(sp): +1036]
                       Unresolved local var: int[257] others@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int i@[???]
                       Unresolved local var: long v@[???]
                       Unresolved local var: int c1@[???]
                       Unresolved local var: int c2@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int j@[???] */
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  memset(local_494,0,0x404);
  memset(auStack_898,0xff,0x404);
  freq[0x100] = 1;
  while( true ) {
    lVar9 = 0;
    uVar7 = 0xffffffff;
    lVar11 = 1000000000;
    do {
      lVar14 = freq[lVar9];
      uVar4 = (uint)uVar7;
      if (lVar14 != 0 && lVar14 <= lVar11) {
        uVar4 = (uint)lVar9;
      }
      uVar7 = (ulong)uVar4;
      lVar9 = lVar9 + 1;
      if (lVar14 != 0 && lVar14 <= lVar11) {
        lVar11 = lVar14;
      }
    } while (lVar9 != 0x101);
    uVar15 = 0;
    uVar10 = 0xffffffff;
    lVar9 = 1000000000;
    do {
      lVar11 = freq[uVar15];
      bVar3 = uVar7 != uVar15;
      uVar8 = (uint)uVar10;
      if (bVar3 && (lVar11 != 0 && lVar11 <= lVar9)) {
        uVar8 = (uint)uVar15;
      }
      uVar10 = (ulong)uVar8;
      uVar15 = uVar15 + 1;
      if (bVar3 && (lVar11 != 0 && lVar11 <= lVar9)) {
        lVar9 = lVar11;
      }
    } while (uVar15 != 0x101);
    if ((int)uVar8 < 0) break;
    uVar13 = -(ulong)(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
    uVar15 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
    *(long *)((long)freq + uVar15) = *(long *)((long)freq + uVar15) + *(long *)((long)freq + uVar13)
    ;
    *(undefined8 *)((long)freq + uVar13) = 0;
    do {
      uVar15 = uVar7;
      uVar13 = -(uVar15 >> 0x1f) & 0xfffffffc00000000 | uVar15 << 2;
      *(int *)((long)local_494 + uVar13) = *(int *)((long)local_494 + uVar13) + 1;
      uVar7 = (ulong)*(uint *)((long)auStack_898 + uVar13);
    } while (-1 < (int)*(uint *)((long)auStack_898 + uVar13));
    local_494[(long)(int)uVar15 + -0x101] = uVar8;
    do {
      uVar7 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
      uVar10 = (ulong)*(uint *)((long)auStack_898 + uVar7);
      *(int *)((long)local_494 + uVar7) = *(int *)((long)local_494 + uVar7) + 1;
    } while (-1 < (int)*(uint *)((long)auStack_898 + uVar7));
  }
  lVar9 = 0;
  do {
    iVar5 = *(int *)((long)local_494 + lVar9);
    if (iVar5 != 0) {
      if (0x20 < iVar5) {
        cinfo->err->msg_code = 0x27;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      *(char *)((long)&local_90 + (long)iVar5) = *(char *)((long)&local_90 + (long)iVar5) + '\x01';
    }
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x404);
  lVar9 = 0x2000000000;
  pcVar12 = (char *)((long)&uStack_78 + 7);
  lVar11 = 0x20;
  do {
    cVar1 = *(char *)((long)&local_90 + lVar11);
    while (pcVar16 = pcVar12, lVar14 = lVar9, cVar1 != '\0') {
      do {
        pcVar16 = pcVar16 + -1;
        lVar14 = lVar14 + -0x100000000;
      } while (*pcVar16 == '\0');
      *(char *)((long)&local_90 + lVar11) = cVar1 + -2;
      (&cStack_91)[lVar11] = (&cStack_91)[lVar11] + '\x01';
      lVar14 = lVar14 >> 0x20;
      *(char *)((long)&local_90 + lVar14) = *(char *)((long)&local_90 + lVar14) + '\x02';
      *pcVar16 = *pcVar16 + -1;
      cVar1 = *(char *)((long)&local_90 + lVar11);
    }
    lVar9 = lVar9 + -0x100000000;
    pcVar12 = pcVar12 + -1;
    bVar3 = 0x11 < lVar11;
    lVar11 = lVar11 + -1;
  } while (bVar3);
  pcVar12 = (char *)((long)&local_80 + 1);
  do {
    pcVar12 = pcVar12 + -1;
  } while (*pcVar12 == '\0');
  *pcVar12 = *pcVar12 + -1;
  iVar5 = 0;
  htbl->bits[0x10] = (UINT8)local_80;
  uVar4 = 1;
  *(undefined8 *)(htbl->bits + 8) = uStack_88;
  *(undefined8 *)htbl->bits = local_90;
  do {
    lVar9 = 0;
    do {
      if (local_494[lVar9] == uVar4) {
        lVar11 = (long)iVar5;
        iVar5 = iVar5 + 1;
        htbl->huffval[lVar11] = (UINT8)lVar9;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x100);
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x21);
  htbl->sent_table = '\0';
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664ad8` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x664adc` | **INT_ADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x664adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x664adc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8)` | Type cast without changing bit representation |
| 4 | `0x664af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x664b04` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x664b08` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x664b08` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x664b08` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x664b08` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x664b10` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 11 | `0x664b10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x664b10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x664b10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x664b10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x664b10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x664b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff768, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x664b24` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0...` | Direct function call |
| 18 | `0x664b24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x664b24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x664b24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x664b24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x664b24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x664b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8)` | Store value to memory address |
| 24 | `0x664b2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x664b30` | **BRANCH** | `` | `(ram, 0x664b8c, 1)` | Unconditional jump to target address |
| 26 | `0x664b34` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 27 | `0x664b34` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000068, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x664b34` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 29 | `0x664b34` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 30 | `0x664b34` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 31 | `0x664b34` | **INT_RIGHT** | `(unique, 0x10000068, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x664b38` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 33 | `0x664b38` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000078, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x664b38` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 35 | `0x664b38` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 36 | `0x664b38` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 37 | `0x664b38` | **INT_RIGHT** | `(unique, 0x10000078, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 38 | `0x664b3c` | **INT_ADD** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (register, 0x4058, 8)` | Integer addition |
| 39 | `0x664b3c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x664b3c` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 41 | `0x664b3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000061c, 8)` | Type cast without changing bit representation |
| 42 | `0x664b40` | **INT_ADD** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (register, 0x4040, 8)` | Integer addition |
| 43 | `0x664b40` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x664b40` | **CAST** | `(unique, 0x10000624, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 45 | `0x664b40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000062c, 8)` | Type cast without changing bit representation |
| 46 | `0x664b44` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Integer addition |
| 47 | `0x664b48` | **INT_ADD** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (register, 0x4040, 8)` | Integer addition |
| 48 | `0x664b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 49 | `0x664b48` | **CAST** | `(unique, 0x10000634, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 50 | `0x664b48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000063c, 8)` | Type cast without changing bit representation |
| 51 | `0x664b4c` | **INT_ADD** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (register, 0x4058, 8)` | Integer addition |
| 52 | `0x664b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x664b4c` | **COPY** | `(unique, 0x10000500, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 54 | `0x664b4c` | **CAST** | `(unique, 0x10000644, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 55 | `0x664b4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 56 | `0x664b50` | **MULTIEQUAL** | `(unique, 0x10000510, 8)` | `(unique, 0x10000500, 8), (unique, 0x10000508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x664b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x664b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x664b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x664b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x664b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x664b50` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x10000510, 8)` | Direct copy/assignment of a value |
| 63 | `0x664b54` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Left bit shift |
| 64 | `0x664b54` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 65 | `0x664b54` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 66 | `0x664b54` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 67 | `0x664b54` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 68 | `0x664b58` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x664b58` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x664b58` | **INT_ADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000654, 8), (register, 0x4058, 8)` | Integer addition |
| 71 | `0x664b58` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 72 | `0x664b58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 73 | `0x664b5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x664b5c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x664b5c` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff768, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x664b5c` | **INT_ADD** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000664, 8), (register, 0x4058, 8)` | Integer addition |
| 77 | `0x664b5c` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 78 | `0x664b5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 79 | `0x664b60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x664b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 81 | `0x664b64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x664b64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x664b64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x664b64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x664b64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x664b64` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x664b64` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (register, 0x4058, 8)` | Integer addition |
| 88 | `0x664b64` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 89 | `0x664b64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 90 | `0x664b68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000684, 4)` | Signed integer less-than (<) |
| 91 | `0x664b68` | **CBRANCH** | `` | `(ram, 0x664b50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x664b68` | **COPY** | `(unique, 0x10000508, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 93 | `0x664b68` | **CAST** | `(unique, 0x10000684, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 94 | `0x664b6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x664b6c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x664b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 97 | `0x664b70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x664b70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x664b70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x664b70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x664b70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x664b70` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x664b70` | **INT_ADD** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffeff, 8)` | Integer addition |
| 104 | `0x664b70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026f, 8), (unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x664b74` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 106 | `0x664b74` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 107 | `0x664b74` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 108 | `0x664b74` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 109 | `0x664b74` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 110 | `0x664b74` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x664b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x664b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x664b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x664b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x664b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x664b78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x664b78` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x664b78` | **INT_ADD** | `(unique, 0x10000690, 8)` | `(unique, 0x10000688, 8), (register, 0x4040, 8)` | Integer addition |
| 119 | `0x664b78` | **CAST** | `(unique, 0x10000688, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 120 | `0x664b78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000690, 8)` | Type cast without changing bit representation |
| 121 | `0x664b7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x664b7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x664b7c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff768, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x664b7c` | **INT_ADD** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000698, 8), (register, 0x4040, 8)` | Integer addition |
| 125 | `0x664b7c` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 126 | `0x664b7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006a0, 8)` | Type cast without changing bit representation |
| 127 | `0x664b80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x664b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 129 | `0x664b84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x664b84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x664b84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x664b84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x664b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x664b84` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x664b84` | **INT_ADD** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006a8, 8), (register, 0x4040, 8)` | Integer addition |
| 136 | `0x664b84` | **CAST** | `(unique, 0x100006a8, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 137 | `0x664b84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100006b0, 8)` | Type cast without changing bit representation |
| 138 | `0x664b88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100006b8, 4)` | Signed integer less-than (<) |
| 139 | `0x664b88` | **CBRANCH** | `` | `(ram, 0x664b74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x664b88` | **CAST** | `(unique, 0x100006b8, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 141 | `0x664b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x664b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x664b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x664b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x664b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x664b90` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x664b94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 148 | `0x664b98` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3b9aca00, 8)` | Direct copy/assignment of a value |
| 149 | `0x664b9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 150 | `0x664b9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x664b9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x664b9c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x664b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x664ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x664bac` | **INT_SLESSEQUAL** | `(unique, 0x5a00, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Signed integer less-than-or-equal (<=) |
| 156 | `0x664bb8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000195, 1)` | Conditional branch based on boolean condition |
| 157 | `0x664bb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x664bb8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x664bb8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x664bb8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x664bb8` | **BOOL_AND** | `(unique, 0x10000195, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 162 | `0x664bbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x664bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000198, 1)` | Conditional branch based on boolean condition |
| 164 | `0x664bc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f0, 8), (unique, 0x100004f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x664bc0` | **BOOL_AND** | `(unique, 0x10000198, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 166 | `0x664bc0` | **COPY** | `(unique, 0x100004f0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 167 | `0x664bc0` | **COPY** | `(unique, 0x100004f8, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 168 | `0x664bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x101, 8)` | Integer inequality comparison (!=) |
| 169 | `0x664bc8` | **CBRANCH** | `` | `(ram, 0x664b9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x664bd0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 171 | `0x664bd8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 172 | `0x664bdc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x3b9aca00, 8)` | Direct copy/assignment of a value |
| 173 | `0x664be0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 174 | `0x664be0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x664be0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x664be0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x664be0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x664be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x664bf0` | **INT_SLESSEQUAL** | `(unique, 0x5a00, 1)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | Signed integer less-than-or-equal (<=) |
| 180 | `0x664bf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 181 | `0x664c08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 182 | `0x664c08` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x664c08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x664c08` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x664c08` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x664c08` | **BOOL_AND** | `(unique, 0x1000019b, 1)` | `(register, 0x108, 1), (unique, 0x1000019d, 1)` | Boolean AND |
| 187 | `0x664c08` | **BOOL_AND** | `(unique, 0x1000019d, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 188 | `0x664c0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 189 | `0x664c10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a0, 1)` | Conditional branch based on boolean condition |
| 190 | `0x664c10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e0, 8), (unique, 0x100004e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x664c10` | **BOOL_AND** | `(unique, 0x100001a0, 1)` | `(register, 0x108, 1), (unique, 0x100001a2, 1)` | Boolean AND |
| 192 | `0x664c10` | **BOOL_AND** | `(unique, 0x100001a2, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 193 | `0x664c10` | **COPY** | `(unique, 0x100004e0, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 194 | `0x664c10` | **COPY** | `(unique, 0x100004e8, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 195 | `0x664c14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x101, 8)` | Integer inequality comparison (!=) |
| 196 | `0x664c18` | **CBRANCH** | `` | `(ram, 0x664be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x664c1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000550, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 198 | `0x664c1c` | **CBRANCH** | `` | `(ram, 0x664b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x664c1c` | **CAST** | `(unique, 0x10000550, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 200 | `0x664c20` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x664c30` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x664c30` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 203 | `0x664c30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x664c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x664c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x664c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x664c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x664c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x664c30` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x664c30` | **INT_ADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (register, 0x40a8, 8)` | Integer addition |
| 211 | `0x664c30` | **CAST** | `(unique, 0x10000554, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 212 | `0x664c30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000055c, 8)` | Type cast without changing bit representation |
| 213 | `0x664c34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x664c34` | **CBRANCH** | `` | `(ram, 0x664c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x664c3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x20, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 216 | `0x664c3c` | **CBRANCH** | `` | `(ram, 0x664c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x664c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 218 | `0x664c40` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x664c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4)` | Store value to memory address |
| 220 | `0x664c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x664c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 222 | `0x664c4c` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x664c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8)` | Load value from memory address |
| 224 | `0x664c50` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x664c54` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000564, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x664c54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x664c54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x664c54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x664c54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x664c54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x664c54` | **CAST** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 232 | `0x664c58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x664c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x664c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x664c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x664c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x664c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x664c58` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x664c58` | **INT_ADD** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (register, 0x40d8, 8)` | Integer addition |
| 240 | `0x664c58` | **CAST** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 241 | `0x664c58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000574, 8)` | Type cast without changing bit representation |
| 242 | `0x664c5c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 243 | `0x664c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 244 | `0x664c60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x664c60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x664c60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x664c60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x664c60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x664c60` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x664c60` | **INT_ADD** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (register, 0x40d8, 8)` | Integer addition |
| 251 | `0x664c60` | **CAST** | `(unique, 0x1000057c, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 252 | `0x664c60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 253 | `0x664c64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 254 | `0x664c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x664c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x664c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x664c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x664c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x664c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x404, 8)` | Integer inequality comparison (!=) |
| 260 | `0x664c6c` | **CBRANCH** | `` | `(ram, 0x664c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x664c74` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2000000000, 8)` | Direct copy/assignment of a value |
| 262 | `0x664c78` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 263 | `0x664c7c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x664c7c` | **INT_ADD** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x7, 8)` | Integer addition |
| 265 | `0x664c7c` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 266 | `0x664c7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 267 | `0x664c80` | **COPY** | `(unique, 0x10000518, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 268 | `0x664c84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 269 | `0x664c84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x664c84` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x664c84` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000518, 8), (unique, 0x10000520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x664c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x100001ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x664c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x100001b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x664c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x100001bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x664c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x100001c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x664c84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (unique, 0x100001cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x664c84` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x664c84` | **INT_ADD** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (register, 0x4060, 8)` | Integer addition |
| 279 | `0x664c84` | **CAST** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000397, 8)` | Type cast without changing bit representation |
| 280 | `0x664c84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005a4, 8)` | Type cast without changing bit representation |
| 281 | `0x664c88` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 282 | `0x664c8c` | **INT_NOTEQUAL** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001ab, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x664c8c` | **CBRANCH** | `` | `(ram, 0x664cdc, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 284 | `0x664c8c` | **MULTIEQUAL** | `(unique, 0x100001ab, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x664c8c` | **MULTIEQUAL** | `(unique, 0x100001ad, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x664c8c` | **MULTIEQUAL** | `(unique, 0x100001b5, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x664c8c` | **MULTIEQUAL** | `(unique, 0x100001bd, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x664c8c` | **MULTIEQUAL** | `(unique, 0x100001c5, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x664c8c` | **MULTIEQUAL** | `(unique, 0x100001cd, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x664c8c` | **COPY** | `(unique, 0x10000530, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 291 | `0x664c8c` | **COPY** | `(unique, 0x10000540, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 292 | `0x664c98` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x664c98` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 294 | `0x664c98` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000528, 8), (unique, 0x10000530, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x664c98` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000538, 8), (unique, 0x10000540, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x664c9c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 297 | `0x664ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x664ca0` | **CBRANCH** | `` | `(ram, 0x664c98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x664ca0` | **COPY** | `(unique, 0x10000528, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 300 | `0x664ca0` | **COPY** | `(unique, 0x10000538, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 301 | `0x664ca4` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x100001ab, 1), (const, 0xfe, 1)` | Integer addition |
| 302 | `0x664ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 303 | `0x664ca8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100001ad, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x664ca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100001b5, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x664ca8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100001bd, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x664ca8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100001c5, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x664ca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100001cd, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x664ca8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x664ca8` | **INT_ADD** | `(unique, 0x100005b4, 8)` | `(unique, 0x100005ac, 8), (register, 0x4060, 8)` | Integer addition |
| 310 | `0x664ca8` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 311 | `0x664ca8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 312 | `0x664cac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 313 | `0x664cac` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6f, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x664cac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c7, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x664cb0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 316 | `0x664cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 317 | `0x664cb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x664cb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x664cb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x664cb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x664cb4` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6f, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x664cb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003df, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x664cb8` | **INT_SRIGHT** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 324 | `0x664cbc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 325 | `0x664cbc` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x664cbc` | **INT_ADD** | `(unique, 0x100005c4, 8)` | `(unique, 0x100005bc, 8), (register, 0x4070, 8)` | Integer addition |
| 327 | `0x664cbc` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 328 | `0x664cbc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005c4, 8)` | Type cast without changing bit representation |
| 329 | `0x664cc0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Integer addition |
| 330 | `0x664cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 331 | `0x664cc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x664cc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x664cc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x664cc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x664cc4` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x664cc4` | **INT_ADD** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005cc, 8), (register, 0x4070, 8)` | Integer addition |
| 337 | `0x664cc4` | **CAST** | `(unique, 0x100005cc, 8)` | `(unique, 0x1000040f, 8)` | Type cast without changing bit representation |
| 338 | `0x664cc4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005d4, 8)` | Type cast without changing bit representation |
| 339 | `0x664cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 340 | `0x664ccc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 341 | `0x664cd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 342 | `0x664cd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 343 | `0x664cd4` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x664cd4` | **INT_ADD** | `(unique, 0x100005e4, 8)` | `(unique, 0x100005dc, 8), (register, 0x4060, 8)` | Integer addition |
| 345 | `0x664cd4` | **CAST** | `(unique, 0x100005dc, 8)` | `(unique, 0x10000427, 8)` | Type cast without changing bit representation |
| 346 | `0x664cd4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 347 | `0x664cdc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 348 | `0x664ce4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x664cec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x11, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 350 | `0x664cec` | **CBRANCH** | `` | `(ram, 0x664c84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 351 | `0x664cec` | **COPY** | `(unique, 0x10000520, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 352 | `0x664cf4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x664cf4` | **INT_ADD** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x1, 8)` | Integer addition |
| 354 | `0x664cf4` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 355 | `0x664cf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005f4, 8)` | Type cast without changing bit representation |
| 356 | `0x664cf8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x664cf8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 358 | `0x664cf8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x664cfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 360 | `0x664cfc` | **CBRANCH** | `` | `(ram, 0x664cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x664d00` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0xff, 1)` | Integer addition |
| 362 | `0x664d04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 363 | `0x664d04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100001bd, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x664d08` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x664d0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 366 | `0x664d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff80, 1)` | Store value to memory address |
| 367 | `0x664d14` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x664d14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044f, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x664d1c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 370 | `0x664d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8), (unique, 0x100001b5, 8)` | Store value to memory address |
| 371 | `0x664d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000604, 8), (unique, 0x100001ad, 8)` | Store value to memory address |
| 372 | `0x664d20` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x664d20` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x664d20` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x10000467, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x664d20` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 376 | `0x664d20` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x1000045f, 8)` | Type cast without changing bit representation |
| 377 | `0x664d24` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 378 | `0x664d24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x664d24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x664d28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 381 | `0x664d28` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x664d28` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x664d28` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x664d28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000047f, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x664d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 386 | `0x664d30` | **CBRANCH** | `` | `(ram, 0x664d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x664d34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 388 | `0x664d38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 389 | `0x664d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 390 | `0x664d3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x664d3c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4008, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x664d3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049f, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x664d40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 394 | `0x664d40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x664d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 396 | `0x664d48` | **CBRANCH** | `` | `(ram, 0x664d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x664d4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 398 | `0x664d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 399 | `0x664d54` | **CBRANCH** | `` | `(ram, 0x664d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x664d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 401 | `0x664d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x664d5c` | **INT_ADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 403 | `0x664d5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x664d5c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000060c, 8)` | Type cast without changing bit representation |
| 405 | `0x664d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 406 | `0x664d68` | **CBRANCH** | `` | `(ram, 0x664d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x664d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 408 | `0x664d8c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 409 | `0x664d8c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 410 | `0x664d8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100001ad, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x664d8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100001b5, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x664d8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x664d8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100001c5, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x664d8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100001cd, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 586 | 1607 | 1021 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 160 | 1538 | 1378 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1030 | 1289 | 259 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1030 | 1314 | 284 |
| uVar4 | (register, 0x4048, 4) | ? | — | 537 | 1607 | 1070 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1607 | 1609 | 2 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 557 | 1603 | 1046 |
| iVar5 | (unique, 0x4d100, 4) | ? | — | 293 | 307 | 14 |
| iVar5 | (register, 0x4040, 4) | ? | — | 544 | 1603 | 1059 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1601 | 1602 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1600 | 1601 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1601 | 1603 | 2 |
| lVar6 | (register, 0x4040, 8) | ? | — | 46 | 614 | 568 |
| uVar7 | (unique, 0x10000500, 8) | ? | — | 1364 | 2442 | 1078 |
| uVar7 | (unique, 0x10000508, 8) | ? | — | 1364 | 2443 | 1079 |
| uVar7 | (unique, 0x10000510, 8) | ? | — | 1364 | 2444 | 1080 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1289 | 1313 | 24 |
| uVar7 | (register, 0x4040, 8) | ? | — | 111 | 1313 | 1202 |
| uVar7 | (register, 0x4040, 8) | ? | — | 160 | 2442 | 2282 |
| uVar7 | (register, 0x4040, 8) | ? | — | 798 | 2369 | 1571 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 249 | 2452 | 2203 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1027 | 1315 | 288 |
| uVar8 | (register, 0x4058, 4) | ? | — | 1027 | 1366 | 339 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 164 | 1342 | 1178 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 343 | 1491 | 1148 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 567 | 1372 | 805 |
| lVar9 | (unique, 0x24100, 8) | ? | — | 466 | 1335 | 869 |
| lVar9 | (unique, 0x3b500, 8) | ? | — | 1032 | 1406 | 374 |
| lVar9 | (unique, 0x100004e0, 8) | ? | — | 1032 | 2438 | 1406 |
| lVar9 | (unique, 0x100004e8, 8) | ? | — | 1032 | 2439 | 1407 |
| lVar9 | (register, 0x4048, 8) | ? | — | 164 | 2370 | 2206 |
| lVar9 | (register, 0x4048, 8) | ? | — | 110 | 1342 | 1232 |
| lVar9 | (register, 0x4048, 8) | ? | — | 466 | 2450 | 1984 |
| lVar9 | (register, 0x4048, 8) | ? | — | 361 | 1335 | 974 |
| lVar9 | (register, 0x4058, 8) | ? | — | 567 | 2437 | 1870 |
| lVar9 | (register, 0x4058, 8) | ? | — | 526 | 1372 | 846 |
| lVar9 | (register, 0x4060, 8) | ? | — | 219 | 2438 | 2219 |
| lVar9 | (register, 0x4060, 8) | ? | — | 191 | 1406 | 1215 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 343 | 2377 | 2034 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 279 | 1491 | 1212 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1315 | 1341 | 26 |
| uVar10 | (register, 0x4048, 8) | ? | — | 188 | 1341 | 1153 |
| uVar10 | (register, 0x4048, 8) | ? | — | 790 | 1339 | 549 |
| uVar10 | (register, 0x4048, 8) | ? | — | 249 | 1341 | 1092 |
| uVar10 | (register, 0x4048, 8) | ? | — | 810 | 1339 | 529 |
| lVar11 | (unique, 0xb700, 8) | ? | — | 544 | 2430 | 1886 |
| lVar11 | (unique, 0x3b500, 8) | ? | — | 1035 | 1365 | 330 |
| lVar11 | (unique, 0x100004f0, 8) | ? | — | 1035 | 2440 | 1405 |
| lVar11 | (unique, 0x100004f8, 8) | ? | — | 1035 | 2441 | 1406 |
| lVar11 | (unique, 0x10000518, 8) | ? | — | 1400 | 2445 | 1045 |
| lVar11 | (unique, 0x10000520, 8) | ? | — | 1400 | 2446 | 1046 |
| lVar11 | (register, 0x4050, 8) | ? | — | 142 | 2440 | 2298 |
| lVar11 | (register, 0x4050, 8) | ? | — | 114 | 1365 | 1251 |
| lVar11 | (register, 0x4060, 8) | ? | — | 378 | 2415 | 2037 |
| lVar11 | (register, 0x4068, 8) | ? | — | 196 | 2439 | 2243 |
| uStack_88 | (unique, 0x100001b5, 8) | ? | — | 847 | 2334 | 1487 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 841 | 1729 | 888 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1729 | 1730 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1730 | 1759 | 29 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1739 | 1764 | 25 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1739 | 1764 | 25 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1740 | 1760 | 20 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1741 | 1760 | 19 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1741 | 1760 | 19 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1759 | 1764 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1731 | 1763 | 32 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1731 | 1762 | 31 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1733 | 1762 | 29 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1733 | 1761 | 28 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1758 | 1763 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1758 | 2334 | 576 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1734 | 1735 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1735 | 1736 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1736 | 2334 | 598 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1732 | 1732 | 0 |
| uStack_78 | (unique, 0x100001c5, 8) | ? | — | 1805 | 2336 | 531 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 844 | 1802 | 958 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1802 | 1803 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1803 | 1832 | 29 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1812 | 1837 | 25 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1812 | 1837 | 25 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1813 | 1833 | 20 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1814 | 1833 | 19 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1814 | 1833 | 19 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1832 | 1837 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1804 | 1836 | 32 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1804 | 1835 | 31 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1806 | 1835 | 29 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1806 | 1834 | 28 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1831 | 1836 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1831 | 2336 | 505 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1807 | 1808 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1808 | 1809 | 1 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1809 | 2336 | 527 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1805 | 1805 | 0 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 376 | 2331 | 1955 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 459 | 2331 | 1872 |
| cVar1 | (unique, 0x100001ab, 1) | ? | — | 379 | 2331 | 1952 |
| local_80 | (unique, 0x100001bd, 8) | ? | — | 1771 | 2335 | 564 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 845 | 1766 | 921 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1766 | 1767 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1767 | 1796 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1776 | 1801 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1776 | 1801 | 25 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1777 | 1797 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1778 | 1797 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1778 | 1797 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1796 | 1801 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1768 | 1800 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1768 | 1799 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1770 | 1799 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1770 | 1798 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1795 | 1800 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1795 | 2335 | 540 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1771 | 1772 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1772 | 1773 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1773 | 2335 | 562 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1765 | 1775 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1769 | 1769 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 2378 | 2455 | 77 |
| lVar2 | (unique, 0x10000024, 8) | ? | — | 45 | 837 | 792 |
| local_90 | (unique, 0x100001ad, 8) | ? | — | 848 | 2333 | 1485 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 842 | 1693 | 851 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1693 | 1694 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1694 | 1723 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1703 | 1728 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1703 | 1728 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1704 | 1724 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1705 | 1724 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1705 | 1724 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1723 | 1728 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1695 | 1727 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1695 | 1726 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1697 | 1726 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1697 | 1725 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1722 | 1727 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1722 | 2333 | 611 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1698 | 1699 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1699 | 1700 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1700 | 2333 | 633 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1696 | 1696 | 0 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 484 | 485 | 1 |
| bVar3 | (register, 0x108, 1) | ? | — | 225 | 2317 | 2092 |
| freq | (register, 0x4010, 8) | ? | — | 2348 | 2483 | 135 |
| htbl | (register, 0x4008, 8) | ? | — | 2419 | 2431 | 12 |
| local_70 | (unique, 0x100001cd, 1) | ? | — | 1841 | 2337 | 496 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 71 | 1838 | 1767 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1838 | 1839 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1839 | 1868 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1848 | 1873 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1848 | 1873 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1849 | 1869 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1850 | 1869 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1850 | 1869 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1868 | 1873 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1840 | 1872 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1840 | 1871 | 31 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1842 | 1871 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1842 | 1870 | 28 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1867 | 1872 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1867 | 2337 | 470 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1843 | 2337 | 494 |
| local_70 | (stack, 0xffffffffffffff90, 1) | ? | — | 1841 | 1841 | 0 |
| pcVar12 | (unique, 0x23700, 8) | ? | — | 1358 | 2461 | 1103 |
| pcVar12 | (unique, 0x23700, 8) | ? | — | 1334 | 2473 | 1139 |
| pcVar12 | (register, 0x4048, 8) | ? | — | 494 | 1334 | 840 |
| pcVar12 | (register, 0x4048, 8) | ? | — | 494 | 1334 | 840 |
| pcVar12 | (register, 0x4050, 8) | ? | — | 480 | 2448 | 1968 |
| pcVar12 | (register, 0x4050, 8) | ? | — | 480 | 1358 | 878 |
| uVar13 | (register, 0x4058, 8) | ? | — | 685 | 729 | 44 |
| uVar13 | (register, 0x4058, 8) | ? | — | 746 | 2357 | 1611 |
| lVar14 | (unique, 0x24100, 8) | ? | — | 389 | 2449 | 2060 |
| lVar14 | (unique, 0x10000538, 8) | ? | — | 1474 | 2449 | 975 |
| lVar14 | (unique, 0x10000540, 8) | ? | — | 1474 | 2450 | 976 |
| lVar14 | (register, 0x4058, 8) | ? | — | 119 | 2441 | 2322 |
| lVar14 | (register, 0x4070, 8) | ? | — | 427 | 2412 | 1985 |
| lVar14 | (register, 0x4080, 8) | ? | — | 389 | 1474 | 1085 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 253 | 1379 | 1126 |
| uVar15 | (register, 0x4040, 8) | ? | — | 700 | 722 | 22 |
| uVar15 | (register, 0x4050, 8) | ? | — | 738 | 2444 | 1706 |
| uVar15 | (register, 0x4058, 8) | ? | — | 225 | 2371 | 2146 |
| uVar15 | (register, 0x4058, 8) | ? | — | 186 | 1379 | 1193 |
| pcVar16 | (unique, 0x10000528, 8) | ? | — | 1455 | 2447 | 992 |
| pcVar16 | (unique, 0x10000530, 8) | ? | — | 1455 | 2448 | 993 |
| pcVar16 | (register, 0x4078, 8) | ? | — | 383 | 1455 | 1072 |
| pcVar16 | (register, 0x4078, 8) | ? | — | 383 | 2447 | 2064 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| freq | long * | 1 |
| htbl | JHUFF_TBL * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x664bb8 | INT_ZEXT@0x664bb8, INT_RIGHT@0x664b38 |
| uVar4 | (register, 0x4048, 4) | 0x664d24 | INT_EQUAL@0x664d2c, INT_ADD@0x664d4c |
| iVar5 | (register, 0x4040, 4) | 0x664d28 | INT_SEXT@0x664d34, INT_ADD@0x664d38, MULTIEQUAL@0x664d40 |
| iVar5 | (register, 0x4040, 4) | 0x664d24 | MULTIEQUAL@0x664d28 |
| iVar5 | (register, 0x4040, 4) | 0x664d40 | MULTIEQUAL@0x664d24, MULTIEQUAL@0x664d28 |
| uVar7 | (unique, 0x10000510, 8) | 0x664b50 | COPY@0x664b50 |
| uVar7 | (register, 0x4040, 8) | 0x664b9c | SUBPIECE@0x664bb8 |
| uVar8 | (unique, 0x3b200, 4) | 0x664c08 | INT_ZEXT@0x664c08, CAST@0x664c1c, INT_RIGHT@0x664b34, STORE@0x664b70 |
| lVar9 | (unique, 0x3b500, 8) | 0x664c10 | MULTIEQUAL@0x664be0 |
| lVar9 | (register, 0x4048, 8) | 0x664b9c | PTRADD@0x664b9c, SUBPIECE@0x664bb8, INT_ADD@0x664bbc |
| lVar9 | (register, 0x4048, 8) | 0x664c84 | COPY@0x664c8c, INT_ADD@0x664cdc |
| lVar9 | (register, 0x4058, 8) | 0x664d28 | PTRADD@0x664d28, SUBPIECE@0x664d3c, INT_ADD@0x664d40 |
| lVar9 | (register, 0x4060, 8) | 0x664be0 | INT_SLESSEQUAL@0x664bf0, COPY@0x664c10 |
| lVar9 | (register, 0x40a8, 8) | 0x664c30 | INT_ADD@0x664c30, INT_ADD@0x664c64 |
| uVar10 | (register, 0x4048, 8) | 0x664be0 | SUBPIECE@0x664c08 |
| uVar10 | (register, 0x4048, 8) | 0x664b74 | INT_LEFT@0x664b74, INT_RIGHT@0x664b74 |
| lVar11 | (unique, 0x3b500, 8) | 0x664bc0 | MULTIEQUAL@0x664b9c |
| lVar11 | (register, 0x4050, 8) | 0x664b9c | INT_SLESSEQUAL@0x664bac, COPY@0x664bc0 |
| lVar11 | (register, 0x4060, 8) | 0x664c84 | INT_ADD@0x664c84, INT_ADD@0x664c88, INT_ADD@0x664ca8, PTRADD@0x664cac, PTRADD@0x664cb4,... |
| uStack_88 | (unique, 0x100001b5, 8) | 0x664c8c | MULTIEQUAL@0x664c84, INDIRECT@0x664ca8, STORE@0x664d20, INDIRECT@0x664d8c |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664b50 | INDIRECT@0x664b64 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664b74 | INDIRECT@0x664b84 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664b8c | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664b50 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664c30 | INDIRECT@0x664c54, MULTIEQUAL@0x664c58, MULTIEQUAL@0x664c64 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664c58 | INDIRECT@0x664c60 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664c64 | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664c84 |
| uStack_88 | (stack, 0xffffffffffffff78, 8) | 0x664c84 | MULTIEQUAL@0x664c8c |
| uStack_78 | (unique, 0x100001c5, 8) | 0x664c8c | MULTIEQUAL@0x664c84, INDIRECT@0x664ca8, INDIRECT@0x664d8c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664b50 | INDIRECT@0x664b64 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664b74 | INDIRECT@0x664b84 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664b8c | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664b50 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664c30 | INDIRECT@0x664c54, MULTIEQUAL@0x664c58, MULTIEQUAL@0x664c64 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664c58 | INDIRECT@0x664c60 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664c64 | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664c84 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x664c84 | MULTIEQUAL@0x664c8c |
| cVar1 | (unique, 0x100001ab, 1) | 0x664c8c | INT_NOTEQUAL@0x664c8c, INT_ADD@0x664ca4 |
| local_80 | (unique, 0x100001bd, 8) | 0x664c8c | MULTIEQUAL@0x664c84, INDIRECT@0x664ca8, INDIRECT@0x664d04 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664b50 | INDIRECT@0x664b64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664b74 | INDIRECT@0x664b84 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664b8c | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664b50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664c30 | INDIRECT@0x664c54, MULTIEQUAL@0x664c58, MULTIEQUAL@0x664c64 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664c58 | INDIRECT@0x664c60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664c64 | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664c84 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x664c84 | MULTIEQUAL@0x664c8c |
| local_90 | (unique, 0x100001ad, 8) | 0x664c8c | MULTIEQUAL@0x664c84, INDIRECT@0x664ca8, STORE@0x664d20, INDIRECT@0x664d8c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664b50 | INDIRECT@0x664b64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664b74 | INDIRECT@0x664b84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664b8c | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664b50 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664c30 | INDIRECT@0x664c54, MULTIEQUAL@0x664c58, MULTIEQUAL@0x664c64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664c58 | INDIRECT@0x664c60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664c64 | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664c84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x664c84 | MULTIEQUAL@0x664c8c |
| local_70 | (unique, 0x100001cd, 1) | 0x664c8c | MULTIEQUAL@0x664c84, INDIRECT@0x664ca8, INDIRECT@0x664d8c |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664b50 | INDIRECT@0x664b64 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664b74 | INDIRECT@0x664b84 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664b8c | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664b50 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664c30 | INDIRECT@0x664c54, MULTIEQUAL@0x664c58, MULTIEQUAL@0x664c64 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664c58 | INDIRECT@0x664c60 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664c64 | MULTIEQUAL@0x664c30, MULTIEQUAL@0x664c84 |
| local_70 | (stack, 0xffffffffffffff90, 1) | 0x664c84 | MULTIEQUAL@0x664c8c |
| pcVar12 | (register, 0x4048, 8) | 0x664cf8 | PTRADD@0x664cf8 |
| pcVar12 | (register, 0x4050, 8) | 0x664c84 | COPY@0x664c8c, PTRADD@0x664ce4 |
| lVar14 | (register, 0x4080, 8) | 0x664c98 | INT_ADD@0x664c9c |
| uVar15 | (register, 0x4058, 8) | 0x664be0 | PTRADD@0x664be0, INT_NOTEQUAL@0x664bf4, SUBPIECE@0x664c08, INT_ADD@0x664c0c |
| pcVar16 | (register, 0x4078, 8) | 0x664c98 | PTRADD@0x664c98 |

### SSA Def-Use Graph

Nodes: 186 | Edges: 480

## Decompiler AST

Nodes: 872 | Edges: 871

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664ab8 | — |
| block_1 | BlockNode | B1 | 0x664b8c | — |
| block_2 | BlockNode | B2 | 0x664b9c | — |
| block_3 | BlockNode | B3 | 0x664bb8 | — |
| block_4 | BlockNode | B4 | 0x664bb8 | — |
| block_5 | BlockNode | B5 | 0x664bc0 | — |
| block_6 | BlockNode | B6 | 0x664bc0 | — |
| block_7 | BlockNode | B7 | 0x664bcc | — |
| block_8 | BlockNode | B8 | 0x664be0 | — |
| block_9 | BlockNode | B9 | 0x664c08 | — |
| block_10 | BlockNode | B10 | 0x664c08 | — |
| block_11 | BlockNode | B11 | 0x664c10 | — |
| block_12 | BlockNode | B12 | 0x664c10 | — |
| block_13 | BlockNode | B13 | 0x664c1c | — |
| block_14 | BlockNode | B14 | 0x664c20 | — |
| block_15 | BlockNode | B15 | 0x664c30 | — |
| block_16 | BlockNode | B16 | 0x664c38 | — |
| block_17 | BlockNode | B17 | 0x664c40 | — |
| block_18 | BlockNode | B18 | 0x664c58 | — |
| block_19 | BlockNode | B19 | 0x664c64 | — |
| block_20 | BlockNode | B20 | 0x664c70 | — |
| block_21 | BlockNode | B21 | 0x664c84 | — |
| block_22 | BlockNode | B22 | 0x664c8c | — |
| block_23 | BlockNode | B23 | 0x664c98 | — |
| block_24 | BlockNode | B24 | 0x664ca4 | — |
| block_25 | BlockNode | B25 | 0x664cdc | — |
| block_26 | BlockNode | B26 | 0x664cf0 | — |
| block_27 | BlockNode | B27 | 0x664cf8 | — |
| block_28 | BlockNode | B28 | 0x664d00 | — |
| block_29 | BlockNode | B29 | 0x664d24 | — |
| block_30 | BlockNode | B30 | 0x664d28 | — |
| block_31 | BlockNode | B31 | 0x664d34 | — |
| block_32 | BlockNode | B32 | 0x664d40 | — |
| block_33 | BlockNode | B33 | 0x664d4c | — |
| block_34 | BlockNode | B34 | 0x664d58 | — |
| block_35 | BlockNode | B35 | 0x664d8c | — |
| block_36 | BlockNode | B36 | 0x664d6c | — |
| block_37 | BlockNode | B37 | 0x664b34 | — |
| block_38 | BlockNode | B38 | 0x664b50 | — |
| block_39 | BlockNode | B39 | 0x664b6c | — |
| block_40 | BlockNode | B40 | 0x664b74 | — |
| stmt_0 | StmtNode | call | 0x664ad8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x664adc | 1 |
| expr_3 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x664adc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x664adc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000548, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x664af4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x664b04 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x664b08 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x664b08 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x664b08 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x664b08 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x664b10 | 10 |
| expr_21 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x404... | — | — |
| stmt_22 | StmtNode | assignment | 0x664b10 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x664b10 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x54, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x664b10 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x664b10 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x664b10 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x664b14 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff768, 8) | — | — |
| stmt_34 | StmtNode | call | 0x664b24 | 17 |
| expr_35 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0x40... | — | — |
| stmt_36 | StmtNode | assignment | 0x664b24 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x664b24 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x664b24 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x664b24 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x68, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x664b24 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x68, 4) | — | — |
| stmt_46 | StmtNode | store | 0x664b2c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x664b2c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x100, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x664b30 | 25 |
| expr_51 | ExprNode | None (ram, 0x664b8c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x664b34 | 26 |
| expr_53 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x664b34 | 27 |
| expr_55 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000068, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x664b34 | 28 |
| expr_57 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x664b34 | 29 |
| expr_59 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x664b34 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x664b34 | 31 |
| expr_63 | ExprNode | (unique, 0x10000068, 4) (unique, 0x3b200, 4), (const, 0x1f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x664b38 | 32 |
| expr_65 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x664b38 | 33 |
| expr_67 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000078, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x664b38 | 34 |
| expr_69 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x664b38 | 35 |
| expr_71 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x664b38 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x664b38 | 37 |
| expr_75 | ExprNode | (unique, 0x10000078, 4) (unique, 0x3b200, 4), (const, 0x1f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x664b3c | 38 |
| expr_77 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000614, 8), (register, 0x4058, 8) | — | — |
| stmt_78 | StmtNode | load | 0x664b3c | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x664b3c | 40 |
| expr_81 | ExprNode | (unique, 0x10000614, 8) (register, 0x4010, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x664b3c | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000061c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x664b40 | 42 |
| expr_85 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | load | 0x664b40 | 43 |
| expr_87 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x664b40 | 44 |
| expr_89 | ExprNode | (unique, 0x10000624, 8) (register, 0x4010, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x664b40 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000062c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x664b44 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x664b48 | 47 |
| expr_95 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000634, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | store | 0x664b48 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x664b48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000634, 8) (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x664b48 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000063c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x664b4c | 51 |
| expr_103 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x10000644, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | store | 0x664b4c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x664b4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000500, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x664b4c | 54 |
| expr_109 | ExprNode | (unique, 0x10000644, 8) (register, 0x4010, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x664b4c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000064c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x664b50 | 56 |
| expr_113 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000500, 8), (unique, 0x10000508, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x664b50 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x664b50 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x664b50 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x664b50 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x664b50 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x664b50 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (unique, 0x10000510, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x664b54 | 63 |
| expr_127 | ExprNode | (unique, 0x67500, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x664b54 | 64 |
| expr_129 | ExprNode | (unique, 0x67600, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x664b54 | 65 |
| expr_131 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x664b54 | 66 |
| expr_133 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x664b54 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_136 | StmtNode | load | 0x664b58 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x664b58 | 69 |
| expr_139 | ExprNode | (unique, 0x10000227, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x664b58 | 70 |
| expr_141 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000654, 8), (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x664b58 | 71 |
| expr_143 | ExprNode | (unique, 0x10000654, 8) (unique, 0x10000227, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x664b58 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000065c, 8) | — | — |
| stmt_146 | StmtNode | load | 0x664b5c | 73 |
| expr_147 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x664b5c | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x664b5c | 75 |
| expr_151 | ExprNode | (unique, 0x1000023f, 8) (register, 0x8, 8), (const, 0xfffffffffffff768, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x664b5c | 76 |
| expr_153 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x10000664, 8), (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x664b5c | 77 |
| expr_155 | ExprNode | (unique, 0x10000664, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x664b5c | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000066c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x664b60 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | store | 0x664b64 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x664b64 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x303, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x664b64 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x303, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x664b64 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x303, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x664b64 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x303, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x664b64 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x303, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x664b64 | 86 |
| expr_173 | ExprNode | (unique, 0x10000257, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x664b64 | 87 |
| expr_175 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (register, 0x4058, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x664b64 | 88 |
| expr_177 | ExprNode | (unique, 0x10000674, 8) (unique, 0x10000257, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x664b64 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000067c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x664b68 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000684, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x664b68 | 91 |
| expr_183 | ExprNode | None (ram, 0x664b50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x664b68 | 92 |
| expr_185 | ExprNode | (unique, 0x10000508, 8) (register, 0x4050, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x664b68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000684, 4) (unique, 0x49a00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x664b6c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x664b6c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x664b70 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x664b70 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x30f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x664b70 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x30f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x664b70 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x30f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x664b70 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x30f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x664b70 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x30f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x664b70 | 102 |
| expr_205 | ExprNode | (unique, 0x1000026f, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x664b70 | 103 |
| expr_207 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x664b70 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026f, 8), (unique, 0x100004b8, 8), (const,... | — | — |
| stmt_210 | StmtNode | assignment | 0x664b74 | 105 |
| expr_211 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x664b74 | 106 |
| expr_213 | ExprNode | (unique, 0x67600, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x664b74 | 107 |
| expr_215 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x664b74 | 108 |
| expr_217 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x664b74 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x664b74 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x664b74 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x664b74 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x664b74 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x664b74 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x664b74 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | load | 0x664b78 | 116 |
| expr_233 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x664b78 | 117 |
| expr_235 | ExprNode | (unique, 0x10000287, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x664b78 | 118 |
| expr_237 | ExprNode | (unique, 0x10000690, 8) (unique, 0x10000688, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x664b78 | 119 |
| expr_239 | ExprNode | (unique, 0x10000688, 8) (unique, 0x10000287, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x664b78 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000690, 8) | — | — |
| stmt_242 | StmtNode | load | 0x664b7c | 121 |
| expr_243 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x664b7c | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x664b7c | 123 |
| expr_247 | ExprNode | (unique, 0x1000029f, 8) (register, 0x8, 8), (const, 0xfffffffffffff768, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x664b7c | 124 |
| expr_249 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000698, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x664b7c | 125 |
| expr_251 | ExprNode | (unique, 0x10000698, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x664b7c | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x664b80 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | store | 0x664b84 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x664b84 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x337, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x664b84 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x337, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x664b84 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x337, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x664b84 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x337, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x664b84 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (const, 0x337, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x664b84 | 134 |
| expr_269 | ExprNode | (unique, 0x100002b7, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x664b84 | 135 |
| expr_271 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006a8, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x664b84 | 136 |
| expr_273 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x664b84 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x100006b0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x664b88 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100006b8, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x664b88 | 139 |
| expr_279 | ExprNode | None (ram, 0x664b74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x664b88 | 140 |
| expr_281 | ExprNode | (unique, 0x100006b8, 4) (unique, 0x49a00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x664b8c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x664b8c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x664b8c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x664b8c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x664b8c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x664b90 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x664b94 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0xffffffff, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x664b98 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 8) (const, 0x3b9aca00, 8) | — | — |
| stmt_298 | StmtNode | load | 0x664b9c | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x664b9c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x664b9c | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x664b9c | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x3b500, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x664b9c | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_308 | StmtNode | assignment | 0x664ba0 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x664bac | 155 |
| expr_311 | ExprNode | (unique, 0x5a00, 1) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x664bb8 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (unique, 0x10000195, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x664bb8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x664bb8 | 158 |
| expr_317 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x664bb8 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x664bb8 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x664bb8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000195, 1) (register, 0x108, 1), (unique, 0x5a00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x664bbc | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x664bc0 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (unique, 0x10000198, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x664bc0 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x664bc0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000198, 1) (register, 0x108, 1), (unique, 0x5a00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x664bc0 | 166 |
| expr_333 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4050, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x664bc0 | 167 |
| expr_335 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4058, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x664bc4 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x101, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x664bc8 | 169 |
| expr_339 | ExprNode | None (ram, 0x664b9c, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x664bd0 | 170 |
| expr_341 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x664bd8 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0xffffffff, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x664bdc | 172 |
| expr_345 | ExprNode | (register, 0x4060, 8) (const, 0x3b9aca00, 8) | — | — |
| stmt_346 | StmtNode | load | 0x664be0 | 173 |
| expr_347 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x664be0 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x664be0 | 175 |
| expr_351 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x664be0 | 176 |
| expr_353 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x3b500, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x664be0 | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x8... | — | — |
| stmt_356 | StmtNode | assignment | 0x664be4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x664bf0 | 179 |
| expr_359 | ExprNode | (unique, 0x5a00, 1) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x664bf4 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x664c08 | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (unique, 0x1000019b, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x664c08 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x664c08 | 183 |
| expr_367 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x664c08 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x664c08 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x664c08 | 186 |
| expr_373 | ExprNode | (unique, 0x1000019b, 1) (register, 0x108, 1), (unique, 0x1000019d, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x664c08 | 187 |
| expr_375 | ExprNode | (unique, 0x1000019d, 1) (register, 0x108, 1), (unique, 0x5a00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x664c0c | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x664c10 | 189 |
| expr_379 | ExprNode | None (const, 0x2, 1), (unique, 0x100001a0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x664c10 | 190 |
| expr_381 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004e0, 8), (unique, 0x100004e8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x664c10 | 191 |
| expr_383 | ExprNode | (unique, 0x100001a0, 1) (register, 0x108, 1), (unique, 0x100001a2, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x664c10 | 192 |
| expr_385 | ExprNode | (unique, 0x100001a2, 1) (register, 0x108, 1), (unique, 0x5a00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x664c10 | 193 |
| expr_387 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4060, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x664c10 | 194 |
| expr_389 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4068, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x664c14 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x101, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x664c18 | 196 |
| expr_393 | ExprNode | None (ram, 0x664be0, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x664c1c | 197 |
| expr_395 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000550, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x664c1c | 198 |
| expr_397 | ExprNode | None (ram, 0x664b34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x664c1c | 199 |
| expr_399 | ExprNode | (unique, 0x10000550, 4) (unique, 0x3b200, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x664c20 | 200 |
| expr_401 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | load | 0x664c30 | 201 |
| expr_403 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x664c30 | 202 |
| expr_405 | ExprNode | (register, 0x40d8, 8) (unique, 0x4d100, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x664c30 | 203 |
| expr_407 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x664c30 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x664c30 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x664c30 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x664c30 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x664c30 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 1) (stack, 0xffffffffffffff90, 1), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x664c30 | 209 |
| expr_419 | ExprNode | (unique, 0x100002f7, 8) (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x664c30 | 210 |
| expr_421 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (register, 0x40a8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x664c30 | 211 |
| expr_423 | ExprNode | (unique, 0x10000554, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x664c30 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000055c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x664c34 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d100, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x664c34 | 214 |
| expr_429 | ExprNode | None (ram, 0x664c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x664c3c | 215 |
| expr_431 | ExprNode | (unique, 0x2400, 1) (const, 0x20, 4), (unique, 0x4d100, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x664c3c | 216 |
| expr_433 | ExprNode | None (ram, 0x664c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_434 | StmtNode | load | 0x664c40 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x664c40 | 218 |
| expr_437 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | store | 0x664c48 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x664c48 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_442 | StmtNode | load | 0x664c4c | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x664c4c | 222 |
| expr_445 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x664c50 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004d0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x664c50 | 224 |
| expr_449 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | call | 0x664c54 | 225 |
| expr_451 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000564, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x664c54 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x140, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x664c54 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x140, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x664c54 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x140, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664ad8 | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x664adc | (unique, 0x10000548, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000548, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x664adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x664adc | (unique, 0xc200, 8) = cast((unique, 0x10000548, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8) | inferred |
| 4 | 0x664af4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 5 | 0x664b04 | (stack, 0xffffffffffffff90, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff90, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x664b08 | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x664b08 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x664b08 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x664b08 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x664b10 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x404, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 11 | 0x664b10 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x54, 4) | inferred |
| 12 | 0x664b10 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x54, 4) | inferred |
| 13 | 0x664b10 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x54, 4) | inferred |
| 14 | 0x664b10 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x54, 4) | inferred |
| 15 | 0x664b10 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x54, 4) | inferred |
| 16 | 0x664b14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff768, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff768, 8) | inferred |
| 17 | 0x664b24 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0xff, 4), (const, 0x404, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const,... | inferred |
| 18 | 0x664b24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | inferred |
| 19 | 0x664b24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | inferred |
| 20 | 0x664b24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | inferred |
| 21 | 0x664b24 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x68, 4) | inferred |
| 22 | 0x664b24 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x68, 4) | inferred |
| 23 | 0x664b2c | *((unique, 0xc200, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x1, 8) | exact |
| 24 | 0x664b2c | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x100, 8), (const, 0x8, 8) | inferred |
| 25 | 0x664b30 | branch((ram, 0x664b8c, 1)) |  | (ram, 0x664b8c, 1) | inferred |
| 26 | 0x664b34 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 27 | 0x664b34 | (unique, 0x67600, 8) = int_zext((unique, 0x10000068, 4)) | (unique, 0x67600, 8) | (unique, 0x10000068, 4) | inferred |
| 28 | 0x664b34 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 29 | 0x664b34 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 30 | 0x664b34 | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 31 | 0x664b34 | (unique, 0x10000068, 4) = int_right((unique, 0x3b200, 4), (const, 0x1f, 8)) | (unique, 0x10000068, 4) | (unique, 0x3b200, 4), (const, 0x1f, 8) | inferred |
| 32 | 0x664b38 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 33 | 0x664b38 | (unique, 0x67600, 8) = int_zext((unique, 0x10000078, 4)) | (unique, 0x67600, 8) | (unique, 0x10000078, 4) | inferred |
| 34 | 0x664b38 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 35 | 0x664b38 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 36 | 0x664b38 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 37 | 0x664b38 | (unique, 0x10000078, 4) = int_right((unique, 0x3b200, 4), (const, 0x1f, 8)) | (unique, 0x10000078, 4) | (unique, 0x3b200, 4), (const, 0x1f, 8) | inferred |
| 38 | 0x664b3c | (unique, 0x1000061c, 8) = (unique, 0x10000614, 8) + (register, 0x4058, 8) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (register, 0x4058, 8) | exact |
| 39 | 0x664b3c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x664b3c | (unique, 0x10000614, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000614, 8) | (register, 0x4010, 8) | inferred |
| 41 | 0x664b3c | (unique, 0xe300, 8) = cast((unique, 0x1000061c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000061c, 8) | inferred |
| 42 | 0x664b40 | (unique, 0x1000062c, 8) = (unique, 0x10000624, 8) + (register, 0x4040, 8) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (register, 0x4040, 8) | exact |
| 43 | 0x664b40 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x664b40 | (unique, 0x10000624, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000624, 8) | (register, 0x4010, 8) | inferred |
| 45 | 0x664b40 | (unique, 0xe300, 8) = cast((unique, 0x1000062c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000062c, 8) | inferred |
| 46 | 0x664b44 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x4060, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4060, 8) | exact |
| 47 | 0x664b48 | (unique, 0x1000063c, 8) = (unique, 0x10000634, 8) + (register, 0x4040, 8) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (register, 0x4040, 8) | exact |
| 48 | 0x664b48 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 49 | 0x664b48 | (unique, 0x10000634, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000634, 8) | (register, 0x4010, 8) | inferred |
| 50 | 0x664b48 | (unique, 0xe300, 8) = cast((unique, 0x1000063c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000063c, 8) | inferred |
| 51 | 0x664b4c | (unique, 0x1000064c, 8) = (unique, 0x10000644, 8) + (register, 0x4058, 8) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (register, 0x4058, 8) | exact |
| 52 | 0x664b4c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 53 | 0x664b4c | (unique, 0x10000500, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000500, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x664b4c | (unique, 0x10000644, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000644, 8) | (register, 0x4010, 8) | inferred |
| 55 | 0x664b4c | (unique, 0xe300, 8) = cast((unique, 0x1000064c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000064c, 8) | inferred |
| 56 | 0x664b50 | (unique, 0x10000510, 8) = phi((unique, 0x10000500, 8), (unique, 0x10000508, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000500, 8), (unique, 0x10000508, 8) | inferred |
| 57 | 0x664b50 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 58 | 0x664b50 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 59 | 0x664b50 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 60 | 0x664b50 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 61 | 0x664b50 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 62 | 0x664b50 | (register, 0x4050, 8) = copy((unique, 0x10000510, 8)) | (register, 0x4050, 8) | (unique, 0x10000510, 8) | inferred |
| 63 | 0x664b54 | (unique, 0x67500, 8) = int_left((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 64 | 0x664b54 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 65 | 0x664b54 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 66 | 0x664b54 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 67 | 0x664b54 | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 68 | 0x664b58 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x664b58 | (unique, 0x10000227, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x10000227, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 70 | 0x664b58 | (unique, 0x1000065c, 8) = (unique, 0x10000654, 8) + (register, 0x4058, 8) | (unique, 0x1000065c, 8) | (unique, 0x10000654, 8), (register, 0x4058, 8) | exact |
| 71 | 0x664b58 | (unique, 0x10000654, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000227, 8) | inferred |
| 72 | 0x664b58 | (unique, 0xe300, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000065c, 8) | inferred |
| 73 | 0x664b5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x664b5c | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 75 | 0x664b5c | (unique, 0x1000023f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff768, 8)) | (unique, 0x1000023f, 8) | (register, 0x8, 8), (const, 0xfffffffffffff768, 8) | inferred |
| 76 | 0x664b5c | (unique, 0x1000066c, 8) = (unique, 0x10000664, 8) + (register, 0x4058, 8) | (unique, 0x1000066c, 8) | (unique, 0x10000664, 8), (register, 0x4058, 8) | exact |
| 77 | 0x664b5c | (unique, 0x10000664, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000023f, 8) | inferred |
| 78 | 0x664b5c | (unique, 0xe300, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000066c, 8) | inferred |
| 79 | 0x664b60 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 80 | 0x664b64 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 81 | 0x664b64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x303, 4) | inferred |
| 82 | 0x664b64 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x303, 4) | inferred |
| 83 | 0x664b64 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x303, 4) | inferred |
| 84 | 0x664b64 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x303, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x303, 4) | inferred |
| 85 | 0x664b64 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x303, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x303, 4) | inferred |
| 86 | 0x664b64 | (unique, 0x10000257, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x10000257, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 87 | 0x664b64 | (unique, 0x1000067c, 8) = (unique, 0x10000674, 8) + (register, 0x4058, 8) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (register, 0x4058, 8) | exact |
| 88 | 0x664b64 | (unique, 0x10000674, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x10000674, 8) | (unique, 0x10000257, 8) | inferred |
| 89 | 0x664b64 | (unique, 0xe300, 8) = cast((unique, 0x1000067c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000067c, 8) | inferred |
| 90 | 0x664b68 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000684, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000684, 4) | inferred |
| 91 | 0x664b68 | if ((unique, 0x30c00, 1)) goto (ram, 0x664b50, 1) |  | (ram, 0x664b50, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x664b68 | (unique, 0x10000508, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000508, 8) | (register, 0x4050, 8) | inferred |
| 93 | 0x664b68 | (unique, 0x10000684, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000684, 4) | (unique, 0x49a00, 4) | inferred |
| 94 | 0x664b6c | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 95 | 0x664b6c | (register, 0x4040, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 96 | 0x664b70 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 97 | 0x664b70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x30f, 4) | inferred |
| 98 | 0x664b70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x30f, 4) | inferred |
| 99 | 0x664b70 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x30f, 4) | inferred |
| 100 | 0x664b70 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x30f, 4) | inferred |
| 101 | 0x664b70 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x30f, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x30f, 4) | inferred |
| 102 | 0x664b70 | (unique, 0x1000026f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x1000026f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 103 | 0x664b70 | (unique, 0x100004b8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffeff, 8) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffeff, 8) | exact |
| 104 | 0x664b70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026f, 8), (unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026f, 8), (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 105 | 0x664b74 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 106 | 0x664b74 | (unique, 0x67600, 8) = int_right((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 107 | 0x664b74 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 108 | 0x664b74 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 109 | 0x664b74 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 110 | 0x664b74 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 111 | 0x664b74 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 112 | 0x664b74 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 113 | 0x664b74 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 114 | 0x664b74 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 115 | 0x664b74 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 116 | 0x664b78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x664b78 | (unique, 0x10000287, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x10000287, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 118 | 0x664b78 | (unique, 0x10000690, 8) = (unique, 0x10000688, 8) + (register, 0x4040, 8) | (unique, 0x10000690, 8) | (unique, 0x10000688, 8), (register, 0x4040, 8) | exact |
| 119 | 0x664b78 | (unique, 0x10000688, 8) = cast((unique, 0x10000287, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000287, 8) | inferred |
| 120 | 0x664b78 | (unique, 0xe300, 8) = cast((unique, 0x10000690, 8)) | (unique, 0xe300, 8) | (unique, 0x10000690, 8) | inferred |
| 121 | 0x664b7c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x664b7c | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 123 | 0x664b7c | (unique, 0x1000029f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff768, 8)) | (unique, 0x1000029f, 8) | (register, 0x8, 8), (const, 0xfffffffffffff768, 8) | inferred |
| 124 | 0x664b7c | (unique, 0x100006a0, 8) = (unique, 0x10000698, 8) + (register, 0x4040, 8) | (unique, 0x100006a0, 8) | (unique, 0x10000698, 8), (register, 0x4040, 8) | exact |
| 125 | 0x664b7c | (unique, 0x10000698, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x10000698, 8) | (unique, 0x1000029f, 8) | inferred |
| 126 | 0x664b7c | (unique, 0xe300, 8) = cast((unique, 0x100006a0, 8)) | (unique, 0xe300, 8) | (unique, 0x100006a0, 8) | inferred |
| 127 | 0x664b80 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 128 | 0x664b84 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 129 | 0x664b84 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x337, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x337, 4) | inferred |
| 130 | 0x664b84 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x337, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x337, 4) | inferred |
| 131 | 0x664b84 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x337, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x337, 4) | inferred |
| 132 | 0x664b84 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x337, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x337, 4) | inferred |
| 133 | 0x664b84 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x337, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x337, 4) | inferred |
| 134 | 0x664b84 | (unique, 0x100002b7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x100002b7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 135 | 0x664b84 | (unique, 0x100006b0, 8) = (unique, 0x100006a8, 8) + (register, 0x4040, 8) | (unique, 0x100006b0, 8) | (unique, 0x100006a8, 8), (register, 0x4040, 8) | exact |
| 136 | 0x664b84 | (unique, 0x100006a8, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100002b7, 8) | inferred |
| 137 | 0x664b84 | (unique, 0xe300, 8) = cast((unique, 0x100006b0, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b0, 8) | inferred |
| 138 | 0x664b88 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100006b8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100006b8, 4) | inferred |
| 139 | 0x664b88 | if ((unique, 0x30c00, 1)) goto (ram, 0x664b74, 1) |  | (ram, 0x664b74, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x664b88 | (unique, 0x100006b8, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100006b8, 4) | (unique, 0x49a00, 4) | inferred |
| 141 | 0x664b8c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 142 | 0x664b8c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 143 | 0x664b8c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 144 | 0x664b8c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 145 | 0x664b8c | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 146 | 0x664b90 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x664b94 | (register, 0x4040, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffff, 8) | inferred |
| 148 | 0x664b98 | (register, 0x4050, 8) = copy((const, 0x3b9aca00, 8)) | (register, 0x4050, 8) | (const, 0x3b9aca00, 8) | inferred |
| 149 | 0x664b9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 150 | 0x664b9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x664b9c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 152 | 0x664b9c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x3b500, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8) | inferred |
| 153 | 0x664b9c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 154 | 0x664ba0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 155 | 0x664bac | (unique, 0x5a00, 1) = int_slessequal((register, 0x4058, 8), (register, 0x4050, 8)) | (unique, 0x5a00, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 156 | 0x664bb8 | if ((unique, 0x10000195, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000195, 1) | inferred |
| 157 | 0x664bb8 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 158 | 0x664bb8 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 159 | 0x664bb8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 160 | 0x664bb8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 161 | 0x664bb8 | (unique, 0x10000195, 1) = bool_and((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x10000195, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 162 | 0x664bbc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 163 | 0x664bc0 | if ((unique, 0x10000198, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000198, 1) | inferred |
| 164 | 0x664bc0 | (unique, 0x3b500, 8) = phi((unique, 0x100004f0, 8), (unique, 0x100004f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f0, 8), (unique, 0x100004f8, 8) | inferred |
| 165 | 0x664bc0 | (unique, 0x10000198, 1) = bool_and((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x10000198, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 166 | 0x664bc0 | (unique, 0x100004f0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100004f0, 8) | (register, 0x4050, 8) | inferred |
| 167 | 0x664bc0 | (unique, 0x100004f8, 8) = copy((register, 0x4058, 8)) | (unique, 0x100004f8, 8) | (register, 0x4058, 8) | inferred |
| 168 | 0x664bc4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x101, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x101, 8) | inferred |
| 169 | 0x664bc8 | if ((register, 0x108, 1)) goto (ram, 0x664b9c, 1) |  | (ram, 0x664b9c, 1), (register, 0x108, 1) | inferred |
| 170 | 0x664bd0 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 171 | 0x664bd8 | (register, 0x4048, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffff, 8) | inferred |
| 172 | 0x664bdc | (register, 0x4060, 8) = copy((const, 0x3b9aca00, 8)) | (register, 0x4060, 8) | (const, 0x3b9aca00, 8) | inferred |
| 173 | 0x664be0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 174 | 0x664be0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 175 | 0x664be0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x664be0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x3b500, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x3b500, 8) | inferred |
| 177 | 0x664be0 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 178 | 0x664be4 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 179 | 0x664bf0 | (unique, 0x5a00, 1) = int_slessequal((register, 0x4068, 8), (register, 0x4060, 8)) | (unique, 0x5a00, 1) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 180 | 0x664bf4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 181 | 0x664c08 | if ((unique, 0x1000019b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000019b, 1) | inferred |
| 182 | 0x664c08 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 183 | 0x664c08 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4058, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4058, 4) | inferred |
| 184 | 0x664c08 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 185 | 0x664c08 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 186 | 0x664c08 | (unique, 0x1000019b, 1) = bool_and((register, 0x108, 1), (unique, 0x1000019d, 1)) | (unique, 0x1000019b, 1) | (register, 0x108, 1), (unique, 0x1000019d, 1) | inferred |
| 187 | 0x664c08 | (unique, 0x1000019d, 1) = bool_and((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x1000019d, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 188 | 0x664c0c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 189 | 0x664c10 | if ((unique, 0x100001a0, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001a0, 1) | inferred |
| 190 | 0x664c10 | (unique, 0x3b500, 8) = phi((unique, 0x100004e0, 8), (unique, 0x100004e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e0, 8), (unique, 0x100004e8, 8) | inferred |
| 191 | 0x664c10 | (unique, 0x100001a0, 1) = bool_and((register, 0x108, 1), (unique, 0x100001a2, 1)) | (unique, 0x100001a0, 1) | (register, 0x108, 1), (unique, 0x100001a2, 1) | inferred |
| 192 | 0x664c10 | (unique, 0x100001a2, 1) = bool_and((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x100001a2, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 193 | 0x664c10 | (unique, 0x100004e0, 8) = copy((register, 0x4060, 8)) | (unique, 0x100004e0, 8) | (register, 0x4060, 8) | inferred |
| 194 | 0x664c10 | (unique, 0x100004e8, 8) = copy((register, 0x4068, 8)) | (unique, 0x100004e8, 8) | (register, 0x4068, 8) | inferred |
| 195 | 0x664c14 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x101, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x101, 8) | inferred |
| 196 | 0x664c18 | if ((register, 0x108, 1)) goto (ram, 0x664be0, 1) |  | (ram, 0x664be0, 1), (register, 0x108, 1) | inferred |
| 197 | 0x664c1c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000550, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000550, 4), (const, 0x0, 4) | inferred |
| 198 | 0x664c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x664b34, 1) |  | (ram, 0x664b34, 1), (unique, 0x30c00, 1) | inferred |
| 199 | 0x664c1c | (unique, 0x10000550, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000550, 4) | (unique, 0x3b200, 4) | inferred |
| 200 | 0x664c20 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x664c30 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x664c30 | (register, 0x40d8, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x40d8, 8) | (unique, 0x4d100, 4) | inferred |
| 203 | 0x664c30 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x664c30 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 205 | 0x664c30 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 206 | 0x664c30 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 207 | 0x664c30 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 208 | 0x664c30 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 209 | 0x664c30 | (unique, 0x100002f7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x100002f7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 210 | 0x664c30 | (unique, 0x1000055c, 8) = (unique, 0x10000554, 8) + (register, 0x40a8, 8) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (register, 0x40a8, 8) | exact |
| 211 | 0x664c30 | (unique, 0x10000554, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0x10000554, 8) | (unique, 0x100002f7, 8) | inferred |
| 212 | 0x664c30 | (unique, 0xe300, 8) = cast((unique, 0x1000055c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000055c, 8) | inferred |
| 213 | 0x664c34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4d100, 4), (const, 0x0, 4) | inferred |
| 214 | 0x664c34 | if ((unique, 0x31500, 1)) goto (ram, 0x664c64, 1) |  | (ram, 0x664c64, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x664c3c | (unique, 0x2400, 1) = int_sless((const, 0x20, 4), (unique, 0x4d100, 4)) | (unique, 0x2400, 1) | (const, 0x20, 4), (unique, 0x4d100, 4) | inferred |
| 216 | 0x664c3c | if ((unique, 0x2400, 1)) goto (ram, 0x664c58, 1) |  | (ram, 0x664c58, 1), (unique, 0x2400, 1) | inferred |
| 217 | 0x664c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 218 | 0x664c40 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x664c48 | *((unique, 0xc000, 8)) = (const, 0x27, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4) | exact |
| 220 | 0x664c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 221 | 0x664c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 222 | 0x664c4c | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x664c50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004d0, 8) | exact |
| 224 | 0x664c50 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x664c54 | (register, 0x4040, 8)((unique, 0x10000564, 8)) |  | (register, 0x4040, 8), (unique, 0x10000564, 8) | inferred |
| 226 | 0x664c54 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x140, 4) | inferred |
| 227 | 0x664c54 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x140, 4) | inferred |
| 228 | 0x664c54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x140, 4) | inferred |
| 229 | 0x664c54 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x140, 4) | inferred |
| 230 | 0x664c54 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x140, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x140, 4) | inferred |
| 231 | 0x664c54 | (unique, 0x10000564, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8) | inferred |
| 232 | 0x664c58 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 233 | 0x664c58 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 234 | 0x664c58 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 235 | 0x664c58 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 236 | 0x664c58 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 237 | 0x664c58 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 238 | 0x664c58 | (unique, 0x1000031f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000031f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 239 | 0x664c58 | (unique, 0x10000574, 8) = (unique, 0x1000056c, 8) + (register, 0x40d8, 8) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (register, 0x40d8, 8) | exact |
| 240 | 0x664c58 | (unique, 0x1000056c, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0x1000056c, 8) | (unique, 0x1000031f, 8) | inferred |
| 241 | 0x664c58 | (unique, 0xe300, 8) = cast((unique, 0x10000574, 8)) | (unique, 0xe300, 8) | (unique, 0x10000574, 8) | inferred |
| 242 | 0x664c5c | (unique, 0x22f00, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 243 | 0x664c60 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 244 | 0x664c60 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x153, 4) | inferred |
| 245 | 0x664c60 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x153, 4) | inferred |
| 246 | 0x664c60 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x153, 4) | inferred |
| 247 | 0x664c60 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x153, 4) | inferred |
| 248 | 0x664c60 | (stack, 0xffffffffffffff90, 1) = indirect((stack, 0xffffffffffffff90, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (const, 0x153, 4) | inferred |
| 249 | 0x664c60 | (unique, 0x10000337, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000337, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 250 | 0x664c60 | (unique, 0x10000584, 8) = (unique, 0x1000057c, 8) + (register, 0x40d8, 8) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (register, 0x40d8, 8) | exact |
| 251 | 0x664c60 | (unique, 0x1000057c, 8) = cast((unique, 0x10000337, 8)) | (unique, 0x1000057c, 8) | (unique, 0x10000337, 8) | inferred |
| 252 | 0x664c60 | (unique, 0xe300, 8) = cast((unique, 0x10000584, 8)) | (unique, 0xe300, 8) | (unique, 0x10000584, 8) | inferred |
| 253 | 0x664c64 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 254 | 0x664c64 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 255 | 0x664c64 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 256 | 0x664c64 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 257 | 0x664c64 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 258 | 0x664c64 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 259 | 0x664c68 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x404, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x404, 8) | inferred |
| 260 | 0x664c6c | if ((register, 0x108, 1)) goto (ram, 0x664c30, 1) |  | (ram, 0x664c30, 1), (register, 0x108, 1) | inferred |
| 261 | 0x664c74 | (register, 0x4048, 8) = copy((const, 0x2000000000, 8)) | (register, 0x4048, 8) | (const, 0x2000000000, 8) | inferred |
| 262 | 0x664c78 | (register, 0x4060, 8) = copy((const, 0x20, 8)) | (register, 0x4060, 8) | (const, 0x20, 8) | inferred |
| 263 | 0x664c7c | (unique, 0x1000037f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000037f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 264 | 0x664c7c | (unique, 0x10000594, 8) = (unique, 0x1000058c, 8) + (const, 0x7, 8) | (unique, 0x10000594, 8) | (unique, 0x1000058c, 8), (const, 0x7, 8) | exact |
| 265 | 0x664c7c | (unique, 0x1000058c, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x1000058c, 8) | (unique, 0x1000037f, 8) | inferred |
| 266 | 0x664c7c | (unique, 0x23700, 8) = cast((unique, 0x10000594, 8)) | (unique, 0x23700, 8) | (unique, 0x10000594, 8) | inferred |
| 267 | 0x664c80 | (unique, 0x10000518, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000518, 8) | (register, 0x4060, 8) | inferred |
| 268 | 0x664c84 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 269 | 0x664c84 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 270 | 0x664c84 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 271 | 0x664c84 | (register, 0x4060, 8) = phi((unique, 0x10000518, 8), (unique, 0x10000520, 8)) | (register, 0x4060, 8) | (unique, 0x10000518, 8), (unique, 0x10000520, 8) | inferred |
| 272 | 0x664c84 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x100001ad, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x100001ad, 8) | inferred |
| 273 | 0x664c84 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (unique, 0x100001b5, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (unique, 0x100001b5, 8) | inferred |
| 274 | 0x664c84 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (unique, 0x100001bd, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (unique, 0x100001bd, 8) | inferred |
| 275 | 0x664c84 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (unique, 0x100001c5, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (unique, 0x100001c5, 8) | inferred |
| 276 | 0x664c84 | (stack, 0xffffffffffffff90, 1) = phi((stack, 0xffffffffffffff90, 1), (unique, 0x100001cd, 1)) | (stack, 0xffffffffffffff90, 1) | (stack, 0xffffffffffffff90, 1), (unique, 0x100001cd, 1) | inferred |
| 277 | 0x664c84 | (unique, 0x10000397, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000397, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 278 | 0x664c84 | (unique, 0x100005a4, 8) = (unique, 0x1000059c, 8) + (register, 0x4060, 8) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (register, 0x4060, 8) | exact |
| 279 | 0x664c84 | (unique, 0x1000059c, 8) = cast((unique, 0x10000397, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000397, 8) | inferred |
| 280 | 0x664c84 | (unique, 0xe300, 8) = cast((unique, 0x100005a4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a4, 8) | inferred |
| 281 | 0x664c88 | (register, 0x4068, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 282 | 0x664c8c | (unique, 0x100001ac, 1) = int_notequal((unique, 0x100001ab, 1), (const, 0x0, 1)) | (unique, 0x100001ac, 1) | (unique, 0x100001ab, 1), (const, 0x0, 1) | inferred |
| 283 | 0x664c8c | if ((unique, 0x100001ac, 1)) goto (ram, 0x664cdc, 1) |  | (ram, 0x664cdc, 1), (unique, 0x100001ac, 1) | inferred |
| 284 | 0x664c8c | (unique, 0x100001ab, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x100001ab, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 285 | 0x664c8c | (unique, 0x100001ad, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100001ad, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 286 | 0x664c8c | (unique, 0x100001b5, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (unique, 0x100001b5, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 287 | 0x664c8c | (unique, 0x100001bd, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100001bd, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 288 | 0x664c8c | (unique, 0x100001c5, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x100001c5, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 289 | 0x664c8c | (unique, 0x100001cd, 1) = phi((stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)) | (unique, 0x100001cd, 1) | (stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1) | inferred |
| 290 | 0x664c8c | (unique, 0x10000530, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000530, 8) | (register, 0x4050, 8) | inferred |
| 291 | 0x664c8c | (unique, 0x10000540, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000540, 8) | (register, 0x4048, 8) | inferred |
| 292 | 0x664c98 | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 293 | 0x664c98 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 294 | 0x664c98 | (register, 0x4078, 8) = phi((unique, 0x10000528, 8), (unique, 0x10000530, 8)) | (register, 0x4078, 8) | (unique, 0x10000528, 8), (unique, 0x10000530, 8) | inferred |
| 295 | 0x664c98 | (register, 0x4080, 8) = phi((unique, 0x10000538, 8), (unique, 0x10000540, 8)) | (register, 0x4080, 8) | (unique, 0x10000538, 8), (unique, 0x10000540, 8) | inferred |
| 296 | 0x664c9c | (unique, 0x24100, 8) = (register, 0x4080, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (const, 0xffffffff00000000, 8) | exact |
| 297 | 0x664ca0 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 298 | 0x664ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x664c98, 1) |  | (ram, 0x664c98, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x664ca0 | (unique, 0x10000528, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000528, 8) | (register, 0x4078, 8) | inferred |
| 300 | 0x664ca0 | (unique, 0x10000538, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000538, 8) | (unique, 0x24100, 8) | inferred |
| 301 | 0x664ca4 | (unique, 0x74900, 1) = (unique, 0x100001ab, 1) + (const, 0xfe, 1) | (unique, 0x74900, 1) | (unique, 0x100001ab, 1), (const, 0xfe, 1) | exact |
| 302 | 0x664ca8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 303 | 0x664ca8 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100001ad, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100001ad, 8), (const, 0x197, 4) | inferred |
| 304 | 0x664ca8 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100001b5, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100001b5, 8), (const, 0x197, 4) | inferred |
| 305 | 0x664ca8 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100001bd, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100001bd, 8), (const, 0x197, 4) | inferred |
| 306 | 0x664ca8 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100001c5, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100001c5, 8), (const, 0x197, 4) | inferred |
| 307 | 0x664ca8 | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x100001cd, 1), (const, 0x197, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x100001cd, 1), (const, 0x197, 4) | inferred |
| 308 | 0x664ca8 | (unique, 0x100003af, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003af, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 309 | 0x664ca8 | (unique, 0x100005b4, 8) = (unique, 0x100005ac, 8) + (register, 0x4060, 8) | (unique, 0x100005b4, 8) | (unique, 0x100005ac, 8), (register, 0x4060, 8) | exact |
| 310 | 0x664ca8 | (unique, 0x100005ac, 8) = cast((unique, 0x100003af, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100003af, 8) | inferred |
| 311 | 0x664ca8 | (unique, 0xe300, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b4, 8) | inferred |
| 312 | 0x664cac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 313 | 0x664cac | (unique, 0x100003c7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6f, 8)) | (unique, 0x100003c7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6f, 8) | inferred |
| 314 | 0x664cac | (unique, 0xe300, 8) = ptradd((unique, 0x100003c7, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c7, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 315 | 0x664cb0 | (unique, 0x22f00, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 316 | 0x664cb4 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 317 | 0x664cb4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1aa, 4) | inferred |
| 318 | 0x664cb4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1aa, 4) | inferred |
| 319 | 0x664cb4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1aa, 4) | inferred |
| 320 | 0x664cb4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4) | inferred |
| 321 | 0x664cb4 | (unique, 0x100003df, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6f, 8)) | (unique, 0x100003df, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6f, 8) | inferred |
| 322 | 0x664cb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100003df, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003df, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 323 | 0x664cb8 | (register, 0x4070, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4070, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 324 | 0x664cbc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 325 | 0x664cbc | (unique, 0x100003f7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003f7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 326 | 0x664cbc | (unique, 0x100005c4, 8) = (unique, 0x100005bc, 8) + (register, 0x4070, 8) | (unique, 0x100005c4, 8) | (unique, 0x100005bc, 8), (register, 0x4070, 8) | exact |
| 327 | 0x664cbc | (unique, 0x100005bc, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100003f7, 8) | inferred |
| 328 | 0x664cbc | (unique, 0xe300, 8) = cast((unique, 0x100005c4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005c4, 8) | inferred |
| 329 | 0x664cc0 | (unique, 0x22f00, 1) = (unique, 0x4a300, 1) + (const, 0x2, 1) | (unique, 0x22f00, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | exact |
| 330 | 0x664cc4 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 331 | 0x664cc4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1be, 4) | inferred |
| 332 | 0x664cc4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1be, 4) | inferred |
| 333 | 0x664cc4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1be, 4) | inferred |
| 334 | 0x664cc4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1be, 4) | inferred |
| 335 | 0x664cc4 | (unique, 0x1000040f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000040f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 336 | 0x664cc4 | (unique, 0x100005d4, 8) = (unique, 0x100005cc, 8) + (register, 0x4070, 8) | (unique, 0x100005d4, 8) | (unique, 0x100005cc, 8), (register, 0x4070, 8) | exact |
| 337 | 0x664cc4 | (unique, 0x100005cc, 8) = cast((unique, 0x1000040f, 8)) | (unique, 0x100005cc, 8) | (unique, 0x1000040f, 8) | inferred |
| 338 | 0x664cc4 | (unique, 0xe300, 8) = cast((unique, 0x100005d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005d4, 8) | inferred |
| 339 | 0x664cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 340 | 0x664ccc | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 341 | 0x664cd0 | *((register, 0x4078, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4078, 8), (unique, 0x74700, 1) | exact |
| 342 | 0x664cd4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 343 | 0x664cd4 | (unique, 0x10000427, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000427, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 344 | 0x664cd4 | (unique, 0x100005e4, 8) = (unique, 0x100005dc, 8) + (register, 0x4060, 8) | (unique, 0x100005e4, 8) | (unique, 0x100005dc, 8), (register, 0x4060, 8) | exact |
| 345 | 0x664cd4 | (unique, 0x100005dc, 8) = cast((unique, 0x10000427, 8)) | (unique, 0x100005dc, 8) | (unique, 0x10000427, 8) | inferred |
| 346 | 0x664cd4 | (unique, 0xe300, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005e4, 8) | inferred |
| 347 | 0x664cdc | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0xffffffff00000000, 8) | exact |
| 348 | 0x664ce4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 349 | 0x664cec | (unique, 0x2800, 1) = int_sless((const, 0x11, 8), (register, 0x4060, 8)) | (unique, 0x2800, 1) | (const, 0x11, 8), (register, 0x4060, 8) | inferred |
| 350 | 0x664cec | if ((unique, 0x2800, 1)) goto (ram, 0x664c84, 1) |  | (ram, 0x664c84, 1), (unique, 0x2800, 1) | inferred |
| 351 | 0x664cec | (unique, 0x10000520, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000520, 8) | (register, 0x4068, 8) | inferred |
| 352 | 0x664cf4 | (unique, 0x10000437, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000437, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 353 | 0x664cf4 | (unique, 0x100005f4, 8) = (unique, 0x100005ec, 8) + (const, 0x1, 8) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x1, 8) | exact |
| 354 | 0x664cf4 | (unique, 0x100005ec, 8) = cast((unique, 0x10000437, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000437, 8) | inferred |
| 355 | 0x664cf4 | (unique, 0x23700, 8) = cast((unique, 0x100005f4, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f4, 8) | inferred |
| 356 | 0x664cf8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 357 | 0x664cf8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 358 | 0x664cf8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 359 | 0x664cfc | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 360 | 0x664cfc | if ((unique, 0x31500, 1)) goto (ram, 0x664cf8, 1) |  | (ram, 0x664cf8, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x664d00 | (unique, 0x74700, 1) = (unique, 0x49f00, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0xff, 1) | exact |
| 362 | 0x664d04 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 363 | 0x664d04 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100001bd, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100001bd, 8), (const, 0x1f7, 4) | inferred |
| 364 | 0x664d08 | (stack, 0xffffffffffffff80, 1) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 365 | 0x664d0c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 366 | 0x664d14 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff80, 1) | exact |
| 367 | 0x664d14 | (unique, 0x1000044f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 368 | 0x664d14 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000044f, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044f, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 369 | 0x664d1c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 370 | 0x664d20 | *((unique, 0x100005fc, 8)) = (unique, 0x100001b5, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fc, 8), (unique, 0x100001b5, 8) | exact |
| 371 | 0x664d20 | *((unique, 0x10000604, 8)) = (unique, 0x100001ad, 8) |  | (const, 0x1b1, 4), (unique, 0x10000604, 8), (unique, 0x100001ad, 8) | exact |
| 372 | 0x664d20 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 373 | 0x664d20 | (unique, 0x10000467, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 374 | 0x664d20 | (unique, 0x10000044, 8) = ptradd((unique, 0x10000467, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000467, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 375 | 0x664d20 | (unique, 0x100005fc, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000044, 8) | inferred |
| 376 | 0x664d20 | (unique, 0x10000604, 8) = cast((unique, 0x1000045f, 8)) | (unique, 0x10000604, 8) | (unique, 0x1000045f, 8) | inferred |
| 377 | 0x664d24 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 378 | 0x664d24 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 379 | 0x664d24 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 380 | 0x664d28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 381 | 0x664d28 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x664d28 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 383 | 0x664d28 | (unique, 0x1000047f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb6c, 8)) | (unique, 0x1000047f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb6c, 8) | inferred |
| 384 | 0x664d28 | (unique, 0xe300, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000047f, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 385 | 0x664d2c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 386 | 0x664d30 | if ((register, 0x108, 1)) goto (ram, 0x664d40, 1) |  | (ram, 0x664d40, 1), (register, 0x108, 1) | inferred |
| 387 | 0x664d34 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 388 | 0x664d38 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 389 | 0x664d3c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 390 | 0x664d3c | (unique, 0x74700, 1) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 391 | 0x664d3c | (unique, 0x1000049f, 8) = ptrsub((register, 0x4008, 8), (const, 0x11, 8)) | (unique, 0x1000049f, 8) | (register, 0x4008, 8), (const, 0x11, 8) | inferred |
| 392 | 0x664d3c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000049f, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049f, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 393 | 0x664d40 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 394 | 0x664d40 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 395 | 0x664d44 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 396 | 0x664d48 | if ((register, 0x108, 1)) goto (ram, 0x664d28, 1) |  | (ram, 0x664d28, 1), (register, 0x108, 1) | inferred |
| 397 | 0x664d4c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 398 | 0x664d50 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x21, 4) | inferred |
| 399 | 0x664d54 | if ((register, 0x108, 1)) goto (ram, 0x664d24, 1) |  | (ram, 0x664d24, 1), (register, 0x108, 1) | inferred |
| 400 | 0x664d58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 401 | 0x664d58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x111, 8) | inferred |
| 402 | 0x664d5c | (unique, 0x1000060c, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000060c, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 403 | 0x664d5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x664d5c | (unique, 0xc200, 8) = cast((unique, 0x1000060c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060c, 8) | inferred |
| 405 | 0x664d64 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 406 | 0x664d68 | if ((register, 0x108, 1)) goto (ram, 0x664d8c, 1) |  | (ram, 0x664d8c, 1), (register, 0x108, 1) | inferred |
| 407 | 0x664d88 | return  |  | (const, 0x0, 8) | inferred |
| 408 | 0x664d8c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 409 | 0x664d8c | return  |  | (const, 0x1, 4) | inferred |
| 410 | 0x664d8c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100001ad, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100001ad, 8), (const, 0x29c, 4) | inferred |
| 411 | 0x664d8c | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100001b5, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100001b5, 8), (const, 0x29c, 4) | inferred |
| 412 | 0x664d8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x29c, 4) | inferred |
| 413 | 0x664d8c | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100001c5, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100001c5, 8), (const, 0x29c, 4) | inferred |
| 414 | 0x664d8c | (stack, 0xffffffffffffff90, 1) = indirect((unique, 0x100001cd, 1), (const, 0x29c, 4)) | (stack, 0xffffffffffffff90, 1) | (unique, 0x100001cd, 1), (const, 0x29c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2208 | local_8a0 | undefined8 | local | 0 | 0 | 0 |
| -1172 | local_494 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -114 | local_72 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x664ab8\n0x664b30"]
    BB1["Block 1\n0x664b8c\n0x664b98"]
    BB2["Block 2\n0x664b9c\n0x664bb8"]
    BB3["Block 3\n0x664bb8\n0x664bb8"]
    BB4["Block 4\n0x664bb8\n0x664bc0"]
    BB5["Block 5\n0x664bc0\n0x664bc0"]
    BB6["Block 6\n0x664bc0\n0x664bc8"]
    BB7["Block 7\n0x664bcc\n0x664bdc"]
    BB8["Block 8\n0x664be0\n0x664c08"]
    BB9["Block 9\n0x664c08\n0x664c08"]
    BB10["Block 10\n0x664c08\n0x664c10"]
    BB11["Block 11\n0x664c10\n0x664c10"]
    BB12["Block 12\n0x664c10\n0x664c18"]
    BB13["Block 13\n0x664c1c\n0x664c1c"]
    BB14["Block 14\n0x664c20\n0x664c2c"]
    BB15["Block 15\n0x664c30\n0x664c34"]
    BB16["Block 16\n0x664c38\n0x664c3c"]
    BB17["Block 17\n0x664c40\n0x664c54"]
    BB18["Block 18\n0x664c58\n0x664c60"]
    BB19["Block 19\n0x664c64\n0x664c6c"]
    BB20["Block 20\n0x664c70\n0x664c80"]
    BB21["Block 21\n0x664c84\n0x664c8c"]
    BB22["Block 22\n0x664c8c\n0x664c8c"]
    BB23["Block 23\n0x664c98\n0x664ca0"]
    BB24["Block 24\n0x664ca4\n0x664cd8"]
    BB25["Block 25\n0x664cdc\n0x664cec"]
    BB26["Block 26\n0x664cf0\n0x664cf4"]
    BB27["Block 27\n0x664cf8\n0x664cfc"]
    BB28["Block 28\n0x664d00\n0x664d20"]
    BB29["Block 29\n0x664d24\n0x664d24"]
    BB30["Block 30\n0x664d28\n0x664d30"]
    BB31["Block 31\n0x664d34\n0x664d3c"]
    BB32["Block 32\n0x664d40\n0x664d48"]
    BB33["Block 33\n0x664d4c\n0x664d54"]
    BB34["Block 34\n0x664d58\n0x664d68"]
    BB35["Block 35\n0x664d8c\n0x664d8c"]
    BB36["Block 36\n0x664d6c\n0x664d88"]
    BB37["Block 37\n0x664b34\n0x664b4c"]
    BB38["Block 38\n0x664b50\n0x664b68"]
    BB39["Block 39\n0x664b6c\n0x664b70"]
    BB40["Block 40\n0x664b74\n0x664b88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB37
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB29
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB1
    BB40 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664ab8 | 0x664b30 | 0 | 1 |
| 1 | 0x664b8c | 0x664b98 | 2 | 1 |
| 2 | 0x664b9c | 0x664bb8 | 2 | 2 |
| 3 | 0x664bb8 | 0x664bb8 | 1 | 1 |
| 4 | 0x664bb8 | 0x664bc0 | 2 | 2 |
| 5 | 0x664bc0 | 0x664bc0 | 1 | 1 |
| 6 | 0x664bc0 | 0x664bc8 | 2 | 2 |
| 7 | 0x664bcc | 0x664bdc | 1 | 1 |
| 8 | 0x664be0 | 0x664c08 | 2 | 2 |
| 9 | 0x664c08 | 0x664c08 | 1 | 1 |
| 10 | 0x664c08 | 0x664c10 | 2 | 2 |
| 11 | 0x664c10 | 0x664c10 | 1 | 1 |
| 12 | 0x664c10 | 0x664c18 | 2 | 2 |
| 13 | 0x664c1c | 0x664c1c | 1 | 2 |
| 14 | 0x664c20 | 0x664c2c | 1 | 1 |
| 15 | 0x664c30 | 0x664c34 | 2 | 2 |
| 16 | 0x664c38 | 0x664c3c | 1 | 2 |
| 17 | 0x664c40 | 0x664c54 | 1 | 1 |
| 18 | 0x664c58 | 0x664c60 | 2 | 1 |
| 19 | 0x664c64 | 0x664c6c | 2 | 2 |
| 20 | 0x664c70 | 0x664c80 | 1 | 1 |
| 21 | 0x664c84 | 0x664c8c | 2 | 1 |
| 22 | 0x664c8c | 0x664c8c | 2 | 2 |
| 23 | 0x664c98 | 0x664ca0 | 2 | 2 |
| 24 | 0x664ca4 | 0x664cd8 | 1 | 1 |
| 25 | 0x664cdc | 0x664cec | 1 | 2 |
| 26 | 0x664cf0 | 0x664cf4 | 1 | 1 |
| 27 | 0x664cf8 | 0x664cfc | 2 | 2 |
| 28 | 0x664d00 | 0x664d20 | 1 | 1 |
| 29 | 0x664d24 | 0x664d24 | 2 | 1 |
| 30 | 0x664d28 | 0x664d30 | 2 | 2 |
| 31 | 0x664d34 | 0x664d3c | 1 | 1 |
| 32 | 0x664d40 | 0x664d48 | 2 | 2 |
| 33 | 0x664d4c | 0x664d54 | 1 | 2 |
| 34 | 0x664d58 | 0x664d68 | 1 | 2 |
| 35 | 0x664d8c | 0x664d8c | 1 | 0 |
| 36 | 0x664d6c | 0x664d88 | 1 | 0 |
| 37 | 0x664b34 | 0x664b4c | 1 | 1 |
| 38 | 0x664b50 | 0x664b68 | 2 | 2 |
| 39 | 0x664b6c | 0x664b70 | 1 | 1 |
| 40 | 0x664b74 | 0x664b88 | 2 | 2 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x664ab8\n0x664b33"]
    BB1["Block 1\n0x664b34\n0x664b4f"]
    BB2["Block 2\n0x664b50\n0x664b6b"]
    BB3["Block 3\n0x664b6c\n0x664b73"]
    BB4["Block 4\n0x664b74\n0x664b8b"]
    BB5["Block 5\n0x664b8c\n0x664b9b"]
    BB6["Block 6\n0x664b9c\n0x664bcb"]
    BB7["Block 7\n0x664bcc\n0x664bdf"]
    BB8["Block 8\n0x664be0\n0x664c1b"]
    BB9["Block 9\n0x664c1c\n0x664c1f"]
    BB10["Block 10\n0x664c20\n0x664c2f"]
    BB11["Block 11\n0x664c30\n0x664c37"]
    BB12["Block 12\n0x664c38\n0x664c3f"]
    BB13["Block 13\n0x664c40\n0x664c57"]
    BB14["Block 14\n0x664c58\n0x664c63"]
    BB15["Block 15\n0x664c64\n0x664c6f"]
    BB16["Block 16\n0x664c70\n0x664c83"]
    BB17["Block 17\n0x664c84\n0x664c8f"]
    BB18["Block 18\n0x664c90\n0x664c97"]
    BB19["Block 19\n0x664c98\n0x664ca3"]
    BB20["Block 20\n0x664ca4\n0x664cdb"]
    BB21["Block 21\n0x664cdc\n0x664cef"]
    BB22["Block 22\n0x664cf0\n0x664cf7"]
    BB23["Block 23\n0x664cf8\n0x664cff"]
    BB24["Block 24\n0x664d00\n0x664d23"]
    BB25["Block 25\n0x664d24\n0x664d27"]
    BB26["Block 26\n0x664d28\n0x664d33"]
    BB27["Block 27\n0x664d34\n0x664d3f"]
    BB28["Block 28\n0x664d40\n0x664d4b"]
    BB29["Block 29\n0x664d4c\n0x664d57"]
    BB30["Block 30\n0x664d58\n0x664d6b"]
    BB31["Block 31\n0x664d6c\n0x664d8b"]
    BB32["Block 32\n0x664d8c\n0x664d8f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB25
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664ab8 | 0x664b33 | 31 |
| 1 | 0x664b34 | 0x664b4f | 7 |
| 2 | 0x664b50 | 0x664b6b | 7 |
| 3 | 0x664b6c | 0x664b73 | 2 |
| 4 | 0x664b74 | 0x664b8b | 6 |
| 5 | 0x664b8c | 0x664b9b | 4 |
| 6 | 0x664b9c | 0x664bcb | 12 |
| 7 | 0x664bcc | 0x664bdf | 5 |
| 8 | 0x664be0 | 0x664c1b | 15 |
| 9 | 0x664c1c | 0x664c1f | 1 |
| 10 | 0x664c20 | 0x664c2f | 4 |
| 11 | 0x664c30 | 0x664c37 | 2 |
| 12 | 0x664c38 | 0x664c3f | 2 |
| 13 | 0x664c40 | 0x664c57 | 6 |
| 14 | 0x664c58 | 0x664c63 | 3 |
| 15 | 0x664c64 | 0x664c6f | 3 |
| 16 | 0x664c70 | 0x664c83 | 5 |
| 17 | 0x664c84 | 0x664c8f | 3 |
| 18 | 0x664c90 | 0x664c97 | 2 |
| 19 | 0x664c98 | 0x664ca3 | 3 |
| 20 | 0x664ca4 | 0x664cdb | 14 |
| 21 | 0x664cdc | 0x664cef | 5 |
| 22 | 0x664cf0 | 0x664cf7 | 2 |
| 23 | 0x664cf8 | 0x664cff | 2 |
| 24 | 0x664d00 | 0x664d23 | 9 |
| 25 | 0x664d24 | 0x664d27 | 1 |
| 26 | 0x664d28 | 0x664d33 | 3 |
| 27 | 0x664d34 | 0x664d3f | 3 |
| 28 | 0x664d40 | 0x664d4b | 3 |
| 29 | 0x664d4c | 0x664d57 | 3 |
| 30 | 0x664d58 | 0x664d6b | 5 |
| 31 | 0x664d6c | 0x664d8b | 8 |
| 32 | 0x664d8c | 0x664d8f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 13 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | freq | long * |
| parameter | htbl | JHUFF_TBL * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4078, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005fc, 8) |
| global_write | addr: (unique, 0x10000604, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_gen_optimal_table["jpeg_gen_optimal_table"]
    finish_pass_gather_caller["finish_pass_gather"]
    finish_pass_gather_caller --> jpeg_gen_optimal_table
    None_callee[""]
    jpeg_gen_optimal_table -->|"call"| None_callee
    memset_callee["memset"]
    jpeg_gen_optimal_table -->|"call"| memset_callee
    memset_callee["memset"]
    jpeg_gen_optimal_table -->|"call"| memset_callee
    None_callee[""]
    jpeg_gen_optimal_table --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    jpeg_gen_optimal_table -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `finish_pass_gather` | `—` | `0x6651dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x664ad8` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x664b10` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x664b24` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664c54` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x664d8c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b860` | — | — | INDIRECTION | No | Yes |
| `0x8dd1b8` | — | — | DATA | No | Yes |
| `0x665264` | finish_pass_gather | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66529c` | finish_pass_gather | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jpeg_gen_optimal_table | — | WRITE | Yes | Yes |
