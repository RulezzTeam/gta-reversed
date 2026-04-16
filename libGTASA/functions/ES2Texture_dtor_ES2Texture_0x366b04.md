# Function: `~ES2Texture`

> **Qualified Name:** `ES2Texture::~ES2Texture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366b04` |
| **Signature** | `void ~ES2Texture(ES2Texture * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x366b04` .. `0x366c23` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:193
DWARF DIE: b8849
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ES2Texture(ES2Texture * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366b04
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void ~ES2Texture(ES2Texture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * CALLEE: glDeleteTextures @ 0x329180 | <EXTERNAL>
 * CALLEE: GetTextureSize @ 0x31ed80 | RQTexture
 * CALLEE: PutResource @ 0x3206b0 | ES2ResourceContainer
 * TYPE: ES2Texture * | ES2Texture
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: uint | uint
 * TYPE: GLuint * | GLuint
 * TYPE: ulong | ulong
 */

/* RQES2Texture.cpp:193
   DWARF DIE: b8849
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ES2Texture(ES2Texture * this) */

void __thiscall ES2Texture::~ES2Texture(ES2Texture *this)

{
  GLuint id;
  uint size;
  GLuint *pGVar1;
  ulong uVar2;
  
  uVar2 = 0;
  pGVar1 = &this->texID;
  (this->super_RQTexture)._vptr_RQTexture = (_func_int **)&PTR__ES2Texture_009221d8;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
    if ((boundTextures[uVar2] != 0) && (boundTextures[uVar2] == *pGVar1)) {
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force)
                       Begin: inline void SetActiveTextureSlot(GLuint slotID) */
      if (uVar2 != curActiveTexture) {
        glActiveTexture((GLuint)uVar2 + 0x84c0);
        curActiveTexture = (GLuint)uVar2;
      }
      glBindTexture(0xde1,0);
      boundTextures[uVar2] = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 8);
                    /* Begin: lexical_block_1
                       Unresolved local var: uint i@[???] */
  id = *pGVar1;
  if (activeTextures[0] == id) {
    activeTextures[0] = 0;
  }
  if (activeTextures[1] == id) {
    activeTextures[1] = 0;
  }
  if (activeTextures[2] == id) {
    activeTextures[2] = 0;
  }
  if ((this->super_RQTexture).target != (RQRenderTarget *)0x0) {
    glDeleteTextures(1,pGVar1);
    return;
  }
  size = RQTexture::GetTextureSize
                   ((this->super_RQTexture).width,(this->super_RQTexture).height,
                    (this->super_RQTexture).format);
  ES2ResourceContainer::PutResource(&es2TexPool.super_ES2ResourceContainer,id,size);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366b3c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x366b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10000104, 8)` | Store value to memory address |
| 2 | `0x366b40` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x366b40` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x366b40` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x366b40` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x366b40` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x9221d8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x366b40` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x366b40` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x366b40` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x366b40` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 11 | `0x366b48` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x366b48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x366b48` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x366b48` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x366b48` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x366b48` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x366b48` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x95233c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x366b48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005c, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x366b4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x366b4c` | **CBRANCH** | `` | `(ram, 0x366b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x366b50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 22 | `0x366b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 23 | `0x366b58` | **CBRANCH** | `` | `(ram, 0x366b84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x366b5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x952338, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x366b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 26 | `0x366b64` | **CBRANCH** | `` | `(ram, 0x366b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x366b64` | **COPY** | `(unique, 0x100000fc, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 28 | `0x366b68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (const, 0x84c0, 4)` | Integer addition |
| 29 | `0x366b68` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x366b6c` | **CALL** | `` | `(ram, 0x31f6c0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 31 | `0x366b6c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x366b6c` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x366b6c` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x366b6c` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x366b70` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 36 | `0x366b74` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x366b74` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x366b74` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x366b74` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x366b7c` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (const, 0x0, 8)` | Direct function call |
| 41 | `0x366b7c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x366b7c` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x366b7c` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x366b7c` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x366b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x366b80` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x366b80` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x366b80` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x366b80` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x366b80` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x95233c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x366b80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x366b84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x366b84` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x366b84` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x366b84` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x366b84` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x366b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 58 | `0x366b8c` | **CBRANCH** | `` | `(ram, 0x366b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x366b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 60 | `0x366ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a1e0, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 61 | `0x366ba4` | **CBRANCH** | `` | `(ram, 0x366bac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x366ba8` | **COPY** | `(ram, 0x99a1e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x366bac` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x366bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a1e4, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 65 | `0x366bb4` | **CBRANCH** | `` | `(ram, 0x366bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x366bb8` | **COPY** | `(ram, 0x99a1e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x366bbc` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x366bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a1e8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 69 | `0x366bc4` | **CBRANCH** | `` | `(ram, 0x366bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x366bc8` | **COPY** | `(ram, 0x99a1e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x366bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x366bcc` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x366bcc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x366bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x366bd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x366bd0` | **CBRANCH** | `` | `(ram, 0x366bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x366bec` | **CALL** | `` | `(ram, 0x329180, 8), (const, 0x1, 8), (register, 0x40a0, 8)` | Direct function call |
| 78 | `0x366bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x366bec` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x366bec` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 81 | `0x366bec` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x366bec` | **COPY** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4)` | Direct copy/assignment of a value |
| 83 | `0x366bec` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x366bec` | **COPY** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4)` | Direct copy/assignment of a value |
| 85 | `0x366bec` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x366bec` | **COPY** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4)` | Direct copy/assignment of a value |
| 87 | `0x366bf0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 88 | `0x366bf0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 89 | `0x366bf0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x366bf0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x366bf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x366bf0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x366bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x366bf4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x366bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x366bf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (uniq...` | Direct function call |
| 97 | `0x366bf8` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x366bf8` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x366bf8` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x366bf8` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x366c20` | **CALL** | `` | `(ram, 0x3206b0, 8), (unique, 0x1000010c, 8), (unique, 0x48f00, 4), (r...` | Direct function call |
| 102 | `0x366c20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x366c20` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x366c20` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 105 | `0x366c20` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x366c20` | **COPY** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4)` | Direct copy/assignment of a value |
| 107 | `0x366c20` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x366c20` | **COPY** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4)` | Direct copy/assignment of a value |
| 109 | `0x366c20` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x366c20` | **COPY** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4)` | Direct copy/assignment of a value |
| 111 | `0x366c20` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x99a1c0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x366c20` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 614 | 624 | 10 |
| id | (unique, 0x48f00, 4) | ? | — | 136 | 266 | 130 |
| size | (register, 0x4000, 4) | ? | — | 234 | 266 | 32 |
| pGVar1 | (register, 0x40a0, 8) | ? | — | 64 | 614 | 550 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 116 | 463 | 347 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 84 | 617 | 533 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 49 | 463 | 414 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Texture * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 8) | 0x366b48 | PTRADD@0x366b48, INT_NOTEQUAL@0x366b60, SUBPIECE@0x366b68, PTRADD@0x366b80, INT_ADD@0x3... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366b04 | — |
| block_1 | BlockNode | B1 | 0x366b48 | — |
| block_2 | BlockNode | B2 | 0x366b50 | — |
| block_3 | BlockNode | B3 | 0x366b5c | — |
| block_4 | BlockNode | B4 | 0x366b68 | — |
| block_5 | BlockNode | B5 | 0x366b74 | — |
| block_6 | BlockNode | B6 | 0x366b84 | — |
| block_7 | BlockNode | B7 | 0x366b90 | — |
| block_8 | BlockNode | B8 | 0x366ba8 | — |
| block_9 | BlockNode | B9 | 0x366bac | — |
| block_10 | BlockNode | B10 | 0x366bb8 | — |
| block_11 | BlockNode | B11 | 0x366bbc | — |
| block_12 | BlockNode | B12 | 0x366bc8 | — |
| block_13 | BlockNode | B13 | 0x366bcc | — |
| block_14 | BlockNode | B14 | 0x366bf0 | — |
| block_15 | BlockNode | B15 | 0x366bd4 | — |
| stmt_0 | StmtNode | assignment | 0x366b3c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x366b40 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10000104, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x366b40 | 2 |
| expr_5 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x366b40 | 3 |
| expr_7 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x366b40 | 4 |
| expr_9 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x366b40 | 5 |
| expr_11 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x366b40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x9221d8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x366b40 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x366b40 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x366b40 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x366b40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | load | 0x366b48 | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x366b48 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x366b48 | 13 |
| expr_27 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x366b48 | 14 |
| expr_29 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x366b48 | 15 |
| expr_31 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x366b48 | 16 |
| expr_33 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x366b48 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x95233c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x366b48 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005c, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x366b4c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x366b4c | 20 |
| expr_41 | ExprNode | None (ram, 0x366b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x366b50 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x366b54 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x366b58 | 23 |
| expr_47 | ExprNode | None (ram, 0x366b84, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x366b5c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (ram, 0x952338, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x366b60 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x366b64 | 26 |
| expr_53 | ExprNode | None (ram, 0x366b74, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x366b64 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fc, 4) (ram, 0x952338, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x366b68 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (const, 0x84c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x366b68 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x366b6c | 30 |
| expr_61 | ExprNode | None (ram, 0x31f6c0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x366b6c | 31 |
| expr_63 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x366b6c | 32 |
| expr_65 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x366b6c | 33 |
| expr_67 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x366b6c | 34 |
| expr_69 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x62, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x366b70 | 35 |
| expr_71 | ExprNode | (unique, 0x10000100, 4) (register, 0x40a8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x366b74 | 36 |
| expr_73 | ExprNode | (ram, 0x952338, 4) (unique, 0x100000fc, 4), (unique, 0x10000100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x366b74 | 37 |
| expr_75 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x366b74 | 38 |
| expr_77 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x366b74 | 39 |
| expr_79 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_80 | StmtNode | call | 0x366b7c | 40 |
| expr_81 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x366b7c | 41 |
| expr_83 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x366b7c | 42 |
| expr_85 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x366b7c | 43 |
| expr_87 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x366b7c | 44 |
| expr_89 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | store | 0x366b80 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x366b80 | 46 |
| expr_93 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x366b80 | 47 |
| expr_95 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x366b80 | 48 |
| expr_97 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x366b80 | 49 |
| expr_99 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x70, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x366b80 | 50 |
| expr_101 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x95233c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x366b80 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x366b84 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x366b84 | 53 |
| expr_107 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x366b84 | 54 |
| expr_109 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x366b84 | 55 |
| expr_111 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x366b84 | 56 |
| expr_113 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x366b88 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x366b8c | 58 |
| expr_117 | ExprNode | None (ram, 0x366b48, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x366b98 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x366ba0 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0x99a1e0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x366ba4 | 61 |
| expr_123 | ExprNode | None (ram, 0x366bac, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x366ba8 | 62 |
| expr_125 | ExprNode | (ram, 0x99a1e0, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x366bac | 63 |
| expr_127 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x366bb0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0x99a1e4, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x366bb4 | 65 |
| expr_131 | ExprNode | None (ram, 0x366bbc, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x366bb8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a1e4, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x366bbc | 67 |
| expr_135 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x366bc0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (ram, 0x99a1e8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x366bc4 | 69 |
| expr_139 | ExprNode | None (ram, 0x366bcc, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x366bc8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a1e8, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x366bcc | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x366bcc | 72 |
| expr_145 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x366bcc | 73 |
| expr_147 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x366bcc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x366bd0 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x366bd0 | 76 |
| expr_153 | ExprNode | None (ram, 0x366bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x366bec | 77 |
| expr_155 | ExprNode | None (ram, 0x329180, 8), (const, 0x1, 8), (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x366bec | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x366bec | 79 |
| expr_159 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xdc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x366bec | 80 |
| expr_161 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x366bec | 81 |
| expr_163 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0xdc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x366bec | 82 |
| expr_165 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x366bec | 83 |
| expr_167 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0xdc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x366bec | 84 |
| expr_169 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x366bec | 85 |
| expr_171 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0xdc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x366bec | 86 |
| expr_173 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4) | — | — |
| stmt_174 | StmtNode | load | 0x366bf0 | 87 |
| expr_175 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x366bf0 | 88 |
| expr_177 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x366bf0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x366bf0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x366bf0 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x366bf0 | 92 |
| expr_185 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000b4, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | load | 0x366bf4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x366bf4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x366bf4 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | call | 0x366bf8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_194 | StmtNode | assignment | 0x366bf8 | 97 |
| expr_195 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xea, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x366bf8 | 98 |
| expr_197 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0xea, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x366bf8 | 99 |
| expr_199 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0xea, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x366bf8 | 100 |
| expr_201 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0xea, 4) | — | — |
| stmt_202 | StmtNode | call | 0x366c20 | 101 |
| expr_203 | ExprNode | None (ram, 0x3206b0, 8), (unique, 0x1000010c, 8), (unique, 0x48f00, 4), (regi... | — | — |
| stmt_204 | StmtNode | return | 0x366c20 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x366c20 | 103 |
| expr_207 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x10a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x366c20 | 104 |
| expr_209 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x366c20 | 105 |
| expr_211 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x10a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x366c20 | 106 |
| expr_213 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x366c20 | 107 |
| expr_215 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x10a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x366c20 | 108 |
| expr_217 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x366c20 | 109 |
| expr_219 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x10a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x366c20 | 110 |
| expr_221 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x366c20 | 111 |
| expr_223 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x99a1c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x366c20 | 112 |
| expr_225 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000006c, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366b3c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x366b40 | *((unique, 0x100000d4, 8)) = (unique, 0x10000104, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (unique, 0x10000104, 8) | exact |
| 2 | 0x366b40 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x35, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x35, 4) | inferred |
| 3 | 0x366b40 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x35, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x35, 4) | inferred |
| 4 | 0x366b40 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x35, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x35, 4) | inferred |
| 5 | 0x366b40 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x35, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x35, 4) | inferred |
| 6 | 0x366b40 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x9221d8, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x9221d8, 8) | inferred |
| 7 | 0x366b40 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x366b40 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x366b40 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x366b40 | (unique, 0x10000104, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000054, 8) | inferred |
| 11 | 0x366b48 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x366b48 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x366b48 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 14 | 0x366b48 | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 15 | 0x366b48 | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 16 | 0x366b48 | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 17 | 0x366b48 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x95233c, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x95233c, 8) | inferred |
| 18 | 0x366b48 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005c, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 19 | 0x366b4c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x366b4c | if ((unique, 0x31500, 1)) goto (ram, 0x366b84, 1) |  | (ram, 0x366b84, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x366b50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 22 | 0x366b54 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x366b58 | if ((register, 0x108, 1)) goto (ram, 0x366b84, 1) |  | (ram, 0x366b84, 1), (register, 0x108, 1) | inferred |
| 24 | 0x366b5c | (register, 0x4040, 8) = int_zext((ram, 0x952338, 4)) | (register, 0x4040, 8) | (ram, 0x952338, 4) | inferred |
| 25 | 0x366b60 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x366b64 | if ((register, 0x108, 1)) goto (ram, 0x366b74, 1) |  | (ram, 0x366b74, 1), (register, 0x108, 1) | inferred |
| 27 | 0x366b64 | (unique, 0x100000fc, 4) = copy((ram, 0x952338, 4)) | (unique, 0x100000fc, 4) | (ram, 0x952338, 4) | inferred |
| 28 | 0x366b68 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (const, 0x84c0, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (const, 0x84c0, 4) | exact |
| 29 | 0x366b68 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 30 | 0x366b6c | (ram, 0x31f6c0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31f6c0, 8), (unique, 0x23d00, 4) | inferred |
| 31 | 0x366b6c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x62, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x62, 4) | inferred |
| 32 | 0x366b6c | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x62, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x62, 4) | inferred |
| 33 | 0x366b6c | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x62, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x62, 4) | inferred |
| 34 | 0x366b6c | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x62, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x62, 4) | inferred |
| 35 | 0x366b70 | (unique, 0x10000100, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000100, 4) | (register, 0x40a8, 4) | inferred |
| 36 | 0x366b74 | (ram, 0x952338, 4) = phi((unique, 0x100000fc, 4), (unique, 0x10000100, 4)) | (ram, 0x952338, 4) | (unique, 0x100000fc, 4), (unique, 0x10000100, 4) | inferred |
| 37 | 0x366b74 | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 38 | 0x366b74 | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 39 | 0x366b74 | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 40 | 0x366b7c | (ram, 0x327be0, 8)((const, 0xde1, 8), (const, 0x0, 8)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x366b7c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x69, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x69, 4) | inferred |
| 42 | 0x366b7c | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x69, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x69, 4) | inferred |
| 43 | 0x366b7c | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x69, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x69, 4) | inferred |
| 44 | 0x366b7c | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x69, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x69, 4) | inferred |
| 45 | 0x366b80 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 46 | 0x366b80 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x70, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x70, 4) | inferred |
| 47 | 0x366b80 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x70, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x70, 4) | inferred |
| 48 | 0x366b80 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x70, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x70, 4) | inferred |
| 49 | 0x366b80 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x70, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x70, 4) | inferred |
| 50 | 0x366b80 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x95233c, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x95233c, 8) | inferred |
| 51 | 0x366b80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 52 | 0x366b84 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 53 | 0x366b84 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 54 | 0x366b84 | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 55 | 0x366b84 | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 56 | 0x366b84 | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 57 | 0x366b88 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 58 | 0x366b8c | if ((register, 0x108, 1)) goto (ram, 0x366b48, 1) |  | (ram, 0x366b48, 1), (register, 0x108, 1) | inferred |
| 59 | 0x366b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 60 | 0x366ba0 | (register, 0x108, 1) = int_equal((ram, 0x99a1e0, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (ram, 0x99a1e0, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x366ba4 | if ((register, 0x108, 1)) goto (ram, 0x366bac, 1) |  | (ram, 0x366bac, 1), (register, 0x108, 1) | inferred |
| 62 | 0x366ba8 | (ram, 0x99a1e0, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1e0, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x366bac | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 64 | 0x366bb0 | (register, 0x108, 1) = int_equal((ram, 0x99a1e4, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (ram, 0x99a1e4, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x366bb4 | if ((register, 0x108, 1)) goto (ram, 0x366bbc, 1) |  | (ram, 0x366bbc, 1), (register, 0x108, 1) | inferred |
| 66 | 0x366bb8 | (ram, 0x99a1e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1e4, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x366bbc | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 68 | 0x366bc0 | (register, 0x108, 1) = int_equal((ram, 0x99a1e8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (ram, 0x99a1e8, 4), (unique, 0x48f00, 4) | inferred |
| 69 | 0x366bc4 | if ((register, 0x108, 1)) goto (ram, 0x366bcc, 1) |  | (ram, 0x366bcc, 1), (register, 0x108, 1) | inferred |
| 70 | 0x366bc8 | (ram, 0x99a1e8, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1e8, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x366bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x366bcc | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 73 | 0x366bcc | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x366bcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x28, 8) | inferred |
| 75 | 0x366bd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x366bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x366bf0, 1) |  | (ram, 0x366bf0, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x366bec | (ram, 0x329180, 8)((const, 0x1, 8), (register, 0x40a0, 8)) |  | (ram, 0x329180, 8), (const, 0x1, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x366bec | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x366bec | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xdc, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xdc, 4) | inferred |
| 80 | 0x366bec | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 81 | 0x366bec | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0xdc, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0xdc, 4) | inferred |
| 82 | 0x366bec | (ram, 0x99a1e0, 4) = copy((ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4) | inferred |
| 83 | 0x366bec | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0xdc, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0xdc, 4) | inferred |
| 84 | 0x366bec | (ram, 0x99a1e4, 4) = copy((ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4) | inferred |
| 85 | 0x366bec | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0xdc, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0xdc, 4) | inferred |
| 86 | 0x366bec | (ram, 0x99a1e8, 4) = copy((ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4) | inferred |
| 87 | 0x366bf0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 88 | 0x366bf0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 89 | 0x366bf0 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x366bf0 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x366bf0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 92 | 0x366bf0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000b4, 8), (const, 0xc, 8) | inferred |
| 93 | 0x366bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x366bf4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x366bf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x14, 8) | inferred |
| 96 | 0x366bf8 | (register, 0x4000, 4) = (ram, 0x31ed80, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (un... | inferred |
| 97 | 0x366bf8 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xea, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xea, 4) | inferred |
| 98 | 0x366bf8 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0xea, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0xea, 4) | inferred |
| 99 | 0x366bf8 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0xea, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0xea, 4) | inferred |
| 100 | 0x366bf8 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0xea, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0xea, 4) | inferred |
| 101 | 0x366c20 | (ram, 0x3206b0, 8)((unique, 0x1000010c, 8), (unique, 0x48f00, 4), (register, 0x4000, 4)) |  | (ram, 0x3206b0, 8), (unique, 0x1000010c, 8), (unique, 0x48f00, 4), ... | inferred |
| 102 | 0x366c20 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x366c20 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x10a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x10a, 4) | inferred |
| 104 | 0x366c20 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 105 | 0x366c20 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x10a, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x10a, 4) | inferred |
| 106 | 0x366c20 | (ram, 0x99a1e0, 4) = copy((ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4) | inferred |
| 107 | 0x366c20 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x10a, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x10a, 4) | inferred |
| 108 | 0x366c20 | (ram, 0x99a1e4, 4) = copy((ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4) | inferred |
| 109 | 0x366c20 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x10a, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x10a, 4) | inferred |
| 110 | 0x366c20 | (ram, 0x99a1e8, 4) = copy((ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4) | inferred |
| 111 | 0x366c20 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x99a1c0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x99a1c0, 8) | inferred |
| 112 | 0x366c20 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 4)) | (unique, 0x1000010c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x366b04\n0x366b44"]
    BB1["Block 1\n0x366b48\n0x366b4c"]
    BB2["Block 2\n0x366b50\n0x366b58"]
    BB3["Block 3\n0x366b5c\n0x366b64"]
    BB4["Block 4\n0x366b68\n0x366b70"]
    BB5["Block 5\n0x366b74\n0x366b80"]
    BB6["Block 6\n0x366b84\n0x366b8c"]
    BB7["Block 7\n0x366b90\n0x366ba4"]
    BB8["Block 8\n0x366ba8\n0x366ba8"]
    BB9["Block 9\n0x366bac\n0x366bb4"]
    BB10["Block 10\n0x366bb8\n0x366bb8"]
    BB11["Block 11\n0x366bbc\n0x366bc4"]
    BB12["Block 12\n0x366bc8\n0x366bc8"]
    BB13["Block 13\n0x366bcc\n0x366bd0"]
    BB14["Block 14\n0x366bf0\n0x366c20"]
    BB15["Block 15\n0x366bd4\n0x366bec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366b04 | 0x366b44 | 0 | 1 |
| 1 | 0x366b48 | 0x366b4c | 2 | 2 |
| 2 | 0x366b50 | 0x366b58 | 1 | 2 |
| 3 | 0x366b5c | 0x366b64 | 1 | 2 |
| 4 | 0x366b68 | 0x366b70 | 1 | 1 |
| 5 | 0x366b74 | 0x366b80 | 2 | 1 |
| 6 | 0x366b84 | 0x366b8c | 3 | 2 |
| 7 | 0x366b90 | 0x366ba4 | 1 | 2 |
| 8 | 0x366ba8 | 0x366ba8 | 1 | 1 |
| 9 | 0x366bac | 0x366bb4 | 2 | 2 |
| 10 | 0x366bb8 | 0x366bb8 | 1 | 1 |
| 11 | 0x366bbc | 0x366bc4 | 2 | 2 |
| 12 | 0x366bc8 | 0x366bc8 | 1 | 1 |
| 13 | 0x366bcc | 0x366bd0 | 2 | 2 |
| 14 | 0x366bf0 | 0x366c20 | 1 | 0 |
| 15 | 0x366bd4 | 0x366bec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x366b04\n0x366b47"]
    BB1["Block 1\n0x366b48\n0x366b4f"]
    BB2["Block 2\n0x366b50\n0x366b5b"]
    BB3["Block 3\n0x366b5c\n0x366b67"]
    BB4["Block 4\n0x366b68\n0x366b73"]
    BB5["Block 5\n0x366b74\n0x366b83"]
    BB6["Block 6\n0x366b84\n0x366b8f"]
    BB7["Block 7\n0x366b90\n0x366ba7"]
    BB8["Block 8\n0x366ba8\n0x366bab"]
    BB9["Block 9\n0x366bac\n0x366bb7"]
    BB10["Block 10\n0x366bb8\n0x366bbb"]
    BB11["Block 11\n0x366bbc\n0x366bc7"]
    BB12["Block 12\n0x366bc8\n0x366bcb"]
    BB13["Block 13\n0x366bcc\n0x366bd3"]
    BB14["Block 14\n0x366bd4\n0x366bef"]
    BB15["Block 15\n0x366bf0\n0x366c23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366b04 | 0x366b47 | 17 |
| 1 | 0x366b48 | 0x366b4f | 2 |
| 2 | 0x366b50 | 0x366b5b | 3 |
| 3 | 0x366b5c | 0x366b67 | 3 |
| 4 | 0x366b68 | 0x366b73 | 3 |
| 5 | 0x366b74 | 0x366b83 | 4 |
| 6 | 0x366b84 | 0x366b8f | 3 |
| 7 | 0x366b90 | 0x366ba7 | 6 |
| 8 | 0x366ba8 | 0x366bab | 1 |
| 9 | 0x366bac | 0x366bb7 | 3 |
| 10 | 0x366bb8 | 0x366bbb | 1 |
| 11 | 0x366bbc | 0x366bc7 | 3 |
| 12 | 0x366bc8 | 0x366bcb | 1 |
| 13 | 0x366bcc | 0x366bd3 | 2 |
| 14 | 0x366bd4 | 0x366bef | 7 |
| 15 | 0x366bf0 | 0x366c23 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Texture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000d4, 8) |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329180, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ed80, 8) |
| call_arg | callee: (ram, 0x3206b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ES2Texture["~ES2Texture"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> _ES2Texture
    glActiveTexture_callee["glActiveTexture"]
    _ES2Texture -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    _ES2Texture -->|"call"| glBindTexture_callee
    glDeleteTextures_callee["glDeleteTextures"]
    _ES2Texture -->|"call"| glDeleteTextures_callee
    GetTextureSize_callee["GetTextureSize"]
    _ES2Texture -->|"call"| GetTextureSize_callee
    PutResource_callee["PutResource"]
    _ES2Texture -->|"call"| PutResource_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x31b9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x366b6c` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x366b7c` | No | Yes | glBindTexture |
| `glDeleteTextures` | `<EXTERNAL>` | `0x329180` | `0x366bec` | No | Yes | glDeleteTextures |
| `GetTextureSize` | `RQTexture` | `0x31ed80` | `0x366bf8` | No | Yes | GetTextureSize |
| `PutResource` | `ES2ResourceContainer` | `0x3206b0` | `0x366c20` | No | Yes | PutResource |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed80` | — | — | DATA | No | Yes |
| `0x31b9ac` | ES2Texture::~ES2Texture | ES2Texture | COMPUTED_CALL | Yes | Yes |
| `0x868588` | — | — | INDIRECTION | No | Yes |
| `0x88e090` | — | — | DATA | No | Yes |
| `0x9221d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ES2Texture::~ES2Texture | ES2Texture | WRITE | Yes | Yes |

## Class Context: `ES2Texture`

```mermaid
classDiagram
    class ES2Texture {
        RQTexture super_RQTexture
        GLuint texID
        undefined ?
        undefined ?
        undefined ?
        BindActiveTextures()
        ~ES2Texture()
        BindActiveTextures()
        virtual ~ES2Texture()
        virtual ~ES2Texture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9221c8`
