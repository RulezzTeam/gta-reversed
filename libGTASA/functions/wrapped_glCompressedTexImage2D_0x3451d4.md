# Function: `wrapped_glCompressedTexImage2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3451d4` |
| **Signature** | `void wrapped_glCompressedTexImage2D(RQTexture * * target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLsizei imageSize, void * data, bool hasMips)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x3451d4` .. `0x34543f` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:940
DWARF DIE: 2ebae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3451d4
 * Signature: void wrapped_glCompressedTexImage2D(RQTexture * * target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLsizei imageSize, void * data, bool hasMips)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x319260 | RQTexture
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: dxtSwizzler_InlineSwizzleATC @ 0x343b28 | (global)
 * CALLEE: dxtSwizzler_SwizzlePVR @ 0x343f1c | (global)
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * CALLEE: dxtSwizzler_CreateUncompressedTexture16 @ 0x3440cc | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: RQTexture * * | RQTexture
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: u1 * | u1
 */

/* DXTTextureSwizzler.cpp:940
   DWARF DIE: 2ebae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void wrapped_glCompressedTexImage2D
               (RQTexture **target,GLint level,GLenum internalformat,GLsizei width,GLsizei height,
               GLsizei imageSize,void *data,bool hasMips)

{
  RQTextureFormat f;
  u1 *__ptr;
  RQTexture *pRVar1;
  ulong uVar2;
  GLenum GStack_48;
  GLenum GStack_44;
  
  uVar2 = (ulong)(uint)level;
  if (NativeFormat == STF_UNKNOWN) {
                    /* Begin: inline void dxtSwizzler_GetNativeFormat(void)
                       Begin: inline bool RQHasCap(RQCapability cap) */
    if (RQCaps[3]) {
      NativeFormat = STF_DXT;
    }
    else {
      NativeFormat = STF_UNC;
      if (RQCaps[4]) {
        NativeFormat = STF_ATC;
      }
    }
    pRVar1 = *target;
  }
  else {
    pRVar1 = *target;
  }
  if (pRVar1 == (RQTexture *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RQTextureFormat format@[???] */
    switch(NativeFormat) {
    case STF_DXT:
      f = internalformat - 0x83e9;
      if (internalformat >> 2 != 0x20fc) {
        f = TF_RGB_565;
      }
      break;
    case STF_ATC:
      if (3 < internalformat - 0x83f0) goto switchD_0034527c_default;
      f = *(RQTextureFormat *)(&DAT_0080c0a8 + (long)(int)(internalformat - 0x83f0) * 4);
      break;
    case STF_PVR:
      if ((internalformat != 0x83f0) || (width != height)) goto switchD_0034527c_caseD_3;
      f = TF_PVR_4BPP_RGB;
      break;
    case STF_UNC:
switchD_0034527c_caseD_3:
      if ((internalformat != 0x83f2) && (internalformat != 0x83f3)) goto switchD_0034527c_default;
      f = TF_RGBA_4444;
      break;
    default:
switchD_0034527c_default:
      f = TF_RGB_565;
    }
    pRVar1 = RQTexture::Create(f,width,height,hasMips);
    *target = pRVar1;
    (*pRVar1->_vptr_RQTexture[3])(pRVar1,0,0);
  }
  if (NativeFormat < STF_UNKNOWN) {
    switch(NativeFormat) {
    case STF_DXT:
switchD_00345348_caseD_0:
                    /* WARNING: Could not recover jumptable at 0x003453cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(*target)->_vptr_RQTexture[5])(*target,uVar2,data);
      return;
    case STF_ATC:
                    /* Begin: lexical_block_2
                       Unresolved local var: GLenum newFormat@[???] */
      dxtSwizzler_InlineSwizzleATC(internalformat,width,height,data,&GStack_44);
      (*(*target)->_vptr_RQTexture[5])(*target,uVar2,data);
      break;
    case STF_PVR:
      if ((internalformat == 0x83f0) && (width == height)) {
        dxtSwizzler_SwizzlePVR(width,width,data);
        goto switchD_00345348_caseD_0;
      }
    case STF_UNC:
                    /* Begin: lexical_block_3
                       Unresolved local var: GLenum newFormat@[???]
                       Unresolved local var: u1 * newData@[???] */
      __ptr = dxtSwizzler_CreateUncompressedTexture16(internalformat,width,height,data,&GStack_48);
      pRVar1 = *target;
      if (__ptr == (u1 *)0x0) {
        (*pRVar1->_vptr_RQTexture[5])(pRVar1,uVar2,data);
      }
      else {
        (*pRVar1->_vptr_RQTexture[5])(pRVar1,uVar2,__ptr);
        free(__ptr);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x345208` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000110, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x345208` | **CAST** | `(unique, 0x10000110, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x345210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x952120, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 3 | `0x345214` | **CBRANCH** | `` | `(ram, 0x345230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x345224` | **CBRANCH** | `` | `(ram, 0x345244, 1), (ram, 0x996133, 1)` | Conditional branch based on boolean condition |
| 5 | `0x345228` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x34522c` | **BRANCH** | `` | `(ram, 0x345254, 1)` | Unconditional jump to target address |
| 7 | `0x345230` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 8 | `0x345234` | **INT_EQUAL** | `(unique, 0x1000010b, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x345234` | **CBRANCH** | `` | `(ram, 0x345260, 1), (unique, 0x1000010b, 1)` | Conditional branch based on boolean condition |
| 10 | `0x345234` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(ram, 0x952120, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x345234` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x34524c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 13 | `0x345250` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0x996134, 1)` | Conditional branch based on boolean condition |
| 14 | `0x345250` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x345254` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x345258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 17 | `0x34527c` | **BRANCHIND** | `` | `(unique, 0x1000010c, 4)` | Indirect (computed) branch; target from register/memory |
| 18 | `0x345284` | **INT_RIGHT** | `(unique, 0x1000009a, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x34528c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x83e9, 4)` | Integer subtraction |
| 20 | `0x345290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009a, 4), (const, 0x20fc, 4)` | Integer inequality comparison (!=) |
| 21 | `0x345298` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x345298` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 23 | `0x3452a4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x83f0, 4)` | Integer subtraction |
| 24 | `0x3452a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 25 | `0x3452ac` | **CBRANCH** | `` | `(ram, 0x3452fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3452b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000114, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3452b8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 28 | `0x3452b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a6, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3452b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 30 | `0x3452b8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0x80c0a8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3452b8` | **CAST** | `(unique, 0x10000114, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 32 | `0x3452b8` | **CAST** | `(unique, 0x10000118, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x3452bc` | **BRANCH** | `` | `(ram, 0x345300, 1)` | Unconditional jump to target address |
| 34 | `0x3452c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x83f0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x3452c8` | **CBRANCH** | `` | `(ram, 0x3452dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3452cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3452d0` | **CBRANCH** | `` | `(ram, 0x3452dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3452d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 39 | `0x3452d8` | **BRANCH** | `` | `(ram, 0x345300, 1)` | Unconditional jump to target address |
| 40 | `0x3452e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x83f2, 4)` | Integer inequality comparison (!=) |
| 41 | `0x3452e4` | **CBRANCH** | `` | `(ram, 0x3452f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3452ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x83f3, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3452f0` | **CBRANCH** | `` | `(ram, 0x3452fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3452f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 45 | `0x3452f8` | **BRANCH** | `` | `(ram, 0x345300, 1)` | Unconditional jump to target address |
| 46 | `0x3452fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 47 | `0x345300` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x34530c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319260, 8), (register, 0x4000, 4), (register, 0x4018, 4), (re...` | Direct function call |
| 49 | `0x34530c` | **INDIRECT** | `(ram, 0x952120, 4)` | `(unique, 0x1000010c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34530c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34530c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x345310` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x345310` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x345310` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x345310` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x345314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 57 | `0x345314` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x345320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x345320` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x345324` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 61 | `0x345324` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x345324` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x345324` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x345330` | **INT_LESS** | `(unique, 0x100000de, 1)` | `(unique, 0x100000df, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 65 | `0x345330` | **CBRANCH** | `` | `(ram, 0x345428, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 66 | `0x345330` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(ram, 0x952120, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x345330` | **MULTIEQUAL** | `(unique, 0x100000e3, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x345330` | **MULTIEQUAL** | `(unique, 0x100000e4, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x345348` | **BRANCHIND** | `` | `(unique, 0x100000df, 4)` | Indirect (computed) branch; target from register/memory |
| 70 | `0x34534c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x345360` | **CALL** | `` | `(ram, 0x343b28, 8), (register, 0x4010, 4), (register, 0x4018, 4), (re...` | Direct function call |
| 72 | `0x345360` | **INDIRECT** | `(ram, 0x952120, 4)` | `(unique, 0x100000df, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x345360` | **INDIRECT** | `(ram, 0x996133, 1)` | `(unique, 0x100000e3, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x345360` | **INDIRECT** | `(ram, 0x996134, 1)` | `(unique, 0x100000e4, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x345364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 76 | `0x345370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 77 | `0x345370` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x345374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x345374` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x345378` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 81 | `0x345378` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x345378` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x345378` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34537c` | **BRANCH** | `` | `(ram, 0x345428, 1)` | Unconditional jump to target address |
| 85 | `0x345384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x83f0, 4)` | Integer equality comparison (==) |
| 86 | `0x345388` | **CBRANCH** | `` | `(ram, 0x3453d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x34538c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 88 | `0x345390` | **CBRANCH** | `` | `(ram, 0x3453d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3453a0` | **CALL** | `` | `(ram, 0x343f1c, 8), (register, 0x4018, 4), (register, 0x4018, 4), (re...` | Direct function call |
| 90 | `0x3453a0` | **INDIRECT** | `(ram, 0x952120, 4)` | `(unique, 0x100000df, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3453a0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(unique, 0x100000e3, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3453a0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(unique, 0x100000e4, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3453a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 94 | `0x3453a4` | **MULTIEQUAL** | `(ram, 0x952120, 4)` | `(unique, 0x100000df, 4), (ram, 0x952120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3453a4` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(unique, 0x100000e3, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3453a4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(unique, 0x100000e4, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3453b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 98 | `0x3453b4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3453c4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x3453c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3453cc` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 102 | `0x3453cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 103 | `0x3453cc` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3453cc` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 105 | `0x3453cc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3453cc` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 107 | `0x3453cc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3453cc` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 109 | `0x3453d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3453e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3440cc, 8), (register, 0x4010, 4), (register, 0x4018, 4), (re...` | Direct function call |
| 111 | `0x3453e4` | **INDIRECT** | `(ram, 0x952120, 4)` | `(unique, 0x100000df, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3453e4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(unique, 0x100000e3, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3453e4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(unique, 0x100000e4, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3453e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 115 | `0x3453f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 116 | `0x3453f0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3453f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x3453f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3453f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x3453f8` | **CBRANCH** | `` | `(ram, 0x345418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x345408` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 122 | `0x345408` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x345408` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x345408` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x345410` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x345410` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x345410` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x345410` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x345414` | **BRANCH** | `` | `(ram, 0x345428, 1)` | Unconditional jump to target address |
| 130 | `0x345424` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 131 | `0x345424` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x345424` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x345424` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x345428` | **MULTIEQUAL** | `(ram, 0x952120, 4)` | `(unique, 0x100000df, 4), (ram, 0x952120, 4), (ram, 0x952120, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x345428` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(unique, 0x100000e3, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x345428` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(unique, 0x100000e4, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x34543c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x34543c` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 139 | `0x34543c` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 140 | `0x34543c` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| imageSize | (register, 0x4028, 4) | ? | — | — | — | — |
| data | (register, 0x4030, 8) | ? | — | 362 | 476 | 114 |
| hasMips | (register, 0x4038, 1) | ? | — | 118 | 118 | 0 |
| uVar2 | (register, 0x40a0, 8) | ? | — | 44 | 476 | 432 |
| target | (register, 0x4000, 8) | ? | — | 72 | 467 | 395 |
| level | (register, 0x4008, 4) | ? | — | 1394 | 1394 | 0 |
| f | (unique, 0x23d00, 4) | ? | — | 331 | 1164 | 833 |
| f | (unique, 0x3b200, 4) | ? | — | 347 | 1164 | 817 |
| f | (unique, 0x49a00, 4) | ? | — | 321 | 1164 | 843 |
| f | (register, 0x4000, 4) | ? | — | 118 | 1164 | 1046 |
| f | (register, 0x4000, 4) | ? | — | 1164 | 1168 | 4 |
| f | (register, 0x4000, 4) | ? | — | 1164 | 1167 | 3 |
| f | (register, 0x4000, 4) | ? | — | 1164 | 1166 | 2 |
| internalformat | (register, 0x4010, 4) | ? | — | 245 | 1194 | 949 |
| __ptr | (register, 0x4000, 8) | ? | — | 362 | 380 | 18 |
| width | (register, 0x4018, 4) | ? | — | 118 | 465 | 347 |
| height | (register, 0x4020, 4) | ? | — | 118 | 465 | 347 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 118 | 1371 | 1253 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 364 | 1376 | 1012 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 238 | 1393 | 1155 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 237 | 1393 | 1156 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 72 | 1393 | 1321 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageSize | typedef GLsizei int | 1 |
| data | void * | 1 |
| hasMips | bool | 1 |
| target | RQTexture * * | 1 |
| level | typedef GLint int | 1 |
| internalformat | typedef GLenum uint | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| f | (register, 0x4000, 4) | 0x345300 | CALL@0x34530c |
| pRVar1 | (register, 0x4048, 8) | 0x345234 | INT_EQUAL@0x345234 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 72

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3451d4 | — |
| block_1 | BlockNode | B1 | 0x345230 | — |
| block_2 | BlockNode | B2 | 0x345218 | — |
| block_3 | BlockNode | B3 | 0x345244 | — |
| block_4 | BlockNode | B4 | 0x345250 | — |
| block_5 | BlockNode | B5 | 0x345228 | — |
| block_6 | BlockNode | B6 | 0x345254 | — |
| block_7 | BlockNode | B7 | 0x345234 | — |
| block_8 | BlockNode | B8 | 0x345260 | — |
| block_9 | BlockNode | B9 | 0x3452c0 | — |
| block_10 | BlockNode | B10 | 0x3452cc | — |
| block_11 | BlockNode | B11 | 0x3452dc | — |
| block_12 | BlockNode | B12 | 0x3452e8 | — |
| block_13 | BlockNode | B13 | 0x3452f4 | — |
| block_14 | BlockNode | B14 | 0x3452d4 | — |
| block_15 | BlockNode | B15 | 0x3452a0 | — |
| block_16 | BlockNode | B16 | 0x3452fc | — |
| block_17 | BlockNode | B17 | 0x3452b0 | — |
| block_18 | BlockNode | B18 | 0x345280 | — |
| block_19 | BlockNode | B19 | 0x345298 | — |
| block_20 | BlockNode | B20 | 0x345300 | — |
| block_21 | BlockNode | B21 | 0x345330 | — |
| block_22 | BlockNode | B22 | 0x345334 | — |
| block_23 | BlockNode | B23 | 0x345380 | — |
| block_24 | BlockNode | B24 | 0x34538c | — |
| block_25 | BlockNode | B25 | 0x345394 | — |
| block_26 | BlockNode | B26 | 0x3453d0 | — |
| block_27 | BlockNode | B27 | 0x345418 | — |
| block_28 | BlockNode | B28 | 0x3453fc | — |
| block_29 | BlockNode | B29 | 0x34534c | — |
| block_30 | BlockNode | B30 | 0x3453a4 | — |
| block_31 | BlockNode | B31 | 0x345428 | — |
| stmt_0 | StmtNode | assignment | 0x345208 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000110, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x345208 | 1 |
| expr_3 | ExprNode | (unique, 0x10000110, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x345210 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0x952120, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x345214 | 3 |
| expr_7 | ExprNode | None (ram, 0x345230, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x345224 | 4 |
| expr_9 | ExprNode | None (ram, 0x345244, 1), (ram, 0x996133, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x345228 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34522c | 6 |
| expr_13 | ExprNode | None (ram, 0x345254, 1) | — | — |
| stmt_14 | StmtNode | load | 0x345230 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x345234 | 8 |
| expr_17 | ExprNode | (unique, 0x1000010b, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x345234 | 9 |
| expr_19 | ExprNode | None (ram, 0x345260, 1), (unique, 0x1000010b, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x345234 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010c, 4) (ram, 0x952120, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x345234 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34524c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x345250 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (ram, 0x996134, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x345250 | 14 |
| expr_29 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x345254 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_32 | StmtNode | load | 0x345258 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x34527c | 17 |
| expr_35 | ExprNode | None (unique, 0x1000010c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x345284 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009a, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34528c | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (const, 0x83e9, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x345290 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x1000009a, 4), (const, 0x20fc, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x345298 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x345298 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3452a4 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (const, 0x83f0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3452a8 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3452ac | 25 |
| expr_51 | ExprNode | None (ram, 0x3452fc, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3452b8 | 26 |
| expr_53 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000114, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3452b8 | 27 |
| expr_55 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3452b8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a6, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x3452b8 | 29 |
| expr_59 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3452b8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0x80c0a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3452b8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000114, 4) (unique, 0x23d00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3452b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000118, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3452bc | 33 |
| expr_67 | ExprNode | None (ram, 0x345300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3452c4 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x83f0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3452c8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3452dc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3452cc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (register, 0x4020, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3452d0 | 37 |
| expr_75 | ExprNode | None (ram, 0x3452dc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3452d4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0x10, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3452d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x345300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3452e0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x83f2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3452e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x3452f4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3452ec | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x83f3, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3452f0 | 43 |
| expr_87 | ExprNode | None (ram, 0x3452fc, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3452f4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3452f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x345300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3452fc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x345300 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_96 | StmtNode | call | 0x34530c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x319260, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x34530c | 49 |
| expr_99 | ExprNode | (ram, 0x952120, 4) (unique, 0x1000010c, 4), (const, 0x76, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34530c | 50 |
| expr_101 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x76, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34530c | 51 |
| expr_103 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | store | 0x345310 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x345310 | 53 |
| expr_107 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x345310 | 54 |
| expr_109 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x345310 | 55 |
| expr_111 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | load | 0x345314 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x345314 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x345320 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x345320 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x345324 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x345324 | 61 |
| expr_123 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x83, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x345324 | 62 |
| expr_125 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x83, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x345324 | 63 |
| expr_127 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x83, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x345330 | 64 |
| expr_129 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000df, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x345330 | 65 |
| expr_131 | ExprNode | None (ram, 0x345428, 1), (unique, 0x100000de, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x345330 | 66 |
| expr_133 | ExprNode | (unique, 0x100000df, 4) (ram, 0x952120, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x345330 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e3, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x345330 | 68 |
| expr_137 | ExprNode | (unique, 0x100000e4, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x345348 | 69 |
| expr_139 | ExprNode | None (unique, 0x100000df, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34534c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_142 | StmtNode | call | 0x345360 | 71 |
| expr_143 | ExprNode | None (ram, 0x343b28, 8), (register, 0x4010, 4), (register, 0x4018, 4), (regis... | — | — |
| stmt_144 | StmtNode | assignment | 0x345360 | 72 |
| expr_145 | ExprNode | (ram, 0x952120, 4) (unique, 0x100000df, 4), (const, 0x1d1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x345360 | 73 |
| expr_147 | ExprNode | (ram, 0x996133, 1) (unique, 0x100000e3, 1), (const, 0x1d1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x345360 | 74 |
| expr_149 | ExprNode | (ram, 0x996134, 1) (unique, 0x100000e4, 1), (const, 0x1d1, 4) | — | — |
| stmt_150 | StmtNode | load | 0x345364 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x345370 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x345370 | 77 |
| expr_155 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x345374 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x345374 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x345378 | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re... | — | — |
| stmt_162 | StmtNode | assignment | 0x345378 | 81 |
| expr_163 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x1dc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x345378 | 82 |
| expr_165 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x1dc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x345378 | 83 |
| expr_167 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x1dc, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x34537c | 84 |
| expr_169 | ExprNode | None (ram, 0x345428, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x345384 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x83f0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x345388 | 86 |
| expr_173 | ExprNode | None (ram, 0x3453d0, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x34538c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (register, 0x4020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x345390 | 88 |
| expr_177 | ExprNode | None (ram, 0x3453d0, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | call | 0x3453a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x343f1c, 8), (register, 0x4018, 4), (register, 0x4018, 4), (regis... | — | — |
| stmt_180 | StmtNode | assignment | 0x3453a0 | 90 |
| expr_181 | ExprNode | (ram, 0x952120, 4) (unique, 0x100000df, 4), (const, 0x19f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3453a0 | 91 |
| expr_183 | ExprNode | (ram, 0x996133, 1) (unique, 0x100000e3, 1), (const, 0x19f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3453a0 | 92 |
| expr_185 | ExprNode | (ram, 0x996134, 1) (unique, 0x100000e4, 1), (const, 0x19f, 4) | — | — |
| stmt_186 | StmtNode | load | 0x3453a4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3453a4 | 94 |
| expr_189 | ExprNode | (ram, 0x952120, 4) (unique, 0x100000df, 4), (ram, 0x952120, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3453a4 | 95 |
| expr_191 | ExprNode | (ram, 0x996133, 1) (unique, 0x100000e3, 1), (ram, 0x996133, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3453a4 | 96 |
| expr_193 | ExprNode | (ram, 0x996134, 1) (unique, 0x100000e4, 1), (ram, 0x996134, 1) | — | — |
| stmt_194 | StmtNode | load | 0x3453b4 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3453b4 | 98 |
| expr_197 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3453c4 | 99 |
| expr_199 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3453c4 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x3453cc | 101 |
| expr_203 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re... | — | — |
| stmt_204 | StmtNode | return | 0x3453cc | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3453cc | 103 |
| expr_207 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x1c4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3453cc | 104 |
| expr_209 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3453cc | 105 |
| expr_211 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x1c4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3453cc | 106 |
| expr_213 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3453cc | 107 |
| expr_215 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x1c4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3453cc | 108 |
| expr_217 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3453d0 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x3453e4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x3440cc, 8), (register, 0x4010, 4), (register, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x3453e4 | 111 |
| expr_223 | ExprNode | (ram, 0x952120, 4) (unique, 0x100000df, 4), (const, 0x16a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3453e4 | 112 |
| expr_225 | ExprNode | (ram, 0x996133, 1) (unique, 0x100000e3, 1), (const, 0x16a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3453e4 | 113 |
| expr_227 | ExprNode | (ram, 0x996134, 1) (unique, 0x100000e4, 1), (const, 0x16a, 4) | — | — |
| stmt_228 | StmtNode | load | 0x3453e8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3453f0 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3453f0 | 116 |
| expr_233 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3453f4 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3453f4 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3453f8 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3453f8 | 120 |
| expr_241 | ExprNode | None (ram, 0x345418, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x345408 | 121 |
| expr_243 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40a0, 8), (re... | — | — |
| stmt_244 | StmtNode | assignment | 0x345408 | 122 |
| expr_245 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x179, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x345408 | 123 |
| expr_247 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x179, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x345408 | 124 |
| expr_249 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x179, 4) | — | — |
| stmt_250 | StmtNode | call | 0x345410 | 125 |
| expr_251 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x345410 | 126 |
| expr_253 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x17c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x345410 | 127 |
| expr_255 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x17c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x345410 | 128 |
| expr_257 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x17c, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x345414 | 129 |
| expr_259 | ExprNode | None (ram, 0x345428, 1) | — | — |
| stmt_260 | StmtNode | call | 0x345424 | 130 |
| expr_261 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40a0, 8), (re... | — | — |
| stmt_262 | StmtNode | assignment | 0x345424 | 131 |
| expr_263 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x183, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x345424 | 132 |
| expr_265 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x183, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x345424 | 133 |
| expr_267 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x183, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x345428 | 134 |
| expr_269 | ExprNode | (ram, 0x952120, 4) (unique, 0x100000df, 4), (ram, 0x952120, 4), (ram, 0x95212... | — | — |
| stmt_270 | StmtNode | assignment | 0x345428 | 135 |
| expr_271 | ExprNode | (ram, 0x996133, 1) (unique, 0x100000e3, 1), (ram, 0x996133, 1), (ram, 0x99613... | — | — |
| stmt_272 | StmtNode | assignment | 0x345428 | 136 |
| expr_273 | ExprNode | (ram, 0x996134, 1) (unique, 0x100000e4, 1), (ram, 0x996134, 1), (ram, 0x99613... | — | — |
| stmt_274 | StmtNode | return | 0x34543c | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x34543c | 138 |
| expr_277 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34543c | 139 |
| expr_279 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x34543c | 140 |
| expr_281 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x345208 | (register, 0x40a0, 8) = int_zext((unique, 0x10000110, 4)) | (register, 0x40a0, 8) | (unique, 0x10000110, 4) | inferred |
| 1 | 0x345208 | (unique, 0x10000110, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000110, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x345210 | (register, 0x108, 1) = int_equal((ram, 0x952120, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0x952120, 4), (const, 0x4, 4) | inferred |
| 3 | 0x345214 | if ((register, 0x108, 1)) goto (ram, 0x345230, 1) |  | (ram, 0x345230, 1), (register, 0x108, 1) | inferred |
| 4 | 0x345224 | if ((ram, 0x996133, 1)) goto (ram, 0x345244, 1) |  | (ram, 0x345244, 1), (ram, 0x996133, 1) | inferred |
| 5 | 0x345228 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x34522c | branch((ram, 0x345254, 1)) |  | (ram, 0x345254, 1) | inferred |
| 7 | 0x345230 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 8 | 0x345234 | (unique, 0x1000010b, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x345234 | if ((unique, 0x1000010b, 1)) goto (ram, 0x345260, 1) |  | (ram, 0x345260, 1), (unique, 0x1000010b, 1) | inferred |
| 10 | 0x345234 | (unique, 0x1000010c, 4) = phi((ram, 0x952120, 4), (register, 0x4040, 4)) | (unique, 0x1000010c, 4) | (ram, 0x952120, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x345234 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x34524c | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 13 | 0x345250 | if ((ram, 0x996134, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0x996134, 1) | inferred |
| 14 | 0x345250 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x345254 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 16 | 0x345258 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 17 | 0x34527c | goto *((unique, 0x1000010c, 4)) |  | (unique, 0x1000010c, 4) | inferred |
| 18 | 0x345284 | (unique, 0x1000009a, 4) = int_right((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x1000009a, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 19 | 0x34528c | (unique, 0x23d00, 4) = (register, 0x4010, 4) - (const, 0x83e9, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (const, 0x83e9, 4) | exact |
| 20 | 0x345290 | (register, 0x108, 1) = int_notequal((unique, 0x1000009a, 4), (const, 0x20fc, 4)) | (register, 0x108, 1) | (unique, 0x1000009a, 4), (const, 0x20fc, 4) | inferred |
| 21 | 0x345298 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x345298 | (unique, 0x3b200, 4) = copy((const, 0x2, 4)) | (unique, 0x3b200, 4) | (const, 0x2, 4) | inferred |
| 23 | 0x3452a4 | (unique, 0x23d00, 4) = (register, 0x4010, 4) - (const, 0x83f0, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (const, 0x83f0, 4) | exact |
| 24 | 0x3452a8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x23d00, 4) | inferred |
| 25 | 0x3452ac | if ((register, 0x105, 1)) goto (ram, 0x3452fc, 1) |  | (ram, 0x3452fc, 1), (register, 0x105, 1) | inferred |
| 26 | 0x3452b8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000114, 4)) | (unique, 0xb700, 8) | (unique, 0x10000114, 4) | inferred |
| 27 | 0x3452b8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3452b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a6, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3452b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 30 | 0x3452b8 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0x80c0a8, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0x80c0a8, 8) | inferred |
| 31 | 0x3452b8 | (unique, 0x10000114, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000114, 4) | (unique, 0x23d00, 4) | inferred |
| 32 | 0x3452b8 | (unique, 0x10000118, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000118, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x3452bc | branch((ram, 0x345300, 1)) |  | (ram, 0x345300, 1) | inferred |
| 34 | 0x3452c4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x83f0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x83f0, 4) | inferred |
| 35 | 0x3452c8 | if ((register, 0x108, 1)) goto (ram, 0x3452dc, 1) |  | (ram, 0x3452dc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3452cc | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (register, 0x4020, 4) | inferred |
| 37 | 0x3452d0 | if ((register, 0x108, 1)) goto (ram, 0x3452dc, 1) |  | (ram, 0x3452dc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3452d4 | (register, 0x4000, 4) = copy((const, 0x10, 4)) | (register, 0x4000, 4) | (const, 0x10, 4) | inferred |
| 39 | 0x3452d8 | branch((ram, 0x345300, 1)) |  | (ram, 0x345300, 1) | inferred |
| 40 | 0x3452e0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x83f2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x83f2, 4) | inferred |
| 41 | 0x3452e4 | if ((register, 0x108, 1)) goto (ram, 0x3452f4, 1) |  | (ram, 0x3452f4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3452ec | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x83f3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x83f3, 4) | inferred |
| 43 | 0x3452f0 | if ((register, 0x108, 1)) goto (ram, 0x3452fc, 1) |  | (ram, 0x3452fc, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3452f4 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 45 | 0x3452f8 | branch((ram, 0x345300, 1)) |  | (ram, 0x345300, 1) | inferred |
| 46 | 0x3452fc | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 47 | 0x345300 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x49a00, 4), (unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 48 | 0x34530c | (register, 0x4000, 8) = (ram, 0x319260, 8)((register, 0x4000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4038, 1)) | (register, 0x4000, 8) | (ram, 0x319260, 8), (register, 0x4000, 4), (register, 0x4018, 4), (... | inferred |
| 49 | 0x34530c | (ram, 0x952120, 4) = indirect((unique, 0x1000010c, 4), (const, 0x76, 4)) | (ram, 0x952120, 4) | (unique, 0x1000010c, 4), (const, 0x76, 4) | inferred |
| 50 | 0x34530c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x76, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x76, 4) | inferred |
| 51 | 0x34530c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x76, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x76, 4) | inferred |
| 52 | 0x345310 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 53 | 0x345310 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x78, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x78, 4) | inferred |
| 54 | 0x345310 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x78, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x78, 4) | inferred |
| 55 | 0x345310 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x78, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x78, 4) | inferred |
| 56 | 0x345314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 57 | 0x345314 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x345320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x345320 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 60 | 0x345324 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 61 | 0x345324 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x83, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x83, 4) | inferred |
| 62 | 0x345324 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x83, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x83, 4) | inferred |
| 63 | 0x345324 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x83, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x83, 4) | inferred |
| 64 | 0x345330 | (unique, 0x100000de, 1) = int_less((unique, 0x100000df, 4), (const, 0x4, 4)) | (unique, 0x100000de, 1) | (unique, 0x100000df, 4), (const, 0x4, 4) | inferred |
| 65 | 0x345330 | if ((unique, 0x100000de, 1)) goto (ram, 0x345428, 1) |  | (ram, 0x345428, 1), (unique, 0x100000de, 1) | inferred |
| 66 | 0x345330 | (unique, 0x100000df, 4) = phi((ram, 0x952120, 4), (unique, 0x1000010c, 4)) | (unique, 0x100000df, 4) | (ram, 0x952120, 4), (unique, 0x1000010c, 4) | inferred |
| 67 | 0x345330 | (unique, 0x100000e3, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (unique, 0x100000e3, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 68 | 0x345330 | (unique, 0x100000e4, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (unique, 0x100000e4, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 69 | 0x345348 | goto *((unique, 0x100000df, 4)) |  | (unique, 0x100000df, 4) | inferred |
| 70 | 0x34534c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 71 | 0x345360 | (ram, 0x343b28, 8)((register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4030, 8), (unique, 0x23700, 8)) |  | (ram, 0x343b28, 8), (register, 0x4010, 4), (register, 0x4018, 4), (... | inferred |
| 72 | 0x345360 | (ram, 0x952120, 4) = indirect((unique, 0x100000df, 4), (const, 0x1d1, 4)) | (ram, 0x952120, 4) | (unique, 0x100000df, 4), (const, 0x1d1, 4) | inferred |
| 73 | 0x345360 | (ram, 0x996133, 1) = indirect((unique, 0x100000e3, 1), (const, 0x1d1, 4)) | (ram, 0x996133, 1) | (unique, 0x100000e3, 1), (const, 0x1d1, 4) | inferred |
| 74 | 0x345360 | (ram, 0x996134, 1) = indirect((unique, 0x100000e4, 1), (const, 0x1d1, 4)) | (ram, 0x996134, 1) | (unique, 0x100000e4, 1), (const, 0x1d1, 4) | inferred |
| 75 | 0x345364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 76 | 0x345370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 77 | 0x345370 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x345374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x345374 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 80 | 0x345378 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4030, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 81 | 0x345378 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x1dc, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x1dc, 4) | inferred |
| 82 | 0x345378 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x1dc, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x1dc, 4) | inferred |
| 83 | 0x345378 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1dc, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1dc, 4) | inferred |
| 84 | 0x34537c | branch((ram, 0x345428, 1)) |  | (ram, 0x345428, 1) | inferred |
| 85 | 0x345384 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x83f0, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x83f0, 4) | inferred |
| 86 | 0x345388 | if ((register, 0x108, 1)) goto (ram, 0x3453d0, 1) |  | (ram, 0x3453d0, 1), (register, 0x108, 1) | inferred |
| 87 | 0x34538c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (register, 0x4020, 4) | inferred |
| 88 | 0x345390 | if ((register, 0x108, 1)) goto (ram, 0x3453d0, 1) |  | (ram, 0x3453d0, 1), (register, 0x108, 1) | inferred |
| 89 | 0x3453a0 | (ram, 0x343f1c, 8)((register, 0x4018, 4), (register, 0x4018, 4), (register, 0x4030, 8)) |  | (ram, 0x343f1c, 8), (register, 0x4018, 4), (register, 0x4018, 4), (... | inferred |
| 90 | 0x3453a0 | (ram, 0x952120, 4) = indirect((unique, 0x100000df, 4), (const, 0x19f, 4)) | (ram, 0x952120, 4) | (unique, 0x100000df, 4), (const, 0x19f, 4) | inferred |
| 91 | 0x3453a0 | (ram, 0x996133, 1) = indirect((unique, 0x100000e3, 1), (const, 0x19f, 4)) | (ram, 0x996133, 1) | (unique, 0x100000e3, 1), (const, 0x19f, 4) | inferred |
| 92 | 0x3453a0 | (ram, 0x996134, 1) = indirect((unique, 0x100000e4, 1), (const, 0x19f, 4)) | (ram, 0x996134, 1) | (unique, 0x100000e4, 1), (const, 0x19f, 4) | inferred |
| 93 | 0x3453a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 94 | 0x3453a4 | (ram, 0x952120, 4) = phi((unique, 0x100000df, 4), (ram, 0x952120, 4)) | (ram, 0x952120, 4) | (unique, 0x100000df, 4), (ram, 0x952120, 4) | inferred |
| 95 | 0x3453a4 | (ram, 0x996133, 1) = phi((unique, 0x100000e3, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (unique, 0x100000e3, 1), (ram, 0x996133, 1) | inferred |
| 96 | 0x3453a4 | (ram, 0x996134, 1) = phi((unique, 0x100000e4, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (unique, 0x100000e4, 1), (ram, 0x996134, 1) | inferred |
| 97 | 0x3453b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 98 | 0x3453b4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x3453c4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x3453c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 101 | 0x3453cc | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4030, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 102 | 0x3453cc | return  |  | (const, 0x1, 4) | inferred |
| 103 | 0x3453cc | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x1c4, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x1c4, 4) | inferred |
| 104 | 0x3453cc | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 105 | 0x3453cc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x1c4, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x1c4, 4) | inferred |
| 106 | 0x3453cc | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 107 | 0x3453cc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x1c4, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x1c4, 4) | inferred |
| 108 | 0x3453cc | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 109 | 0x3453d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 110 | 0x3453e4 | (register, 0x4000, 8) = (ram, 0x3440cc, 8)((register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3440cc, 8), (register, 0x4010, 4), (register, 0x4018, 4), (... | inferred |
| 111 | 0x3453e4 | (ram, 0x952120, 4) = indirect((unique, 0x100000df, 4), (const, 0x16a, 4)) | (ram, 0x952120, 4) | (unique, 0x100000df, 4), (const, 0x16a, 4) | inferred |
| 112 | 0x3453e4 | (ram, 0x996133, 1) = indirect((unique, 0x100000e3, 1), (const, 0x16a, 4)) | (ram, 0x996133, 1) | (unique, 0x100000e3, 1), (const, 0x16a, 4) | inferred |
| 113 | 0x3453e4 | (ram, 0x996134, 1) = indirect((unique, 0x100000e4, 1), (const, 0x16a, 4)) | (ram, 0x996134, 1) | (unique, 0x100000e4, 1), (const, 0x16a, 4) | inferred |
| 114 | 0x3453e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 115 | 0x3453f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 116 | 0x3453f0 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3453f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x3453f4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3453f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3453f8 | if ((unique, 0x31600, 1)) goto (ram, 0x345418, 1) |  | (ram, 0x345418, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x345408 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40a0, 8)... | inferred |
| 122 | 0x345408 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x179, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x179, 4) | inferred |
| 123 | 0x345408 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x179, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x179, 4) | inferred |
| 124 | 0x345408 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x179, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x179, 4) | inferred |
| 125 | 0x345410 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x345410 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x17c, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x17c, 4) | inferred |
| 127 | 0x345410 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x17c, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x17c, 4) | inferred |
| 128 | 0x345410 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x17c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x17c, 4) | inferred |
| 129 | 0x345414 | branch((ram, 0x345428, 1)) |  | (ram, 0x345428, 1) | inferred |
| 130 | 0x345424 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4030, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x40a0, 8)... | inferred |
| 131 | 0x345424 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x183, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x183, 4) | inferred |
| 132 | 0x345424 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x183, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x183, 4) | inferred |
| 133 | 0x345424 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x183, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x183, 4) | inferred |
| 134 | 0x345428 | (ram, 0x952120, 4) = phi((unique, 0x100000df, 4), (ram, 0x952120, 4), (ram, 0x952120, 4), (ram, 0x952120, 4)) | (ram, 0x952120, 4) | (unique, 0x100000df, 4), (ram, 0x952120, 4), (ram, 0x952120, 4), (r... | inferred |
| 135 | 0x345428 | (ram, 0x996133, 1) = phi((unique, 0x100000e3, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (unique, 0x100000e3, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (r... | inferred |
| 136 | 0x345428 | (ram, 0x996134, 1) = phi((unique, 0x100000e4, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (unique, 0x100000e4, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (r... | inferred |
| 137 | 0x34543c | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x34543c | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 139 | 0x34543c | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 140 | 0x34543c | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3451d4\n0x345214"]
    BB1["Block 1\n0x345230\n0x345234"]
    BB2["Block 2\n0x345218\n0x345224"]
    BB3["Block 3\n0x345244\n0x345250"]
    BB4["Block 4\n0x345250\n0x345250"]
    BB5["Block 5\n0x345228\n0x34522c"]
    BB6["Block 6\n0x345254\n0x34525c"]
    BB7["Block 7\n0x345234\n0x345234"]
    BB8["Block 8\n0x345260\n0x34527c"]
    BB9["Block 9\n0x3452c0\n0x3452c8"]
    BB10["Block 10\n0x3452cc\n0x3452d0"]
    BB11["Block 11\n0x3452dc\n0x3452e4"]
    BB12["Block 12\n0x3452e8\n0x3452f0"]
    BB13["Block 13\n0x3452f4\n0x3452f8"]
    BB14["Block 14\n0x3452d4\n0x3452d8"]
    BB15["Block 15\n0x3452a0\n0x3452ac"]
    BB16["Block 16\n0x3452fc\n0x3452fc"]
    BB17["Block 17\n0x3452b0\n0x3452bc"]
    BB18["Block 18\n0x345280\n0x345298"]
    BB19["Block 19\n0x345298\n0x345298"]
    BB20["Block 20\n0x345300\n0x345330"]
    BB21["Block 21\n0x345330\n0x345330"]
    BB22["Block 22\n0x345334\n0x345348"]
    BB23["Block 23\n0x345380\n0x345388"]
    BB24["Block 24\n0x34538c\n0x345390"]
    BB25["Block 25\n0x345394\n0x3453a0"]
    BB26["Block 26\n0x3453d0\n0x3453f8"]
    BB27["Block 27\n0x345418\n0x345424"]
    BB28["Block 28\n0x3453fc\n0x345414"]
    BB29["Block 29\n0x34534c\n0x34537c"]
    BB30["Block 30\n0x3453a4\n0x3453cc"]
    BB31["Block 31\n0x345428\n0x34543c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"switch case"| BB18
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"switch case"| BB30
    BB22 -->|"switch case"| BB29
    BB22 -->|"switch case"| BB23
    BB22 -->|"switch case"| BB26
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3451d4 | 0x345214 | 0 | 2 |
| 1 | 0x345230 | 0x345234 | 1 | 1 |
| 2 | 0x345218 | 0x345224 | 1 | 2 |
| 3 | 0x345244 | 0x345250 | 1 | 2 |
| 4 | 0x345250 | 0x345250 | 1 | 1 |
| 5 | 0x345228 | 0x34522c | 1 | 1 |
| 6 | 0x345254 | 0x34525c | 3 | 1 |
| 7 | 0x345234 | 0x345234 | 2 | 2 |
| 8 | 0x345260 | 0x34527c | 1 | 5 |
| 9 | 0x3452c0 | 0x3452c8 | 1 | 2 |
| 10 | 0x3452cc | 0x3452d0 | 1 | 2 |
| 11 | 0x3452dc | 0x3452e4 | 3 | 2 |
| 12 | 0x3452e8 | 0x3452f0 | 1 | 2 |
| 13 | 0x3452f4 | 0x3452f8 | 2 | 1 |
| 14 | 0x3452d4 | 0x3452d8 | 1 | 1 |
| 15 | 0x3452a0 | 0x3452ac | 1 | 2 |
| 16 | 0x3452fc | 0x3452fc | 3 | 1 |
| 17 | 0x3452b0 | 0x3452bc | 1 | 1 |
| 18 | 0x345280 | 0x345298 | 1 | 2 |
| 19 | 0x345298 | 0x345298 | 1 | 1 |
| 20 | 0x345300 | 0x345330 | 6 | 1 |
| 21 | 0x345330 | 0x345330 | 2 | 2 |
| 22 | 0x345334 | 0x345348 | 1 | 4 |
| 23 | 0x345380 | 0x345388 | 1 | 2 |
| 24 | 0x34538c | 0x345390 | 1 | 2 |
| 25 | 0x345394 | 0x3453a0 | 1 | 1 |
| 26 | 0x3453d0 | 0x3453f8 | 3 | 2 |
| 27 | 0x345418 | 0x345424 | 1 | 1 |
| 28 | 0x3453fc | 0x345414 | 1 | 1 |
| 29 | 0x34534c | 0x34537c | 1 | 1 |
| 30 | 0x3453a4 | 0x3453cc | 2 | 0 |
| 31 | 0x345428 | 0x34543c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x3451d4\n0x345217"]
    BB1["Block 1\n0x345218\n0x345227"]
    BB2["Block 2\n0x345228\n0x34522f"]
    BB3["Block 3\n0x345230\n0x345237"]
    BB4["Block 4\n0x345238\n0x34523f"]
    BB5["Block 5\n0x345240\n0x345243"]
    BB6["Block 6\n0x345244\n0x345253"]
    BB7["Block 7\n0x345254\n0x34525f"]
    BB8["Block 8\n0x345260\n0x345267"]
    BB9["Block 9\n0x345268\n0x34527b"]
    BB10["Block 10\n0x34527c\n0x34527f"]
    BB11["Block 11\n0x345280\n0x34529f"]
    BB12["Block 12\n0x3452a0\n0x3452af"]
    BB13["Block 13\n0x3452b0\n0x3452bf"]
    BB14["Block 14\n0x3452c0\n0x3452cb"]
    BB15["Block 15\n0x3452cc\n0x3452d3"]
    BB16["Block 16\n0x3452d4\n0x3452db"]
    BB17["Block 17\n0x3452dc\n0x3452e7"]
    BB18["Block 18\n0x3452e8\n0x3452f3"]
    BB19["Block 19\n0x3452f4\n0x3452fb"]
    BB20["Block 20\n0x3452fc\n0x3452ff"]
    BB21["Block 21\n0x345300\n0x345333"]
    BB22["Block 22\n0x345334\n0x345347"]
    BB23["Block 23\n0x345348\n0x34534b"]
    BB24["Block 24\n0x34534c\n0x34537f"]
    BB25["Block 25\n0x345380\n0x34538b"]
    BB26["Block 26\n0x34538c\n0x345393"]
    BB27["Block 27\n0x345394\n0x3453a3"]
    BB28["Block 28\n0x3453a4\n0x3453cf"]
    BB29["Block 29\n0x3453d0\n0x3453fb"]
    BB30["Block 30\n0x3453fc\n0x345417"]
    BB31["Block 31\n0x345418\n0x345427"]
    BB32["Block 32\n0x345428\n0x34543f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB12
    BB10 -->|"COMPUTED JUMP"| BB14
    BB10 -->|"COMPUTED JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB28
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB25
    BB23 -->|"COMPUTED JUMP"| BB29
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3451d4 | 0x345217 | 17 |
| 1 | 0x345218 | 0x345227 | 4 |
| 2 | 0x345228 | 0x34522f | 2 |
| 3 | 0x345230 | 0x345237 | 2 |
| 4 | 0x345238 | 0x34523f | 2 |
| 5 | 0x345240 | 0x345243 | 1 |
| 6 | 0x345244 | 0x345253 | 4 |
| 7 | 0x345254 | 0x34525f | 3 |
| 8 | 0x345260 | 0x345267 | 2 |
| 9 | 0x345268 | 0x34527b | 5 |
| 10 | 0x34527c | 0x34527f | 1 |
| 11 | 0x345280 | 0x34529f | 8 |
| 12 | 0x3452a0 | 0x3452af | 4 |
| 13 | 0x3452b0 | 0x3452bf | 4 |
| 14 | 0x3452c0 | 0x3452cb | 3 |
| 15 | 0x3452cc | 0x3452d3 | 2 |
| 16 | 0x3452d4 | 0x3452db | 2 |
| 17 | 0x3452dc | 0x3452e7 | 3 |
| 18 | 0x3452e8 | 0x3452f3 | 3 |
| 19 | 0x3452f4 | 0x3452fb | 2 |
| 20 | 0x3452fc | 0x3452ff | 1 |
| 21 | 0x345300 | 0x345333 | 13 |
| 22 | 0x345334 | 0x345347 | 5 |
| 23 | 0x345348 | 0x34534b | 1 |
| 24 | 0x34534c | 0x34537f | 13 |
| 25 | 0x345380 | 0x34538b | 3 |
| 26 | 0x34538c | 0x345393 | 2 |
| 27 | 0x345394 | 0x3453a3 | 4 |
| 28 | 0x3453a4 | 0x3453cf | 11 |
| 29 | 0x3453d0 | 0x3453fb | 11 |
| 30 | 0x3453fc | 0x345417 | 7 |
| 31 | 0x345418 | 0x345427 | 4 |
| 32 | 0x345428 | 0x34543f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 8 | 15 |
| 8 | 16 |
| 15 | 17 |
| 8 | 18 |
| 18 | 19 |
| 8 | 20 |
| 7 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |
| 22 | 29 |
| 22 | 30 |
| 21 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 5 | 0..4 | 18, 15, 9, 11, 16 | out_edges=5 |
| cfg_multiway | 22 | — | 4 | 0..3 | 30, 29, 23, 26 | out_edges=4 |
| jump_table_candidate | 8 | 0x34527c | None | unknown |  | LOAD |
| jump_table_candidate | 22 | 0x345348 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageSize | typedef GLsizei int |
| parameter | data | void * |
| parameter | hasMips | bool |
| parameter | target | RQTexture * * |
| parameter | level | typedef GLint int |
| parameter | internalformat | typedef GLenum uint |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319260, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x343b28, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x343f1c, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3440cc, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    wrapped_glCompressedTexImage2D["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> wrapped_glCompressedTexImage2D
    Create_callee["Create"]
    wrapped_glCompressedTexImage2D -->|"call"| Create_callee
    None_callee[""]
    wrapped_glCompressedTexImage2D --->|"indirect"| None_callee
    dxtSwizzler_InlineSwizzleATC_callee["dxtSwizzler_InlineSwizzleATC"]
    wrapped_glCompressedTexImage2D -->|"call"| dxtSwizzler_InlineSwizzleATC_callee
    None_callee[""]
    wrapped_glCompressedTexImage2D --->|"indirect"| None_callee
    dxtSwizzler_SwizzlePVR_callee["dxtSwizzler_SwizzlePVR"]
    wrapped_glCompressedTexImage2D -->|"call"| dxtSwizzler_SwizzlePVR_callee
    None_callee[""]
    wrapped_glCompressedTexImage2D --->|"indirect"| None_callee
    dxtSwizzler_CreateUncompressedTexture16_callee["dxtSwizzler_CreateUncompressedTexture16"]
    wrapped_glCompressedTexImage2D -->|"call"| dxtSwizzler_CreateUncompressedTexture16_callee
    None_callee[""]
    wrapped_glCompressedTexImage2D --->|"indirect"| None_callee
    free_callee["free"]
    wrapped_glCompressedTexImage2D -->|"call"| free_callee
    None_callee[""]
    wrapped_glCompressedTexImage2D --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x321470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `RQTexture` | `0x319260` | `0x34530c` | No | Yes | Create |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x345324` | Yes | No |  |
| `dxtSwizzler_InlineSwizzleATC` | `—` | `0x343b28` | `0x345360` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x345378` | Yes | No |  |
| `dxtSwizzler_SwizzlePVR` | `—` | `0x343f1c` | `0x3453a0` | No | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x3453cc` | Yes | No |  |
| `dxtSwizzler_CreateUncompressedTexture16` | `—` | `0x3440cc` | `0x3453e4` | No | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x345408` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x345410` | No | Yes | free |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x345424` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ae8` | — | — | DATA | No | Yes |
| `0x32147c` | wrapped_glCompressedTexImage2D | — | COMPUTED_CALL | Yes | Yes |
| `0x867118` | — | — | INDIRECTION | No | Yes |
| `0x888e28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | wrapped_glCompressedTexImage2D | — | WRITE | Yes | Yes |
