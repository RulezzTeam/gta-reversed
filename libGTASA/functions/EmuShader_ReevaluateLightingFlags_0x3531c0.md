# Function: `ReevaluateLightingFlags`

> **Qualified Name:** `EmuShader::ReevaluateLightingFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3531c0` |
| **Signature** | `void ReevaluateLightingFlags(bool hasNormals)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x3531c0` .. `0x353367` |

## Function Metadata

**Comment:**

ImplShader.cpp:225
DWARF DIE: 6125c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3531c0
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void ReevaluateLightingFlags(bool hasNormals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLight @ 0x31e0f0 | (global)
 * CALLEE: SetLightToTypeIndex @ 0x32a0f0 | (global)
 * CALLEE: GetLightByType @ 0x31d2c0 | (global)
 * CALLEE: GetMobileEffectSetting @ 0x32d9e0 | (global)
 * TYPE: bool | bool
 * TYPE: uint[4] | uint[4
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: EmuLight * | EmuLight
 * TYPE: int | int
 */

/* ImplShader.cpp:225
   DWARF DIE: 6125c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void EmuShader::ReevaluateLightingFlags(bool hasNormals)

{
  uint toTypeIndex;
  int iVar1;
  EmuLight *pEVar2;
  uint uVar3;
  long lVar4;
  uint local_60 [4];
  
  if (((curShaderStateFlags >> 1 & 1) == 0) || (!hasNormals)) {
    curShaderStateFlags = curShaderStateFlags & 0xffff1fff;
    goto joined_r0x0035330c;
  }
  uVar3 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int[3] numByType@[DW_OP_breg31(sp): 0] */
  local_60[2] = 0;
  local_60[0] = 0;
  local_60[1] = 0;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
    pEVar2 = GetLight(uVar3);
    if (pEVar2->active != false) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: uint type@[???] */
      pEVar2 = GetLight(uVar3);
                    /* Begin: inline EmuLightType GetType(EmuLight * this) */
      if ((pEVar2->position).field_0.arr[3] == 0.0) {
        lVar4 = 0;
      }
      else {
        lVar4 = 2;
        if (180.0 <= pEVar2->spotCutoff) {
          lVar4 = 1;
        }
      }
      pEVar2 = GetLight(uVar3);
      toTypeIndex = local_60[lVar4];
      SetLightToTypeIndex(pEVar2,toTypeIndex);
      local_60[lVar4] = toTypeIndex + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  uVar3 = local_60[0];
  if ((int)local_60[0] < 1) {
    curShaderStateFlags = curShaderStateFlags & 0xffffdfff;
LAB_0035334c:
    curShaderStateFlags = curShaderStateFlags & 0xffffbfff;
  }
  else {
    curShaderStateFlags = curShaderStateFlags | 0x2000;
    pEVar2 = GetLightByType(ELT_DIRECTIONAL,0);
                    /* Begin: inline void SetDirty(EmuLight * this, bool value) */
    pEVar2->dirty = true;
    if (uVar3 == 1) goto LAB_0035334c;
    curShaderStateFlags = curShaderStateFlags | 0x4000;
    pEVar2 = GetLightByType(ELT_DIRECTIONAL,1);
    pEVar2->dirty = true;
    if ((2 < (int)uVar3) && (iVar1 = GetMobileEffectSetting(), 0 < iVar1)) {
      curShaderStateFlags = curShaderStateFlags | 0x8000;
      pEVar2 = GetLightByType(ELT_DIRECTIONAL,2);
                    /* Begin: inline void SetDirty(EmuLight * this, bool value) */
      pEVar2->dirty = true;
      goto joined_r0x0035330c;
    }
  }
  curShaderStateFlags = curShaderStateFlags & 0xffff7fff;
joined_r0x0035330c:
  if (hasNormals) {
    curEmulatorStateFlags = curEmulatorStateFlags & 0xefffffff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3531f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944a8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x3531f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0x3531f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3531f0` | **CBRANCH** | `` | `(ram, 0x353304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3531f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5 | `0x3531f4` | **CBRANCH** | `` | `(ram, 0x353304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x353200` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x35320c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x353210` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 9 | `0x353210` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x353210` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x353214` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x353214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x353214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x353214` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x353214` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x353218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e0f0, 8), (register, 0x40a0, 4)` | Direct function call |
| 17 | `0x353218` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x353218` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x353218` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x353218` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35321c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 22 | `0x35321c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x353220` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x353220` | **CBRANCH** | `` | `(ram, 0x35326c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x353228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e0f0, 8), (register, 0x40a0, 4)` | Direct function call |
| 26 | `0x353228` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x353228` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x353228` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x353228` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35322c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x35322c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x35322c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x35322c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x35322c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x353230` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 36 | `0x353234` | **CBRANCH** | `` | `(ram, 0x353240, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x353238` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x35323c` | **BRANCH** | `` | `(ram, 0x35324c, 1)` | Unconditional jump to target address |
| 39 | `0x353240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x353240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x353244` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43340000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 42 | `0x353248` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 43 | `0x353248` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x353248` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 45 | `0x35324c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x353250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e0f0, 8), (register, 0x40a0, 4)` | Direct function call |
| 47 | `0x353250` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x353250` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x353250` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x353250` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x353258` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x353258` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x353258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x353260` | **CALL** | `` | `(ram, 0x32a0f0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 55 | `0x353260` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x353260` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x353260` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x353260` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x353264` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x353268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 61 | `0x353268` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x353268` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x353268` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x353268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x35326c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 66 | `0x35326c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x35326c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x35326c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x35326c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x353270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 71 | `0x353274` | **CBRANCH** | `` | `(ram, 0x353214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x353278` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x353278` | **COPY** | `(unique, 0x10000143, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 74 | `0x353284` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000014f, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 75 | `0x353284` | **CBRANCH** | `` | `(ram, 0x353344, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x353284` | **CAST** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 77 | `0x353288` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x2000, 4)` | Bitwise OR |
| 78 | `0x353298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 79 | `0x353298` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x353298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x353298` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x353298` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3532a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 84 | `0x3532a0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3532a0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3532a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3532a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000143, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 88 | `0x3532ac` | **CBRANCH** | `` | `(ram, 0x35334c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3532b0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x4000, 4)` | Bitwise OR |
| 90 | `0x3532c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 91 | `0x3532c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3532c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3532c0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3532c0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3532c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 96 | `0x3532c8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3532c8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3532c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3532cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x10000153, 4)` | Signed integer less-than (<) |
| 100 | `0x3532cc` | **CBRANCH** | `` | `(ram, 0x353354, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3532cc` | **CAST** | `(unique, 0x10000153, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| 102 | `0x3532d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d9e0, 8)` | Direct function call |
| 103 | `0x3532d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3532d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3532d0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3532d0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3532d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 108 | `0x3532d8` | **CBRANCH** | `` | `(ram, 0x353354, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3532e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x8000, 4)` | Bitwise OR |
| 110 | `0x3532f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 111 | `0x3532f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3532f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3532f0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x59b00, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3532f0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3532f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x3532f8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3532f8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3532f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x353304` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffff1fff, 4)` | Bitwise AND |
| 120 | `0x35330c` | **CBRANCH** | `` | `(ram, 0x353324, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 121 | `0x35330c` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x35330c` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x35331c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000136, 4), (const, 0xefffffff, 4)` | Bitwise AND |
| 124 | `0x353324` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(unique, 0x24300, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x353340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x353340` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x10000131, 4)` | Direct copy/assignment of a value |
| 127 | `0x353340` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 128 | `0x353344` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffffdfff, 4)` | Bitwise AND |
| 129 | `0x35334c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffbfff, 4)` | Bitwise AND |
| 130 | `0x35334c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x35334c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x353354` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x353354` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x353358` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffff7fff, 4)` | Bitwise AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_EQUAL | Floating-point equality comparison |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hasNormals | (register, 0x4000, 1) | ? | — | 50 | 358 | 308 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1000 | 1254 | 254 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 985 | 1000 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 985 | 999 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 986 | 987 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 987 | 988 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 988 | 993 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 993 | 999 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 984 | 1000 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 989 | 990 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 990 | 991 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 991 | 992 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 992 | 992 | 0 |
| lVar4 | (unique, 0x3c900, 8) | ? | — | 346 | 777 | 431 |
| lVar4 | (unique, 0x3c900, 8) | ? | — | 348 | 777 | 429 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 777 | 1248 | 471 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 102 | 777 | 675 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 133 | 932 | 799 |
| uVar3 | (unique, 0x10000143, 4) | ? | — | 190 | 1260 | 1070 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 72 | 932 | 860 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 931 | 932 | 1 |
| pEVar2 | (register, 0x4000, 8) | ? | — | 72 | 1229 | 1157 |
| pEVar2 | (register, 0x4000, 8) | ? | — | 80 | 1232 | 1152 |
| pEVar2 | (register, 0x4000, 8) | ? | — | 106 | 116 | 10 |
| pEVar2 | (register, 0x4000, 8) | ? | — | 177 | 1239 | 1062 |
| pEVar2 | (register, 0x4000, 8) | ? | — | 204 | 1240 | 1036 |
| pEVar2 | (register, 0x4000, 8) | ? | — | 245 | 1241 | 996 |
| iVar1 | (register, 0x4000, 4) | ? | — | 221 | 232 | 11 |
| toTypeIndex | (unique, 0x49a00, 4) | ? | — | 112 | 120 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hasNormals | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x353214 | INDIRECT@0x353218 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x35326c | MULTIEQUAL@0x353214, SUBPIECE@0x353278, INDIRECT@0x353298 |
| lVar4 | (register, 0x40a8, 8) | 0x35324c | PTRADD@0x353258, PTRADD@0x353268 |
| uVar3 | (register, 0x40a0, 4) | 0x353214 | CALL@0x353218, CALL@0x353228, CALL@0x353250, INT_ADD@0x35326c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 68

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3531c0 | — |
| block_1 | BlockNode | B1 | 0x3531f4 | — |
| block_2 | BlockNode | B2 | 0x353304 | — |
| block_3 | BlockNode | B3 | 0x3531f8 | — |
| block_4 | BlockNode | B4 | 0x353214 | — |
| block_5 | BlockNode | B5 | 0x353224 | — |
| block_6 | BlockNode | B6 | 0x353240 | — |
| block_7 | BlockNode | B7 | 0x353248 | — |
| block_8 | BlockNode | B8 | 0x353238 | — |
| block_9 | BlockNode | B9 | 0x35324c | — |
| block_10 | BlockNode | B10 | 0x35326c | — |
| block_11 | BlockNode | B11 | 0x353278 | — |
| block_12 | BlockNode | B12 | 0x353344 | — |
| block_13 | BlockNode | B13 | 0x353288 | — |
| block_14 | BlockNode | B14 | 0x35334c | — |
| block_15 | BlockNode | B15 | 0x3532b0 | — |
| block_16 | BlockNode | B16 | 0x3532d0 | — |
| block_17 | BlockNode | B17 | 0x3532dc | — |
| block_18 | BlockNode | B18 | 0x353354 | — |
| block_19 | BlockNode | B19 | 0x35330c | — |
| block_20 | BlockNode | B20 | 0x353310 | — |
| block_21 | BlockNode | B21 | 0x353324 | — |
| stmt_0 | StmtNode | assignment | 0x3531f0 | 0 |
| expr_1 | ExprNode | (unique, 0x30900, 4) (ram, 0x9944a8, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3531f0 | 1 |
| expr_3 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3531f0 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3531f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x353304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3531f4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3531f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x353304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x353200 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35320c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x353210 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x353210 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x353210 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x353214 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x353214 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x353214 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x353214 | 14 |
| expr_29 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x353214 | 15 |
| expr_31 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_32 | StmtNode | call | 0x353218 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31e0f0, 8), (register, 0x40a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x353218 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x353218 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x353218 | 19 |
| expr_39 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x353218 | 20 |
| expr_41 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | load | 0x35321c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35321c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x353220 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x353220 | 24 |
| expr_49 | ExprNode | None (ram, 0x35326c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x353228 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31e0f0, 8), (register, 0x40a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x353228 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x353228 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x353228 | 28 |
| expr_57 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x353228 | 29 |
| expr_59 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | load | 0x35322c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35322c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35322c | 32 |
| expr_65 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35322c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35322c | 34 |
| expr_69 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000111, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x353230 | 35 |
| expr_71 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x353234 | 36 |
| expr_73 | ExprNode | None (ram, 0x353240, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x353238 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x35323c | 38 |
| expr_77 | ExprNode | None (ram, 0x35324c, 1) | — | — |
| stmt_78 | StmtNode | load | 0x353240 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x353240 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x353244 | 41 |
| expr_83 | ExprNode | (register, 0x100, 1) (const, 0x43340000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x353248 | 42 |
| expr_85 | ExprNode | (unique, 0x3c900, 8) (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x353248 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x353248 | 44 |
| expr_89 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35324c | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x3c900, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | call | 0x353250 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x31e0f0, 8), (register, 0x40a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x353250 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x353250 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x353250 | 49 |
| expr_99 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x353250 | 50 |
| expr_101 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | load | 0x353258 | 51 |
| expr_103 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x353258 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x353258 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_108 | StmtNode | call | 0x353260 | 54 |
| expr_109 | ExprNode | None (ram, 0x32a0f0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x353260 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x74, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x353260 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x353260 | 57 |
| expr_115 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x74, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x353260 | 58 |
| expr_117 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x353264 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | store | 0x353268 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x353268 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x353268 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x353268 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e0, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x353268 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x35326c | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35326c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x35326c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x35326c | 68 |
| expr_137 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x35326c | 69 |
| expr_139 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x353270 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x353274 | 71 |
| expr_143 | ExprNode | None (ram, 0x353214, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x353278 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x353278 | 73 |
| expr_147 | ExprNode | (unique, 0x10000143, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x353284 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000014f, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x353284 | 75 |
| expr_151 | ExprNode | None (ram, 0x353344, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x353284 | 76 |
| expr_153 | ExprNode | (unique, 0x1000014f, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x353288 | 77 |
| expr_155 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x2000, 4) | — | — |
| stmt_156 | StmtNode | call | 0x353298 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x353298 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x353298 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x353298 | 81 |
| expr_163 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4), (const, 0xb1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x353298 | 82 |
| expr_165 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | store | 0x3532a0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3532a0 | 84 |
| expr_169 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xb5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3532a0 | 85 |
| expr_171 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xb5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3532a0 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3532a8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x10000143, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3532ac | 88 |
| expr_177 | ExprNode | None (ram, 0x35334c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3532b0 | 89 |
| expr_179 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3532c0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3532c0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3532c0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3532c0 | 93 |
| expr_187 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4), (const, 0xcc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3532c0 | 94 |
| expr_189 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xcc, 4) | — | — |
| stmt_190 | StmtNode | store | 0x3532c8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3532c8 | 96 |
| expr_193 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xd9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3532c8 | 97 |
| expr_195 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xd9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3532c8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3532cc | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (unique, 0x10000153, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3532cc | 100 |
| expr_201 | ExprNode | None (ram, 0x353354, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3532cc | 101 |
| expr_203 | ExprNode | (unique, 0x10000153, 4) (unique, 0x10000143, 4) | — | — |
| stmt_204 | StmtNode | call | 0x3532d0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32d9e0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3532d0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3532d0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3532d0 | 105 |
| expr_211 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xdd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3532d0 | 106 |
| expr_213 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xdd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3532d8 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x3532d8 | 108 |
| expr_217 | ExprNode | None (ram, 0x353354, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3532e8 | 109 |
| expr_219 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x8000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x3532f0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3532f0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3532f0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3532f0 | 113 |
| expr_227 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x59b00, 4), (const, 0xf5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3532f0 | 114 |
| expr_229 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xf5, 4) | — | — |
| stmt_230 | StmtNode | store | 0x3532f8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3532f8 | 116 |
| expr_233 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xf9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3532f8 | 117 |
| expr_235 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xf9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3532f8 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x353304 | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffff1fff, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x35330c | 120 |
| expr_241 | ExprNode | None (ram, 0x353324, 1), (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x35330c | 121 |
| expr_243 | ExprNode | (unique, 0x10000131, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (ram, 0x9... | — | — |
| stmt_244 | StmtNode | assignment | 0x35330c | 122 |
| expr_245 | ExprNode | (unique, 0x10000136, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944a... | — | — |
| stmt_246 | StmtNode | assignment | 0x35331c | 123 |
| expr_247 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000136, 4), (const, 0xefffffff, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x353324 | 124 |
| expr_249 | ExprNode | (ram, 0x9944ac, 4) (unique, 0x24300, 4), (unique, 0x10000136, 4) | — | — |
| stmt_250 | StmtNode | return | 0x353340 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x353340 | 126 |
| expr_253 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x10000131, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x353340 | 127 |
| expr_255 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x353344 | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffffdfff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35334c | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffffbfff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35334c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35334c | 131 |
| expr_263 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x353354 | 132 |
| expr_265 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x353354 | 133 |
| expr_267 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x353358 | 134 |
| expr_269 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffff7fff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3531f0 | (unique, 0x30900, 4) = int_right((ram, 0x9944a8, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (ram, 0x9944a8, 4), (const, 0x1, 4) | inferred |
| 1 | 0x3531f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 2 | 0x3531f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3531f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x353304, 1) |  | (ram, 0x353304, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x3531f4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x3531f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x353304, 1) |  | (ram, 0x353304, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x353200 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x35320c | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x353210 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 9 | 0x353210 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x353210 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x353214 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x353214 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 13 | 0x353214 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 14 | 0x353214 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 15 | 0x353214 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 16 | 0x353218 | (register, 0x4000, 8) = (ram, 0x31e0f0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x31e0f0, 8), (register, 0x40a0, 4) | inferred |
| 17 | 0x353218 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x48, 4) | inferred |
| 18 | 0x353218 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x48, 4) | inferred |
| 19 | 0x353218 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x48, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x48, 4) | inferred |
| 20 | 0x353218 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x48, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x48, 4) | inferred |
| 21 | 0x35321c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 22 | 0x35321c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x353220 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x353220 | if ((unique, 0x31500, 1)) goto (ram, 0x35326c, 1) |  | (ram, 0x35326c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x353228 | (register, 0x4000, 8) = (ram, 0x31e0f0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x31e0f0, 8), (register, 0x40a0, 4) | inferred |
| 26 | 0x353228 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x50, 4) | inferred |
| 27 | 0x353228 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x50, 4) | inferred |
| 28 | 0x353228 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x50, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x50, 4) | inferred |
| 29 | 0x353228 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x50, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x50, 4) | inferred |
| 30 | 0x35322c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x35322c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 32 | 0x35322c | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x35322c | (unique, 0xc000, 8) = ptradd((unique, 0x10000147, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 34 | 0x35322c | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 4)) | (unique, 0x10000147, 8) | (unique, 0x10000111, 8), (const, 0x0, 4) | inferred |
| 35 | 0x353230 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x353234 | if ((register, 0x101, 1)) goto (ram, 0x353240, 1) |  | (ram, 0x353240, 1), (register, 0x101, 1) | inferred |
| 37 | 0x353238 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x35323c | branch((ram, 0x35324c, 1)) |  | (ram, 0x35324c, 1) | inferred |
| 39 | 0x353240 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x353240 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 41 | 0x353244 | (register, 0x100, 1) = float_lessequal((const, 0x43340000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43340000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x353248 | (unique, 0x3c900, 8) = copy((const, 0x2, 8)) | (unique, 0x3c900, 8) | (const, 0x2, 8) | inferred |
| 43 | 0x353248 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 44 | 0x353248 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 45 | 0x35324c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x3c900, 8), (unique, 0x3c900, 8) | inferred |
| 46 | 0x353250 | (register, 0x4000, 8) = (ram, 0x31e0f0, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x31e0f0, 8), (register, 0x40a0, 4) | inferred |
| 47 | 0x353250 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x6a, 4) | inferred |
| 48 | 0x353250 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x6a, 4) | inferred |
| 49 | 0x353250 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x6a, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x6a, 4) | inferred |
| 50 | 0x353250 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x6a, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x6a, 4) | inferred |
| 51 | 0x353258 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x353258 | (unique, 0x100000c8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100000c8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 53 | 0x353258 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x353260 | (ram, 0x32a0f0, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) |  | (ram, 0x32a0f0, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 55 | 0x353260 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x74, 4) | inferred |
| 56 | 0x353260 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x74, 4) | inferred |
| 57 | 0x353260 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x74, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x74, 4) | inferred |
| 58 | 0x353260 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x74, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x74, 4) | inferred |
| 59 | 0x353264 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 60 | 0x353268 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 61 | 0x353268 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x81, 4) | inferred |
| 62 | 0x353268 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x81, 4) | inferred |
| 63 | 0x353268 | (unique, 0x100000e0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x100000e0, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 64 | 0x353268 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e0, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 65 | 0x35326c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 66 | 0x35326c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 67 | 0x35326c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 68 | 0x35326c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 69 | 0x35326c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 70 | 0x353270 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 71 | 0x353274 | if ((register, 0x108, 1)) goto (ram, 0x353214, 1) |  | (ram, 0x353214, 1), (register, 0x108, 1) | inferred |
| 72 | 0x353278 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x353278 | (unique, 0x10000143, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000143, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 74 | 0x353284 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000014f, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000014f, 4), (const, 0x1, 4) | inferred |
| 75 | 0x353284 | if ((unique, 0x2b00, 1)) goto (ram, 0x353344, 1) |  | (ram, 0x353344, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x353284 | (unique, 0x1000014f, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x1000014f, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 77 | 0x353288 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x2000, 4) | inferred |
| 78 | 0x353298 | (register, 0x4000, 8) = (ram, 0x31d2c0, 8)((const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x0, 4) | inferred |
| 79 | 0x353298 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb1, 4) | inferred |
| 80 | 0x353298 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb1, 4) | inferred |
| 81 | 0x353298 | (ram, 0x9944a8, 4) = indirect((unique, 0x59b00, 4), (const, 0xb1, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4), (const, 0xb1, 4) | inferred |
| 82 | 0x353298 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xb1, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xb1, 4) | inferred |
| 83 | 0x3532a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 84 | 0x3532a0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xb5, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xb5, 4) | inferred |
| 85 | 0x3532a0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xb5, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xb5, 4) | inferred |
| 86 | 0x3532a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3532a8 | (register, 0x108, 1) = int_equal((unique, 0x10000143, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x10000143, 4), (const, 0x1, 4) | inferred |
| 88 | 0x3532ac | if ((register, 0x108, 1)) goto (ram, 0x35334c, 1) |  | (ram, 0x35334c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x3532b0 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x4000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x4000, 4) | inferred |
| 90 | 0x3532c0 | (register, 0x4000, 8) = (ram, 0x31d2c0, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 91 | 0x3532c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | inferred |
| 92 | 0x3532c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | inferred |
| 93 | 0x3532c0 | (ram, 0x9944a8, 4) = indirect((unique, 0x59b00, 4), (const, 0xcc, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4), (const, 0xcc, 4) | inferred |
| 94 | 0x3532c0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xcc, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xcc, 4) | inferred |
| 95 | 0x3532c8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 96 | 0x3532c8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xd9, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xd9, 4) | inferred |
| 97 | 0x3532c8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xd9, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xd9, 4) | inferred |
| 98 | 0x3532c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3532cc | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (unique, 0x10000153, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (unique, 0x10000153, 4) | inferred |
| 100 | 0x3532cc | if ((unique, 0x2400, 1)) goto (ram, 0x353354, 1) |  | (ram, 0x353354, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x3532cc | (unique, 0x10000153, 4) = cast((unique, 0x10000143, 4)) | (unique, 0x10000153, 4) | (unique, 0x10000143, 4) | inferred |
| 102 | 0x3532d0 | (register, 0x4000, 4) = (ram, 0x32d9e0, 8)() | (register, 0x4000, 4) | (ram, 0x32d9e0, 8) | inferred |
| 103 | 0x3532d0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdd, 4) | inferred |
| 104 | 0x3532d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdd, 4) | inferred |
| 105 | 0x3532d0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xdd, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xdd, 4) | inferred |
| 106 | 0x3532d0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xdd, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xdd, 4) | inferred |
| 107 | 0x3532d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 108 | 0x3532d8 | if ((unique, 0x2400, 1)) goto (ram, 0x353354, 1) |  | (ram, 0x353354, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x3532e8 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x8000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x8000, 4) | inferred |
| 110 | 0x3532f0 | (register, 0x4000, 8) = (ram, 0x31d2c0, 8)((const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x31d2c0, 8), (const, 0x0, 4), (const, 0x2, 4) | inferred |
| 111 | 0x3532f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4) | inferred |
| 112 | 0x3532f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | inferred |
| 113 | 0x3532f0 | (ram, 0x9944a8, 4) = indirect((unique, 0x59b00, 4), (const, 0xf5, 4)) | (ram, 0x9944a8, 4) | (unique, 0x59b00, 4), (const, 0xf5, 4) | inferred |
| 114 | 0x3532f0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xf5, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xf5, 4) | inferred |
| 115 | 0x3532f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x3532f8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xf9, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xf9, 4) | inferred |
| 117 | 0x3532f8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xf9, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xf9, 4) | inferred |
| 118 | 0x3532f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 119 | 0x353304 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffff1fff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffff1fff, 4) | inferred |
| 120 | 0x35330c | if ((register, 0x4000, 1)) goto (ram, 0x353324, 1) |  | (ram, 0x353324, 1), (register, 0x4000, 1) | inferred |
| 121 | 0x35330c | (unique, 0x10000131, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (ram, 0x9944a8, 4)) | (unique, 0x10000131, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (ram, 0x9944a8, 4) | inferred |
| 122 | 0x35330c | (unique, 0x10000136, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (unique, 0x10000136, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 123 | 0x35331c | (unique, 0x24300, 4) = int_and((unique, 0x10000136, 4), (const, 0xefffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000136, 4), (const, 0xefffffff, 4) | inferred |
| 124 | 0x353324 | (ram, 0x9944ac, 4) = phi((unique, 0x24300, 4), (unique, 0x10000136, 4)) | (ram, 0x9944ac, 4) | (unique, 0x24300, 4), (unique, 0x10000136, 4) | inferred |
| 125 | 0x353340 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x353340 | (ram, 0x9944a8, 4) = copy((unique, 0x10000131, 4)) | (ram, 0x9944a8, 4) | (unique, 0x10000131, 4) | inferred |
| 127 | 0x353340 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 128 | 0x353344 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffffdfff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffffdfff, 4) | inferred |
| 129 | 0x35334c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffbfff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffbfff, 4) | inferred |
| 130 | 0x35334c | (register, 0x4040, 4) = phi((ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |
| 131 | 0x35334c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 132 | 0x353354 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |
| 133 | 0x353354 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 134 | 0x353358 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffff7fff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffff7fff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3531c0\n0x3531f0"]
    BB1["Block 1\n0x3531f4\n0x3531f4"]
    BB2["Block 2\n0x353304\n0x35330c"]
    BB3["Block 3\n0x3531f8\n0x353210"]
    BB4["Block 4\n0x353214\n0x353220"]
    BB5["Block 5\n0x353224\n0x353234"]
    BB6["Block 6\n0x353240\n0x353248"]
    BB7["Block 7\n0x353248\n0x353248"]
    BB8["Block 8\n0x353238\n0x35323c"]
    BB9["Block 9\n0x35324c\n0x353268"]
    BB10["Block 10\n0x35326c\n0x353274"]
    BB11["Block 11\n0x353278\n0x353284"]
    BB12["Block 12\n0x353344\n0x353348"]
    BB13["Block 13\n0x353288\n0x3532ac"]
    BB14["Block 14\n0x35334c\n0x353350"]
    BB15["Block 15\n0x3532b0\n0x3532cc"]
    BB16["Block 16\n0x3532d0\n0x3532d8"]
    BB17["Block 17\n0x3532dc\n0x3532fc"]
    BB18["Block 18\n0x353354\n0x353360"]
    BB19["Block 19\n0x35330c\n0x35330c"]
    BB20["Block 20\n0x353310\n0x353320"]
    BB21["Block 21\n0x353324\n0x353340"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3531c0 | 0x3531f0 | 0 | 2 |
| 1 | 0x3531f4 | 0x3531f4 | 1 | 2 |
| 2 | 0x353304 | 0x35330c | 2 | 1 |
| 3 | 0x3531f8 | 0x353210 | 1 | 1 |
| 4 | 0x353214 | 0x353220 | 2 | 2 |
| 5 | 0x353224 | 0x353234 | 1 | 2 |
| 6 | 0x353240 | 0x353248 | 1 | 2 |
| 7 | 0x353248 | 0x353248 | 1 | 1 |
| 8 | 0x353238 | 0x35323c | 1 | 1 |
| 9 | 0x35324c | 0x353268 | 3 | 1 |
| 10 | 0x35326c | 0x353274 | 2 | 2 |
| 11 | 0x353278 | 0x353284 | 1 | 2 |
| 12 | 0x353344 | 0x353348 | 1 | 1 |
| 13 | 0x353288 | 0x3532ac | 1 | 2 |
| 14 | 0x35334c | 0x353350 | 2 | 1 |
| 15 | 0x3532b0 | 0x3532cc | 1 | 2 |
| 16 | 0x3532d0 | 0x3532d8 | 1 | 2 |
| 17 | 0x3532dc | 0x3532fc | 1 | 1 |
| 18 | 0x353354 | 0x353360 | 3 | 1 |
| 19 | 0x35330c | 0x35330c | 3 | 2 |
| 20 | 0x353310 | 0x353320 | 1 | 1 |
| 21 | 0x353324 | 0x353340 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3531c0\n0x3531f3"]
    BB1["Block 1\n0x3531f4\n0x3531f7"]
    BB2["Block 2\n0x3531f8\n0x353213"]
    BB3["Block 3\n0x353214\n0x353223"]
    BB4["Block 4\n0x353224\n0x353237"]
    BB5["Block 5\n0x353238\n0x35323f"]
    BB6["Block 6\n0x353240\n0x35324b"]
    BB7["Block 7\n0x35324c\n0x35326b"]
    BB8["Block 8\n0x35326c\n0x353277"]
    BB9["Block 9\n0x353278\n0x353287"]
    BB10["Block 10\n0x353288\n0x3532af"]
    BB11["Block 11\n0x3532b0\n0x3532cf"]
    BB12["Block 12\n0x3532d0\n0x3532db"]
    BB13["Block 13\n0x3532dc\n0x3532ff"]
    BB14["Block 14\n0x353300\n0x353303"]
    BB15["Block 15\n0x353304\n0x35330f"]
    BB16["Block 16\n0x353310\n0x353323"]
    BB17["Block 17\n0x353324\n0x353343"]
    BB18["Block 18\n0x353344\n0x35334b"]
    BB19["Block 19\n0x35334c\n0x353353"]
    BB20["Block 20\n0x353354\n0x353363"]
    BB21["Block 21\n0x353364\n0x353367"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3531c0 | 0x3531f3 | 13 |
| 1 | 0x3531f4 | 0x3531f7 | 1 |
| 2 | 0x3531f8 | 0x353213 | 7 |
| 3 | 0x353214 | 0x353223 | 4 |
| 4 | 0x353224 | 0x353237 | 5 |
| 5 | 0x353238 | 0x35323f | 2 |
| 6 | 0x353240 | 0x35324b | 3 |
| 7 | 0x35324c | 0x35326b | 8 |
| 8 | 0x35326c | 0x353277 | 3 |
| 9 | 0x353278 | 0x353287 | 4 |
| 10 | 0x353288 | 0x3532af | 10 |
| 11 | 0x3532b0 | 0x3532cf | 8 |
| 12 | 0x3532d0 | 0x3532db | 3 |
| 13 | 0x3532dc | 0x3532ff | 9 |
| 14 | 0x353300 | 0x353303 | 1 |
| 15 | 0x353304 | 0x35330f | 3 |
| 16 | 0x353310 | 0x353323 | 5 |
| 17 | 0x353324 | 0x353343 | 8 |
| 18 | 0x353344 | 0x35334b | 2 |
| 19 | 0x35334c | 0x353353 | 2 |
| 20 | 0x353354 | 0x353363 | 4 |
| 21 | 0x353364 | 0x353367 | 1 |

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
| 5 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 11 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hasNormals | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e0f0, 8) |
| call_arg | callee: (ram, 0x31e0f0, 8) |
| call_arg | callee: (ram, 0x31e0f0, 8) |
| call_arg | callee: (ram, 0x32a0f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d2c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d2c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32d9e0, 8) |
| call_arg | callee: (ram, 0x31d2c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReevaluateLightingFlags["ReevaluateLightingFlags"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> ReevaluateLightingFlags
    GetLight_callee["GetLight"]
    ReevaluateLightingFlags -->|"call"| GetLight_callee
    GetLight_callee["GetLight"]
    ReevaluateLightingFlags -->|"call"| GetLight_callee
    GetLight_callee["GetLight"]
    ReevaluateLightingFlags -->|"call"| GetLight_callee
    SetLightToTypeIndex_callee["SetLightToTypeIndex"]
    ReevaluateLightingFlags -->|"call"| SetLightToTypeIndex_callee
    GetLightByType_callee["GetLightByType"]
    ReevaluateLightingFlags -->|"call"| GetLightByType_callee
    GetLightByType_callee["GetLightByType"]
    ReevaluateLightingFlags -->|"call"| GetLightByType_callee
    GetMobileEffectSetting_callee["GetMobileEffectSetting"]
    ReevaluateLightingFlags -->|"call"| GetMobileEffectSetting_callee
    GetLightByType_callee["GetLightByType"]
    ReevaluateLightingFlags -->|"call"| GetLightByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLight` | `—` | `0x31e0f0` | `0x353218` | No | Yes | GetLight |
| `GetLight` | `—` | `0x31e0f0` | `0x353228` | No | Yes | GetLight |
| `GetLight` | `—` | `0x31e0f0` | `0x353250` | No | Yes | GetLight |
| `SetLightToTypeIndex` | `—` | `0x32a0f0` | `0x353260` | No | Yes | SetLightToTypeIndex |
| `GetLightByType` | `—` | `0x31d2c0` | `0x353298` | No | Yes | GetLightByType |
| `GetLightByType` | `—` | `0x31d2c0` | `0x3532c0` | No | Yes | GetLightByType |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` | `0x3532d0` | No | Yes | GetMobileEffectSetting |
| `GetLightByType` | `—` | `0x31d2c0` | `0x3532f0` | No | Yes | GetLightByType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867928` | — | — | INDIRECTION | No | Yes |
| `0x88b048` | — | — | DATA | No | Yes |
| `0x352ecc` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

