# Function: `wrapped_glCompressedTexImage2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x345440` |
| **Signature** | `void wrapped_glCompressedTexImage2D(GLenum target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLsizei imageSize, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x345440` .. `0x3455e3` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:1047
DWARF DIE: 2ecf4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x345440
 * Signature: void wrapped_glCompressedTexImage2D(GLenum target, GLint level, GLenum internalformat, GLsizei width, GLsizei height, GLsizei imageSize, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glCompressedTexImage2D @ 0x330820 | <EXTERNAL>
 * CALLEE: dxtSwizzler_CreateUncompressedTexture16 @ 0x3440cc | (global)
 * CALLEE: dxtSwizzler_InlineSwizzleATC @ 0x343b28 | (global)
 * CALLEE: glTexImage2D @ 0x31d010 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef GLint int | typedef GLint int
 * TYPE: typedef GLsizei int | typedef GLsizei int
 * TYPE: void * | void
 * TYPE: u1 * | u1
 */

/* DXTTextureSwizzler.cpp:1047
   DWARF DIE: 2ecf4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void wrapped_glCompressedTexImage2D
               (GLenum target,GLint level,GLenum internalformat,GLsizei width,GLsizei height,
               GLsizei imageSize,void *data)

{
  u1 *__ptr;
  undefined8 uVar1;
  undefined8 uVar2;
  GLenum local_58;
  GLenum local_54;
  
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
  }
  if (NativeFormat - STF_PVR < 2) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: GLenum newFormat@[???]
                       Unresolved local var: u1 * newData@[???] */
    __ptr = dxtSwizzler_CreateUncompressedTexture16(internalformat,width,height,data,&local_58);
    local_54 = internalformat;
    if (__ptr != (u1 *)0x0) {
      if (local_58 == 0x8363) {
        uVar1 = 0x1907;
        uVar2 = 0x1907;
        local_58 = 0x8363;
      }
      else {
        uVar1 = 0x1908;
        uVar2 = 0x1908;
      }
      glTexImage2D(target,level,uVar1,width,height,0,uVar2,local_58,__ptr);
      free(__ptr);
      return;
    }
  }
  else {
    if (NativeFormat != STF_ATC) {
      if (NativeFormat != STF_DXT) {
        return;
      }
      glCompressedTexImage2D(target,level,internalformat,width,height,0,imageSize,data);
      return;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: GLenum newFormat@[???] */
    dxtSwizzler_InlineSwizzleATC(internalformat,width,height,data,&local_54);
  }
  glCompressedTexImage2D(target,level,local_54,width,height,0,imageSize,data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x345480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x952120, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1 | `0x345488` | **CBRANCH** | `` | `(ram, 0x3454b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x345498` | **CBRANCH** | `` | `(ram, 0x3454a4, 1), (ram, 0x996133, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34549c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3454a0` | **BRANCH** | `` | `(ram, 0x3454b4, 1)` | Unconditional jump to target address |
| 5 | `0x3454ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 6 | `0x3454b0` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0x996134, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3454b0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x3454b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x952120, 4), (const, 0x2, 4)` | Integer subtraction |
| 9 | `0x3454b8` | **MULTIEQUAL** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (register, 0x4040, 4), (register, 0x4040, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3454bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 11 | `0x3454c0` | **CBRANCH** | `` | `(ram, 0x34550c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3454c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952120, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3454c8` | **CBRANCH** | `` | `(ram, 0x34554c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3454cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x952120, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3454cc` | **CBRANCH** | `` | `(ram, 0x3455c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x345508` | **CALL** | `` | `(ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 17 | `0x345508` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x345508` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x345508` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 20 | `0x345508` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x345508` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 22 | `0x345508` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x345508` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 24 | `0x34550c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x345520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3440cc, 8), (register, 0x4010, 4), (register, 0x4018, 4), (re...` | Direct function call |
| 26 | `0x345520` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x345520` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x345520` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x345520` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x345528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x345528` | **CBRANCH** | `` | `(ram, 0x345574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x345528` | **COPY** | `(unique, 0x10000068, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 33 | `0x345534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 34 | `0x345538` | **CBRANCH** | `` | `(ram, 0x34559c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x34553c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1907, 8)` | Direct copy/assignment of a value |
| 36 | `0x345540` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x1907, 8)` | Direct copy/assignment of a value |
| 37 | `0x345544` | **COPY** | `(register, 0x4038, 4)` | `(const, 0x8363, 4)` | Direct copy/assignment of a value |
| 38 | `0x345548` | **BRANCH** | `` | `(ram, 0x3455a4, 1)` | Unconditional jump to target address |
| 39 | `0x34554c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x345560` | **CALL** | `` | `(ram, 0x343b28, 8), (register, 0x4010, 4), (register, 0x4018, 4), (re...` | Direct function call |
| 41 | `0x345560` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x345560` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x345560` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x345560` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x345570` | **BRANCH** | `` | `(ram, 0x345580, 1)` | Unconditional jump to target address |
| 46 | `0x345580` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x345580` | **MULTIEQUAL** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (ram, 0x952120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x345580` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x345580` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x345594` | **CALL** | `` | `(ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 51 | `0x345594` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x345594` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x345594` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34559c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1908, 8)` | Direct copy/assignment of a value |
| 55 | `0x3455a0` | **COPY** | `(register, 0x4030, 8)` | `(const, 0x1908, 8)` | Direct copy/assignment of a value |
| 56 | `0x3455a4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3455a4` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (register, 0x4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3455a4` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3455bc` | **CALL** | `` | `(ram, 0x31d010, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 60 | `0x3455bc` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3455bc` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3455bc` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3455c4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x3455c4` | **INDIRECT** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3455c4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3455c4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3455c8` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 68 | `0x3455c8` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 69 | `0x3455c8` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 70 | `0x3455e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x3455e0` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 72 | `0x3455e0` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 73 | `0x3455e0` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 74 | `0x3455e0` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 75 | `0x3455e0` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 76 | `0x3455e0` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 77 | `0x3455e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x3455e0` | **COPY** | `(ram, 0x952120, 4)` | `(ram, 0x952120, 4)` | Direct copy/assignment of a value |
| 79 | `0x3455e0` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 80 | `0x3455e0` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 81 | `0x3455e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4030, 8) | ? | — | 262 | 510 | 248 |
| uVar2 | (register, 0x4030, 8) | ? | — | 250 | 510 | 260 |
| uVar2 | (register, 0x4030, 8) | ? | — | 267 | 510 | 243 |
| uVar1 | (register, 0x4010, 8) | ? | — | 262 | 471 | 209 |
| uVar1 | (register, 0x4010, 8) | ? | — | 249 | 471 | 222 |
| uVar1 | (register, 0x4010, 8) | ? | — | 266 | 471 | 205 |
| target | (register, 0x4000, 4) | ? | — | 149 | 262 | 113 |
| level | (register, 0x4008, 4) | ? | — | 149 | 262 | 113 |
| internalformat | (register, 0x4010, 4) | ? | — | 149 | 786 | 637 |
| width | (register, 0x4018, 4) | ? | — | 149 | 262 | 113 |
| height | (register, 0x4020, 4) | ? | — | 149 | 262 | 113 |
| imageSize | (register, 0x4028, 4) | ? | — | 149 | 216 | 67 |
| data | (register, 0x4030, 8) | ? | — | 149 | 230 | 81 |
| local_54 | (unique, 0x10000068, 4) | ? | — | 726 | 786 | 60 |
| local_54 | (register, 0x4010, 4) | ? | — | 216 | 726 | 510 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 632 | 632 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 632 | 726 | 94 |
| local_58 | (register, 0x4038, 4) | ? | — | 262 | 736 | 474 |
| local_58 | (register, 0x4038, 4) | ? | — | 736 | 737 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 621 | 621 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 242 | 736 | 494 |
| __ptr | (register, 0x4000, 8) | ? | — | 230 | 265 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| target | typedef GLenum uint | 1 |
| level | typedef GLint int | 1 |
| internalformat | typedef GLenum uint | 1 |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |
| imageSize | typedef GLsizei int | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4030, 8) | 0x3455a4 | CALL@0x3455bc |
| uVar1 | (register, 0x4010, 8) | 0x3455a4 | CALL@0x3455bc |
| local_54 | (register, 0x4010, 4) | 0x345580 | CALL@0x345594 |
| local_58 | (register, 0x4038, 4) | 0x3455a4 | CALL@0x3455bc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 57

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x345440 | — |
| block_1 | BlockNode | B1 | 0x34548c | — |
| block_2 | BlockNode | B2 | 0x3454a4 | — |
| block_3 | BlockNode | B3 | 0x3454b0 | — |
| block_4 | BlockNode | B4 | 0x34549c | — |
| block_5 | BlockNode | B5 | 0x3454b8 | — |
| block_6 | BlockNode | B6 | 0x34550c | — |
| block_7 | BlockNode | B7 | 0x34552c | — |
| block_8 | BlockNode | B8 | 0x34559c | — |
| block_9 | BlockNode | B9 | 0x34553c | — |
| block_10 | BlockNode | B10 | 0x3455a4 | — |
| block_11 | BlockNode | B11 | 0x3454c4 | — |
| block_12 | BlockNode | B12 | 0x3454cc | — |
| block_13 | BlockNode | B13 | 0x3454d0 | — |
| block_14 | BlockNode | B14 | 0x3455c8 | — |
| block_15 | BlockNode | B15 | 0x34554c | — |
| block_16 | BlockNode | B16 | 0x345580 | — |
| stmt_0 | StmtNode | assignment | 0x345480 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x952120, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x345488 | 1 |
| expr_3 | ExprNode | None (ram, 0x3454b8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x345498 | 2 |
| expr_5 | ExprNode | None (ram, 0x3454a4, 1), (ram, 0x996133, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34549c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3454a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3454b4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3454ac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3454b0 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (ram, 0x996134, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3454b0 | 7 |
| expr_15 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3454b8 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (ram, 0x952120, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3454b8 | 9 |
| expr_19 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (register, 0x4040, 4), (register, 0x40... | — | — |
| stmt_20 | StmtNode | assignment | 0x3454bc | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3454c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x34550c, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3454c4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0x952120, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3454c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x34554c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3454cc | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (ram, 0x952120, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3454cc | 15 |
| expr_31 | ExprNode | None (ram, 0x3455c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | call | 0x345508 | 16 |
| expr_33 | ExprNode | None (ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_34 | StmtNode | return | 0x345508 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x345508 | 18 |
| expr_37 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x95, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x345508 | 19 |
| expr_39 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x345508 | 20 |
| expr_41 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x95, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x345508 | 21 |
| expr_43 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x345508 | 22 |
| expr_45 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x95, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x345508 | 23 |
| expr_47 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34550c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x345520 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x3440cc, 8), (register, 0x4010, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x345520 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x345520 | 27 |
| expr_55 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0xe6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x345520 | 28 |
| expr_57 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xe6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x345520 | 29 |
| expr_59 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xe6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x345528 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x345528 | 31 |
| expr_63 | ExprNode | None (ram, 0x345574, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x345528 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 4) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x345534 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x8363, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x345538 | 34 |
| expr_69 | ExprNode | None (ram, 0x34559c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x34553c | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (const, 0x1907, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x345540 | 36 |
| expr_73 | ExprNode | (register, 0x4030, 8) (const, 0x1907, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x345544 | 37 |
| expr_75 | ExprNode | (register, 0x4038, 4) (const, 0x8363, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x345548 | 38 |
| expr_77 | ExprNode | None (ram, 0x3455a4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x34554c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_80 | StmtNode | call | 0x345560 | 40 |
| expr_81 | ExprNode | None (ram, 0x343b28, 8), (register, 0x4010, 4), (register, 0x4018, 4), (regis... | — | — |
| stmt_82 | StmtNode | assignment | 0x345560 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xca, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x345560 | 42 |
| expr_85 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0xca, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x345560 | 43 |
| expr_87 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xca, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x345560 | 44 |
| expr_89 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xca, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x345570 | 45 |
| expr_91 | ExprNode | None (ram, 0x345580, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x345580 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 4) (stack, 0xffffffffffffffac, 4), (unique, 0x10000068, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x345580 | 47 |
| expr_95 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (ram, 0x952120, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x345580 | 48 |
| expr_97 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x345580 | 49 |
| expr_99 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_100 | StmtNode | call | 0x345594 | 50 |
| expr_101 | ExprNode | None (ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_102 | StmtNode | assignment | 0x345594 | 51 |
| expr_103 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0xd8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x345594 | 52 |
| expr_105 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xd8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x345594 | 53 |
| expr_107 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xd8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34559c | 54 |
| expr_109 | ExprNode | (register, 0x4010, 8) (const, 0x1908, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3455a0 | 55 |
| expr_111 | ExprNode | (register, 0x4030, 8) (const, 0x1908, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3455a4 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3455a4 | 57 |
| expr_115 | ExprNode | (register, 0x4030, 8) (register, 0x4030, 8), (register, 0x4030, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3455a4 | 58 |
| expr_117 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3455bc | 59 |
| expr_119 | ExprNode | None (ram, 0x31d010, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_120 | StmtNode | assignment | 0x3455bc | 60 |
| expr_121 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x106, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3455bc | 61 |
| expr_123 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x106, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3455bc | 62 |
| expr_125 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x106, 4) | — | — |
| stmt_126 | StmtNode | call | 0x3455c4 | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3455c4 | 64 |
| expr_129 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4), (const, 0x109, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3455c4 | 65 |
| expr_131 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x109, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3455c4 | 66 |
| expr_133 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x109, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3455c8 | 67 |
| expr_135 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3455c8 | 68 |
| expr_137 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3455c8 | 69 |
| expr_139 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_140 | StmtNode | return | 0x3455e0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3455e0 | 71 |
| expr_143 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3455e0 | 72 |
| expr_145 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3455e0 | 73 |
| expr_147 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3455e0 | 74 |
| expr_149 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3455e0 | 75 |
| expr_151 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3455e0 | 76 |
| expr_153 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_154 | StmtNode | return | 0x3455e0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3455e0 | 78 |
| expr_157 | ExprNode | (ram, 0x952120, 4) (ram, 0x952120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3455e0 | 79 |
| expr_159 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3455e0 | 80 |
| expr_161 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_162 | StmtNode | return | 0x3455e0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x345480 | (register, 0x108, 1) = int_equal((ram, 0x952120, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0x952120, 4), (const, 0x4, 4) | inferred |
| 1 | 0x345488 | if ((register, 0x108, 1)) goto (ram, 0x3454b8, 1) |  | (ram, 0x3454b8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x345498 | if ((ram, 0x996133, 1)) goto (ram, 0x3454a4, 1) |  | (ram, 0x3454a4, 1), (ram, 0x996133, 1) | inferred |
| 3 | 0x34549c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3454a0 | branch((ram, 0x3454b4, 1)) |  | (ram, 0x3454b4, 1) | inferred |
| 5 | 0x3454ac | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 6 | 0x3454b0 | if ((ram, 0x996134, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0x996134, 1) | inferred |
| 7 | 0x3454b0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x3454b8 | (unique, 0x78c00, 4) = (ram, 0x952120, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (ram, 0x952120, 4), (const, 0x2, 4) | exact |
| 9 | 0x3454b8 | (ram, 0x952120, 4) = phi((ram, 0x952120, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (register, 0x4040, 4), (register, 0x4040, 4), (... | inferred |
| 10 | 0x3454bc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x3454c0 | if ((register, 0x105, 1)) goto (ram, 0x34550c, 1) |  | (ram, 0x34550c, 1), (register, 0x105, 1) | inferred |
| 12 | 0x3454c4 | (register, 0x108, 1) = int_notequal((ram, 0x952120, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x952120, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3454c8 | if ((register, 0x108, 1)) goto (ram, 0x34554c, 1) |  | (ram, 0x34554c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3454cc | (unique, 0x31300, 1) = int_notequal((ram, 0x952120, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x952120, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3454cc | if ((unique, 0x31300, 1)) goto (ram, 0x3455c8, 1) |  | (ram, 0x3455c8, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x345508 | (ram, 0x330820, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (const, 0x0, 8), (register, 0x4028, 4), (register, 0x4030, 8)) |  | (ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 17 | 0x345508 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x345508 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x95, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x95, 4) | inferred |
| 19 | 0x345508 | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 20 | 0x345508 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x95, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x95, 4) | inferred |
| 21 | 0x345508 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 22 | 0x345508 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x95, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x95, 4) | inferred |
| 23 | 0x345508 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 24 | 0x34550c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 25 | 0x345520 | (register, 0x4000, 8) = (ram, 0x3440cc, 8)((register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4030, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3440cc, 8), (register, 0x4010, 4), (register, 0x4018, 4), (... | inferred |
| 26 | 0x345520 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | inferred |
| 27 | 0x345520 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0xe6, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0xe6, 4) | inferred |
| 28 | 0x345520 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xe6, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xe6, 4) | inferred |
| 29 | 0x345520 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xe6, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xe6, 4) | inferred |
| 30 | 0x345528 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x345528 | if ((unique, 0x31600, 1)) goto (ram, 0x345574, 1) |  | (ram, 0x345574, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x345528 | (unique, 0x10000068, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000068, 4) | (register, 0x4010, 4) | inferred |
| 33 | 0x345534 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffa8, 4), (const, 0x8363, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x8363, 4) | inferred |
| 34 | 0x345538 | if ((register, 0x108, 1)) goto (ram, 0x34559c, 1) |  | (ram, 0x34559c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x34553c | (register, 0x4010, 8) = copy((const, 0x1907, 8)) | (register, 0x4010, 8) | (const, 0x1907, 8) | inferred |
| 36 | 0x345540 | (register, 0x4030, 8) = copy((const, 0x1907, 8)) | (register, 0x4030, 8) | (const, 0x1907, 8) | inferred |
| 37 | 0x345544 | (register, 0x4038, 4) = copy((const, 0x8363, 4)) | (register, 0x4038, 4) | (const, 0x8363, 4) | inferred |
| 38 | 0x345548 | branch((ram, 0x3455a4, 1)) |  | (ram, 0x3455a4, 1) | inferred |
| 39 | 0x34554c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 40 | 0x345560 | (ram, 0x343b28, 8)((register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4030, 8), (unique, 0x23700, 8)) |  | (ram, 0x343b28, 8), (register, 0x4010, 4), (register, 0x4018, 4), (... | inferred |
| 41 | 0x345560 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xca, 4) | inferred |
| 42 | 0x345560 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0xca, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0xca, 4) | inferred |
| 43 | 0x345560 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xca, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xca, 4) | inferred |
| 44 | 0x345560 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xca, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xca, 4) | inferred |
| 45 | 0x345570 | branch((ram, 0x345580, 1)) |  | (ram, 0x345580, 1) | inferred |
| 46 | 0x345580 | (register, 0x4010, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x10000068, 4)) | (register, 0x4010, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x10000068, 4) | inferred |
| 47 | 0x345580 | (ram, 0x952120, 4) = phi((ram, 0x952120, 4), (ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (ram, 0x952120, 4) | inferred |
| 48 | 0x345580 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 49 | 0x345580 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 50 | 0x345594 | (ram, 0x330820, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (const, 0x0, 8), (register, 0x4028, 4), (register, 0x4030, 8)) |  | (ram, 0x330820, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 51 | 0x345594 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0xd8, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0xd8, 4) | inferred |
| 52 | 0x345594 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xd8, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xd8, 4) | inferred |
| 53 | 0x345594 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xd8, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xd8, 4) | inferred |
| 54 | 0x34559c | (register, 0x4010, 8) = copy((const, 0x1908, 8)) | (register, 0x4010, 8) | (const, 0x1908, 8) | inferred |
| 55 | 0x3455a0 | (register, 0x4030, 8) = copy((const, 0x1908, 8)) | (register, 0x4030, 8) | (const, 0x1908, 8) | inferred |
| 56 | 0x3455a4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 57 | 0x3455a4 | (register, 0x4030, 8) = phi((register, 0x4030, 8), (register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8), (register, 0x4030, 8) | inferred |
| 58 | 0x3455a4 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 59 | 0x3455bc | (ram, 0x31d010, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (const, 0x0, 8), (register, 0x4030, 8), (register, 0x4038, 4), (register, 0x4000, 8)) |  | (ram, 0x31d010, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 60 | 0x3455bc | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x106, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x106, 4) | inferred |
| 61 | 0x3455bc | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x106, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x106, 4) | inferred |
| 62 | 0x3455bc | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x106, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x106, 4) | inferred |
| 63 | 0x3455c4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3455c4 | (ram, 0x952120, 4) = indirect((ram, 0x952120, 4), (const, 0x109, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4), (const, 0x109, 4) | inferred |
| 65 | 0x3455c4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x109, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x109, 4) | inferred |
| 66 | 0x3455c4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x109, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x109, 4) | inferred |
| 67 | 0x3455c8 | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 68 | 0x3455c8 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 69 | 0x3455c8 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 70 | 0x3455e0 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x3455e0 | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 72 | 0x3455e0 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 73 | 0x3455e0 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 74 | 0x3455e0 | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 75 | 0x3455e0 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 76 | 0x3455e0 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 77 | 0x3455e0 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x3455e0 | (ram, 0x952120, 4) = copy((ram, 0x952120, 4)) | (ram, 0x952120, 4) | (ram, 0x952120, 4) | inferred |
| 79 | 0x3455e0 | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 80 | 0x3455e0 | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 81 | 0x3455e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x345440\n0x345488"]
    BB1["Block 1\n0x34548c\n0x345498"]
    BB2["Block 2\n0x3454a4\n0x3454b0"]
    BB3["Block 3\n0x3454b0\n0x3454b0"]
    BB4["Block 4\n0x34549c\n0x3454a0"]
    BB5["Block 5\n0x3454b8\n0x3454c0"]
    BB6["Block 6\n0x34550c\n0x345528"]
    BB7["Block 7\n0x34552c\n0x345538"]
    BB8["Block 8\n0x34559c\n0x3455a0"]
    BB9["Block 9\n0x34553c\n0x345548"]
    BB10["Block 10\n0x3455a4\n0x3455e0"]
    BB11["Block 11\n0x3454c4\n0x3454c8"]
    BB12["Block 12\n0x3454cc\n0x3454cc"]
    BB13["Block 13\n0x3454d0\n0x345508"]
    BB14["Block 14\n0x3455c8\n0x3455e0"]
    BB15["Block 15\n0x34554c\n0x345570"]
    BB16["Block 16\n0x345580\n0x3455e0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x345440 | 0x345488 | 0 | 2 |
| 1 | 0x34548c | 0x345498 | 1 | 2 |
| 2 | 0x3454a4 | 0x3454b0 | 1 | 2 |
| 3 | 0x3454b0 | 0x3454b0 | 1 | 1 |
| 4 | 0x34549c | 0x3454a0 | 1 | 1 |
| 5 | 0x3454b8 | 0x3454c0 | 4 | 2 |
| 6 | 0x34550c | 0x345528 | 1 | 2 |
| 7 | 0x34552c | 0x345538 | 1 | 2 |
| 8 | 0x34559c | 0x3455a0 | 1 | 1 |
| 9 | 0x34553c | 0x345548 | 1 | 1 |
| 10 | 0x3455a4 | 0x3455e0 | 2 | 0 |
| 11 | 0x3454c4 | 0x3454c8 | 1 | 2 |
| 12 | 0x3454cc | 0x3454cc | 1 | 2 |
| 13 | 0x3454d0 | 0x345508 | 1 | 0 |
| 14 | 0x3455c8 | 0x3455e0 | 1 | 0 |
| 15 | 0x34554c | 0x345570 | 1 | 1 |
| 16 | 0x345580 | 0x3455e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x345440\n0x34548b"]
    BB1["Block 1\n0x34548c\n0x34549b"]
    BB2["Block 2\n0x34549c\n0x3454a3"]
    BB3["Block 3\n0x3454a4\n0x3454b3"]
    BB4["Block 4\n0x3454b4\n0x3454b7"]
    BB5["Block 5\n0x3454b8\n0x3454c3"]
    BB6["Block 6\n0x3454c4\n0x3454cb"]
    BB7["Block 7\n0x3454cc\n0x3454cf"]
    BB8["Block 8\n0x3454d0\n0x34550b"]
    BB9["Block 9\n0x34550c\n0x34552b"]
    BB10["Block 10\n0x34552c\n0x34553b"]
    BB11["Block 11\n0x34553c\n0x34554b"]
    BB12["Block 12\n0x34554c\n0x345573"]
    BB13["Block 13\n0x345574\n0x34557f"]
    BB14["Block 14\n0x345580\n0x34559b"]
    BB15["Block 15\n0x34559c\n0x3455a3"]
    BB16["Block 16\n0x3455a4\n0x3455c7"]
    BB17["Block 17\n0x3455c8\n0x3455e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x345440 | 0x34548b | 19 |
| 1 | 0x34548c | 0x34549b | 4 |
| 2 | 0x34549c | 0x3454a3 | 2 |
| 3 | 0x3454a4 | 0x3454b3 | 4 |
| 4 | 0x3454b4 | 0x3454b7 | 1 |
| 5 | 0x3454b8 | 0x3454c3 | 3 |
| 6 | 0x3454c4 | 0x3454cb | 2 |
| 7 | 0x3454cc | 0x3454cf | 1 |
| 8 | 0x3454d0 | 0x34550b | 15 |
| 9 | 0x34550c | 0x34552b | 8 |
| 10 | 0x34552c | 0x34553b | 4 |
| 11 | 0x34553c | 0x34554b | 4 |
| 12 | 0x34554c | 0x345573 | 10 |
| 13 | 0x345574 | 0x34557f | 3 |
| 14 | 0x345580 | 0x34559b | 7 |
| 15 | 0x34559c | 0x3455a3 | 2 |
| 16 | 0x3455a4 | 0x3455c7 | 9 |
| 17 | 0x3455c8 | 0x3455e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 5 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | target | typedef GLenum uint |
| parameter | level | typedef GLint int |
| parameter | internalformat | typedef GLenum uint |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |
| parameter | imageSize | typedef GLsizei int |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330820, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3440cc, 8) |
| call_arg | callee: (ram, 0x343b28, 8) |
| call_arg | callee: (ram, 0x330820, 8) |
| call_arg | callee: (ram, 0x31d010, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    wrapped_glCompressedTexImage2D["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller["wrapped_glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D_caller --> wrapped_glCompressedTexImage2D
    glCompressedTexImage2D_callee["glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D -->|"call"| glCompressedTexImage2D_callee
    dxtSwizzler_CreateUncompressedTexture16_callee["dxtSwizzler_CreateUncompressedTexture16"]
    wrapped_glCompressedTexImage2D -->|"call"| dxtSwizzler_CreateUncompressedTexture16_callee
    dxtSwizzler_InlineSwizzleATC_callee["dxtSwizzler_InlineSwizzleATC"]
    wrapped_glCompressedTexImage2D -->|"call"| dxtSwizzler_InlineSwizzleATC_callee
    glCompressedTexImage2D_callee["glCompressedTexImage2D"]
    wrapped_glCompressedTexImage2D -->|"call"| glCompressedTexImage2D_callee
    glTexImage2D_callee["glTexImage2D"]
    wrapped_glCompressedTexImage2D -->|"call"| glTexImage2D_callee
    free_callee["free"]
    wrapped_glCompressedTexImage2D -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `wrapped_glCompressedTexImage2D` | `—` | `0x323570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glCompressedTexImage2D` | `<EXTERNAL>` | `0x330820` | `0x345508` | No | Yes | glCompressedTexImage2D |
| `dxtSwizzler_CreateUncompressedTexture16` | `—` | `0x3440cc` | `0x345520` | No | No |  |
| `dxtSwizzler_InlineSwizzleATC` | `—` | `0x343b28` | `0x345560` | No | No |  |
| `glCompressedTexImage2D` | `<EXTERNAL>` | `0x330820` | `0x345594` | No | Yes | glCompressedTexImage2D |
| `glTexImage2D` | `<EXTERNAL>` | `0x31d010` | `0x3455bc` | No | Yes | glTexImage2D |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3455c4` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b68` | — | — | DATA | No | Yes |
| `0x32357c` | wrapped_glCompressedTexImage2D | — | COMPUTED_CALL | Yes | Yes |
| `0x867120` | — | — | INDIRECTION | No | Yes |
| `0x888e50` | — | — | DATA | No | Yes |
