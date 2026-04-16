# Function: `LoadTextures`

> **Qualified Name:** `FxEmitterBP_c::LoadTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659d58` |
| **Signature** | `bool8 LoadTextures(FxEmitterBP_c * this, FxName32_t * textureInfo, int32 version)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x659d58` .. `0x659eeb` |

## Function Metadata

**Comment:**

fxLoad.cpp:338
DWARF DIE: c2509d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 LoadTextures(FxEmitterBP_c * this, FxName32_t * textureInfo, int32 version)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659d58
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: bool8 LoadTextures(FxEmitterBP_c * this, FxName32_t * textureInfo, int32 version)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: FxName32_t * | FxName32_t
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwTexture * | RwTexture
 */

/* fxLoad.cpp:338
   DWARF DIE: c2509d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 LoadTextures(FxEmitterBP_c * this, FxName32_t * textureInfo,
   int32 version) */

bool8 __thiscall
FxEmitterBP_c::LoadTextures(FxEmitterBP_c *this,FxName32_t *textureInfo,int32 version)

{
  FxName32_t *pFVar1;
  long lVar2;
  int iVar3;
  RwTexture *pRVar4;
  RwChar aRStack_78 [64];
  long local_38;
  
                    /* Unresolved local var: char[64] maskName@[DW_OP_breg31(sp): +8] */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  sprintf((char *)aRStack_78,"%sm",textureInfo->txt);
  pRVar4 = RwTextureRead((RwChar *)textureInfo,aRStack_78);
  (this->super_FxPrimBP_c).m_texturePtr = pRVar4;
  if (pRVar4 == (RwTexture *)0x0) {
    pRVar4 = RwTextureRead((RwChar *)textureInfo,(RwChar *)0x0);
    (this->super_FxPrimBP_c).m_texturePtr = pRVar4;
  }
  if (0x65 < version) {
    pFVar1 = textureInfo + 1;
    iVar3 = strcmp(pFVar1->txt,"NULL");
    if (iVar3 != 0) {
      sprintf((char *)aRStack_78,"%sm",pFVar1->txt);
      pRVar4 = RwTextureRead((RwChar *)pFVar1,aRStack_78);
      (this->super_FxPrimBP_c).m_texturePtr2 = pRVar4;
      if (pRVar4 == (RwTexture *)0x0) {
        pRVar4 = RwTextureRead((RwChar *)pFVar1,(RwChar *)0x0);
        (this->super_FxPrimBP_c).m_texturePtr2 = pRVar4;
      }
    }
    pFVar1 = textureInfo + 2;
    iVar3 = strcmp(pFVar1->txt,"NULL");
    if (iVar3 != 0) {
      sprintf((char *)aRStack_78,"%sm",pFVar1->txt);
      pRVar4 = RwTextureRead((RwChar *)pFVar1,aRStack_78);
      (this->super_FxPrimBP_c).m_texturePtr3 = pRVar4;
      if (pRVar4 == (RwTexture *)0x0) {
        pRVar4 = RwTextureRead((RwChar *)pFVar1,(RwChar *)0x0);
        (this->super_FxPrimBP_c).m_texturePtr3 = pRVar4;
      }
    }
    pFVar1 = textureInfo + 3;
    iVar3 = strcmp(pFVar1->txt,"NULL");
    if (iVar3 != 0) {
      sprintf((char *)aRStack_78,"%sm",pFVar1->txt);
      pRVar4 = RwTextureRead((RwChar *)pFVar1,aRStack_78);
      (this->super_FxPrimBP_c).m_texturePtr4 = pRVar4;
      if (pRVar4 == (RwTexture *)0x0) {
        pRVar4 = RwTextureRead((RwChar *)pFVar1,(RwChar *)0x0);
        (this->super_FxPrimBP_c).m_texturePtr4 = pRVar4;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x659d6c` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x659d70` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x659d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x659d70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 4 | `0x659d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x659d94` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000235, 8), (unique, 0x100000e8, 8),...` | Direct function call |
| 6 | `0x659d94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x659d94` | **COPY** | `(unique, 0x100000e8, 8)` | `(const, 0x85931f, 8)` | Direct copy/assignment of a value |
| 8 | `0x659d94` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x659d94` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x659d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x659da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000245, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x659da0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x659da0` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x659da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x659da4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x659da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x659da8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x659da8` | **CBRANCH** | `` | `(ram, 0x659db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x659dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000024d, 8), (const, 0x0, 8)` | Direct function call |
| 20 | `0x659dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x659dc0` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x659dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x659dc4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x659dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x659dcc` | **INT_SLESS** | `(unique, 0x100001e0, 1)` | `(const, 0x65, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 26 | `0x659dcc` | **CBRANCH** | `` | `(ram, 0x659ec0, 1), (unique, 0x100001e0, 1)` | Conditional branch based on boolean condition |
| 27 | `0x659dcc` | **MULTIEQUAL** | `(unique, 0x100001e1, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x659dd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x659de0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000255, 8), (unique, 0x100000c0, 8)` | Direct function call |
| 30 | `0x659de0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x100001e1, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x659de0` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x834394, 8)` | Direct copy/assignment of a value |
| 32 | `0x659de0` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x659de4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x659de4` | **CBRANCH** | `` | `(ram, 0x659e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x659df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x659df8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000025d, 8), (unique, 0x100000f0, 8),...` | Direct function call |
| 37 | `0x659df8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x659df8` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x85931f, 8)` | Direct copy/assignment of a value |
| 39 | `0x659df8` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x659df8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x659dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x659e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000026d, 8), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x659e04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x659e04` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x659e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 46 | `0x659e08` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x659e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x659e0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x659e0c` | **CBRANCH** | `` | `(ram, 0x659e20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x659e18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000275, 8), (const, 0x0, 8)` | Direct function call |
| 51 | `0x659e18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x659e18` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x659e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x659e1c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x659e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x659e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x659e20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x659e30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000027d, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 59 | `0x659e30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x659e30` | **COPY** | `(unique, 0x100000d0, 8)` | `(const, 0x834394, 8)` | Direct copy/assignment of a value |
| 61 | `0x659e30` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x659e34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x659e34` | **CBRANCH** | `` | `(ram, 0x659e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x659e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x659e48` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000285, 8), (unique, 0x100000f8, 8),...` | Direct function call |
| 66 | `0x659e48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x659e48` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x85931f, 8)` | Direct copy/assignment of a value |
| 68 | `0x659e48` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x659e48` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x659e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x659e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000295, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x659e54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x659e54` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x659e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 75 | `0x659e58` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x659e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x659e5c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x659e5c` | **CBRANCH** | `` | `(ram, 0x659e70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x659e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000029d, 8), (const, 0x0, 8)` | Direct function call |
| 80 | `0x659e68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x659e68` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x659e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 83 | `0x659e6c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x659e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x659e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x659e70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x659e80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100002a5, 8), (unique, 0x100000e0, 8)` | Direct function call |
| 88 | `0x659e80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x659e80` | **COPY** | `(unique, 0x100000e0, 8)` | `(const, 0x834394, 8)` | Direct copy/assignment of a value |
| 90 | `0x659e80` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x659e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x659e84` | **CBRANCH** | `` | `(ram, 0x659ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x659e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x659e98` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100002ad, 8), (unique, 0x10000100, 8),...` | Direct function call |
| 95 | `0x659e98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x659e98` | **COPY** | `(unique, 0x10000100, 8)` | `(const, 0x85931f, 8)` | Direct copy/assignment of a value |
| 97 | `0x659e98` | **CAST** | `(unique, 0x100002ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x659e98` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x659e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x659ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100002bd, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x659ea4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x659ea4` | **CAST** | `(unique, 0x100002bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x659ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 104 | `0x659ea8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x659ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x659eac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x659eac` | **CBRANCH** | `` | `(ram, 0x659ec0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x659eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100002c5, 8), (const, 0x0, 8)` | Direct function call |
| 109 | `0x659eb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x659eb8` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x659ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x659ebc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x659ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x659ec0` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 115 | `0x659ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x659ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x659ec0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 118 | `0x659ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 119 | `0x659ecc` | **CBRANCH** | `` | `(ram, 0x659ee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x659ee4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 121 | `0x659ee4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x659ee8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 123 | `0x659ee8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 124 | `0x659ee8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (unique, 0x23700, 8) | ? | — | 866 | 910 | 44 |
| pFVar1 | (unique, 0x23700, 8) | ? | — | 873 | 915 | 42 |
| pFVar1 | (unique, 0x23700, 8) | ? | — | 880 | 920 | 40 |
| lVar2 | (unique, 0x10000090, 8) | ? | — | 27 | 359 | 332 |
| iVar3 | (register, 0x4000, 4) | ? | — | 144 | 145 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 260 | 261 | 1 |
| this | (register, 0x4000, 8) | ? | — | 862 | 885 | 23 |
| version | (register, 0x4010, 4) | ? | — | 317 | 317 | 0 |
| local_38 | (unique, 0x100001e1, 8) | ? | — | 705 | 888 | 183 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 702 | 674 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 702 | 703 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 703 | 888 | 185 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 704 | 888 | 184 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 705 | 720 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 706 | 707 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 707 | 720 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 708 | 720 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 709 | 720 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 709 | 719 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 710 | 711 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 711 | 719 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 712 | 719 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 713 | 719 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 713 | 718 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 714 | 715 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 715 | 718 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 716 | 718 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 88 | 718 | 630 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 717 | 717 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 62 | 65 | 3 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 304 | 306 | 2 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 174 | 177 | 3 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 182 | 184 | 2 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 232 | 235 | 3 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 240 | 242 | 2 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 290 | 293 | 3 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 298 | 300 | 2 |
| textureInfo | (register, 0x4008, 8) | ? | — | 866 | 905 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitterBP_c * | 1 |
| version | typedef int32 sdword | 1 |
| textureInfo | FxName32_t * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (unique, 0x100001e1, 8) | 0x659dcc | INDIRECT@0x659de0, MULTIEQUAL@0x659ec0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x659e20 | INDIRECT@0x659e30 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x659e70 | INDIRECT@0x659e80 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x659ec0 | INT_NOTEQUAL@0x659ec8, INDIRECT@0x659ee8 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 109

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659d58 | — |
| block_1 | BlockNode | B1 | 0x659db8 | — |
| block_2 | BlockNode | B2 | 0x659dcc | — |
| block_3 | BlockNode | B3 | 0x659dd0 | — |
| block_4 | BlockNode | B4 | 0x659de8 | — |
| block_5 | BlockNode | B5 | 0x659e10 | — |
| block_6 | BlockNode | B6 | 0x659e20 | — |
| block_7 | BlockNode | B7 | 0x659e38 | — |
| block_8 | BlockNode | B8 | 0x659e60 | — |
| block_9 | BlockNode | B9 | 0x659e70 | — |
| block_10 | BlockNode | B10 | 0x659e88 | — |
| block_11 | BlockNode | B11 | 0x659eb0 | — |
| block_12 | BlockNode | B12 | 0x659ec0 | — |
| block_13 | BlockNode | B13 | 0x659ed0 | — |
| block_14 | BlockNode | B14 | 0x659ee8 | — |
| stmt_0 | StmtNode | call | 0x659d6c | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x659d70 | 1 |
| expr_3 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x659d70 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x659d70 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x659d88 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_10 | StmtNode | call | 0x659d94 | 5 |
| expr_11 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000235, 8), (unique, 0x100000e8, 8), (u... | — | — |
| stmt_12 | StmtNode | assignment | 0x659d94 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x659d94 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e8, 8) (const, 0x85931f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x659d94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000235, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x659d94 | 9 |
| expr_19 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x659d98 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_22 | StmtNode | call | 0x659da0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000245, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x659da0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x659da0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000245, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x659da4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x659da4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x659da4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x659da8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x659da8 | 18 |
| expr_37 | ExprNode | None (ram, 0x659db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x659dc0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000024d, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x659dc0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x130, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x659dc0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | store | 0x659dc4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x659dc4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x659dc4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x659dcc | 25 |
| expr_51 | ExprNode | (unique, 0x100001e0, 1) (const, 0x65, 4), (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x659dcc | 26 |
| expr_53 | ExprNode | None (ram, 0x659ec0, 1), (unique, 0x100001e0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x659dcc | 27 |
| expr_55 | ExprNode | (unique, 0x100001e1, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x659dd0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | call | 0x659de0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000255, 8), (unique, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x659de0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x100001e1, 8), (const, 0x90, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x659de0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c0, 8) (const, 0x834394, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x659de0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000255, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x659de4 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x659de4 | 34 |
| expr_69 | ExprNode | None (ram, 0x659e20, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x659df0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_72 | StmtNode | call | 0x659df8 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000025d, 8), (unique, 0x100000f0, 8), (u... | — | — |
| stmt_74 | StmtNode | assignment | 0x659df8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x659df8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f0, 8) (const, 0x85931f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x659df8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x659df8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000265, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x659dfc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_84 | StmtNode | call | 0x659e04 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000026d, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x659e04 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x659e04 | 44 |
| expr_89 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | store | 0x659e08 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x659e08 | 46 |
| expr_93 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x659e08 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x659e0c | 48 |
| expr_97 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x659e0c | 49 |
| expr_99 | ExprNode | None (ram, 0x659e20, 1), (unique, 0x31400, 1) | — | — |
| stmt_100 | StmtNode | call | 0x659e18 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000275, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x659e18 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x659e18 | 52 |
| expr_105 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | store | 0x659e1c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x659e1c | 54 |
| expr_109 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x659e1c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x659e20 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x659e20 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | call | 0x659e30 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x1000027d, 8), (unique, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x659e30 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x659e30 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d0, 8) (const, 0x834394, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x659e30 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x659e34 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x659e34 | 63 |
| expr_127 | ExprNode | None (ram, 0x659e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x659e40 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_130 | StmtNode | call | 0x659e48 | 65 |
| expr_131 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000285, 8), (unique, 0x100000f8, 8), (u... | — | — |
| stmt_132 | StmtNode | assignment | 0x659e48 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x659e48 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f8, 8) (const, 0x85931f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x659e48 | 68 |
| expr_137 | ExprNode | (unique, 0x10000285, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x659e48 | 69 |
| expr_139 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x659e4c | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_142 | StmtNode | call | 0x659e54 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000295, 8), (unique, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x659e54 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x659e54 | 73 |
| expr_147 | ExprNode | (unique, 0x10000295, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | store | 0x659e58 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x659e58 | 75 |
| expr_151 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x659e58 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x659e5c | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x659e5c | 78 |
| expr_157 | ExprNode | None (ram, 0x659e70, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | call | 0x659e68 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000029d, 8), (const, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x659e68 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xf0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x659e68 | 81 |
| expr_163 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | store | 0x659e6c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x659e6c | 83 |
| expr_167 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x659e6c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x659e70 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x659e70 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | call | 0x659e80 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100002a5, 8), (unique, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x659e80 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x104, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x659e80 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e0, 8) (const, 0x834394, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x659e80 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x659e84 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x659e84 | 92 |
| expr_185 | ExprNode | None (ram, 0x659ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x659e90 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_188 | StmtNode | call | 0x659e98 | 94 |
| expr_189 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100002ad, 8), (unique, 0x10000100, 8), (u... | — | — |
| stmt_190 | StmtNode | assignment | 0x659e98 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x118, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x659e98 | 96 |
| expr_193 | ExprNode | (unique, 0x10000100, 8) (const, 0x85931f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x659e98 | 97 |
| expr_195 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x659e98 | 98 |
| expr_197 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x659e9c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_200 | StmtNode | call | 0x659ea4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100002bd, 8), (unique, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x659ea4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x122, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x659ea4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | store | 0x659ea8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x659ea8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x659ea8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x659eac | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x659eac | 107 |
| expr_215 | ExprNode | None (ram, 0x659ec0, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | call | 0x659eb8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100002c5, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x659eb8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x659eb8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | store | 0x659ebc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x659ebc | 112 |
| expr_225 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x659ebc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x659ec0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | load | 0x659ec0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x659ec0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x659ec0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x659ec8 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x659ecc | 119 |
| expr_239 | ExprNode | None (ram, 0x659ee8, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | return | 0x659ee4 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x659ee4 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | call | 0x659ee8 | 122 |
| expr_245 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_246 | StmtNode | return | 0x659ee8 | 123 |
| expr_247 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x659ee8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x659d6c | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x659d70 | (unique, 0x1000022d, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x659d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x659d70 | (unique, 0xc200, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8) | inferred |
| 4 | 0x659d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 5 | 0x659d94 | (ram, 0x32ef30, 8)((unique, 0x10000235, 8), (unique, 0x100000e8, 8), (unique, 0x1000023d, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000235, 8), (unique, 0x100000e8, 8... | inferred |
| 6 | 0x659d94 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x34, 4) | inferred |
| 7 | 0x659d94 | (unique, 0x100000e8, 8) = copy((const, 0x85931f, 8)) | (unique, 0x100000e8, 8) | (const, 0x85931f, 8) | inferred |
| 8 | 0x659d94 | (unique, 0x10000235, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000235, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x659d94 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 10 | 0x659d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 11 | 0x659da0 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000245, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000245, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x659da0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x659da0 | (unique, 0x10000245, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000245, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x659da4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x659da4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x659da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x18, 8) | inferred |
| 17 | 0x659da8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x659da8 | if ((unique, 0x31600, 1)) goto (ram, 0x659db8, 1) |  | (ram, 0x659db8, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x659dc0 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000024d, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x659dc0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x130, 4) | inferred |
| 21 | 0x659dc0 | (unique, 0x1000024d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x659dc4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x659dc4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x659dc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x18, 8) | inferred |
| 25 | 0x659dcc | (unique, 0x100001e0, 1) = int_sless((const, 0x65, 4), (register, 0x4010, 4)) | (unique, 0x100001e0, 1) | (const, 0x65, 4), (register, 0x4010, 4) | inferred |
| 26 | 0x659dcc | if ((unique, 0x100001e0, 1)) goto (ram, 0x659ec0, 1) |  | (ram, 0x659ec0, 1), (unique, 0x100001e0, 1) | inferred |
| 27 | 0x659dcc | (unique, 0x100001e1, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (unique, 0x100001e1, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 28 | 0x659dd0 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 29 | 0x659de0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000255, 8), (unique, 0x100000c0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000255, 8), (unique, 0x100000c0, 8) | inferred |
| 30 | 0x659de0 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x100001e1, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x100001e1, 8), (const, 0x90, 4) | inferred |
| 31 | 0x659de0 | (unique, 0x100000c0, 8) = copy((const, 0x834394, 8)) | (unique, 0x100000c0, 8) | (const, 0x834394, 8) | inferred |
| 32 | 0x659de0 | (unique, 0x10000255, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 33 | 0x659de4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x659de4 | if ((unique, 0x31500, 1)) goto (ram, 0x659e20, 1) |  | (ram, 0x659e20, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x659df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 36 | 0x659df8 | (ram, 0x32ef30, 8)((unique, 0x1000025d, 8), (unique, 0x100000f0, 8), (unique, 0x10000265, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000025d, 8), (unique, 0x100000f0, 8... | inferred |
| 37 | 0x659df8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa4, 4) | inferred |
| 38 | 0x659df8 | (unique, 0x100000f0, 8) = copy((const, 0x85931f, 8)) | (unique, 0x100000f0, 8) | (const, 0x85931f, 8) | inferred |
| 39 | 0x659df8 | (unique, 0x1000025d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x659df8 | (unique, 0x10000265, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000265, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 41 | 0x659dfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 42 | 0x659e04 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000026d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000026d, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x659e04 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xae, 4) | inferred |
| 44 | 0x659e04 | (unique, 0x1000026d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026d, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x659e08 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 46 | 0x659e08 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x659e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x20, 8) | inferred |
| 48 | 0x659e0c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x659e0c | if ((unique, 0x31400, 1)) goto (ram, 0x659e20, 1) |  | (ram, 0x659e20, 1), (unique, 0x31400, 1) | inferred |
| 50 | 0x659e18 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000275, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 51 | 0x659e18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb6, 4) | inferred |
| 52 | 0x659e18 | (unique, 0x10000275, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x659e1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 54 | 0x659e1c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x659e1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x20, 8) | inferred |
| 56 | 0x659e20 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 57 | 0x659e20 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 58 | 0x659e30 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x1000027d, 8), (unique, 0x100000d0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x1000027d, 8), (unique, 0x100000d0, 8) | inferred |
| 59 | 0x659e30 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xca, 4) | inferred |
| 60 | 0x659e30 | (unique, 0x100000d0, 8) = copy((const, 0x834394, 8)) | (unique, 0x100000d0, 8) | (const, 0x834394, 8) | inferred |
| 61 | 0x659e30 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000027d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x659e34 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x659e34 | if ((unique, 0x31500, 1)) goto (ram, 0x659e70, 1) |  | (ram, 0x659e70, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x659e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 65 | 0x659e48 | (ram, 0x32ef30, 8)((unique, 0x10000285, 8), (unique, 0x100000f8, 8), (unique, 0x1000028d, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000285, 8), (unique, 0x100000f8, 8... | inferred |
| 66 | 0x659e48 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xde, 4) | inferred |
| 67 | 0x659e48 | (unique, 0x100000f8, 8) = copy((const, 0x85931f, 8)) | (unique, 0x100000f8, 8) | (const, 0x85931f, 8) | inferred |
| 68 | 0x659e48 | (unique, 0x10000285, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000285, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x659e48 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000028d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 70 | 0x659e4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 71 | 0x659e54 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000295, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000295, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x659e54 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe8, 4) | inferred |
| 73 | 0x659e54 | (unique, 0x10000295, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000295, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x659e58 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 75 | 0x659e58 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x659e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x28, 8) | inferred |
| 77 | 0x659e5c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x659e5c | if ((unique, 0x31400, 1)) goto (ram, 0x659e70, 1) |  | (ram, 0x659e70, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x659e68 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000029d, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x659e68 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xf0, 4) | inferred |
| 81 | 0x659e68 | (unique, 0x1000029d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029d, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x659e6c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 83 | 0x659e6c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x659e6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (const, 0x28, 8) | inferred |
| 85 | 0x659e70 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 86 | 0x659e70 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 87 | 0x659e80 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100002a5, 8), (unique, 0x100000e0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100002a5, 8), (unique, 0x100000e0, 8) | inferred |
| 88 | 0x659e80 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x104, 4) | inferred |
| 89 | 0x659e80 | (unique, 0x100000e0, 8) = copy((const, 0x834394, 8)) | (unique, 0x100000e0, 8) | (const, 0x834394, 8) | inferred |
| 90 | 0x659e80 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002a5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 91 | 0x659e84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x659e84 | if ((unique, 0x31500, 1)) goto (ram, 0x659ec0, 1) |  | (ram, 0x659ec0, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x659e90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 94 | 0x659e98 | (ram, 0x32ef30, 8)((unique, 0x100002ad, 8), (unique, 0x10000100, 8), (unique, 0x100002b5, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x100002ad, 8), (unique, 0x10000100, 8... | inferred |
| 95 | 0x659e98 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x118, 4) | inferred |
| 96 | 0x659e98 | (unique, 0x10000100, 8) = copy((const, 0x85931f, 8)) | (unique, 0x10000100, 8) | (const, 0x85931f, 8) | inferred |
| 97 | 0x659e98 | (unique, 0x100002ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ad, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x659e98 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 99 | 0x659e9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 100 | 0x659ea4 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100002bd, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100002bd, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x659ea4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x122, 4) | inferred |
| 102 | 0x659ea4 | (unique, 0x100002bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bd, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x659ea8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 104 | 0x659ea8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x659ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x30, 8) | inferred |
| 106 | 0x659eac | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x659eac | if ((unique, 0x31400, 1)) goto (ram, 0x659ec0, 1) |  | (ram, 0x659ec0, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x659eb8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100002c5, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 109 | 0x659eb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x12a, 4) | inferred |
| 110 | 0x659eb8 | (unique, 0x100002c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c5, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x659ebc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 112 | 0x659ebc | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x659ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0x30, 8) | inferred |
| 114 | 0x659ec0 | (unique, 0x100002cd, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100002cd, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 115 | 0x659ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x659ec0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (unique, 0x100001e1, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 117 | 0x659ec0 | (unique, 0xc200, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8) | inferred |
| 118 | 0x659ec8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 119 | 0x659ecc | if ((register, 0x108, 1)) goto (ram, 0x659ee8, 1) |  | (ram, 0x659ee8, 1), (register, 0x108, 1) | inferred |
| 120 | 0x659ee4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 121 | 0x659ee4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 122 | 0x659ee8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 123 | 0x659ee8 | return  |  | (const, 0x1, 4) | inferred |
| 124 | 0x659ee8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x659d58\n0x659da8"]
    BB1["Block 1\n0x659db8\n0x659dcc"]
    BB2["Block 2\n0x659dcc\n0x659dcc"]
    BB3["Block 3\n0x659dd0\n0x659de4"]
    BB4["Block 4\n0x659de8\n0x659e0c"]
    BB5["Block 5\n0x659e10\n0x659e1c"]
    BB6["Block 6\n0x659e20\n0x659e34"]
    BB7["Block 7\n0x659e38\n0x659e5c"]
    BB8["Block 8\n0x659e60\n0x659e6c"]
    BB9["Block 9\n0x659e70\n0x659e84"]
    BB10["Block 10\n0x659e88\n0x659eac"]
    BB11["Block 11\n0x659eb0\n0x659ebc"]
    BB12["Block 12\n0x659ec0\n0x659ecc"]
    BB13["Block 13\n0x659ed0\n0x659ee4"]
    BB14["Block 14\n0x659ee8\n0x659ee8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659d58 | 0x659da8 | 0 | 2 |
| 1 | 0x659db8 | 0x659dcc | 1 | 1 |
| 2 | 0x659dcc | 0x659dcc | 2 | 2 |
| 3 | 0x659dd0 | 0x659de4 | 1 | 2 |
| 4 | 0x659de8 | 0x659e0c | 1 | 2 |
| 5 | 0x659e10 | 0x659e1c | 1 | 1 |
| 6 | 0x659e20 | 0x659e34 | 3 | 2 |
| 7 | 0x659e38 | 0x659e5c | 1 | 2 |
| 8 | 0x659e60 | 0x659e6c | 1 | 1 |
| 9 | 0x659e70 | 0x659e84 | 3 | 2 |
| 10 | 0x659e88 | 0x659eac | 1 | 2 |
| 11 | 0x659eb0 | 0x659ebc | 1 | 1 |
| 12 | 0x659ec0 | 0x659ecc | 4 | 2 |
| 13 | 0x659ed0 | 0x659ee4 | 1 | 0 |
| 14 | 0x659ee8 | 0x659ee8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x659d58\n0x659d93"]
    BB1["Block 1\n0x659d94\n0x659dab"]
    BB2["Block 2\n0x659dac\n0x659db3"]
    BB3["Block 3\n0x659db4\n0x659db7"]
    BB4["Block 4\n0x659db8\n0x659dcf"]
    BB5["Block 5\n0x659dd0\n0x659de7"]
    BB6["Block 6\n0x659de8\n0x659df7"]
    BB7["Block 7\n0x659df8\n0x659e0f"]
    BB8["Block 8\n0x659e10\n0x659e1f"]
    BB9["Block 9\n0x659e20\n0x659e37"]
    BB10["Block 10\n0x659e38\n0x659e47"]
    BB11["Block 11\n0x659e48\n0x659e5f"]
    BB12["Block 12\n0x659e60\n0x659e6f"]
    BB13["Block 13\n0x659e70\n0x659e87"]
    BB14["Block 14\n0x659e88\n0x659e97"]
    BB15["Block 15\n0x659e98\n0x659eaf"]
    BB16["Block 16\n0x659eb0\n0x659ebf"]
    BB17["Block 17\n0x659ec0\n0x659ecf"]
    BB18["Block 18\n0x659ed0\n0x659ee7"]
    BB19["Block 19\n0x659ee8\n0x659eeb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659d58 | 0x659d93 | 15 |
| 1 | 0x659d94 | 0x659dab | 6 |
| 2 | 0x659dac | 0x659db3 | 2 |
| 3 | 0x659db4 | 0x659db7 | 1 |
| 4 | 0x659db8 | 0x659dcf | 6 |
| 5 | 0x659dd0 | 0x659de7 | 6 |
| 6 | 0x659de8 | 0x659df7 | 4 |
| 7 | 0x659df8 | 0x659e0f | 6 |
| 8 | 0x659e10 | 0x659e1f | 4 |
| 9 | 0x659e20 | 0x659e37 | 6 |
| 10 | 0x659e38 | 0x659e47 | 4 |
| 11 | 0x659e48 | 0x659e5f | 6 |
| 12 | 0x659e60 | 0x659e6f | 4 |
| 13 | 0x659e70 | 0x659e87 | 6 |
| 14 | 0x659e88 | 0x659e97 | 4 |
| 15 | 0x659e98 | 0x659eaf | 6 |
| 16 | 0x659eb0 | 0x659ebf | 4 |
| 17 | 0x659ec0 | 0x659ecf | 4 |
| 18 | 0x659ed0 | 0x659ee7 | 6 |
| 19 | 0x659ee8 | 0x659eeb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitterBP_c * |
| parameter | version | typedef int32 sdword |
| parameter | textureInfo | FxName32_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTextures["LoadTextures"]
    None_callee[""]
    LoadTextures -->|"call"| None_callee
    sprintf_callee["sprintf"]
    LoadTextures -->|"call"| sprintf_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    strcmp_callee["strcmp"]
    LoadTextures -->|"call"| strcmp_callee
    sprintf_callee["sprintf"]
    LoadTextures -->|"call"| sprintf_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    strcmp_callee["strcmp"]
    LoadTextures -->|"call"| strcmp_callee
    sprintf_callee["sprintf"]
    LoadTextures -->|"call"| sprintf_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    strcmp_callee["strcmp"]
    LoadTextures -->|"call"| strcmp_callee
    sprintf_callee["sprintf"]
    LoadTextures -->|"call"| sprintf_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    LoadTextures -->|"call"| RwTextureRead_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadTextures -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x659d6c` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x659d94` | No | Yes | sprintf |
| `RwTextureRead` | `—` | `0x318f90` | `0x659da0` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x659dc0` | No | Yes | RwTextureRead |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x659de0` | No | Yes | strcmp |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x659df8` | No | Yes | sprintf |
| `RwTextureRead` | `—` | `0x318f90` | `0x659e04` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x659e18` | No | Yes | RwTextureRead |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x659e30` | No | Yes | strcmp |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x659e48` | No | Yes | sprintf |
| `RwTextureRead` | `—` | `0x318f90` | `0x659e54` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x659e68` | No | Yes | RwTextureRead |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x659e80` | No | Yes | strcmp |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x659e98` | No | Yes | sprintf |
| `RwTextureRead` | `—` | `0x318f90` | `0x659ea4` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x659eb8` | No | Yes | RwTextureRead |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x659ee8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b5d8` | — | — | INDIRECTION | No | Yes |
| `0x8dc5c8` | — | — | DATA | No | Yes |
| `0x92c388` | — | — | DATA | No | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
