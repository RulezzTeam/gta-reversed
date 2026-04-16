# Function: `png_set_text_2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4058` |
| **Signature** | `int png_set_text_2(png_const_structrp png_ptr, png_inforp info_ptr, png_const_textp text_ptr, int num_text)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x3a4058` .. `0x3a438b` |

## Function Metadata

**Comment:**

pngset.c:773
DWARF DIE: 183966
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4058
 * Signature: int png_set_text_2(png_const_structrp png_ptr, png_inforp info_ptr, png_const_textp text_ptr, int num_text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_realloc_array @ 0x324880 | (global)
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: png_charp * | png_charp
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: uint | uint
 * TYPE: typedef png_textp png_text * | typedef png_textp png_text
 * TYPE: typedef png_charp char * | typedef png_charp char
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: char * | char
 * TYPE: typedef png_const_textp png_text * | typedef png_const_textp png_text
 */

/* pngset.c:773
   DWARF DIE: 183966
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_set_text_2(png_const_structrp png_ptr,png_inforp info_ptr,png_const_textp text_ptr,
                  int num_text)

{
  uint uVar1;
  int iVar2;
  png_size_t pVar3;
  int iVar4;
  png_size_t pVar5;
  png_textp ppVar6;
  size_t __n;
  size_t __n_00;
  char *pcVar7;
  size_t __n_01;
  png_charp pcVar8;
  png_textp ppVar9;
  int iVar10;
  size_t __n_02;
  long lVar11;
  png_charp *ppcVar12;
  png_charp *ppcVar13;
  
                    /* Unresolved local var: int i@[???] */
  if (text_ptr == (png_const_textp)0x0) {
    return 0;
  }
  if (png_ptr == (png_const_structrp)0x0) {
    return 0;
  }
  if (info_ptr == (png_inforp)0x0) {
    return 0;
  }
  if (num_text < 1) {
    return 0;
  }
  iVar10 = info_ptr->num_text;
  if (info_ptr->max_text - iVar10 < num_text) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int old_num_text@[???]
                       Unresolved local var: int max_text@[???]
                       Unresolved local var: png_textp new_text@[???] */
    if (num_text <= 0x7fffffff - iVar10) {
      uVar1 = iVar10 + num_text + 8U & 0xfffffff8;
      if (0x7ffffff6 < iVar10 + num_text) {
        uVar1 = 0x7fffffff;
      }
      ppVar6 = png_realloc_array(png_ptr,info_ptr->text,iVar10,uVar1 - iVar10,0x38);
      if (ppVar6 != (png_textp)0x0) {
        png_free(png_ptr,info_ptr->text);
        info_ptr->text = ppVar6;
        info_ptr->max_text = uVar1;
        info_ptr->free_me = info_ptr->free_me | 0x4000;
        goto LAB_003a4118;
      }
    }
    pcVar7 = "too many text chunks";
LAB_003a4360:
    iVar10 = 1;
    png_chunk_report(png_ptr,pcVar7,1);
  }
  else {
LAB_003a4118:
    if (0 < num_text) {
      lVar11 = 0;
      ppcVar13 = &text_ptr->lang_key;
      do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: size_t key_len@[???]
                       Unresolved local var: size_t lang_len@[???]
                       Unresolved local var: size_t text_length@[???]
                       Unresolved local var: size_t lang_key_len@[???]
                       Unresolved local var: png_textp textp@[???] */
        if (ppcVar13[-5] != (char *)0x0) {
          iVar10 = ((png_text *)(ppcVar13 + -6))->compression;
          if (iVar10 + 1U < 4) {
            ppVar9 = info_ptr->text;
            iVar4 = info_ptr->num_text;
            ppVar6 = ppVar9 + iVar4;
            __n = strlen(ppcVar13[-5]);
            if (iVar10 < 1) {
              __n_00 = 0;
LAB_003a41b0:
              __n_02 = 0;
              pcVar7 = ppcVar13[-4];
              if (pcVar7 == (char *)0x0) goto LAB_003a41f4;
LAB_003a41bc:
              if (*pcVar7 == '\0') goto LAB_003a41f4;
              __n_01 = strlen(pcVar7);
              ppVar6->compression = iVar10;
            }
            else {
              if (ppcVar13[-1] == (char *)0x0) {
                __n_00 = 0;
                pcVar7 = *ppcVar13;
              }
              else {
                __n_00 = strlen(ppcVar13[-1]);
                pcVar7 = *ppcVar13;
              }
              if (pcVar7 == (char *)0x0) goto LAB_003a41b0;
              __n_02 = strlen(pcVar7);
              pcVar7 = ppcVar13[-4];
              if (pcVar7 != (char *)0x0) goto LAB_003a41bc;
LAB_003a41f4:
              iVar2 = -1;
              if (0 < iVar10) {
                iVar2 = 1;
              }
              __n_01 = 0;
              ppVar6->compression = iVar2;
            }
            pcVar8 = png_malloc_base(png_ptr,__n + __n_00 + __n_02 + __n_01 + 4);
            ppcVar12 = &ppVar9[iVar4].key;
            *ppcVar12 = pcVar8;
            if (pcVar8 == (png_charp)0x0) {
              pcVar7 = "text chunk: out of memory";
              goto LAB_003a4360;
            }
            memcpy(pcVar8,ppcVar13[-5],__n);
            (*ppcVar12)[__n] = '\0';
            if (((png_text *)(ppcVar13 + -6))->compression < 1) {
              ppVar9[iVar4].lang = (png_charp)0x0;
              ppVar9[iVar4].lang_key = (png_charp)0x0;
            }
            else {
              pcVar8 = *ppcVar12;
              ppVar9[iVar4].lang = pcVar8 + __n + 1;
              memcpy(pcVar8 + __n + 1,ppcVar13[-1],__n_00);
              ppcVar12 = &ppVar9[iVar4].lang_key;
              ppVar9[iVar4].lang[__n_00] = '\0';
              pcVar8 = ppVar9[iVar4].lang;
              ppVar9[iVar4].lang_key = pcVar8 + __n_00 + 1;
              memcpy(pcVar8 + __n_00 + 1,*ppcVar13,__n_02);
              ppVar9[iVar4].lang_key[__n_02] = '\0';
              __n = __n_02;
            }
            pcVar8 = *ppcVar12 + __n + 1;
            ppVar9[iVar4].text = pcVar8;
            if (__n_01 != 0) {
              memcpy(pcVar8,ppcVar13[-4],__n_01);
              pcVar8 = ppVar9[iVar4].text;
            }
            pcVar8[__n_01] = '\0';
            pVar3 = __n_01;
            pVar5 = 0;
            if (ppVar6->compression < 1) {
              pVar3 = 0;
              pVar5 = __n_01;
            }
            ppVar9[iVar4].text_length = pVar5;
            ppVar9[iVar4].itxt_length = pVar3;
            info_ptr->num_text = info_ptr->num_text + 1;
          }
          else {
            png_chunk_report(png_ptr,"text compression mode is out of range",1);
          }
        }
        lVar11 = lVar11 + 1;
        ppcVar13 = ppcVar13 + 7;
      } while (lVar11 < num_text);
    }
    iVar10 = 0;
  }
  return iVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a408c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3a408c` | **CBRANCH** | `` | `(ram, 0x3a4368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3a4090` | **CBRANCH** | `` | `(ram, 0x3a4368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3a4094` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3a4094` | **CBRANCH** | `` | `(ram, 0x3a4368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a409c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x3a409c` | **CBRANCH** | `` | `(ram, 0x3a4368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a40a0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 9 | `0x3a40a0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 10 | `0x3a40a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3a40a0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a40a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 13 | `0x3a40ac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 14 | `0x3a40ac` | **CBRANCH** | `` | `(ram, 0x3a4118, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a40b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7fffffff, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 16 | `0x3a40bc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 4), (unique, 0x79a00, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x3a40bc` | **CBRANCH** | `` | `(ram, 0x3a433c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3a40c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4018, 4)` | Integer addition |
| 19 | `0x3a40cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3a40cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3a40d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x3a40d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 23 | `0x3a40dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x7ffffff6, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 24 | `0x3a40dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3a40dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7fffffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x3a40dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3a40e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 28 | `0x3a40ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324880, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 29 | `0x3a40f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3a40f4` | **CBRANCH** | `` | `(ram, 0x3a433c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3a40f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x3a40f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a4100` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 34 | `0x3a4104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x3a4104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a4108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x3a4108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3a410c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 39 | `0x3a410c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3a4110` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4000, 4)` | Bitwise OR |
| 41 | `0x3a4114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 42 | `0x3a4114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3a411c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 44 | `0x3a411c` | **CBRANCH** | `` | `(ram, 0x3a4334, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3a4120` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3a4124` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x3a4128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3a4138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 49 | `0x3a4138` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3a4138` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a4138` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3a413c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3a413c` | **CBRANCH** | `` | `(ram, 0x3a4324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3a4140` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 55 | `0x3a4140` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3a4140` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3a4140` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 58 | `0x3a4144` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x3a4148` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 60 | `0x3a414c` | **CBRANCH** | `` | `(ram, 0x3a4168, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3a4160` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8), (...` | Direct function call |
| 62 | `0x3a4160` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x817730, 8)` | Direct copy/assignment of a value |
| 63 | `0x3a4164` | **BRANCH** | `` | `(ram, 0x3a4324, 1)` | Unconditional jump to target address |
| 64 | `0x3a4168` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x3a4168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3a416c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3a416c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x3a416c` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x3a4174` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3a417c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x3a418c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 84 | `0x3a418c` | **CBRANCH** | `` | `(ram, 0x3a41ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3a4190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 86 | `0x3a4190` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3a4194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x3a4194` | **CBRANCH** | `` | `(ram, 0x3a41d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a4198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x3a41a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 91 | `0x3a41ac` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x3a41b0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x3a41b0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000342, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3a41b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 95 | `0x3a41b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3a41b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x3a41b8` | **CBRANCH** | `` | `(ram, 0x3a41f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3a41bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 99 | `0x3a41bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3a41bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3a41bc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x10000342, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a41c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x3a41c0` | **CBRANCH** | `` | `(ram, 0x3a41f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3a41c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x3a41d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 106 | `0x3a41d0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3a41d4` | **BRANCH** | `` | `(ram, 0x3a420c, 1)` | Unconditional jump to target address |
| 108 | `0x3a41d8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x3a41dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 110 | `0x3a41e0` | **INT_EQUAL** | `(unique, 0x10000352, 1)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x3a41e0` | **CBRANCH** | `` | `(ram, 0x3a41b0, 1), (unique, 0x10000352, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3a41e0` | **MULTIEQUAL** | `(unique, 0x10000342, 8)` | `(register, 0x40c8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3a41e0` | **MULTIEQUAL** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3a41e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000034a, 8)` | Direct function call |
| 115 | `0x3a41ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 116 | `0x3a41ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3a41f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x3a41f0` | **CBRANCH** | `` | `(ram, 0x3a41bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3a41f4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3a41f4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x10000342, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3a4200` | **INT_SLESS** | `(unique, 0x5d00, 1)` | `(const, 0x0, 4), (unique, 0x49100, 4)` | Signed integer less-than (<) |
| 122 | `0x3a4200` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 123 | `0x3a4200` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5d00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3a4200` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000355, 4), (unique, 0x10000359, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3a4200` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 126 | `0x3a4200` | **COPY** | `(unique, 0x10000355, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 127 | `0x3a4200` | **COPY** | `(unique, 0x10000359, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 128 | `0x3a4204` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x3a4208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x39c00, 4)` | Store value to memory address |
| 130 | `0x3a4208` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3a420c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8)` | Integer addition |
| 132 | `0x3a420c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3a420c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3a420c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3a4214` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | Integer addition |
| 136 | `0x3a4218` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40b0, 8)` | Integer addition |
| 137 | `0x3a421c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 138 | `0x3a4220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 139 | `0x3a4228` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 140 | `0x3a4228` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3a4228` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3a422c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x3a422c` | **CBRANCH** | `` | `(ram, 0x3a4350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3a4230` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 145 | `0x3a4230` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3a4238` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 147 | `0x3a423c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 148 | `0x3a4240` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3a4240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x3a4244` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 151 | `0x3a4244` | **PTRADD** | `(unique, 0x10000385, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3a4244` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3a4244` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 154 | `0x3a424c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 155 | `0x3a424c` | **CBRANCH** | `` | `(ram, 0x3a42ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3a4250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 157 | `0x3a425c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100001a2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3a425c` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 159 | `0x3a4268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 160 | `0x3a4268` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3a4268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3a426c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 163 | `0x3a426c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3a4270` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 165 | `0x3a4274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x3a4274` | **PTRADD** | `(unique, 0x10000222, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3a4274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3a427c` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3a427c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3a4280` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3a4280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x3a4284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3a4284` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3a4284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3a428c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000252, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3a428c` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 177 | `0x3a4290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 178 | `0x3a4290` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3a4290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3a4294` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 181 | `0x3a429c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 182 | `0x3a42a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x3a42a0` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3a42a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3a42a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3a42a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x3a42a8` | **BRANCH** | `` | `(ram, 0x3a42bc, 1)` | Unconditional jump to target address |
| 188 | `0x3a42a8` | **COPY** | `(unique, 0x10000365, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 189 | `0x3a42b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 190 | `0x3a42b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 191 | `0x3a42b8` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3a42b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000029a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3a42b8` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3a42b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002aa, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3a42bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 196 | `0x3a42bc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000365, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3a42bc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3a42d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3a42d0` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 200 | `0x3a42d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 201 | `0x3a42d4` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3a42d4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100002ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3a42d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x3a42d8` | **CBRANCH** | `` | `(ram, 0x3a42ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3a42dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 206 | `0x3a42dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3a42e4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 208 | `0x3a42e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 209 | `0x3a42ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3a42f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3a42f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x3a4300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000302, 8)` | Load value from memory address |
| 213 | `0x3a4300` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3a4308` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 215 | `0x3a4308` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 216 | `0x3a4308` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3a4308` | **COPY** | `(unique, 0x1000035d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 218 | `0x3a4308` | **COPY** | `(unique, 0x1000036d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 219 | `0x3a430c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 220 | `0x3a430c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000035d, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3a430c` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000036d, 8), (unique, 0x10000375, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3a430c` | **COPY** | `(unique, 0x10000375, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 223 | `0x3a4310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b5, 8)` | Store value to memory address |
| 224 | `0x3a4310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 225 | `0x3a4310` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3a4310` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3a4310` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3a4310` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000031a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3a4314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x3a4314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3a431c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x3a4320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 233 | `0x3a4320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3a4324` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 235 | `0x3a432c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3a4330` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | Signed integer less-than (<) |
| 237 | `0x3a4330` | **CBRANCH** | `` | `(ram, 0x3a4138, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3a4334` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x3a4338` | **BRANCH** | `` | `(ram, 0x3a4368, 1)` | Unconditional jump to target address |
| 240 | `0x3a4340` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81771b, 8)` | Direct copy/assignment of a value |
| 241 | `0x3a434c` | **BRANCH** | `` | `(ram, 0x3a4360, 1)` | Unconditional jump to target address |
| 242 | `0x3a4358` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x817756, 8)` | Direct copy/assignment of a value |
| 243 | `0x3a4360` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3a4360` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 245 | `0x3a4364` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 246 | `0x3a4368` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3a4388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 248 | `0x3a4388` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 249 | `0x3a4388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x3a4388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 251 | `0x3a4388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 252 | `0x3a4388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 253 | `0x3a4388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x3a4388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 255 | `0x3a4388` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x3a4388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar11 | (unique, 0x23700, 8) | ? | — | 242 | 1661 | 1419 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 242 | 1661 | 1419 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 180 | 1661 | 1481 |
| ppcVar12 | (unique, 0x23700, 8) | ? | — | 1674 | 2232 | 558 |
| ppcVar12 | (register, 0x40d8, 8) | ? | — | 519 | 1674 | 1155 |
| ppcVar12 | (register, 0x40d8, 8) | ? | — | 406 | 2209 | 1803 |
| iVar10 | (unique, 0x47c00, 4) | ? | — | 69 | 148 | 79 |
| iVar10 | (unique, 0x49100, 4) | ? | — | 205 | 653 | 448 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1306 | 1701 | 395 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1701 | 1703 | 2 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1701 | 1702 | 1 |
| __n_02 | (register, 0x4000, 8) | ? | — | 662 | 1643 | 981 |
| __n_02 | (register, 0x40c0, 8) | ? | — | 382 | 2298 | 1916 |
| __n_02 | (register, 0x40c0, 8) | ? | — | 1643 | 1644 | 1 |
| __n_02 | (register, 0x40c0, 8) | ? | — | 1642 | 1644 | 2 |
| __n_02 | (register, 0x40c0, 8) | ? | — | 352 | 1643 | 1291 |
| ppcVar13 | (unique, 0x23700, 8) | ? | — | 1681 | 2195 | 514 |
| ppcVar13 | (unique, 0x23700, 8) | ? | — | 1681 | 2264 | 583 |
| ppcVar13 | (register, 0x40e0, 8) | ? | — | 348 | 2264 | 1916 |
| pVar3 | (unique, 0x3b500, 8) | ? | — | 596 | 973 | 377 |
| pVar3 | (unique, 0x3b500, 8) | ? | — | 589 | 973 | 384 |
| pVar3 | (unique, 0x1000035d, 8) | ? | — | 973 | 2297 | 1324 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 316 | 2294 | 1978 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 125 | 968 | 843 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 141 | 968 | 827 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 139 | 968 | 829 |
| iVar2 | (unique, 0x39c00, 4) | ? | — | 660 | 961 | 301 |
| iVar2 | (unique, 0x10000355, 4) | ? | — | 961 | 2295 | 1334 |
| iVar2 | (unique, 0x10000359, 4) | ? | — | 961 | 2296 | 1335 |
| __n | (unique, 0x10000365, 8) | ? | — | 1641 | 2298 | 657 |
| __n | (register, 0x4000, 8) | ? | — | 323 | 2213 | 1890 |
| __n | (register, 0x40c0, 8) | ? | — | 1641 | 2249 | 608 |
| __n_00 | (unique, 0x10000342, 8) | ? | — | 1651 | 2265 | 614 |
| __n_00 | (register, 0x4000, 8) | ? | — | 345 | 2265 | 1920 |
| __n_00 | (register, 0x40c8, 8) | ? | — | 373 | 2235 | 1862 |
| __n_00 | (register, 0x40c8, 8) | ? | — | 1654 | 1655 | 1 |
| __n_00 | (register, 0x40c8, 8) | ? | — | 1653 | 1655 | 2 |
| __n_00 | (register, 0x40c8, 8) | ? | — | 1651 | 1654 | 3 |
| __n_00 | (register, 0x40c8, 8) | ? | — | 673 | 1651 | 978 |
| __n_00 | (register, 0x40c8, 8) | ? | — | 668 | 2265 | 1597 |
| pVar5 | (unique, 0x100000b5, 8) | ? | — | 594 | 1740 | 1146 |
| pVar5 | (unique, 0x1000036d, 8) | ? | — | 1740 | 2299 | 559 |
| pVar5 | (unique, 0x10000375, 8) | ? | — | 1740 | 2300 | 560 |
| ppVar6 | (register, 0x4000, 8) | ? | — | 148 | 161 | 13 |
| ppVar6 | (register, 0x4040, 8) | ? | — | 2201 | 2257 | 56 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 534 | 1310 | 776 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 401 | 413 | 12 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 557 | 1310 | 753 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 549 | 1310 | 761 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 439 | 451 | 12 |
| pcVar8 | (register, 0x4040, 8) | ? | — | 484 | 495 | 11 |
| png_ptr | (register, 0x4000, 8) | ? | — | 52 | 638 | 586 |
| info_ptr | (register, 0x4008, 8) | ? | — | 54 | 2263 | 2209 |
| ppVar9 | (register, 0x40a8, 8) | ? | — | 314 | 2260 | 1946 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 631 | 1345 | 714 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 678 | 1345 | 667 |
| pcVar7 | (unique, 0x1000034a, 8) | ? | — | 662 | 2266 | 1604 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 670 | 2266 | 1596 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 348 | 2266 | 1918 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 358 | 1314 | 956 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 354 | 1314 | 960 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 665 | 1314 | 649 |
| pcVar7 | (register, 0x4008, 8) | ? | — | 638 | 1345 | 707 |
| text_ptr | (register, 0x4010, 8) | ? | — | 50 | 2195 | 2145 |
| __n_01 | (register, 0x4000, 8) | ? | — | 363 | 1625 | 1262 |
| __n_01 | (register, 0x40b0, 8) | ? | — | 389 | 2300 | 1911 |
| __n_01 | (register, 0x40b0, 8) | ? | — | 658 | 1625 | 967 |
| num_text | (register, 0x4018, 4) | ? | — | 66 | 181 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| text_ptr | typedef png_const_textp png_text * | 1 |
| num_text | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (register, 0x40d0, 8) | 0x3a4138 | INT_ADD@0x3a4324 |
| ppcVar12 | (register, 0x40d8, 8) | 0x3a42bc | LOAD@0x3a42bc |
| iVar10 | (register, 0x40b8, 4) | 0x3a4368 | COPY@0x3a4388 |
| __n_02 | (register, 0x40c0, 8) | 0x3a420c | INT_ADD@0x3a4214, CALL@0x3a429c, PTRADD@0x3a42a4, COPY@0x3a42a8 |
| __n_02 | (register, 0x40c0, 8) | 0x3a41f4 | MULTIEQUAL@0x3a420c |
| __n_02 | (register, 0x40c0, 8) | 0x3a41bc | MULTIEQUAL@0x3a41f4, MULTIEQUAL@0x3a420c |
| ppcVar13 | (register, 0x40e0, 8) | 0x3a4138 | PTRADD@0x3a4138, PTRADD@0x3a4140, PTRADD@0x3a4190, LOAD@0x3a41dc, LOAD@0x3a41a0, PTRADD... |
| pVar3 | (unique, 0x3b500, 8) | 0x3a430c | STORE@0x3a4310 |
| uVar1 | (unique, 0x3b200, 4) | 0x3a40dc | INT_SUB@0x3a40e0, STORE@0x3a410c |
| iVar2 | (unique, 0x39c00, 4) | 0x3a4200 | STORE@0x3a4208 |
| __n | (register, 0x40c0, 8) | 0x3a42bc | INT_ADD@0x3a42d0 |
| __n_00 | (unique, 0x10000342, 8) | 0x3a41e0 | MULTIEQUAL@0x3a41b0, MULTIEQUAL@0x3a41bc, MULTIEQUAL@0x3a41f4 |
| __n_00 | (register, 0x40c8, 8) | 0x3a420c | INT_ADD@0x3a420c, CALL@0x3a4270, PTRADD@0x3a4280, INT_ADD@0x3a428c |
| __n_00 | (register, 0x40c8, 8) | 0x3a41f4 | MULTIEQUAL@0x3a420c |
| __n_00 | (register, 0x40c8, 8) | 0x3a41bc | MULTIEQUAL@0x3a41f4, MULTIEQUAL@0x3a420c |
| __n_00 | (register, 0x40c8, 8) | 0x3a41b0 | MULTIEQUAL@0x3a41bc, MULTIEQUAL@0x3a41f4 |
| pVar5 | (unique, 0x100000b5, 8) | 0x3a430c | STORE@0x3a4310 |
| pcVar8 | (register, 0x4000, 8) | 0x3a42ec | PTRADD@0x3a42f0 |
| pcVar7 | (unique, 0x1000034a, 8) | 0x3a41e0 | INT_EQUAL@0x3a41e0, CALL@0x3a41e4 |
| pcVar7 | (register, 0x4000, 8) | 0x3a41bc | LOAD@0x3a41bc, CALL@0x3a41c4 |
| pcVar7 | (register, 0x4008, 8) | 0x3a4360 | CALL@0x3a4364 |
| __n_01 | (register, 0x40b0, 8) | 0x3a420c | INT_ADD@0x3a4218, INT_NOTEQUAL@0x3a42d8, CALL@0x3a42e4, PTRADD@0x3a42f0, COPY@0x3a4308,... |

### SSA Def-Use Graph

Nodes: 68 | Edges: 236

## Decompiler AST

Nodes: 562 | Edges: 561

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4058 | — |
| block_1 | BlockNode | B1 | 0x3a4368 | — |
| block_2 | BlockNode | B2 | 0x3a4090 | — |
| block_3 | BlockNode | B3 | 0x3a4368 | — |
| block_4 | BlockNode | B4 | 0x3a4094 | — |
| block_5 | BlockNode | B5 | 0x3a4368 | — |
| block_6 | BlockNode | B6 | 0x3a4098 | — |
| block_7 | BlockNode | B7 | 0x3a4368 | — |
| block_8 | BlockNode | B8 | 0x3a40a0 | — |
| block_9 | BlockNode | B9 | 0x3a40b0 | — |
| block_10 | BlockNode | B10 | 0x3a40c0 | — |
| block_11 | BlockNode | B11 | 0x3a40dc | — |
| block_12 | BlockNode | B12 | 0x3a40dc | — |
| block_13 | BlockNode | B13 | 0x3a40f8 | — |
| block_14 | BlockNode | B14 | 0x3a4118 | — |
| block_15 | BlockNode | B15 | 0x3a4120 | — |
| block_16 | BlockNode | B16 | 0x3a4138 | — |
| block_17 | BlockNode | B17 | 0x3a4140 | — |
| block_18 | BlockNode | B18 | 0x3a4168 | — |
| block_19 | BlockNode | B19 | 0x3a41ac | — |
| block_20 | BlockNode | B20 | 0x3a4190 | — |
| block_21 | BlockNode | B21 | 0x3a41d8 | — |
| block_22 | BlockNode | B22 | 0x3a4198 | — |
| block_23 | BlockNode | B23 | 0x3a41e0 | — |
| block_24 | BlockNode | B24 | 0x3a41b0 | — |
| block_25 | BlockNode | B25 | 0x3a41e4 | — |
| block_26 | BlockNode | B26 | 0x3a41bc | — |
| block_27 | BlockNode | B27 | 0x3a41c4 | — |
| block_28 | BlockNode | B28 | 0x3a41f4 | — |
| block_29 | BlockNode | B29 | 0x3a4200 | — |
| block_30 | BlockNode | B30 | 0x3a4200 | — |
| block_31 | BlockNode | B31 | 0x3a420c | — |
| block_32 | BlockNode | B32 | 0x3a4350 | — |
| block_33 | BlockNode | B33 | 0x3a4230 | — |
| block_34 | BlockNode | B34 | 0x3a42ac | — |
| block_35 | BlockNode | B35 | 0x3a4250 | — |
| block_36 | BlockNode | B36 | 0x3a42bc | — |
| block_37 | BlockNode | B37 | 0x3a42dc | — |
| block_38 | BlockNode | B38 | 0x3a42ec | — |
| block_39 | BlockNode | B39 | 0x3a4308 | — |
| block_40 | BlockNode | B40 | 0x3a430c | — |
| block_41 | BlockNode | B41 | 0x3a4150 | — |
| block_42 | BlockNode | B42 | 0x3a4324 | — |
| block_43 | BlockNode | B43 | 0x3a4334 | — |
| block_44 | BlockNode | B44 | 0x3a433c | — |
| block_45 | BlockNode | B45 | 0x3a4360 | — |
| block_46 | BlockNode | B46 | 0x3a4368 | — |
| stmt_0 | StmtNode | assignment | 0x3a408c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a408c | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4368, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4090 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3a4090 | 3 |
| expr_7 | ExprNode | None (ram, 0x3a4368, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4094 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a4094 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a4368, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a409c | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3a409c | 7 |
| expr_15 | ExprNode | None (ram, 0x3a4368, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a40a0 | 8 |
| expr_17 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3a40a0 | 9 |
| expr_19 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a40a0 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a40a0 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x98, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a40a4 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a40ac | 13 |
| expr_27 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3a40ac | 14 |
| expr_29 | ExprNode | None (ram, 0x3a4118, 1), (unique, 0x2200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a40b4 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (const, 0x7fffffff, 4), (unique, 0x47c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a40bc | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (register, 0x4018, 4), (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3a40bc | 17 |
| expr_35 | ExprNode | None (ram, 0x3a433c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a40c0 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3a40cc | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a40cc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a40d0 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a40d4 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a40dc | 23 |
| expr_47 | ExprNode | (unique, 0x3d00, 1) (const, 0x7ffffff6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3a40dc | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a40dc | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x7fffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3a40dc | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x24300, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a40e0 | 27 |
| expr_55 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3a40ec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x324880, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x3a40f4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3a40f4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3a433c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3a40f8 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a40f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3a4100 | 33 |
| expr_67 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3a4104 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a4104 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3a4108 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a4108 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3a410c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a410c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x98, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a4110 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x3a4114 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a4114 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x12c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a411c | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3a411c | 44 |
| expr_89 | ExprNode | None (ram, 0x3a4334, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a4120 | 45 |
| expr_91 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a4124 | 46 |
| expr_93 | ExprNode | (register, 0x4098, 8) (register, 0x4018, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a4128 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3a4138 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a4138 | 49 |
| expr_99 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a4138 | 50 |
| expr_101 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a4138 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_104 | StmtNode | assignment | 0x3a413c | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3a413c | 53 |
| expr_107 | ExprNode | None (ram, 0x3a4324, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x3a4140 | 54 |
| expr_109 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a4140 | 55 |
| expr_111 | ExprNode | (unique, 0x1000037d, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x3a4140 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a4140 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a4144 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a4148 | 59 |
| expr_119 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3a414c | 60 |
| expr_121 | ExprNode | None (ram, 0x3a4168, 1), (register, 0x105, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3a4160 | 61 |
| expr_123 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8), (con... | — | — |
| stmt_124 | StmtNode | assignment | 0x3a4160 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ca, 8) (const, 0x817730, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3a4164 | 63 |
| expr_127 | ExprNode | None (ram, 0x3a4324, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3a4168 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a4168 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3a416c | 66 |
| expr_133 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a416c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a416c | 68 |
| expr_137 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a416c | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a416c | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a416c | 71 |
| expr_143 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a416c | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a416c | 73 |
| expr_147 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a416c | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a416c | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a416c | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a416c | 77 |
| expr_155 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a416c | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a416c | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a416c | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a4174 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | call | 0x3a417c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a418c | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x3a418c | 84 |
| expr_169 | ExprNode | None (ram, 0x3a41ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x3a4190 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a4190 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_174 | StmtNode | assignment | 0x3a4194 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3a4194 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a41d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | call | 0x3a4198 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3a41a0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3a41ac | 91 |
| expr_183 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a41b0 | 92 |
| expr_185 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a41b0 | 93 |
| expr_187 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000342, 8), (register, 0x40c8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3a41b4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3a41b4 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_192 | StmtNode | assignment | 0x3a41b8 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3a41b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x3a41f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3a41bc | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a41bc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a41bc | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a41bc | 101 |
| expr_203 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x10000342, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3a41c0 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x3a41c0 | 103 |
| expr_207 | ExprNode | None (ram, 0x3a41f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | call | 0x3a41c4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3a41d0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x49100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3a41d0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3a41d4 | 107 |
| expr_215 | ExprNode | None (ram, 0x3a420c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a41d8 | 108 |
| expr_217 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3a41dc | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3a41e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000352, 1) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x3a41e0 | 111 |
| expr_223 | ExprNode | None (ram, 0x3a41b0, 1), (unique, 0x10000352, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a41e0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000342, 8) (register, 0x40c8, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a41e0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | call | 0x3a41e4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000034a, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3a41ec | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a41ec | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_234 | StmtNode | assignment | 0x3a41f0 | 117 |
| expr_235 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3a41f0 | 118 |
| expr_237 | ExprNode | None (ram, 0x3a41bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3a41f4 | 119 |
| expr_239 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x3a41f4 | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, ... | — | — |
| stmt_242 | StmtNode | assignment | 0x3a4200 | 121 |
| expr_243 | ExprNode | (unique, 0x5d00, 1) (const, 0x0, 4), (unique, 0x49100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3a4200 | 122 |
| expr_245 | ExprNode | (unique, 0x39c00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x3a4200 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (unique, 0x5d00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3a4200 | 124 |
| expr_249 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000355, 4), (unique, 0x10000359, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3a4200 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3a4200 | 126 |
| expr_253 | ExprNode | (unique, 0x10000355, 4) (unique, 0x39c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3a4200 | 127 |
| expr_255 | ExprNode | (unique, 0x10000359, 4) (register, 0x4040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3a4204 | 128 |
| expr_257 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3a4208 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x39c00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3a4208 | 130 |
| expr_261 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3a420c | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40c8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3a420c | 132 |
| expr_265 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3a420c | 133 |
| expr_267 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3a420c | 134 |
| expr_269 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3a4214 | 135 |
| expr_271 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3a4218 | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3a421c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | call | 0x3a4220 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_278 | StmtNode | store | 0x3a4228 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3a4228 | 140 |
| expr_281 | ExprNode | (unique, 0x1000017a, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_282 | StmtNode | assignment | 0x3a4228 | 141 |
| expr_283 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3a422c | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3a422c | 143 |
| expr_287 | ExprNode | None (ram, 0x3a4350, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | load | 0x3a4230 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3a4230 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_292 | StmtNode | call | 0x3a4238 | 146 |
| expr_293 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_294 | StmtNode | load | 0x3a423c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3a4240 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | store | 0x3a4240 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3a4244 | 150 |
| expr_301 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3a4244 | 151 |
| expr_303 | ExprNode | (unique, 0x10000385, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_304 | StmtNode | assignment | 0x3a4244 | 152 |
| expr_305 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3a4244 | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000385, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3a424c | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3a424c | 155 |
| expr_311 | ExprNode | None (ram, 0x3a42ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | load | 0x3a4250 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3a425c | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x100001a2, 8), (const, ... | — | — |
| stmt_316 | StmtNode | assignment | 0x3a425c | 158 |
| expr_317 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3a4268 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3a4268 | 160 |
| expr_321 | ExprNode | (unique, 0x1000020a, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_322 | StmtNode | assignment | 0x3a4268 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3a426c | 162 |
| expr_325 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3a426c | 163 |
| expr_327 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_328 | StmtNode | call | 0x3a4270 | 164 |
| expr_329 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_330 | StmtNode | load | 0x3a4274 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3a4274 | 166 |
| expr_333 | ExprNode | (unique, 0x10000222, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x3a4274 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3a427c | 168 |
| expr_337 | ExprNode | (unique, 0x10000232, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_338 | StmtNode | assignment | 0x3a427c | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000232, 8), (const, 0x30, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3a4280 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_342 | StmtNode | store | 0x3a4280 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | load | 0x3a4284 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3a4284 | 173 |
| expr_347 | ExprNode | (unique, 0x10000242, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_348 | StmtNode | assignment | 0x3a4284 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x28, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3a428c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x10000252, 8), (const, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x3a428c | 176 |
| expr_353 | ExprNode | (unique, 0x10000252, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3a4290 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3a4290 | 178 |
| expr_357 | ExprNode | (unique, 0x1000025a, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x3a4290 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3a4294 | 180 |
| expr_361 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_362 | StmtNode | call | 0x3a429c | 181 |
| expr_363 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_364 | StmtNode | load | 0x3a42a0 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3a42a0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000026a, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_368 | StmtNode | assignment | 0x3a42a0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x30, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3a42a4 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | store | 0x3a42a4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x3a42a8 | 187 |
| expr_375 | ExprNode | None (ram, 0x3a42bc, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3a42a8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000365, 8) (register, 0x40c0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3a42b8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3a42b8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3a42b8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000029a, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_384 | StmtNode | assignment | 0x3a42b8 | 192 |
| expr_385 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000029a, 8), (const, 0x28, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3a42b8 | 193 |
| expr_387 | ExprNode | (unique, 0x100002aa, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_388 | StmtNode | assignment | 0x3a42b8 | 194 |
| expr_389 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002aa, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3a42bc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3a42bc | 196 |
| expr_393 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000365, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3a42bc | 197 |
| expr_395 | ExprNode | (register, 0x40d8, 8) (unique, 0x23700, 8), (register, 0x40d8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3a42d0 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x100002c2, 8), (const, ... | — | — |
| stmt_398 | StmtNode | assignment | 0x3a42d0 | 199 |
| expr_399 | ExprNode | (unique, 0x100002c2, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3a42d4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3a42d4 | 201 |
| expr_403 | ExprNode | (unique, 0x100002ca, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_404 | StmtNode | assignment | 0x3a42d4 | 202 |
| expr_405 | ExprNode | (register, 0x40b8, 8) (unique, 0x100002ca, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3a42d8 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x3a42d8 | 204 |
| expr_409 | ExprNode | None (ram, 0x3a42ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | load | 0x3a42dc | 205 |
| expr_411 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3a42dc | 206 |
| expr_413 | ExprNode | (unique, 0xcb00, 8) (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_414 | StmtNode | call | 0x3a42e4 | 207 |
| expr_415 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_416 | StmtNode | load | 0x3a42e8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3a42ec | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3a42f0 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_422 | StmtNode | store | 0x3a42f0 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | load | 0x3a4300 | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000302, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3a4300 | 213 |
| expr_427 | ExprNode | (unique, 0x10000302, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3a4308 | 214 |
| expr_429 | ExprNode | (unique, 0x4100, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3a4308 | 215 |
| expr_431 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x3a4308 | 216 |
| expr_433 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x3a4308 | 217 |
| expr_435 | ExprNode | (unique, 0x1000035d, 8) (register, 0x40b0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3a4308 | 218 |
| expr_437 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x3b500, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3a430c | 219 |
| expr_439 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3a430c | 220 |
| expr_441 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000035d, 8), (unique, 0x3b500, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3a430c | 221 |
| expr_443 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000036d, 8), (unique, 0x10000375, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3a430c | 222 |
| expr_445 | ExprNode | (unique, 0x10000375, 8) (register, 0x40b0, 8) | — | — |
| stmt_446 | StmtNode | store | 0x3a4310 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_448 | StmtNode | store | 0x3a4310 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3a4310 | 225 |
| expr_451 | ExprNode | (unique, 0x1000030a, 8) (register, 0x40a8, 8), (register, 0x4098, 8), (const,... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a408c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a408c | if ((unique, 0x31600, 1)) goto (ram, 0x3a4368, 1) |  | (ram, 0x3a4368, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3a4090 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4368, 1) |  | (ram, 0x3a4368, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3a4094 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a4094 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4368, 1) |  | (ram, 0x3a4368, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a409c | (unique, 0x2400, 1) = int_sless((register, 0x4018, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3a409c | if ((unique, 0x2400, 1)) goto (ram, 0x3a4368, 1) |  | (ram, 0x3a4368, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x3a40a0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 9 | 0x3a40a0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 10 | 0x3a40a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 11 | 0x3a40a0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x98, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x98, 8) | inferred |
| 12 | 0x3a40a4 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 13 | 0x3a40ac | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (register, 0x4018, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (register, 0x4018, 4) | inferred |
| 14 | 0x3a40ac | if ((unique, 0x2200, 1)) goto (ram, 0x3a4118, 1) |  | (ram, 0x3a4118, 1), (unique, 0x2200, 1) | inferred |
| 15 | 0x3a40b4 | (unique, 0x79a00, 4) = (const, 0x7fffffff, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (const, 0x7fffffff, 4), (unique, 0x47c00, 4) | exact |
| 16 | 0x3a40bc | (unique, 0x2400, 1) = int_slessequal((register, 0x4018, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (register, 0x4018, 4), (unique, 0x79a00, 4) | inferred |
| 17 | 0x3a40bc | if ((unique, 0x2400, 1)) goto (ram, 0x3a433c, 1) |  | (ram, 0x3a433c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x3a40c0 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4018, 4) | exact |
| 19 | 0x3a40cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3a40cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 21 | 0x3a40d0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x8, 4) | exact |
| 22 | 0x3a40d4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 23 | 0x3a40dc | (unique, 0x3d00, 1) = int_sless((const, 0x7ffffff6, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (const, 0x7ffffff6, 4), (unique, 0x23d00, 4) | inferred |
| 24 | 0x3a40dc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 25 | 0x3a40dc | (unique, 0x3b200, 4) = copy((const, 0x7fffffff, 4)) | (unique, 0x3b200, 4) | (const, 0x7fffffff, 4) | inferred |
| 26 | 0x3a40dc | (unique, 0x3b200, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 27 | 0x3a40e0 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (unique, 0x47c00, 4) | exact |
| 28 | 0x3a40ec | (register, 0x4000, 8) = (ram, 0x324880, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x79a00, 4), (const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x324880, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 29 | 0x3a40f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3a40f4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a433c, 1) |  | (ram, 0x3a433c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x3a40f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x3a40f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 33 | 0x3a4100 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x3a4104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x3a4104 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 36 | 0x3a4108 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 37 | 0x3a4108 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 38 | 0x3a410c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 39 | 0x3a410c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x98, 8) | inferred |
| 40 | 0x3a4110 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4000, 4) | inferred |
| 41 | 0x3a4114 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 42 | 0x3a4114 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x12c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x12c, 8) | inferred |
| 43 | 0x3a411c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 44 | 0x3a411c | if ((unique, 0x2400, 1)) goto (ram, 0x3a4334, 1) |  | (ram, 0x3a4334, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x3a4120 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3a4124 | (register, 0x4098, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4098, 8) | (register, 0x4018, 4) | inferred |
| 47 | 0x3a4128 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 48 | 0x3a4138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 49 | 0x3a4138 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x3a4138 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x3a4138 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3a413c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3a413c | if ((unique, 0x31600, 1)) goto (ram, 0x3a4324, 1) |  | (ram, 0x3a4324, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x3a4140 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 55 | 0x3a4140 | (unique, 0x1000037d, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x1000037d, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3a4140 | (unique, 0x1000012a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3a4140 | (unique, 0xcb00, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000037d, 8) | inferred |
| 58 | 0x3a4144 | (unique, 0x22f00, 4) = (unique, 0x49100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49100, 4), (const, 0x1, 4) | exact |
| 59 | 0x3a4148 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 60 | 0x3a414c | if ((register, 0x105, 1)) goto (ram, 0x3a4168, 1) |  | (ram, 0x3a4168, 1), (register, 0x105, 1) | inferred |
| 61 | 0x3a4160 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x100000ca, 8), (const, 0x1, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8),... | inferred |
| 62 | 0x3a4160 | (unique, 0x100000ca, 8) = copy((const, 0x817730, 8)) | (unique, 0x100000ca, 8) | (const, 0x817730, 8) | inferred |
| 63 | 0x3a4164 | branch((ram, 0x3a4324, 1)) |  | (ram, 0x3a4324, 1) | inferred |
| 64 | 0x3a4168 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x3a4168 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 66 | 0x3a416c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3a416c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 68 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 69 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 70 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 71 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 72 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 73 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 74 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 75 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 76 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 77 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 79 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 80 | 0x3a416c | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x3a4174 | (register, 0x4040, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 82 | 0x3a417c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x3a418c | (unique, 0x2400, 1) = int_sless((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 84 | 0x3a418c | if ((unique, 0x2400, 1)) goto (ram, 0x3a41ac, 1) |  | (ram, 0x3a41ac, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x3a4190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 86 | 0x3a4190 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 87 | 0x3a4194 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3a4194 | if ((unique, 0x31600, 1)) goto (ram, 0x3a41d8, 1) |  | (ram, 0x3a41d8, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x3a4198 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x3a41a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 91 | 0x3a41ac | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x3a41b0 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x3a41b0 | (register, 0x40c8, 8) = phi((unique, 0x10000342, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000342, 8), (register, 0x40c8, 8) | inferred |
| 94 | 0x3a41b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 95 | 0x3a41b4 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3a41b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x3a41b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a41f4, 1) |  | (ram, 0x3a41f4, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x3a41bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 99 | 0x3a41bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x3a41bc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x3a41bc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x10000342, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x10000342, 8) | inferred |
| 102 | 0x3a41c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x3a41c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a41f4, 1) |  | (ram, 0x3a41f4, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x3a41c4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x3a41d0 | *((unique, 0x1000015a, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x49100, 4) | exact |
| 106 | 0x3a41d0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3a41d4 | branch((ram, 0x3a420c, 1)) |  | (ram, 0x3a420c, 1) | inferred |
| 108 | 0x3a41d8 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x3a41dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 110 | 0x3a41e0 | (unique, 0x10000352, 1) = int_equal((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 1) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x3a41e0 | if ((unique, 0x10000352, 1)) goto (ram, 0x3a41b0, 1) |  | (ram, 0x3a41b0, 1), (unique, 0x10000352, 1) | inferred |
| 112 | 0x3a41e0 | (unique, 0x10000342, 8) = phi((register, 0x40c8, 8), (register, 0x4000, 8)) | (unique, 0x10000342, 8) | (register, 0x40c8, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x3a41e0 | (unique, 0x1000034a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x3a41e4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000034a, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000034a, 8) | inferred |
| 115 | 0x3a41ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 116 | 0x3a41ec | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3a41f0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x3a41f0 | if ((unique, 0x31400, 1)) goto (ram, 0x3a41bc, 1) |  | (ram, 0x3a41bc, 1), (unique, 0x31400, 1) | inferred |
| 119 | 0x3a41f4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x3a41f4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x10000342, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x10000342, 8) | inferred |
| 121 | 0x3a4200 | (unique, 0x5d00, 1) = int_sless((const, 0x0, 4), (unique, 0x49100, 4)) | (unique, 0x5d00, 1) | (const, 0x0, 4), (unique, 0x49100, 4) | inferred |
| 122 | 0x3a4200 | (unique, 0x39c00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x39c00, 4) | (const, 0xffffffff, 4) | inferred |
| 123 | 0x3a4200 | if ((unique, 0x5d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5d00, 1) | inferred |
| 124 | 0x3a4200 | (unique, 0x39c00, 4) = phi((unique, 0x10000355, 4), (unique, 0x10000359, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000355, 4), (unique, 0x10000359, 4) | inferred |
| 125 | 0x3a4200 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 126 | 0x3a4200 | (unique, 0x10000355, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000355, 4) | (unique, 0x39c00, 4) | inferred |
| 127 | 0x3a4200 | (unique, 0x10000359, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000359, 4) | (register, 0x4040, 4) | inferred |
| 128 | 0x3a4204 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x3a4208 | *((unique, 0x1000016a, 8)) = (unique, 0x39c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x39c00, 4) | exact |
| 130 | 0x3a4208 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3a420c | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40c8, 8) | exact |
| 132 | 0x3a420c | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 133 | 0x3a420c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 134 | 0x3a420c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 135 | 0x3a4214 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8) | exact |
| 136 | 0x3a4218 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40b0, 8) | exact |
| 137 | 0x3a421c | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 138 | 0x3a4220 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x3a4228 | *((register, 0x40d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x4000, 8) | exact |
| 140 | 0x3a4228 | (unique, 0x1000017a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000017a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 141 | 0x3a4228 | (register, 0x40d8, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3a422c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3a422c | if ((unique, 0x31600, 1)) goto (ram, 0x3a4350, 1) |  | (ram, 0x3a4350, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x3a4230 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 145 | 0x3a4230 | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 146 | 0x3a4238 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 147 | 0x3a423c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 148 | 0x3a4240 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 149 | 0x3a4240 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 150 | 0x3a4244 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 151 | 0x3a4244 | (unique, 0x10000385, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x10000385, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3a4244 | (unique, 0x1000019a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3a4244 | (unique, 0xcb00, 8) = cast((unique, 0x10000385, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000385, 8) | inferred |
| 154 | 0x3a424c | (unique, 0x2400, 1) = int_sless((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 155 | 0x3a424c | if ((unique, 0x2400, 1)) goto (ram, 0x3a42ac, 1) |  | (ram, 0x3a42ac, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x3a4250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 157 | 0x3a425c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100001a2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100001a2, 8), (const, 0x1, 8) | inferred |
| 158 | 0x3a425c | (unique, 0x100001a2, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 159 | 0x3a4268 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 160 | 0x3a4268 | (unique, 0x1000020a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000020a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 161 | 0x3a4268 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x28, 8) | inferred |
| 162 | 0x3a426c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 163 | 0x3a426c | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 164 | 0x3a4270 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 165 | 0x3a4274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x3a4274 | (unique, 0x10000222, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x10000222, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 167 | 0x3a4274 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x28, 8) | inferred |
| 168 | 0x3a427c | (unique, 0x10000232, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x10000232, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 169 | 0x3a427c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0x30, 8) | inferred |
| 170 | 0x3a4280 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 171 | 0x3a4280 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 172 | 0x3a4284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3a4284 | (unique, 0x10000242, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x10000242, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 174 | 0x3a4284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x28, 8) | inferred |
| 175 | 0x3a428c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000252, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000252, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3a428c | (unique, 0x10000252, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x10000252, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 177 | 0x3a4290 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 178 | 0x3a4290 | (unique, 0x1000025a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000025a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 179 | 0x3a4290 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8), (const, 0x30, 8) | inferred |
| 180 | 0x3a4294 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 181 | 0x3a429c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40c0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 182 | 0x3a42a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x3a42a0 | (unique, 0x1000026a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000026a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 184 | 0x3a42a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x30, 8) | inferred |
| 185 | 0x3a42a4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3a42a4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 187 | 0x3a42a8 | branch((ram, 0x3a42bc, 1)) |  | (ram, 0x3a42bc, 1) | inferred |
| 188 | 0x3a42a8 | (unique, 0x10000365, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000365, 8) | (register, 0x40c0, 8) | inferred |
| 189 | 0x3a42b8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 190 | 0x3a42b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 191 | 0x3a42b8 | (unique, 0x1000029a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000029a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 192 | 0x3a42b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x1000029a, 8), (const, 0x28, 8) | inferred |
| 193 | 0x3a42b8 | (unique, 0x100002aa, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x100002aa, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 194 | 0x3a42b8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (unique, 0x100002aa, 8), (const, 0x30, 8) | inferred |
| 195 | 0x3a42bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 196 | 0x3a42bc | (register, 0x40c0, 8) = phi((unique, 0x10000365, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (unique, 0x10000365, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x3a42bc | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (register, 0x40d8, 8) | inferred |
| 198 | 0x3a42d0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 8) | inferred |
| 199 | 0x3a42d0 | (unique, 0x100002c2, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x100002c2, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 200 | 0x3a42d4 | *((register, 0x40b8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x23700, 8) | exact |
| 201 | 0x3a42d4 | (unique, 0x100002ca, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x100002ca, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 202 | 0x3a42d4 | (register, 0x40b8, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (unique, 0x100002ca, 8), (const, 0x10, 8) | inferred |
| 203 | 0x3a42d8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x3a42d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a42ec, 1) |  | (ram, 0x3a42ec, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x3a42dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 206 | 0x3a42dc | (unique, 0xcb00, 8) = ptradd((register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 207 | 0x3a42e4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x40b0, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 208 | 0x3a42e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 209 | 0x3a42ec | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x3a42f0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 211 | 0x3a42f0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 212 | 0x3a4300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000302, 8) | exact |
| 213 | 0x3a4300 | (unique, 0x10000302, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3a4308 | (unique, 0x4100, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 215 | 0x3a4308 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 216 | 0x3a4308 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 217 | 0x3a4308 | (unique, 0x1000035d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000035d, 8) | (register, 0x40b0, 8) | inferred |
| 218 | 0x3a4308 | (unique, 0x1000036d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000036d, 8) | (unique, 0x3b500, 8) | inferred |
| 219 | 0x3a430c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 220 | 0x3a430c | (unique, 0x3b500, 8) = phi((unique, 0x1000035d, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000035d, 8), (unique, 0x3b500, 8) | inferred |
| 221 | 0x3a430c | (unique, 0x100000b5, 8) = phi((unique, 0x1000036d, 8), (unique, 0x10000375, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000036d, 8), (unique, 0x10000375, 8) | inferred |
| 222 | 0x3a430c | (unique, 0x10000375, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000375, 8) | (register, 0x40b0, 8) | inferred |
| 223 | 0x3a4310 | *((unique, 0xef00, 8)) = (unique, 0x100000b5, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b5, 8) | exact |
| 224 | 0x3a4310 | *((unique, 0x74100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x3b500, 8) | exact |
| 225 | 0x3a4310 | (unique, 0x1000030a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000030a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 226 | 0x3a4310 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030a, 8), (const, 0x18, 8) | inferred |
| 227 | 0x3a4310 | (unique, 0x1000031a, 8) = ptradd((register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000031a, 8) | (register, 0x40a8, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 228 | 0x3a4310 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x1000031a, 8), (const, 0x20, 8) | inferred |
| 229 | 0x3a4314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x3a4314 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 231 | 0x3a431c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 232 | 0x3a4320 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 233 | 0x3a4320 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 234 | 0x3a4324 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 235 | 0x3a432c | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3a4330 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4098, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 237 | 0x3a4330 | if ((unique, 0x2400, 1)) goto (ram, 0x3a4138, 1) |  | (ram, 0x3a4138, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x3a4334 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x3a4338 | branch((ram, 0x3a4368, 1)) |  | (ram, 0x3a4368, 1) | inferred |
| 240 | 0x3a4340 | (unique, 0x23700, 8) = copy((const, 0x81771b, 8)) | (unique, 0x23700, 8) | (const, 0x81771b, 8) | inferred |
| 241 | 0x3a434c | branch((ram, 0x3a4360, 1)) |  | (ram, 0x3a4360, 1) | inferred |
| 242 | 0x3a4358 | (unique, 0x23700, 8) = copy((const, 0x817756, 8)) | (unique, 0x23700, 8) | (const, 0x817756, 8) | inferred |
| 243 | 0x3a4360 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 244 | 0x3a4360 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 245 | 0x3a4364 | (ram, 0x319c00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 246 | 0x3a4368 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 247 | 0x3a4388 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 248 | 0x3a4388 | (register, 0x4000, 4) = copy((register, 0x40b8, 4)) | (register, 0x4000, 4) | (register, 0x40b8, 4) | inferred |
| 249 | 0x3a4388 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x3a4388 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 251 | 0x3a4388 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 252 | 0x3a4388 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 253 | 0x3a4388 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x3a4388 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 255 | 0x3a4388 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x3a4388 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4058\n0x3a408c"]
    BB1["Block 1\n0x3a4368\n0x3a4388"]
    BB2["Block 2\n0x3a4090\n0x3a4090"]
    BB3["Block 3\n0x3a4368\n0x3a4388"]
    BB4["Block 4\n0x3a4094\n0x3a4094"]
    BB5["Block 5\n0x3a4368\n0x3a4388"]
    BB6["Block 6\n0x3a4098\n0x3a409c"]
    BB7["Block 7\n0x3a4368\n0x3a4388"]
    BB8["Block 8\n0x3a40a0\n0x3a40ac"]
    BB9["Block 9\n0x3a40b0\n0x3a40bc"]
    BB10["Block 10\n0x3a40c0\n0x3a40dc"]
    BB11["Block 11\n0x3a40dc\n0x3a40dc"]
    BB12["Block 12\n0x3a40dc\n0x3a40f4"]
    BB13["Block 13\n0x3a40f8\n0x3a4114"]
    BB14["Block 14\n0x3a4118\n0x3a411c"]
    BB15["Block 15\n0x3a4120\n0x3a4134"]
    BB16["Block 16\n0x3a4138\n0x3a413c"]
    BB17["Block 17\n0x3a4140\n0x3a414c"]
    BB18["Block 18\n0x3a4168\n0x3a418c"]
    BB19["Block 19\n0x3a41ac\n0x3a41ac"]
    BB20["Block 20\n0x3a4190\n0x3a4194"]
    BB21["Block 21\n0x3a41d8\n0x3a41e0"]
    BB22["Block 22\n0x3a4198\n0x3a41a4"]
    BB23["Block 23\n0x3a41e0\n0x3a41e0"]
    BB24["Block 24\n0x3a41b0\n0x3a41b8"]
    BB25["Block 25\n0x3a41e4\n0x3a41f0"]
    BB26["Block 26\n0x3a41bc\n0x3a41c0"]
    BB27["Block 27\n0x3a41c4\n0x3a41d4"]
    BB28["Block 28\n0x3a41f4\n0x3a4200"]
    BB29["Block 29\n0x3a4200\n0x3a4200"]
    BB30["Block 30\n0x3a4200\n0x3a4208"]
    BB31["Block 31\n0x3a420c\n0x3a422c"]
    BB32["Block 32\n0x3a4350\n0x3a435c"]
    BB33["Block 33\n0x3a4230\n0x3a424c"]
    BB34["Block 34\n0x3a42ac\n0x3a42b8"]
    BB35["Block 35\n0x3a4250\n0x3a42a8"]
    BB36["Block 36\n0x3a42bc\n0x3a42d8"]
    BB37["Block 37\n0x3a42dc\n0x3a42e8"]
    BB38["Block 38\n0x3a42ec\n0x3a4308"]
    BB39["Block 39\n0x3a4308\n0x3a430c"]
    BB40["Block 40\n0x3a430c\n0x3a4320"]
    BB41["Block 41\n0x3a4150\n0x3a4164"]
    BB42["Block 42\n0x3a4324\n0x3a4330"]
    BB43["Block 43\n0x3a4334\n0x3a4338"]
    BB44["Block 44\n0x3a433c\n0x3a434c"]
    BB45["Block 45\n0x3a4360\n0x3a4364"]
    BB46["Block 46\n0x3a4368\n0x3a4388"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB46
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB46
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB46
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB46
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB44
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB43
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB42
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB45
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB16
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4058 | 0x3a408c | 0 | 2 |
| 1 | 0x3a4368 | 0x3a4388 | 1 | 0 |
| 2 | 0x3a4090 | 0x3a4090 | 1 | 2 |
| 3 | 0x3a4368 | 0x3a4388 | 1 | 0 |
| 4 | 0x3a4094 | 0x3a4094 | 1 | 2 |
| 5 | 0x3a4368 | 0x3a4388 | 1 | 0 |
| 6 | 0x3a4098 | 0x3a409c | 1 | 2 |
| 7 | 0x3a4368 | 0x3a4388 | 1 | 0 |
| 8 | 0x3a40a0 | 0x3a40ac | 1 | 2 |
| 9 | 0x3a40b0 | 0x3a40bc | 1 | 2 |
| 10 | 0x3a40c0 | 0x3a40dc | 1 | 2 |
| 11 | 0x3a40dc | 0x3a40dc | 1 | 1 |
| 12 | 0x3a40dc | 0x3a40f4 | 2 | 2 |
| 13 | 0x3a40f8 | 0x3a4114 | 1 | 1 |
| 14 | 0x3a4118 | 0x3a411c | 2 | 2 |
| 15 | 0x3a4120 | 0x3a4134 | 1 | 1 |
| 16 | 0x3a4138 | 0x3a413c | 2 | 2 |
| 17 | 0x3a4140 | 0x3a414c | 1 | 2 |
| 18 | 0x3a4168 | 0x3a418c | 1 | 2 |
| 19 | 0x3a41ac | 0x3a41ac | 1 | 1 |
| 20 | 0x3a4190 | 0x3a4194 | 1 | 2 |
| 21 | 0x3a41d8 | 0x3a41e0 | 1 | 1 |
| 22 | 0x3a4198 | 0x3a41a4 | 1 | 1 |
| 23 | 0x3a41e0 | 0x3a41e0 | 2 | 2 |
| 24 | 0x3a41b0 | 0x3a41b8 | 2 | 2 |
| 25 | 0x3a41e4 | 0x3a41f0 | 1 | 2 |
| 26 | 0x3a41bc | 0x3a41c0 | 2 | 2 |
| 27 | 0x3a41c4 | 0x3a41d4 | 1 | 1 |
| 28 | 0x3a41f4 | 0x3a4200 | 3 | 2 |
| 29 | 0x3a4200 | 0x3a4200 | 1 | 1 |
| 30 | 0x3a4200 | 0x3a4208 | 2 | 1 |
| 31 | 0x3a420c | 0x3a422c | 2 | 2 |
| 32 | 0x3a4350 | 0x3a435c | 1 | 1 |
| 33 | 0x3a4230 | 0x3a424c | 1 | 2 |
| 34 | 0x3a42ac | 0x3a42b8 | 1 | 1 |
| 35 | 0x3a4250 | 0x3a42a8 | 1 | 1 |
| 36 | 0x3a42bc | 0x3a42d8 | 2 | 2 |
| 37 | 0x3a42dc | 0x3a42e8 | 1 | 1 |
| 38 | 0x3a42ec | 0x3a4308 | 2 | 2 |
| 39 | 0x3a4308 | 0x3a430c | 1 | 1 |
| 40 | 0x3a430c | 0x3a4320 | 2 | 1 |
| 41 | 0x3a4150 | 0x3a4164 | 1 | 1 |
| 42 | 0x3a4324 | 0x3a4330 | 3 | 2 |
| 43 | 0x3a4334 | 0x3a4338 | 2 | 1 |
| 44 | 0x3a433c | 0x3a434c | 2 | 1 |
| 45 | 0x3a4360 | 0x3a4364 | 2 | 1 |
| 46 | 0x3a4368 | 0x3a4388 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4058\n0x3a408f"]
    BB1["Block 1\n0x3a4090\n0x3a4093"]
    BB2["Block 2\n0x3a4094\n0x3a4097"]
    BB3["Block 3\n0x3a4098\n0x3a409f"]
    BB4["Block 4\n0x3a40a0\n0x3a40af"]
    BB5["Block 5\n0x3a40b0\n0x3a40bf"]
    BB6["Block 6\n0x3a40c0\n0x3a40f7"]
    BB7["Block 7\n0x3a40f8\n0x3a4117"]
    BB8["Block 8\n0x3a4118\n0x3a411f"]
    BB9["Block 9\n0x3a4120\n0x3a4137"]
    BB10["Block 10\n0x3a4138\n0x3a413f"]
    BB11["Block 11\n0x3a4140\n0x3a414f"]
    BB12["Block 12\n0x3a4150\n0x3a4167"]
    BB13["Block 13\n0x3a4168\n0x3a418f"]
    BB14["Block 14\n0x3a4190\n0x3a4197"]
    BB15["Block 15\n0x3a4198\n0x3a41a7"]
    BB16["Block 16\n0x3a41a8\n0x3a41ab"]
    BB17["Block 17\n0x3a41ac\n0x3a41af"]
    BB18["Block 18\n0x3a41b0\n0x3a41bb"]
    BB19["Block 19\n0x3a41bc\n0x3a41c3"]
    BB20["Block 20\n0x3a41c4\n0x3a41d7"]
    BB21["Block 21\n0x3a41d8\n0x3a41e3"]
    BB22["Block 22\n0x3a41e4\n0x3a41f3"]
    BB23["Block 23\n0x3a41f4\n0x3a420b"]
    BB24["Block 24\n0x3a420c\n0x3a422f"]
    BB25["Block 25\n0x3a4230\n0x3a424f"]
    BB26["Block 26\n0x3a4250\n0x3a42ab"]
    BB27["Block 27\n0x3a42ac\n0x3a42bb"]
    BB28["Block 28\n0x3a42bc\n0x3a42db"]
    BB29["Block 29\n0x3a42dc\n0x3a42eb"]
    BB30["Block 30\n0x3a42ec\n0x3a4323"]
    BB31["Block 31\n0x3a4324\n0x3a4333"]
    BB32["Block 32\n0x3a4334\n0x3a433b"]
    BB33["Block 33\n0x3a433c\n0x3a434f"]
    BB34["Block 34\n0x3a4350\n0x3a435f"]
    BB35["Block 35\n0x3a4360\n0x3a4367"]
    BB36["Block 36\n0x3a4368\n0x3a438b"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB36
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB36
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB36
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB33
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB33
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB31
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB31
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB10
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4058 | 0x3a408f | 14 |
| 1 | 0x3a4090 | 0x3a4093 | 1 |
| 2 | 0x3a4094 | 0x3a4097 | 1 |
| 3 | 0x3a4098 | 0x3a409f | 2 |
| 4 | 0x3a40a0 | 0x3a40af | 4 |
| 5 | 0x3a40b0 | 0x3a40bf | 4 |
| 6 | 0x3a40c0 | 0x3a40f7 | 14 |
| 7 | 0x3a40f8 | 0x3a4117 | 8 |
| 8 | 0x3a4118 | 0x3a411f | 2 |
| 9 | 0x3a4120 | 0x3a4137 | 6 |
| 10 | 0x3a4138 | 0x3a413f | 2 |
| 11 | 0x3a4140 | 0x3a414f | 4 |
| 12 | 0x3a4150 | 0x3a4167 | 6 |
| 13 | 0x3a4168 | 0x3a418f | 10 |
| 14 | 0x3a4190 | 0x3a4197 | 2 |
| 15 | 0x3a4198 | 0x3a41a7 | 4 |
| 16 | 0x3a41a8 | 0x3a41ab | 1 |
| 17 | 0x3a41ac | 0x3a41af | 1 |
| 18 | 0x3a41b0 | 0x3a41bb | 3 |
| 19 | 0x3a41bc | 0x3a41c3 | 2 |
| 20 | 0x3a41c4 | 0x3a41d7 | 5 |
| 21 | 0x3a41d8 | 0x3a41e3 | 3 |
| 22 | 0x3a41e4 | 0x3a41f3 | 4 |
| 23 | 0x3a41f4 | 0x3a420b | 6 |
| 24 | 0x3a420c | 0x3a422f | 9 |
| 25 | 0x3a4230 | 0x3a424f | 8 |
| 26 | 0x3a4250 | 0x3a42ab | 23 |
| 27 | 0x3a42ac | 0x3a42bb | 4 |
| 28 | 0x3a42bc | 0x3a42db | 8 |
| 29 | 0x3a42dc | 0x3a42eb | 4 |
| 30 | 0x3a42ec | 0x3a4323 | 14 |
| 31 | 0x3a4324 | 0x3a4333 | 4 |
| 32 | 0x3a4334 | 0x3a433b | 2 |
| 33 | 0x3a433c | 0x3a434f | 5 |
| 34 | 0x3a4350 | 0x3a435f | 4 |
| 35 | 0x3a4360 | 0x3a4367 | 2 |
| 36 | 0x3a4368 | 0x3a438b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 14 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 18 | 24 |
| 23 | 25 |
| 18 | 26 |
| 26 | 27 |
| 18 | 28 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 17 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | text_ptr | typedef png_const_textp png_text * |
| parameter | num_text | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324880, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| call_arg | callee: (ram, 0x32bd40, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_set_text_2["png_set_text_2"]
    png_set_text_2_caller["png_set_text_2"]
    png_set_text_2_caller --> png_set_text_2
    png_set_text_caller["png_set_text"]
    png_set_text_caller --> png_set_text_2
    png_realloc_array_callee["png_realloc_array"]
    png_set_text_2 -->|"call"| png_realloc_array_callee
    png_free_callee["png_free"]
    png_set_text_2 -->|"call"| png_free_callee
    png_chunk_report_callee["png_chunk_report"]
    png_set_text_2 -->|"call"| png_chunk_report_callee
    strlen_callee["strlen"]
    png_set_text_2 -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_set_text_2 -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_set_text_2 -->|"call"| strlen_callee
    strlen_callee["strlen"]
    png_set_text_2 -->|"call"| strlen_callee
    png_malloc_base_callee["png_malloc_base"]
    png_set_text_2 -->|"call"| png_malloc_base_callee
    memcpy_callee["memcpy"]
    png_set_text_2 -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_set_text_2 -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_set_text_2 -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_set_text_2 -->|"call"| memcpy_callee
    png_chunk_report_callee["png_chunk_report"]
    png_set_text_2 -->|"call"| png_chunk_report_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_set_text_2` | `—` | `0x323800` |
| `png_set_text` | `—` | `0x3a4024` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_realloc_array` | `—` | `0x324880` | `0x3a40ec` | No | Yes | png_realloc_array |
| `png_free` | `—` | `0x32cd20` | `0x3a4100` | No | Yes | png_free |
| `png_chunk_report` | `—` | `0x319c00` | `0x3a4160` | No | Yes | png_chunk_report |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a417c` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a4198` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a41c4` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3a41e4` | No | Yes | strlen |
| `png_malloc_base` | `—` | `0x32bd40` | `0x3a4220` | No | Yes | png_malloc_base |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a4238` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a4270` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a429c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3a42e4` | No | Yes | memcpy |
| `png_chunk_report` | `—` | `0x319c00` | `0x3a4364` | No | Yes | png_chunk_report |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cb0` | — | — | DATA | No | Yes |
| `0x32380c` | png_set_text_2 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a540` | — | — | INDIRECTION | No | Yes |
| `0x895eb8` | — | — | DATA | No | Yes |
| `0x3a4034` | png_set_text | — | UNCONDITIONAL_CALL | Yes | Yes |
