# Function: `png_read_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394478` |
| **Signature** | `void png_read_info(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 302 |
| **Body Range** | `0x394478` .. `0x39492f` |

## Function Metadata

**Comment:**

pngread.c:92
DWARF DIE: 176318
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394478
 * Signature: void png_read_info(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_read_sig @ 0x31a990 | (global)
 * CALLEE: png_handle_IEND @ 0x32bca0 | (global)
 * CALLEE: png_read_chunk_header @ 0x32d570 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_handle_IHDR @ 0x32e220 | (global)
 * CALLEE: png_chunk_unknown_handling @ 0x32d080 | (global)
 * CALLEE: png_handle_unknown @ 0x325a30 | (global)
 * CALLEE: png_handle_PLTE @ 0x31cd60 | (global)
 * CALLEE: png_handle_pCAL @ 0x32c790 | (global)
 * CALLEE: png_handle_zTXt @ 0x32d490 | (global)
 * CALLEE: png_handle_cHRM @ 0x325fb0 | (global)
 * CALLEE: png_handle_sBIT @ 0x31b2e0 | (global)
 * CALLEE: png_handle_iCCP @ 0x328720 | (global)
 * CALLEE: png_handle_tEXt @ 0x32c0f0 | (global)
 * CALLEE: png_handle_gAMA @ 0x3192c0 | (global)
 * CALLEE: png_handle_sPLT @ 0x31fa20 | (global)
 * CALLEE: png_handle_iTXt @ 0x31bf60 | (global)
 * CALLEE: png_handle_oFFs @ 0x322a00 | (global)
 * CALLEE: png_handle_tIME @ 0x322c90 | (global)
 * CALLEE: png_handle_tRNS @ 0x328980 | (global)
 * CALLEE: png_handle_bKGD @ 0x327080 | (global)
 * CALLEE: png_handle_pHYs @ 0x3260c0 | (global)
 * CALLEE: png_handle_hIST @ 0x324e40 | (global)
 * CALLEE: png_handle_sRGB @ 0x32fe00 | (global)
 * CALLEE: png_handle_eXIf @ 0x326a00 | (global)
 * CALLEE: png_handle_sCAL @ 0x331030 | (global)
 * CALLEE: png_chunk_error @ 0x31fe80 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngread.c:92
   DWARF DIE: 176318
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_read_info(png_structrp png_ptr,png_inforp info_ptr)

{
  png_uint_32 chunk_name;
  png_uint_32 length;
  int keep;
  uint uVar1;
  uint uVar2;
  
                    /* Unresolved local var: int keep@[???] */
  if ((png_ptr != (png_structrp)0x0) && (info_ptr != (png_inforp)0x0)) {
    png_read_sig(png_ptr,info_ptr);
LAB_003944f0:
    do {
      length = png_read_chunk_header(png_ptr);
      chunk_name = png_ptr->chunk_name;
      uVar1 = png_ptr->mode;
      if (chunk_name == 0x49444154) {
        if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
          png_chunk_error(png_ptr,"Missing IHDR before IDAT");
        }
        if (((uVar1 >> 1 & 1) == 0) && (png_ptr->color_type == '\x03')) {
                    /* WARNING: Subroutine does not return */
          png_chunk_error(png_ptr,"Missing PLTE before IDAT");
        }
        if ((uVar1 >> 3 & 1) != 0) {
          png_chunk_benign_error(png_ptr,"Too many IDATs found");
          uVar1 = png_ptr->mode;
        }
        uVar2 = 4;
LAB_0039454c:
        png_ptr->mode = uVar1 | uVar2;
      }
      else if ((uVar1 >> 2 & 1) != 0) {
        uVar1 = uVar1 | 0x2000;
        uVar2 = 8;
        png_ptr->mode = uVar1;
        goto LAB_0039454c;
      }
      if (chunk_name == 0x49454e44) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_uint_32 chunk_name@[???]
                       Unresolved local var: png_uint_32 length@[???] */
        png_handle_IEND(png_ptr,info_ptr,length);
        goto LAB_003944f0;
      }
      if (chunk_name == 0x49484452) {
        png_handle_IHDR(png_ptr,info_ptr,length);
        goto LAB_003944f0;
      }
      keep = png_chunk_unknown_handling(png_ptr,chunk_name);
      if (keep == 0) {
        if (chunk_name == 0x504c5445) {
          png_handle_PLTE(png_ptr,info_ptr,length);
          goto LAB_003944f0;
        }
        if (chunk_name == 0x49444154) goto LAB_003948f0;
        if ((int)chunk_name < 0x70485973) {
          if ((int)chunk_name < 0x68495354) {
            if ((int)chunk_name < 0x65584966) {
              if (chunk_name == 0x624b4744) {
                png_handle_bKGD(png_ptr,info_ptr,length);
                goto LAB_003944f0;
              }
              if (chunk_name == 0x6348524d) {
                png_handle_cHRM(png_ptr,info_ptr,length);
                goto LAB_003944f0;
              }
            }
            else {
              if (chunk_name == 0x65584966) {
                png_handle_eXIf(png_ptr,info_ptr,length);
                goto LAB_003944f0;
              }
              if (chunk_name == 0x67414d41) {
                png_handle_gAMA(png_ptr,info_ptr,length);
                goto LAB_003944f0;
              }
            }
          }
          else if ((int)chunk_name < 0x69545874) {
            if (chunk_name == 0x68495354) {
              png_handle_hIST(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
            if (chunk_name == 0x69434350) {
              png_handle_iCCP(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
          }
          else {
            if (chunk_name == 0x69545874) {
              png_handle_iTXt(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
            if (chunk_name == 0x6f464673) {
              png_handle_oFFs(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
            if (chunk_name == 0x7043414c) {
              png_handle_pCAL(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
          }
        }
        else if ((int)chunk_name < 0x73524742) {
          if ((int)chunk_name < 0x7343414c) {
            if (chunk_name == 0x70485973) {
              png_handle_pHYs(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
            if (chunk_name == 0x73424954) {
              png_handle_sBIT(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
          }
          else {
            if (chunk_name == 0x7343414c) {
              png_handle_sCAL(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
            if (chunk_name == 0x73504c54) {
              png_handle_sPLT(png_ptr,info_ptr,length);
              goto LAB_003944f0;
            }
          }
        }
        else if ((int)chunk_name < 0x74494d45) {
          if (chunk_name == 0x73524742) {
            png_handle_sRGB(png_ptr,info_ptr,length);
            goto LAB_003944f0;
          }
          if (chunk_name == 0x74455874) {
            png_handle_tEXt(png_ptr,info_ptr,length);
            goto LAB_003944f0;
          }
        }
        else {
          if (chunk_name == 0x74494d45) {
            png_handle_tIME(png_ptr,info_ptr,length);
            goto LAB_003944f0;
          }
          if (chunk_name == 0x74524e53) {
            png_handle_tRNS(png_ptr,info_ptr,length);
            goto LAB_003944f0;
          }
          if (chunk_name == 0x7a545874) {
            png_handle_zTXt(png_ptr,info_ptr,length);
            goto LAB_003944f0;
          }
        }
        png_handle_unknown(png_ptr,info_ptr,length,0);
        goto LAB_003944f0;
      }
      png_handle_unknown(png_ptr,info_ptr,length,keep);
      if (chunk_name == 0x504c5445) {
        png_ptr->mode = png_ptr->mode | 2;
        goto LAB_003944f0;
      }
    } while (chunk_name != 0x49444154);
    length = 0;
LAB_003948f0:
    png_ptr->idat_size = length;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39449c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x39449c` | **CBRANCH** | `` | `(ram, 0x3948f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3944a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3944a0` | **CBRANCH** | `` | `(ram, 0x3948f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3944ac` | **CALL** | `` | `(ram, 0x31a990, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x3944e0` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 6 | `0x3944ec` | **CALL** | `` | `(ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 7 | `0x3944f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d570, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3944f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x3944f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3944fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x3944fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x394504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 13 | `0x394508` | **CBRANCH** | `` | `(ram, 0x39453c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x39450c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x39450c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x39450c` | **CBRANCH** | `` | `(ram, 0x394910, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x394510` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x394510` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x394510` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x394510` | **CBRANCH** | `` | `(ram, 0x394520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x394514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x394514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x394518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 24 | `0x39451c` | **CBRANCH** | `` | `(ram, 0x394920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x394520` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x394520` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 27 | `0x394520` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x394520` | **CBRANCH** | `` | `(ram, 0x394534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x39452c` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8)` | Direct function call |
| 30 | `0x39452c` | **COPY** | `(unique, 0x100001a9, 8)` | `(const, 0x816236, 8)` | Direct copy/assignment of a value |
| 31 | `0x394530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x394530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x394534` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x394534` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 35 | `0x394538` | **BRANCH** | `` | `(ram, 0x39454c, 1)` | Unconditional jump to target address |
| 36 | `0x39453c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x39453c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x39453c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x39453c` | **CBRANCH** | `` | `(ram, 0x394554, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x394540` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2000, 4)` | Bitwise OR |
| 41 | `0x394544` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 42 | `0x394548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 43 | `0x394548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x39454c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Bitwise OR |
| 45 | `0x39454c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x39454c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x394550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 48 | `0x394550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x394558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49454e44, 4)` | Integer equality comparison (==) |
| 50 | `0x39455c` | **CBRANCH** | `` | `(ram, 0x3944e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x394560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49484452, 4)` | Integer equality comparison (==) |
| 52 | `0x394564` | **CBRANCH** | `` | `(ram, 0x394578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x394570` | **CALL** | `` | `(ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 54 | `0x394574` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 55 | `0x39457c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 56 | `0x394584` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x394584` | **CBRANCH** | `` | `(ram, 0x3945b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x394598` | **CALL** | `` | `(ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 59 | `0x39459c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x504c5445, 4)` | Integer equality comparison (==) |
| 60 | `0x3945a0` | **CBRANCH** | `` | `(ram, 0x3945d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3945a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x3945a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3945a8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 64 | `0x3945ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 65 | `0x3945ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3945b0` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 67 | `0x3945b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x504c5445, 4)` | Integer equality comparison (==) |
| 68 | `0x3945b8` | **CBRANCH** | `` | `(ram, 0x3945dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3945c8` | **CALL** | `` | `(ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 70 | `0x3945cc` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 71 | `0x3945d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer inequality comparison (!=) |
| 72 | `0x3945d4` | **CBRANCH** | `` | `(ram, 0x3944f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3945dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x49444154, 4)` | Integer equality comparison (==) |
| 74 | `0x3945e0` | **CBRANCH** | `` | `(ram, 0x3948f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3945e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001f9, 4), (const, 0x70485973, 4)` | Signed integer less-than (<) |
| 76 | `0x3945e8` | **CBRANCH** | `` | `(ram, 0x394650, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3945e8` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 78 | `0x3945f8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000209, 4), (const, 0x68495354, 4)` | Signed integer less-than (<) |
| 79 | `0x3945f8` | **CBRANCH** | `` | `(ram, 0x3946b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3945f8` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 81 | `0x394608` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000211, 4), (const, 0x69545874, 4)` | Signed integer less-than (<) |
| 82 | `0x394608` | **CBRANCH** | `` | `(ram, 0x39473c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x394608` | **CAST** | `(unique, 0x10000211, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 84 | `0x394614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x69545874, 4)` | Integer equality comparison (==) |
| 85 | `0x394618` | **CBRANCH** | `` | `(ram, 0x39480c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x394624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6f464673, 4)` | Integer equality comparison (==) |
| 87 | `0x394628` | **CBRANCH** | `` | `(ram, 0x394820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x394634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7043414c, 4)` | Integer equality comparison (==) |
| 89 | `0x394638` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x394648` | **CALL** | `` | `(ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 91 | `0x39464c` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 92 | `0x39465c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001fd, 4), (const, 0x73524742, 4)` | Signed integer less-than (<) |
| 93 | `0x39465c` | **CBRANCH** | `` | `(ram, 0x3946f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x39465c` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 95 | `0x39466c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000205, 4), (const, 0x74494d45, 4)` | Signed integer less-than (<) |
| 96 | `0x39466c` | **CBRANCH** | `` | `(ram, 0x394770, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x39466c` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 98 | `0x394678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74494d45, 4)` | Integer equality comparison (==) |
| 99 | `0x39467c` | **CBRANCH** | `` | `(ram, 0x394834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x394688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74524e53, 4)` | Integer equality comparison (==) |
| 101 | `0x39468c` | **CBRANCH** | `` | `(ram, 0x394848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x394698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7a545874, 4)` | Integer equality comparison (==) |
| 103 | `0x39469c` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3946ac` | **CALL** | `` | `(ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 105 | `0x3946b0` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 106 | `0x3946c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000020d, 4), (const, 0x65584966, 4)` | Signed integer less-than (<) |
| 107 | `0x3946c0` | **CBRANCH** | `` | `(ram, 0x3947a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3946c0` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 109 | `0x3946cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x624b4744, 4)` | Integer equality comparison (==) |
| 110 | `0x3946d0` | **CBRANCH** | `` | `(ram, 0x39485c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3946dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6348524d, 4)` | Integer equality comparison (==) |
| 112 | `0x3946e0` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3946f0` | **CALL** | `` | `(ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 114 | `0x3946f4` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 115 | `0x394704` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000201, 4), (const, 0x7343414c, 4)` | Signed integer less-than (<) |
| 116 | `0x394704` | **CBRANCH** | `` | `(ram, 0x3947d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 117 | `0x394704` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x394710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x70485973, 4)` | Integer equality comparison (==) |
| 119 | `0x394714` | **CBRANCH** | `` | `(ram, 0x394870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x394720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73424954, 4)` | Integer equality comparison (==) |
| 121 | `0x394724` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x394734` | **CALL** | `` | `(ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 123 | `0x394738` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 124 | `0x394744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x68495354, 4)` | Integer equality comparison (==) |
| 125 | `0x394748` | **CBRANCH** | `` | `(ram, 0x394884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x394754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x69434350, 4)` | Integer equality comparison (==) |
| 127 | `0x394758` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x394768` | **CALL** | `` | `(ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 129 | `0x39476c` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 130 | `0x394778` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73524742, 4)` | Integer equality comparison (==) |
| 131 | `0x39477c` | **CBRANCH** | `` | `(ram, 0x394898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x394788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x74455874, 4)` | Integer equality comparison (==) |
| 133 | `0x39478c` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x39479c` | **CALL** | `` | `(ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 135 | `0x3947a0` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 136 | `0x3947ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x65584966, 4)` | Integer equality comparison (==) |
| 137 | `0x3947b0` | **CBRANCH** | `` | `(ram, 0x3948ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3947bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x67414d41, 4)` | Integer equality comparison (==) |
| 139 | `0x3947c0` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3947d0` | **CALL** | `` | `(ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 141 | `0x3947d4` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 142 | `0x3947e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7343414c, 4)` | Integer equality comparison (==) |
| 143 | `0x3947e4` | **CBRANCH** | `` | `(ram, 0x3948c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3947f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x73504c54, 4)` | Integer equality comparison (==) |
| 145 | `0x3947f4` | **CBRANCH** | `` | `(ram, 0x3948d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x394804` | **CALL** | `` | `(ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 147 | `0x394808` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 148 | `0x394818` | **CALL** | `` | `(ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 149 | `0x39481c` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 150 | `0x39482c` | **CALL** | `` | `(ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 151 | `0x394830` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 152 | `0x394840` | **CALL** | `` | `(ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 153 | `0x394844` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 154 | `0x394854` | **CALL** | `` | `(ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 155 | `0x394858` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 156 | `0x394868` | **CALL** | `` | `(ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 157 | `0x39486c` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 158 | `0x39487c` | **CALL** | `` | `(ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 159 | `0x394880` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 160 | `0x394890` | **CALL** | `` | `(ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 161 | `0x394894` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 162 | `0x3948a4` | **CALL** | `` | `(ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 163 | `0x3948a8` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 164 | `0x3948b8` | **CALL** | `` | `(ram, 0x326a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 165 | `0x3948bc` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 166 | `0x3948cc` | **CALL** | `` | `(ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 167 | `0x3948d0` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 168 | `0x3948e4` | **CALL** | `` | `(ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 169 | `0x3948e8` | **BRANCH** | `` | `(ram, 0x3944f0, 1)` | Unconditional jump to target address |
| 170 | `0x3948ec` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x3948f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 172 | `0x3948f0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3948f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x39490c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 175 | `0x39491c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000199, 8)` | Direct function call |
| 176 | `0x39491c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 177 | `0x39491c` | **COPY** | `(unique, 0x10000199, 8)` | `(const, 0x815e6c, 8)` | Direct copy/assignment of a value |
| 178 | `0x39492c` | **CALL** | `` | `(ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8)` | Direct function call |
| 179 | `0x39492c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 180 | `0x39492c` | **COPY** | `(unique, 0x100001a1, 8)` | `(const, 0x815e85, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| length | (register, 0x4000, 4) | ? | — | 84 | 1898 | 1814 |
| length | (register, 0x40b0, 4) | ? | — | 218 | 1898 | 1680 |
| length | (register, 0x40b0, 4) | ? | — | 1896 | 1898 | 2 |
| chunk_name | (unique, 0x48f00, 4) | ? | — | 86 | 2376 | 2290 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1825 | 1830 | 5 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 89 | 1830 | 1741 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 137 | 1830 | 1693 |
| uVar1 | (unique, 0x59b00, 4) | ? | — | 807 | 1825 | 1018 |
| uVar1 | (register, 0x4040, 4) | ? | — | 141 | 1825 | 1684 |
| keep | (register, 0x4000, 4) | ? | — | 174 | 183 | 9 |
| uVar2 | (register, 0x4048, 4) | ? | — | 141 | 1834 | 1693 |
| uVar2 | (register, 0x4048, 4) | ? | — | 1832 | 1834 | 2 |
| uVar2 | (register, 0x4048, 4) | ? | — | 1833 | 1834 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 45 | 2369 | 2324 |
| info_ptr | (register, 0x4008, 8) | ? | — | 47 | 775 | 728 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| length | (register, 0x40b0, 4) | 0x3948f0 | STORE@0x3948f0 |
| uVar1 | (unique, 0x48f00, 4) | 0x394534 | MULTIEQUAL@0x39454c |
| uVar1 | (register, 0x4040, 4) | 0x39454c | INT_OR@0x39454c |
| uVar2 | (register, 0x4048, 4) | 0x39454c | INT_OR@0x39454c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 152

## Decompiler AST

Nodes: 436 | Edges: 435

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394478 | — |
| block_1 | BlockNode | B1 | 0x3944a0 | — |
| block_2 | BlockNode | B2 | 0x3944a4 | — |
| block_3 | BlockNode | B3 | 0x3944f0 | — |
| block_4 | BlockNode | B4 | 0x39453c | — |
| block_5 | BlockNode | B5 | 0x394540 | — |
| block_6 | BlockNode | B6 | 0x39450c | — |
| block_7 | BlockNode | B7 | 0x394910 | — |
| block_8 | BlockNode | B8 | 0x394510 | — |
| block_9 | BlockNode | B9 | 0x394514 | — |
| block_10 | BlockNode | B10 | 0x394920 | — |
| block_11 | BlockNode | B11 | 0x394520 | — |
| block_12 | BlockNode | B12 | 0x394524 | — |
| block_13 | BlockNode | B13 | 0x394534 | — |
| block_14 | BlockNode | B14 | 0x39454c | — |
| block_15 | BlockNode | B15 | 0x394554 | — |
| block_16 | BlockNode | B16 | 0x3944e4 | — |
| block_17 | BlockNode | B17 | 0x394560 | — |
| block_18 | BlockNode | B18 | 0x394578 | — |
| block_19 | BlockNode | B19 | 0x3945b4 | — |
| block_20 | BlockNode | B20 | 0x3945dc | — |
| block_21 | BlockNode | B21 | 0x3945e4 | — |
| block_22 | BlockNode | B22 | 0x394650 | — |
| block_23 | BlockNode | B23 | 0x3946f8 | — |
| block_24 | BlockNode | B24 | 0x3947d8 | — |
| block_25 | BlockNode | B25 | 0x3948c0 | — |
| block_26 | BlockNode | B26 | 0x3947e8 | — |
| block_27 | BlockNode | B27 | 0x3947f8 | — |
| block_28 | BlockNode | B28 | 0x394708 | — |
| block_29 | BlockNode | B29 | 0x394870 | — |
| block_30 | BlockNode | B30 | 0x394718 | — |
| block_31 | BlockNode | B31 | 0x394728 | — |
| block_32 | BlockNode | B32 | 0x394660 | — |
| block_33 | BlockNode | B33 | 0x394770 | — |
| block_34 | BlockNode | B34 | 0x394898 | — |
| block_35 | BlockNode | B35 | 0x394780 | — |
| block_36 | BlockNode | B36 | 0x394790 | — |
| block_37 | BlockNode | B37 | 0x394670 | — |
| block_38 | BlockNode | B38 | 0x394834 | — |
| block_39 | BlockNode | B39 | 0x394680 | — |
| block_40 | BlockNode | B40 | 0x394848 | — |
| block_41 | BlockNode | B41 | 0x394690 | — |
| block_42 | BlockNode | B42 | 0x3946a0 | — |
| block_43 | BlockNode | B43 | 0x3945ec | — |
| block_44 | BlockNode | B44 | 0x3946b4 | — |
| block_45 | BlockNode | B45 | 0x3947a4 | — |
| block_46 | BlockNode | B46 | 0x3948ac | — |
| block_47 | BlockNode | B47 | 0x3947b4 | — |
| block_48 | BlockNode | B48 | 0x3947c4 | — |
| block_49 | BlockNode | B49 | 0x3946c4 | — |
| block_50 | BlockNode | B50 | 0x39485c | — |
| block_51 | BlockNode | B51 | 0x3946d4 | — |
| block_52 | BlockNode | B52 | 0x3946e4 | — |
| block_53 | BlockNode | B53 | 0x3945fc | — |
| block_54 | BlockNode | B54 | 0x39473c | — |
| block_55 | BlockNode | B55 | 0x394884 | — |
| block_56 | BlockNode | B56 | 0x39474c | — |
| block_57 | BlockNode | B57 | 0x39475c | — |
| block_58 | BlockNode | B58 | 0x39460c | — |
| block_59 | BlockNode | B59 | 0x39480c | — |
| block_60 | BlockNode | B60 | 0x39461c | — |
| block_61 | BlockNode | B61 | 0x394820 | — |
| block_62 | BlockNode | B62 | 0x39462c | — |
| block_63 | BlockNode | B63 | 0x3948d4 | — |
| block_64 | BlockNode | B64 | 0x39463c | — |
| block_65 | BlockNode | B65 | 0x3945bc | — |
| block_66 | BlockNode | B66 | 0x394588 | — |
| block_67 | BlockNode | B67 | 0x3945d0 | — |
| block_68 | BlockNode | B68 | 0x3945d8 | — |
| block_69 | BlockNode | B69 | 0x3948f0 | — |
| block_70 | BlockNode | B70 | 0x3948f4 | — |
| block_71 | BlockNode | B71 | 0x3945a4 | — |
| block_72 | BlockNode | B72 | 0x394568 | — |
| stmt_0 | StmtNode | assignment | 0x39449c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x39449c | 1 |
| expr_3 | ExprNode | None (ram, 0x3948f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3944a0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3944a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3948f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3944ac | 4 |
| expr_9 | ExprNode | None (ram, 0x31a990, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3944e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3944ec | 6 |
| expr_13 | ExprNode | None (ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_14 | StmtNode | call | 0x3944f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32d570, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3944f8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3944f8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3944fc | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3944fc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x394504 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x394508 | 13 |
| expr_27 | ExprNode | None (ram, 0x39453c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x39450c | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x39450c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x39450c | 16 |
| expr_33 | ExprNode | None (ram, 0x394910, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x394510 | 17 |
| expr_35 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x394510 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x394510 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x394510 | 20 |
| expr_41 | ExprNode | None (ram, 0x394520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x394514 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x394514 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x394518 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x39451c | 24 |
| expr_49 | ExprNode | None (ram, 0x394920, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x394520 | 25 |
| expr_51 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x394520 | 26 |
| expr_53 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x394520 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x394520 | 28 |
| expr_57 | ExprNode | None (ram, 0x394534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | call | 0x39452c | 29 |
| expr_59 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39452c | 30 |
| expr_61 | ExprNode | (unique, 0x100001a9, 8) (const, 0x816236, 8) | — | — |
| stmt_62 | StmtNode | load | 0x394530 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x394530 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x394534 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x394534 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x394538 | 35 |
| expr_71 | ExprNode | None (ram, 0x39454c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x39453c | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x39453c | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x39453c | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x39453c | 39 |
| expr_79 | ExprNode | None (ram, 0x394554, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x394540 | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x394544 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | store | 0x394548 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x394548 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x39454c | 44 |
| expr_89 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x39454c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x59b00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x39454c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | store | 0x394550 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x394550 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x394558 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49454e44, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x39455c | 50 |
| expr_101 | ExprNode | None (ram, 0x3944e4, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x394560 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49484452, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x394564 | 52 |
| expr_105 | ExprNode | None (ram, 0x394578, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | call | 0x394570 | 53 |
| expr_107 | ExprNode | None (ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_108 | StmtNode | branch | 0x394574 | 54 |
| expr_109 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_110 | StmtNode | call | 0x39457c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_112 | StmtNode | assignment | 0x394584 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x394584 | 57 |
| expr_115 | ExprNode | None (ram, 0x3945b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | call | 0x394598 | 58 |
| expr_117 | ExprNode | None (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_118 | StmtNode | assignment | 0x39459c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x504c5445, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3945a0 | 60 |
| expr_121 | ExprNode | None (ram, 0x3945d0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3945a4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3945a4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3945a8 | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3945ac | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3945ac | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3945b0 | 66 |
| expr_133 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3945b4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x504c5445, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3945b8 | 68 |
| expr_137 | ExprNode | None (ram, 0x3945dc, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | call | 0x3945c8 | 69 |
| expr_139 | ExprNode | None (ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_140 | StmtNode | branch | 0x3945cc | 70 |
| expr_141 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3945d0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3945d4 | 72 |
| expr_145 | ExprNode | None (ram, 0x3944f0, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3945dc | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x49444154, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3945e0 | 74 |
| expr_149 | ExprNode | None (ram, 0x3948f0, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3945e8 | 75 |
| expr_151 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001f9, 4), (const, 0x70485973, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3945e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x394650, 1), (unique, 0x2800, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3945e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3945f8 | 78 |
| expr_157 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000209, 4), (const, 0x68495354, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3945f8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3946b4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3945f8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000209, 4) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x394608 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000211, 4), (const, 0x69545874, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x394608 | 82 |
| expr_165 | ExprNode | None (ram, 0x39473c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x394608 | 83 |
| expr_167 | ExprNode | (unique, 0x10000211, 4) (unique, 0x48f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x394614 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x69545874, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x394618 | 85 |
| expr_171 | ExprNode | None (ram, 0x39480c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x394624 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6f464673, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x394628 | 87 |
| expr_175 | ExprNode | None (ram, 0x394820, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x394634 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7043414c, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x394638 | 89 |
| expr_179 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | call | 0x394648 | 90 |
| expr_181 | ExprNode | None (ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_182 | StmtNode | branch | 0x39464c | 91 |
| expr_183 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x39465c | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001fd, 4), (const, 0x73524742, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x39465c | 93 |
| expr_187 | ExprNode | None (ram, 0x3946f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39465c | 94 |
| expr_189 | ExprNode | (unique, 0x100001fd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x39466c | 95 |
| expr_191 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000205, 4), (const, 0x74494d45, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x39466c | 96 |
| expr_193 | ExprNode | None (ram, 0x394770, 1), (unique, 0x2b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x39466c | 97 |
| expr_195 | ExprNode | (unique, 0x10000205, 4) (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x394678 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x74494d45, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x39467c | 99 |
| expr_199 | ExprNode | None (ram, 0x394834, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x394688 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x74524e53, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x39468c | 101 |
| expr_203 | ExprNode | None (ram, 0x394848, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x394698 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7a545874, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x39469c | 103 |
| expr_207 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | call | 0x3946ac | 104 |
| expr_209 | ExprNode | None (ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_210 | StmtNode | branch | 0x3946b0 | 105 |
| expr_211 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3946c0 | 106 |
| expr_213 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000020d, 4), (const, 0x65584966, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3946c0 | 107 |
| expr_215 | ExprNode | None (ram, 0x3947a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3946c0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000020d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3946cc | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x624b4744, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3946d0 | 110 |
| expr_221 | ExprNode | None (ram, 0x39485c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3946dc | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6348524d, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3946e0 | 112 |
| expr_225 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | call | 0x3946f0 | 113 |
| expr_227 | ExprNode | None (ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_228 | StmtNode | branch | 0x3946f4 | 114 |
| expr_229 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x394704 | 115 |
| expr_231 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000201, 4), (const, 0x7343414c, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x394704 | 116 |
| expr_233 | ExprNode | None (ram, 0x3947d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x394704 | 117 |
| expr_235 | ExprNode | (unique, 0x10000201, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x394710 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x70485973, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x394714 | 119 |
| expr_239 | ExprNode | None (ram, 0x394870, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x394720 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x73424954, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x394724 | 121 |
| expr_243 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | call | 0x394734 | 122 |
| expr_245 | ExprNode | None (ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_246 | StmtNode | branch | 0x394738 | 123 |
| expr_247 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x394744 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x68495354, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x394748 | 125 |
| expr_251 | ExprNode | None (ram, 0x394884, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x394754 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x69434350, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x394758 | 127 |
| expr_255 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | call | 0x394768 | 128 |
| expr_257 | ExprNode | None (ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_258 | StmtNode | branch | 0x39476c | 129 |
| expr_259 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x394778 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x73524742, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x39477c | 131 |
| expr_263 | ExprNode | None (ram, 0x394898, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x394788 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x74455874, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x39478c | 133 |
| expr_267 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | call | 0x39479c | 134 |
| expr_269 | ExprNode | None (ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_270 | StmtNode | branch | 0x3947a0 | 135 |
| expr_271 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3947ac | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x65584966, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3947b0 | 137 |
| expr_275 | ExprNode | None (ram, 0x3948ac, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3947bc | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x67414d41, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x3947c0 | 139 |
| expr_279 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | call | 0x3947d0 | 140 |
| expr_281 | ExprNode | None (ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_282 | StmtNode | branch | 0x3947d4 | 141 |
| expr_283 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3947e0 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7343414c, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3947e4 | 143 |
| expr_287 | ExprNode | None (ram, 0x3948c0, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3947f0 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x73504c54, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3947f4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3948d4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | call | 0x394804 | 146 |
| expr_293 | ExprNode | None (ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_294 | StmtNode | branch | 0x394808 | 147 |
| expr_295 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_296 | StmtNode | call | 0x394818 | 148 |
| expr_297 | ExprNode | None (ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_298 | StmtNode | branch | 0x39481c | 149 |
| expr_299 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_300 | StmtNode | call | 0x39482c | 150 |
| expr_301 | ExprNode | None (ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_302 | StmtNode | branch | 0x394830 | 151 |
| expr_303 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_304 | StmtNode | call | 0x394840 | 152 |
| expr_305 | ExprNode | None (ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_306 | StmtNode | branch | 0x394844 | 153 |
| expr_307 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_308 | StmtNode | call | 0x394854 | 154 |
| expr_309 | ExprNode | None (ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_310 | StmtNode | branch | 0x394858 | 155 |
| expr_311 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_312 | StmtNode | call | 0x394868 | 156 |
| expr_313 | ExprNode | None (ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_314 | StmtNode | branch | 0x39486c | 157 |
| expr_315 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_316 | StmtNode | call | 0x39487c | 158 |
| expr_317 | ExprNode | None (ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_318 | StmtNode | branch | 0x394880 | 159 |
| expr_319 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_320 | StmtNode | call | 0x394890 | 160 |
| expr_321 | ExprNode | None (ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_322 | StmtNode | branch | 0x394894 | 161 |
| expr_323 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_324 | StmtNode | call | 0x3948a4 | 162 |
| expr_325 | ExprNode | None (ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_326 | StmtNode | branch | 0x3948a8 | 163 |
| expr_327 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_328 | StmtNode | call | 0x3948b8 | 164 |
| expr_329 | ExprNode | None (ram, 0x326a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_330 | StmtNode | branch | 0x3948bc | 165 |
| expr_331 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_332 | StmtNode | call | 0x3948cc | 166 |
| expr_333 | ExprNode | None (ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_334 | StmtNode | branch | 0x3948d0 | 167 |
| expr_335 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_336 | StmtNode | call | 0x3948e4 | 168 |
| expr_337 | ExprNode | None (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_338 | StmtNode | branch | 0x3948e8 | 169 |
| expr_339 | ExprNode | None (ram, 0x3944f0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3948ec | 170 |
| expr_341 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | store | 0x3948f0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3948f0 | 172 |
| expr_345 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3948f0 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_348 | StmtNode | return | 0x39490c | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | call | 0x39491c | 175 |
| expr_351 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000199, 8) | — | — |
| stmt_352 | StmtNode | return | 0x39491c | 176 |
| expr_353 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x39491c | 177 |
| expr_355 | ExprNode | (unique, 0x10000199, 8) (const, 0x815e6c, 8) | — | — |
| stmt_356 | StmtNode | call | 0x39492c | 178 |
| expr_357 | ExprNode | None (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8) | — | — |
| stmt_358 | StmtNode | return | 0x39492c | 179 |
| expr_359 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x39492c | 180 |
| expr_361 | ExprNode | (unique, 0x100001a1, 8) (const, 0x815e85, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39449c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x39449c | if ((unique, 0x31600, 1)) goto (ram, 0x3948f4, 1) |  | (ram, 0x3948f4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3944a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3944a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3948f4, 1) |  | (ram, 0x3948f4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3944ac | (ram, 0x31a990, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31a990, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3944e0 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 6 | 0x3944ec | (ram, 0x32bca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32bca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 7 | 0x3944f4 | (register, 0x4000, 4) = (ram, 0x32d570, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d570, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3944f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x3944f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 10 | 0x3944fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x3944fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 12 | 0x394504 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 13 | 0x394508 | if ((register, 0x108, 1)) goto (ram, 0x39453c, 1) |  | (ram, 0x39453c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x39450c | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x39450c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x39450c | if ((unique, 0x30c00, 1)) goto (ram, 0x394910, 1) |  | (ram, 0x394910, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x394510 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 18 | 0x394510 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 19 | 0x394510 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x394510 | if ((unique, 0x30c00, 1)) goto (ram, 0x394520, 1) |  | (ram, 0x394520, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x394514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x394514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29f, 8) | inferred |
| 23 | 0x394518 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 24 | 0x39451c | if ((register, 0x108, 1)) goto (ram, 0x394920, 1) |  | (ram, 0x394920, 1), (register, 0x108, 1) | inferred |
| 25 | 0x394520 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 26 | 0x394520 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 27 | 0x394520 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x394520 | if ((unique, 0x30c00, 1)) goto (ram, 0x394534, 1) |  | (ram, 0x394534, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x39452c | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x100001a9, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x100001a9, 8) | inferred |
| 30 | 0x39452c | (unique, 0x100001a9, 8) = copy((const, 0x816236, 8)) | (unique, 0x100001a9, 8) | (const, 0x816236, 8) | inferred |
| 31 | 0x394530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x394530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 33 | 0x394534 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x394534 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 35 | 0x394538 | branch((ram, 0x39454c, 1)) |  | (ram, 0x39454c, 1) | inferred |
| 36 | 0x39453c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 37 | 0x39453c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x39453c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x39453c | if ((unique, 0x30c00, 1)) goto (ram, 0x394554, 1) |  | (ram, 0x394554, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x394540 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2000, 4) | inferred |
| 41 | 0x394544 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 42 | 0x394548 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 43 | 0x394548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 44 | 0x39454c | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 45 | 0x39454c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x59b00, 4) | inferred |
| 46 | 0x39454c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 47 | 0x394550 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 48 | 0x394550 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 49 | 0x394558 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49454e44, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49454e44, 4) | inferred |
| 50 | 0x39455c | if ((register, 0x108, 1)) goto (ram, 0x3944e4, 1) |  | (ram, 0x3944e4, 1), (register, 0x108, 1) | inferred |
| 51 | 0x394560 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49484452, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49484452, 4) | inferred |
| 52 | 0x394564 | if ((register, 0x108, 1)) goto (ram, 0x394578, 1) |  | (ram, 0x394578, 1), (register, 0x108, 1) | inferred |
| 53 | 0x394570 | (ram, 0x32e220, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32e220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 54 | 0x394574 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 55 | 0x39457c | (register, 0x4000, 4) = (ram, 0x32d080, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x32d080, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 56 | 0x394584 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 57 | 0x394584 | if ((unique, 0x31500, 1)) goto (ram, 0x3945b4, 1) |  | (ram, 0x3945b4, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x394598 | (ram, 0x325a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 59 | 0x39459c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x504c5445, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x504c5445, 4) | inferred |
| 60 | 0x3945a0 | if ((register, 0x108, 1)) goto (ram, 0x3945d0, 1) |  | (ram, 0x3945d0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3945a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x3945a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 63 | 0x3945a8 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 64 | 0x3945ac | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 65 | 0x3945ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 66 | 0x3945b0 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 67 | 0x3945b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x504c5445, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x504c5445, 4) | inferred |
| 68 | 0x3945b8 | if ((register, 0x108, 1)) goto (ram, 0x3945dc, 1) |  | (ram, 0x3945dc, 1), (register, 0x108, 1) | inferred |
| 69 | 0x3945c8 | (ram, 0x31cd60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31cd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 70 | 0x3945cc | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 71 | 0x3945d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 72 | 0x3945d4 | if ((register, 0x108, 1)) goto (ram, 0x3944f0, 1) |  | (ram, 0x3944f0, 1), (register, 0x108, 1) | inferred |
| 73 | 0x3945dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x49444154, 4) | inferred |
| 74 | 0x3945e0 | if ((register, 0x108, 1)) goto (ram, 0x3948f0, 1) |  | (ram, 0x3948f0, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3945e8 | (unique, 0x2800, 1) = int_sless((unique, 0x100001f9, 4), (const, 0x70485973, 4)) | (unique, 0x2800, 1) | (unique, 0x100001f9, 4), (const, 0x70485973, 4) | inferred |
| 76 | 0x3945e8 | if ((unique, 0x2800, 1)) goto (ram, 0x394650, 1) |  | (ram, 0x394650, 1), (unique, 0x2800, 1) | inferred |
| 77 | 0x3945e8 | (unique, 0x100001f9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001f9, 4) | (unique, 0x48f00, 4) | inferred |
| 78 | 0x3945f8 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000209, 4), (const, 0x68495354, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000209, 4), (const, 0x68495354, 4) | inferred |
| 79 | 0x3945f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x3946b4, 1) |  | (ram, 0x3946b4, 1), (unique, 0x2b00, 1) | inferred |
| 80 | 0x3945f8 | (unique, 0x10000209, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000209, 4) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x394608 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000211, 4), (const, 0x69545874, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000211, 4), (const, 0x69545874, 4) | inferred |
| 82 | 0x394608 | if ((unique, 0x2b00, 1)) goto (ram, 0x39473c, 1) |  | (ram, 0x39473c, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x394608 | (unique, 0x10000211, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000211, 4) | (unique, 0x48f00, 4) | inferred |
| 84 | 0x394614 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x69545874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x69545874, 4) | inferred |
| 85 | 0x394618 | if ((register, 0x108, 1)) goto (ram, 0x39480c, 1) |  | (ram, 0x39480c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x394624 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6f464673, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6f464673, 4) | inferred |
| 87 | 0x394628 | if ((register, 0x108, 1)) goto (ram, 0x394820, 1) |  | (ram, 0x394820, 1), (register, 0x108, 1) | inferred |
| 88 | 0x394634 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7043414c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7043414c, 4) | inferred |
| 89 | 0x394638 | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 90 | 0x394648 | (ram, 0x32c790, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32c790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 91 | 0x39464c | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 92 | 0x39465c | (unique, 0x2b00, 1) = int_sless((unique, 0x100001fd, 4), (const, 0x73524742, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001fd, 4), (const, 0x73524742, 4) | inferred |
| 93 | 0x39465c | if ((unique, 0x2b00, 1)) goto (ram, 0x3946f8, 1) |  | (ram, 0x3946f8, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x39465c | (unique, 0x100001fd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001fd, 4) | (unique, 0x48f00, 4) | inferred |
| 95 | 0x39466c | (unique, 0x2b00, 1) = int_sless((unique, 0x10000205, 4), (const, 0x74494d45, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000205, 4), (const, 0x74494d45, 4) | inferred |
| 96 | 0x39466c | if ((unique, 0x2b00, 1)) goto (ram, 0x394770, 1) |  | (ram, 0x394770, 1), (unique, 0x2b00, 1) | inferred |
| 97 | 0x39466c | (unique, 0x10000205, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000205, 4) | (unique, 0x48f00, 4) | inferred |
| 98 | 0x394678 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74494d45, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74494d45, 4) | inferred |
| 99 | 0x39467c | if ((register, 0x108, 1)) goto (ram, 0x394834, 1) |  | (ram, 0x394834, 1), (register, 0x108, 1) | inferred |
| 100 | 0x394688 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74524e53, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74524e53, 4) | inferred |
| 101 | 0x39468c | if ((register, 0x108, 1)) goto (ram, 0x394848, 1) |  | (ram, 0x394848, 1), (register, 0x108, 1) | inferred |
| 102 | 0x394698 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7a545874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7a545874, 4) | inferred |
| 103 | 0x39469c | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3946ac | (ram, 0x32d490, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32d490, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 105 | 0x3946b0 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 106 | 0x3946c0 | (unique, 0x2800, 1) = int_sless((unique, 0x1000020d, 4), (const, 0x65584966, 4)) | (unique, 0x2800, 1) | (unique, 0x1000020d, 4), (const, 0x65584966, 4) | inferred |
| 107 | 0x3946c0 | if ((unique, 0x2800, 1)) goto (ram, 0x3947a4, 1) |  | (ram, 0x3947a4, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x3946c0 | (unique, 0x1000020d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000020d, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x3946cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x624b4744, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x624b4744, 4) | inferred |
| 110 | 0x3946d0 | if ((register, 0x108, 1)) goto (ram, 0x39485c, 1) |  | (ram, 0x39485c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x3946dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6348524d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6348524d, 4) | inferred |
| 112 | 0x3946e0 | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 113 | 0x3946f0 | (ram, 0x325fb0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x325fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 114 | 0x3946f4 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 115 | 0x394704 | (unique, 0x2800, 1) = int_sless((unique, 0x10000201, 4), (const, 0x7343414c, 4)) | (unique, 0x2800, 1) | (unique, 0x10000201, 4), (const, 0x7343414c, 4) | inferred |
| 116 | 0x394704 | if ((unique, 0x2800, 1)) goto (ram, 0x3947d8, 1) |  | (ram, 0x3947d8, 1), (unique, 0x2800, 1) | inferred |
| 117 | 0x394704 | (unique, 0x10000201, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000201, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x394710 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x70485973, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x70485973, 4) | inferred |
| 119 | 0x394714 | if ((register, 0x108, 1)) goto (ram, 0x394870, 1) |  | (ram, 0x394870, 1), (register, 0x108, 1) | inferred |
| 120 | 0x394720 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73424954, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73424954, 4) | inferred |
| 121 | 0x394724 | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 122 | 0x394734 | (ram, 0x31b2e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31b2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 123 | 0x394738 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 124 | 0x394744 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x68495354, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x68495354, 4) | inferred |
| 125 | 0x394748 | if ((register, 0x108, 1)) goto (ram, 0x394884, 1) |  | (ram, 0x394884, 1), (register, 0x108, 1) | inferred |
| 126 | 0x394754 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x69434350, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x69434350, 4) | inferred |
| 127 | 0x394758 | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 128 | 0x394768 | (ram, 0x328720, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x328720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 129 | 0x39476c | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 130 | 0x394778 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73524742, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73524742, 4) | inferred |
| 131 | 0x39477c | if ((register, 0x108, 1)) goto (ram, 0x394898, 1) |  | (ram, 0x394898, 1), (register, 0x108, 1) | inferred |
| 132 | 0x394788 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x74455874, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x74455874, 4) | inferred |
| 133 | 0x39478c | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 134 | 0x39479c | (ram, 0x32c0f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32c0f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 135 | 0x3947a0 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 136 | 0x3947ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x65584966, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x65584966, 4) | inferred |
| 137 | 0x3947b0 | if ((register, 0x108, 1)) goto (ram, 0x3948ac, 1) |  | (ram, 0x3948ac, 1), (register, 0x108, 1) | inferred |
| 138 | 0x3947bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x67414d41, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x67414d41, 4) | inferred |
| 139 | 0x3947c0 | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3947d0 | (ram, 0x3192c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x3192c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 141 | 0x3947d4 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 142 | 0x3947e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7343414c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7343414c, 4) | inferred |
| 143 | 0x3947e4 | if ((register, 0x108, 1)) goto (ram, 0x3948c0, 1) |  | (ram, 0x3948c0, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3947f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x73504c54, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x73504c54, 4) | inferred |
| 145 | 0x3947f4 | if ((register, 0x108, 1)) goto (ram, 0x3948d4, 1) |  | (ram, 0x3948d4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x394804 | (ram, 0x31fa20, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31fa20, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 147 | 0x394808 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 148 | 0x394818 | (ram, 0x31bf60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x31bf60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 149 | 0x39481c | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 150 | 0x39482c | (ram, 0x322a00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x322a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 151 | 0x394830 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 152 | 0x394840 | (ram, 0x322c90, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x322c90, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 153 | 0x394844 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 154 | 0x394854 | (ram, 0x328980, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x328980, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 155 | 0x394858 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 156 | 0x394868 | (ram, 0x327080, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x327080, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 157 | 0x39486c | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 158 | 0x39487c | (ram, 0x3260c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x3260c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 159 | 0x394880 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 160 | 0x394890 | (ram, 0x324e40, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x324e40, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 161 | 0x394894 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 162 | 0x3948a4 | (ram, 0x32fe00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x32fe00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 163 | 0x3948a8 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 164 | 0x3948b8 | (ram, 0x326a00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x326a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 165 | 0x3948bc | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 166 | 0x3948cc | (ram, 0x331030, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x331030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 167 | 0x3948d0 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 168 | 0x3948e4 | (ram, 0x325a30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x325a30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 169 | 0x3948e8 | branch((ram, 0x3944f0, 1)) |  | (ram, 0x3944f0, 1) | inferred |
| 170 | 0x3948ec | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x3948f0 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 172 | 0x3948f0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x4000, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x4000, 4) | inferred |
| 173 | 0x3948f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 174 | 0x39490c | return  |  | (const, 0x0, 8) | inferred |
| 175 | 0x39491c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x10000199, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x10000199, 8) | inferred |
| 176 | 0x39491c | return  |  | (const, 0x1, 4) | inferred |
| 177 | 0x39491c | (unique, 0x10000199, 8) = copy((const, 0x815e6c, 8)) | (unique, 0x10000199, 8) | (const, 0x815e6c, 8) | inferred |
| 178 | 0x39492c | (ram, 0x31fe80, 8)((register, 0x4000, 8), (unique, 0x100001a1, 8)) |  | (ram, 0x31fe80, 8), (register, 0x4000, 8), (unique, 0x100001a1, 8) | inferred |
| 179 | 0x39492c | return  |  | (const, 0x1, 4) | inferred |
| 180 | 0x39492c | (unique, 0x100001a1, 8) = copy((const, 0x815e85, 8)) | (unique, 0x100001a1, 8) | (const, 0x815e85, 8) | inferred |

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

**Basic Blocks:** 73 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x394478\n0x39449c"]
    BB1["Block 1\n0x3944a0\n0x3944a0"]
    BB2["Block 2\n0x3944a4\n0x3944e0"]
    BB3["Block 3\n0x3944f0\n0x394508"]
    BB4["Block 4\n0x39453c\n0x39453c"]
    BB5["Block 5\n0x394540\n0x394548"]
    BB6["Block 6\n0x39450c\n0x39450c"]
    BB7["Block 7\n0x394910\n0x39491c"]
    BB8["Block 8\n0x394510\n0x394510"]
    BB9["Block 9\n0x394514\n0x39451c"]
    BB10["Block 10\n0x394920\n0x39492c"]
    BB11["Block 11\n0x394520\n0x394520"]
    BB12["Block 12\n0x394524\n0x394530"]
    BB13["Block 13\n0x394534\n0x394538"]
    BB14["Block 14\n0x39454c\n0x394550"]
    BB15["Block 15\n0x394554\n0x39455c"]
    BB16["Block 16\n0x3944e4\n0x3944ec"]
    BB17["Block 17\n0x394560\n0x394564"]
    BB18["Block 18\n0x394578\n0x394584"]
    BB19["Block 19\n0x3945b4\n0x3945b8"]
    BB20["Block 20\n0x3945dc\n0x3945e0"]
    BB21["Block 21\n0x3945e4\n0x3945e8"]
    BB22["Block 22\n0x394650\n0x39465c"]
    BB23["Block 23\n0x3946f8\n0x394704"]
    BB24["Block 24\n0x3947d8\n0x3947e4"]
    BB25["Block 25\n0x3948c0\n0x3948d0"]
    BB26["Block 26\n0x3947e8\n0x3947f4"]
    BB27["Block 27\n0x3947f8\n0x394808"]
    BB28["Block 28\n0x394708\n0x394714"]
    BB29["Block 29\n0x394870\n0x394880"]
    BB30["Block 30\n0x394718\n0x394724"]
    BB31["Block 31\n0x394728\n0x394738"]
    BB32["Block 32\n0x394660\n0x39466c"]
    BB33["Block 33\n0x394770\n0x39477c"]
    BB34["Block 34\n0x394898\n0x3948a8"]
    BB35["Block 35\n0x394780\n0x39478c"]
    BB36["Block 36\n0x394790\n0x3947a0"]
    BB37["Block 37\n0x394670\n0x39467c"]
    BB38["Block 38\n0x394834\n0x394844"]
    BB39["Block 39\n0x394680\n0x39468c"]
    BB40["Block 40\n0x394848\n0x394858"]
    BB41["Block 41\n0x394690\n0x39469c"]
    BB42["Block 42\n0x3946a0\n0x3946b0"]
    BB43["Block 43\n0x3945ec\n0x3945f8"]
    BB44["Block 44\n0x3946b4\n0x3946c0"]
    BB45["Block 45\n0x3947a4\n0x3947b0"]
    BB46["Block 46\n0x3948ac\n0x3948bc"]
    BB47["Block 47\n0x3947b4\n0x3947c0"]
    BB48["Block 48\n0x3947c4\n0x3947d4"]
    BB49["Block 49\n0x3946c4\n0x3946d0"]
    BB50["Block 50\n0x39485c\n0x39486c"]
    BB51["Block 51\n0x3946d4\n0x3946e0"]
    BB52["Block 52\n0x3946e4\n0x3946f4"]
    BB53["Block 53\n0x3945fc\n0x394608"]
    BB54["Block 54\n0x39473c\n0x394748"]
    BB55["Block 55\n0x394884\n0x394894"]
    BB56["Block 56\n0x39474c\n0x394758"]
    BB57["Block 57\n0x39475c\n0x39476c"]
    BB58["Block 58\n0x39460c\n0x394618"]
    BB59["Block 59\n0x39480c\n0x39481c"]
    BB60["Block 60\n0x39461c\n0x394628"]
    BB61["Block 61\n0x394820\n0x394830"]
    BB62["Block 62\n0x39462c\n0x394638"]
    BB63["Block 63\n0x3948d4\n0x3948e8"]
    BB64["Block 64\n0x39463c\n0x39464c"]
    BB65["Block 65\n0x3945bc\n0x3945cc"]
    BB66["Block 66\n0x394588\n0x3945a0"]
    BB67["Block 67\n0x3945d0\n0x3945d4"]
    BB68["Block 68\n0x3945d8\n0x3948ec"]
    BB69["Block 69\n0x3948f0\n0x3948f0"]
    BB70["Block 70\n0x3948f4\n0x39490c"]
    BB71["Block 71\n0x3945a4\n0x3945b0"]
    BB72["Block 72\n0x394568\n0x394574"]
    BB0 -->|"branch false"| BB70
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB70
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB3
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB72
    BB18 -->|"branch false"| BB66
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB65
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB69
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB43
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB3
    BB26 -->|"branch false"| BB63
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB3
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB3
    BB30 -->|"branch false"| BB63
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB3
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB3
    BB35 -->|"branch false"| BB63
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB3
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB3
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB3
    BB41 -->|"branch false"| BB63
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB3
    BB43 -->|"branch false"| BB53
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB3
    BB47 -->|"branch false"| BB63
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB3
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB3
    BB51 -->|"branch false"| BB63
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB3
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB3
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB3
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB3
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB3
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB3
    BB64 -->|"fallthrough"| BB3
    BB65 -->|"fallthrough"| BB3
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB3
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB71 -->|"fallthrough"| BB3
    BB72 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394478 | 0x39449c | 0 | 2 |
| 1 | 0x3944a0 | 0x3944a0 | 1 | 2 |
| 2 | 0x3944a4 | 0x3944e0 | 1 | 1 |
| 3 | 0x3944f0 | 0x394508 | 25 | 2 |
| 4 | 0x39453c | 0x39453c | 1 | 2 |
| 5 | 0x394540 | 0x394548 | 1 | 1 |
| 6 | 0x39450c | 0x39450c | 1 | 2 |
| 7 | 0x394910 | 0x39491c | 1 | 0 |
| 8 | 0x394510 | 0x394510 | 1 | 2 |
| 9 | 0x394514 | 0x39451c | 1 | 2 |
| 10 | 0x394920 | 0x39492c | 1 | 0 |
| 11 | 0x394520 | 0x394520 | 2 | 2 |
| 12 | 0x394524 | 0x394530 | 1 | 1 |
| 13 | 0x394534 | 0x394538 | 2 | 1 |
| 14 | 0x39454c | 0x394550 | 2 | 1 |
| 15 | 0x394554 | 0x39455c | 2 | 2 |
| 16 | 0x3944e4 | 0x3944ec | 1 | 1 |
| 17 | 0x394560 | 0x394564 | 1 | 2 |
| 18 | 0x394578 | 0x394584 | 1 | 2 |
| 19 | 0x3945b4 | 0x3945b8 | 1 | 2 |
| 20 | 0x3945dc | 0x3945e0 | 1 | 2 |
| 21 | 0x3945e4 | 0x3945e8 | 1 | 2 |
| 22 | 0x394650 | 0x39465c | 1 | 2 |
| 23 | 0x3946f8 | 0x394704 | 1 | 2 |
| 24 | 0x3947d8 | 0x3947e4 | 1 | 2 |
| 25 | 0x3948c0 | 0x3948d0 | 1 | 1 |
| 26 | 0x3947e8 | 0x3947f4 | 1 | 2 |
| 27 | 0x3947f8 | 0x394808 | 1 | 1 |
| 28 | 0x394708 | 0x394714 | 1 | 2 |
| 29 | 0x394870 | 0x394880 | 1 | 1 |
| 30 | 0x394718 | 0x394724 | 1 | 2 |
| 31 | 0x394728 | 0x394738 | 1 | 1 |
| 32 | 0x394660 | 0x39466c | 1 | 2 |
| 33 | 0x394770 | 0x39477c | 1 | 2 |
| 34 | 0x394898 | 0x3948a8 | 1 | 1 |
| 35 | 0x394780 | 0x39478c | 1 | 2 |
| 36 | 0x394790 | 0x3947a0 | 1 | 1 |
| 37 | 0x394670 | 0x39467c | 1 | 2 |
| 38 | 0x394834 | 0x394844 | 1 | 1 |
| 39 | 0x394680 | 0x39468c | 1 | 2 |
| 40 | 0x394848 | 0x394858 | 1 | 1 |
| 41 | 0x394690 | 0x39469c | 1 | 2 |
| 42 | 0x3946a0 | 0x3946b0 | 1 | 1 |
| 43 | 0x3945ec | 0x3945f8 | 1 | 2 |
| 44 | 0x3946b4 | 0x3946c0 | 1 | 2 |
| 45 | 0x3947a4 | 0x3947b0 | 1 | 2 |
| 46 | 0x3948ac | 0x3948bc | 1 | 1 |
| 47 | 0x3947b4 | 0x3947c0 | 1 | 2 |
| 48 | 0x3947c4 | 0x3947d4 | 1 | 1 |
| 49 | 0x3946c4 | 0x3946d0 | 1 | 2 |
| 50 | 0x39485c | 0x39486c | 1 | 1 |
| 51 | 0x3946d4 | 0x3946e0 | 1 | 2 |
| 52 | 0x3946e4 | 0x3946f4 | 1 | 1 |
| 53 | 0x3945fc | 0x394608 | 1 | 2 |
| 54 | 0x39473c | 0x394748 | 1 | 2 |
| 55 | 0x394884 | 0x394894 | 1 | 1 |
| 56 | 0x39474c | 0x394758 | 1 | 2 |
| 57 | 0x39475c | 0x39476c | 1 | 1 |
| 58 | 0x39460c | 0x394618 | 1 | 2 |
| 59 | 0x39480c | 0x39481c | 1 | 1 |
| 60 | 0x39461c | 0x394628 | 1 | 2 |
| 61 | 0x394820 | 0x394830 | 1 | 1 |
| 62 | 0x39462c | 0x394638 | 1 | 2 |
| 63 | 0x3948d4 | 0x3948e8 | 8 | 1 |
| 64 | 0x39463c | 0x39464c | 1 | 1 |
| 65 | 0x3945bc | 0x3945cc | 1 | 1 |
| 66 | 0x394588 | 0x3945a0 | 1 | 2 |
| 67 | 0x3945d0 | 0x3945d4 | 1 | 2 |
| 68 | 0x3945d8 | 0x3948ec | 1 | 1 |
| 69 | 0x3948f0 | 0x3948f0 | 2 | 1 |
| 70 | 0x3948f4 | 0x39490c | 3 | 0 |
| 71 | 0x3945a4 | 0x3945b0 | 1 | 1 |
| 72 | 0x394568 | 0x394574 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 74 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x394478\n0x39449f"]
    BB1["Block 1\n0x3944a0\n0x3944a3"]
    BB2["Block 2\n0x3944a4\n0x3944e3"]
    BB3["Block 3\n0x3944e4\n0x3944ef"]
    BB4["Block 4\n0x3944f0\n0x39450b"]
    BB5["Block 5\n0x39450c\n0x39450f"]
    BB6["Block 6\n0x394510\n0x394513"]
    BB7["Block 7\n0x394514\n0x39451f"]
    BB8["Block 8\n0x394520\n0x394523"]
    BB9["Block 9\n0x394524\n0x394533"]
    BB10["Block 10\n0x394534\n0x39453b"]
    BB11["Block 11\n0x39453c\n0x39453f"]
    BB12["Block 12\n0x394540\n0x39454b"]
    BB13["Block 13\n0x39454c\n0x394553"]
    BB14["Block 14\n0x394554\n0x39455f"]
    BB15["Block 15\n0x394560\n0x394567"]
    BB16["Block 16\n0x394568\n0x394577"]
    BB17["Block 17\n0x394578\n0x394587"]
    BB18["Block 18\n0x394588\n0x3945a3"]
    BB19["Block 19\n0x3945a4\n0x3945b3"]
    BB20["Block 20\n0x3945b4\n0x3945bb"]
    BB21["Block 21\n0x3945bc\n0x3945cf"]
    BB22["Block 22\n0x3945d0\n0x3945d7"]
    BB23["Block 23\n0x3945d8\n0x3945db"]
    BB24["Block 24\n0x3945dc\n0x3945e3"]
    BB25["Block 25\n0x3945e4\n0x3945eb"]
    BB26["Block 26\n0x3945ec\n0x3945fb"]
    BB27["Block 27\n0x3945fc\n0x39460b"]
    BB28["Block 28\n0x39460c\n0x39461b"]
    BB29["Block 29\n0x39461c\n0x39462b"]
    BB30["Block 30\n0x39462c\n0x39463b"]
    BB31["Block 31\n0x39463c\n0x39464f"]
    BB32["Block 32\n0x394650\n0x39465f"]
    BB33["Block 33\n0x394660\n0x39466f"]
    BB34["Block 34\n0x394670\n0x39467f"]
    BB35["Block 35\n0x394680\n0x39468f"]
    BB36["Block 36\n0x394690\n0x39469f"]
    BB37["Block 37\n0x3946a0\n0x3946b3"]
    BB38["Block 38\n0x3946b4\n0x3946c3"]
    BB39["Block 39\n0x3946c4\n0x3946d3"]
    BB40["Block 40\n0x3946d4\n0x3946e3"]
    BB41["Block 41\n0x3946e4\n0x3946f7"]
    BB42["Block 42\n0x3946f8\n0x394707"]
    BB43["Block 43\n0x394708\n0x394717"]
    BB44["Block 44\n0x394718\n0x394727"]
    BB45["Block 45\n0x394728\n0x39473b"]
    BB46["Block 46\n0x39473c\n0x39474b"]
    BB47["Block 47\n0x39474c\n0x39475b"]
    BB48["Block 48\n0x39475c\n0x39476f"]
    BB49["Block 49\n0x394770\n0x39477f"]
    BB50["Block 50\n0x394780\n0x39478f"]
    BB51["Block 51\n0x394790\n0x3947a3"]
    BB52["Block 52\n0x3947a4\n0x3947b3"]
    BB53["Block 53\n0x3947b4\n0x3947c3"]
    BB54["Block 54\n0x3947c4\n0x3947d7"]
    BB55["Block 55\n0x3947d8\n0x3947e7"]
    BB56["Block 56\n0x3947e8\n0x3947f7"]
    BB57["Block 57\n0x3947f8\n0x39480b"]
    BB58["Block 58\n0x39480c\n0x39481f"]
    BB59["Block 59\n0x394820\n0x394833"]
    BB60["Block 60\n0x394834\n0x394847"]
    BB61["Block 61\n0x394848\n0x39485b"]
    BB62["Block 62\n0x39485c\n0x39486f"]
    BB63["Block 63\n0x394870\n0x394883"]
    BB64["Block 64\n0x394884\n0x394897"]
    BB65["Block 65\n0x394898\n0x3948ab"]
    BB66["Block 66\n0x3948ac\n0x3948bf"]
    BB67["Block 67\n0x3948c0\n0x3948d3"]
    BB68["Block 68\n0x3948d4\n0x3948eb"]
    BB69["Block 69\n0x3948ec\n0x3948ef"]
    BB70["Block 70\n0x3948f0\n0x3948f3"]
    BB71["Block 71\n0x3948f4\n0x39490f"]
    BB72["Block 72\n0x394910\n0x39491f"]
    BB73["Block 73\n0x394920\n0x39492f"]
    BB0 -->|"CONDITIONAL JUMP"| BB71
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB71
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB72
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB73
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB4
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
    BB22 -->|"CONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB69
    BB24 -->|"CONDITIONAL JUMP"| BB70
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB46
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB58
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB59
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB68
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB4
    BB32 -->|"CONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB49
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB60
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB61
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB68
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB4
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB68
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB4
    BB42 -->|"CONDITIONAL JUMP"| BB55
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB63
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB68
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB4
    BB46 -->|"CONDITIONAL JUMP"| BB64
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB68
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB4
    BB49 -->|"CONDITIONAL JUMP"| BB65
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB68
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB4
    BB52 -->|"CONDITIONAL JUMP"| BB66
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB68
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB4
    BB55 -->|"CONDITIONAL JUMP"| BB67
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB68
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB4
    BB58 -->|"UNCONDITIONAL JUMP"| BB4
    BB59 -->|"UNCONDITIONAL JUMP"| BB4
    BB60 -->|"UNCONDITIONAL JUMP"| BB4
    BB61 -->|"UNCONDITIONAL JUMP"| BB4
    BB62 -->|"UNCONDITIONAL JUMP"| BB4
    BB63 -->|"UNCONDITIONAL JUMP"| BB4
    BB64 -->|"UNCONDITIONAL JUMP"| BB4
    BB65 -->|"UNCONDITIONAL JUMP"| BB4
    BB66 -->|"UNCONDITIONAL JUMP"| BB4
    BB67 -->|"UNCONDITIONAL JUMP"| BB4
    BB68 -->|"UNCONDITIONAL JUMP"| BB4
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394478 | 0x39449f | 10 |
| 1 | 0x3944a0 | 0x3944a3 | 1 |
| 2 | 0x3944a4 | 0x3944e3 | 16 |
| 3 | 0x3944e4 | 0x3944ef | 3 |
| 4 | 0x3944f0 | 0x39450b | 7 |
| 5 | 0x39450c | 0x39450f | 1 |
| 6 | 0x394510 | 0x394513 | 1 |
| 7 | 0x394514 | 0x39451f | 3 |
| 8 | 0x394520 | 0x394523 | 1 |
| 9 | 0x394524 | 0x394533 | 4 |
| 10 | 0x394534 | 0x39453b | 2 |
| 11 | 0x39453c | 0x39453f | 1 |
| 12 | 0x394540 | 0x39454b | 3 |
| 13 | 0x39454c | 0x394553 | 2 |
| 14 | 0x394554 | 0x39455f | 3 |
| 15 | 0x394560 | 0x394567 | 2 |
| 16 | 0x394568 | 0x394577 | 4 |
| 17 | 0x394578 | 0x394587 | 4 |
| 18 | 0x394588 | 0x3945a3 | 7 |
| 19 | 0x3945a4 | 0x3945b3 | 4 |
| 20 | 0x3945b4 | 0x3945bb | 2 |
| 21 | 0x3945bc | 0x3945cf | 5 |
| 22 | 0x3945d0 | 0x3945d7 | 2 |
| 23 | 0x3945d8 | 0x3945db | 1 |
| 24 | 0x3945dc | 0x3945e3 | 2 |
| 25 | 0x3945e4 | 0x3945eb | 2 |
| 26 | 0x3945ec | 0x3945fb | 4 |
| 27 | 0x3945fc | 0x39460b | 4 |
| 28 | 0x39460c | 0x39461b | 4 |
| 29 | 0x39461c | 0x39462b | 4 |
| 30 | 0x39462c | 0x39463b | 4 |
| 31 | 0x39463c | 0x39464f | 5 |
| 32 | 0x394650 | 0x39465f | 4 |
| 33 | 0x394660 | 0x39466f | 4 |
| 34 | 0x394670 | 0x39467f | 4 |
| 35 | 0x394680 | 0x39468f | 4 |
| 36 | 0x394690 | 0x39469f | 4 |
| 37 | 0x3946a0 | 0x3946b3 | 5 |
| 38 | 0x3946b4 | 0x3946c3 | 4 |
| 39 | 0x3946c4 | 0x3946d3 | 4 |
| 40 | 0x3946d4 | 0x3946e3 | 4 |
| 41 | 0x3946e4 | 0x3946f7 | 5 |
| 42 | 0x3946f8 | 0x394707 | 4 |
| 43 | 0x394708 | 0x394717 | 4 |
| 44 | 0x394718 | 0x394727 | 4 |
| 45 | 0x394728 | 0x39473b | 5 |
| 46 | 0x39473c | 0x39474b | 4 |
| 47 | 0x39474c | 0x39475b | 4 |
| 48 | 0x39475c | 0x39476f | 5 |
| 49 | 0x394770 | 0x39477f | 4 |
| 50 | 0x394780 | 0x39478f | 4 |
| 51 | 0x394790 | 0x3947a3 | 5 |
| 52 | 0x3947a4 | 0x3947b3 | 4 |
| 53 | 0x3947b4 | 0x3947c3 | 4 |
| 54 | 0x3947c4 | 0x3947d7 | 5 |
| 55 | 0x3947d8 | 0x3947e7 | 4 |
| 56 | 0x3947e8 | 0x3947f7 | 4 |
| 57 | 0x3947f8 | 0x39480b | 5 |
| 58 | 0x39480c | 0x39481f | 5 |
| 59 | 0x394820 | 0x394833 | 5 |
| 60 | 0x394834 | 0x394847 | 5 |
| 61 | 0x394848 | 0x39485b | 5 |
| 62 | 0x39485c | 0x39486f | 5 |
| 63 | 0x394870 | 0x394883 | 5 |
| 64 | 0x394884 | 0x394897 | 5 |
| 65 | 0x394898 | 0x3948ab | 5 |
| 66 | 0x3948ac | 0x3948bf | 5 |
| 67 | 0x3948c0 | 0x3948d3 | 5 |
| 68 | 0x3948d4 | 0x3948eb | 6 |
| 69 | 0x3948ec | 0x3948ef | 1 |
| 70 | 0x3948f0 | 0x3948f3 | 1 |
| 71 | 0x3948f4 | 0x39490f | 7 |
| 72 | 0x394910 | 0x39491f | 4 |
| 73 | 0x394920 | 0x39492f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 3 | 14 |
| 3 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 23 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 22 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 32 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 21 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 44 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 43 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 53 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 21 | 63 |
| 62 | 64 |
| 19 | 65 |
| 18 | 66 |
| 66 | 67 |
| 67 | 68 |
| 18 | 69 |
| 0 | 70 |
| 66 | 71 |
| 17 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a990, 8) |
| call_arg | callee: (ram, 0x32bca0, 8) |
| call_arg | callee: (ram, 0x32d570, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e220, 8) |
| call_arg | callee: (ram, 0x32d080, 8) |
| call_arg | callee: (ram, 0x325a30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31cd60, 8) |
| call_arg | callee: (ram, 0x32c790, 8) |
| call_arg | callee: (ram, 0x32d490, 8) |
| call_arg | callee: (ram, 0x325fb0, 8) |
| call_arg | callee: (ram, 0x31b2e0, 8) |
| call_arg | callee: (ram, 0x328720, 8) |
| call_arg | callee: (ram, 0x32c0f0, 8) |
| call_arg | callee: (ram, 0x3192c0, 8) |
| call_arg | callee: (ram, 0x31fa20, 8) |
| call_arg | callee: (ram, 0x31bf60, 8) |
| call_arg | callee: (ram, 0x322a00, 8) |
| call_arg | callee: (ram, 0x322c90, 8) |
| call_arg | callee: (ram, 0x328980, 8) |
| call_arg | callee: (ram, 0x327080, 8) |
| call_arg | callee: (ram, 0x3260c0, 8) |
| call_arg | callee: (ram, 0x324e40, 8) |
| call_arg | callee: (ram, 0x32fe00, 8) |
| call_arg | callee: (ram, 0x326a00, 8) |
| call_arg | callee: (ram, 0x331030, 8) |
| call_arg | callee: (ram, 0x325a30, 8) |

## Call Graph

```mermaid
flowchart LR
    png_read_info["png_read_info"]
    png_image_read_header_caller["png_image_read_header"]
    png_image_read_header_caller --> png_read_info
    png_read_png_caller["png_read_png"]
    png_read_png_caller --> png_read_info
    png_read_info_caller["png_read_info"]
    png_read_info_caller --> png_read_info
    png_read_sig_callee["png_read_sig"]
    png_read_info -->|"call"| png_read_sig_callee
    png_handle_IEND_callee["png_handle_IEND"]
    png_read_info -->|"call"| png_handle_IEND_callee
    png_read_chunk_header_callee["png_read_chunk_header"]
    png_read_info -->|"call"| png_read_chunk_header_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_read_info -->|"call"| png_chunk_benign_error_callee
    png_handle_IHDR_callee["png_handle_IHDR"]
    png_read_info -->|"call"| png_handle_IHDR_callee
    png_chunk_unknown_handling_callee["png_chunk_unknown_handling"]
    png_read_info -->|"call"| png_chunk_unknown_handling_callee
    png_handle_unknown_callee["png_handle_unknown"]
    png_read_info -->|"call"| png_handle_unknown_callee
    png_handle_PLTE_callee["png_handle_PLTE"]
    png_read_info -->|"call"| png_handle_PLTE_callee
    png_handle_pCAL_callee["png_handle_pCAL"]
    png_read_info -->|"call"| png_handle_pCAL_callee
    png_handle_zTXt_callee["png_handle_zTXt"]
    png_read_info -->|"call"| png_handle_zTXt_callee
    png_handle_cHRM_callee["png_handle_cHRM"]
    png_read_info -->|"call"| png_handle_cHRM_callee
    png_handle_sBIT_callee["png_handle_sBIT"]
    png_read_info -->|"call"| png_handle_sBIT_callee
    png_handle_iCCP_callee["png_handle_iCCP"]
    png_read_info -->|"call"| png_handle_iCCP_callee
    png_handle_tEXt_callee["png_handle_tEXt"]
    png_read_info -->|"call"| png_handle_tEXt_callee
    png_handle_gAMA_callee["png_handle_gAMA"]
    png_read_info -->|"call"| png_handle_gAMA_callee
    png_handle_sPLT_callee["png_handle_sPLT"]
    png_read_info -->|"call"| png_handle_sPLT_callee
    png_handle_iTXt_callee["png_handle_iTXt"]
    png_read_info -->|"call"| png_handle_iTXt_callee
    png_handle_oFFs_callee["png_handle_oFFs"]
    png_read_info -->|"call"| png_handle_oFFs_callee
    png_handle_tIME_callee["png_handle_tIME"]
    png_read_info -->|"call"| png_handle_tIME_callee
    png_handle_tRNS_callee["png_handle_tRNS"]
    png_read_info -->|"call"| png_handle_tRNS_callee
    png_handle_bKGD_callee["png_handle_bKGD"]
    png_read_info -->|"call"| png_handle_bKGD_callee
    png_handle_pHYs_callee["png_handle_pHYs"]
    png_read_info -->|"call"| png_handle_pHYs_callee
    png_handle_hIST_callee["png_handle_hIST"]
    png_read_info -->|"call"| png_handle_hIST_callee
    png_handle_sRGB_callee["png_handle_sRGB"]
    png_read_info -->|"call"| png_handle_sRGB_callee
    png_handle_eXIf_callee["png_handle_eXIf"]
    png_read_info -->|"call"| png_handle_eXIf_callee
    png_handle_sCAL_callee["png_handle_sCAL"]
    png_read_info -->|"call"| png_handle_sCAL_callee
    png_handle_unknown_callee["png_handle_unknown"]
    png_read_info -->|"call"| png_handle_unknown_callee
    png_chunk_error_callee["png_chunk_error"]
    png_read_info -->|"call"| png_chunk_error_callee
    png_chunk_error_callee["png_chunk_error"]
    png_read_info -->|"call"| png_chunk_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_read_header` | `—` | `0x395a80` |
| `png_read_png` | `—` | `0x395630` |
| `png_read_info` | `—` | `0x31a7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_read_sig` | `—` | `0x31a990` | `0x3944ac` | No | Yes | png_read_sig |
| `png_handle_IEND` | `—` | `0x32bca0` | `0x3944ec` | No | Yes | png_handle_IEND |
| `png_read_chunk_header` | `—` | `0x32d570` | `0x3944f4` | No | Yes | png_read_chunk_header |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x39452c` | No | Yes | png_chunk_benign_error |
| `png_handle_IHDR` | `—` | `0x32e220` | `0x394570` | No | Yes | png_handle_IHDR |
| `png_chunk_unknown_handling` | `—` | `0x32d080` | `0x39457c` | No | Yes | png_chunk_unknown_handling |
| `png_handle_unknown` | `—` | `0x325a30` | `0x394598` | No | Yes | png_handle_unknown |
| `png_handle_PLTE` | `—` | `0x31cd60` | `0x3945c8` | No | Yes | png_handle_PLTE |
| `png_handle_pCAL` | `—` | `0x32c790` | `0x394648` | No | Yes | png_handle_pCAL |
| `png_handle_zTXt` | `—` | `0x32d490` | `0x3946ac` | No | Yes | png_handle_zTXt |
| `png_handle_cHRM` | `—` | `0x325fb0` | `0x3946f0` | No | Yes | png_handle_cHRM |
| `png_handle_sBIT` | `—` | `0x31b2e0` | `0x394734` | No | Yes | png_handle_sBIT |
| `png_handle_iCCP` | `—` | `0x328720` | `0x394768` | No | Yes | png_handle_iCCP |
| `png_handle_tEXt` | `—` | `0x32c0f0` | `0x39479c` | No | Yes | png_handle_tEXt |
| `png_handle_gAMA` | `—` | `0x3192c0` | `0x3947d0` | No | Yes | png_handle_gAMA |
| `png_handle_sPLT` | `—` | `0x31fa20` | `0x394804` | No | Yes | png_handle_sPLT |
| `png_handle_iTXt` | `—` | `0x31bf60` | `0x394818` | No | Yes | png_handle_iTXt |
| `png_handle_oFFs` | `—` | `0x322a00` | `0x39482c` | No | Yes | png_handle_oFFs |
| `png_handle_tIME` | `—` | `0x322c90` | `0x394840` | No | Yes | png_handle_tIME |
| `png_handle_tRNS` | `—` | `0x328980` | `0x394854` | No | Yes | png_handle_tRNS |
| `png_handle_bKGD` | `—` | `0x327080` | `0x394868` | No | Yes | png_handle_bKGD |
| `png_handle_pHYs` | `—` | `0x3260c0` | `0x39487c` | No | Yes | png_handle_pHYs |
| `png_handle_hIST` | `—` | `0x324e40` | `0x394890` | No | Yes | png_handle_hIST |
| `png_handle_sRGB` | `—` | `0x32fe00` | `0x3948a4` | No | Yes | png_handle_sRGB |
| `png_handle_eXIf` | `—` | `0x326a00` | `0x3948b8` | No | Yes | png_handle_eXIf |
| `png_handle_sCAL` | `—` | `0x331030` | `0x3948cc` | No | Yes | png_handle_sCAL |
| `png_handle_unknown` | `—` | `0x325a30` | `0x3948e4` | No | Yes | png_handle_unknown |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39491c` | No | Yes | png_chunk_error |
| `png_chunk_error` | `—` | `0x31fe80` | `0x39492c` | No | Yes | png_chunk_error |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e488` | — | — | DATA | No | Yes |
| `0x31a7bc` | png_read_info | — | COMPUTED_CALL | Yes | Yes |
| `0x86a140` | — | — | INDIRECTION | No | Yes |
| `0x894d28` | — | — | DATA | No | Yes |
| `0x39565c` | png_read_png | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x395ab0` | png_image_read_header | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_read_info | — | WRITE | Yes | Yes |
