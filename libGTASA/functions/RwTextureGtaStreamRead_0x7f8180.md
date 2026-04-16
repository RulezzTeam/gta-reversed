# Function: `RwTextureGtaStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8180` |
| **Signature** | `RwTexture * RwTextureGtaStreamRead(RwStream * stream)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7f8180` .. `0x7f82a7` |

## Function Metadata

**Comment:**

TxdLoad.cpp:75
DWARF DIE: 12dff9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8180
 * Signature: RwTexture * RwTextureGtaStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: GetCurrentTimeInCycles @ 0x32e740 | CTimer
 * CALLEE: GetCyclesPerMillisecond @ 0x320030 | CTimer
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* TxdLoad.cpp:75
   DWARF DIE: 12dff9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureGtaStreamRead(RwStream *stream)

{
  RwBool RVar1;
  uint32 uVar2;
  uint32 uVar3;
  int iVar4;
  uint32 uVar5;
  uint32 uVar6;
  uint uVar7;
  float fVar8;
  RwTexture *local_48;
  RwUInt32 RStack_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: uint32 texFilterMode@[???] */
  RVar1 = RwStreamFindChunk(stream,0x15,&local_24,&RStack_28);
  if (RVar1 != 0) {
    uVar2 = CTimer::GetCurrentTimeInCycles();
    uVar3 = CTimer::GetCyclesPerMillisecond();
    iVar4 = (**(code **)((long)RwEngineInstance + 0x150))(stream,&local_48,local_24);
    if (iVar4 != 0) {
      if (gGameState == 8) {
        uVar5 = CTimer::GetCurrentTimeInCycles();
        uVar6 = CTimer::GetCyclesPerMillisecond();
        fVar8 = (float)texNumLoaded;
        texNumLoaded = texNumLoaded + 1;
        texLoadTime = (((float)uVar5 / (float)uVar6 - (float)uVar2 / (float)uVar3) +
                      fVar8 * texLoadTime) / (float)texNumLoaded;
      }
      if (local_48 == (RwTexture *)0x0) {
        return (RwTexture *)0x0;
      }
      uVar7 = local_48->filterAddressing & 0xff;
      if (uVar7 == 3) {
        uVar7 = 4;
      }
      else {
        if (uVar7 != 1) {
          return local_48;
        }
        uVar7 = 2;
      }
      local_48->filterAddressing = uVar7 | local_48->filterAddressing & 0xffffff00;
      return local_48;
    }
  }
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f819c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f81a0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f81a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x15, 4), (registe...` | Direct function call |
| 3 | `0x7f81a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f81a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f81a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f81a8` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f81a8` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f81a8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f81ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7f81ac` | **CBRANCH** | `` | `(ram, 0x7f8278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f81b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 12 | `0x7f81b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f81b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f81b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f81b0` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f81b0` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f81b0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f81b4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x7f81b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 20 | `0x7f81b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f81b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f81b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f81b8` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f81b8` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f81b8` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f81c8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7f81cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f81d8` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x150, 8)` | Integer addition |
| 29 | `0x7f81d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x7f81d8` | **CAST** | `(unique, 0x10000087, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x7f81d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 32 | `0x7f81dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 33 | `0x7f81dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f81dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f81dc` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f81dc` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f81dc` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f81e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x7f81e0` | **CBRANCH** | `` | `(ram, 0x7f8278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7f81f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 41 | `0x7f81f4` | **CBRANCH** | `` | `(ram, 0x7f8250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7f81f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 8)` | P-code operation |
| 43 | `0x7f81fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 8)` | P-code operation |
| 44 | `0x7f8200` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 45 | `0x7f8204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 46 | `0x7f8204` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f8204` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f8204` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f8204` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f8204` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f8208` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7f8208` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 53 | `0x7f820c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 54 | `0x7f820c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f820c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7f820c` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f820c` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7f820c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f8220` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x7f8220` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 61 | `0x7f8224` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 62 | `0x7f8230` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 63 | `0x7f8234` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xe28550, 4)` | P-code operation |
| 64 | `0x7f8238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe28550, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x7f823c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xe2854c, 4)` | Floating-point multiplication |
| 66 | `0x7f823c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x7f8240` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 68 | `0x7f8244` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 69 | `0x7f8250` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7f8250` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f8250` | **MULTIEQUAL** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f8250` | **MULTIEQUAL** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f8250` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f8254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x7f8254` | **CBRANCH** | `` | `(ram, 0x7f8290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7f8258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x7f8258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7f825c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 79 | `0x7f8260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 80 | `0x7f8264` | **CBRANCH** | `` | `(ram, 0x7f8280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7f8268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7f826c` | **CBRANCH** | `` | `(ram, 0x7f8290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7f8270` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f8274` | **BRANCH** | `` | `(ram, 0x7f8284, 1)` | Unconditional jump to target address |
| 85 | `0x7f8278` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7f8278` | **MULTIEQUAL** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (ram, 0xe2854c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7f8278` | **MULTIEQUAL** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (ram, 0xe28550, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7f8278` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7f8280` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 90 | `0x7f8284` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 91 | `0x7f8284` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7f8288` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 93 | `0x7f828c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 94 | `0x7f828c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f828c` | **INDIRECT** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f828c` | **INDIRECT** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f828c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7f828c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7f8290` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x7f8290` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 101 | `0x7f8290` | **COPY** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4)` | Direct copy/assignment of a value |
| 102 | `0x7f8290` | **COPY** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4)` | Direct copy/assignment of a value |
| 103 | `0x7f8290` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 104 | `0x7f8290` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 105 | `0x7f8290` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Direct copy/assignment of a value |
| 106 | `0x7f8290` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x7f82a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x7f82a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 109 | `0x7f82a4` | **COPY** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4)` | Direct copy/assignment of a value |
| 110 | `0x7f82a4` | **COPY** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4)` | Direct copy/assignment of a value |
| 111 | `0x7f82a4` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 112 | `0x7f82a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 113 | `0x7f82a4` | **COPY** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4)` | Direct copy/assignment of a value |
| 114 | `0x7f82a4` | **COPY** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4)` | Direct copy/assignment of a value |
| 115 | `0x7f82a4` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 116 | `0x7f82a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x7f82a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 118 | `0x7f82a4` | **COPY** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4)` | Direct copy/assignment of a value |
| 119 | `0x7f82a4` | **COPY** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4)` | Direct copy/assignment of a value |
| 120 | `0x7f82a4` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 121 | `0x7f82a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 122 | `0x7f82a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 123 | `0x7f82a4` | **COPY** | `(ram, 0xe2854c, 4)` | `(ram, 0xe2854c, 4)` | Direct copy/assignment of a value |
| 124 | `0x7f82a4` | **COPY** | `(ram, 0xe28550, 4)` | `(ram, 0xe28550, 4)` | Direct copy/assignment of a value |
| 125 | `0x7f82a4` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |
| 126 | `0x7f82a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 735 | 735 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 735 | 736 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 736 | 737 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 737 | 738 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 738 | 741 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 739 | 740 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 740 | 741 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 169 | 899 | 730 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 771 | 771 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 771 | 772 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 772 | 773 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 60 | 773 | 713 |
| uVar2 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 31 | 32 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 31 | 60 | 29 |
| uVar3 | (register, 0x4000, 4) | ? | — | 38 | 45 | 7 |
| uVar6 | (register, 0x4000, 4) | ? | — | 107 | 114 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| fVar8 | (register, 0x5040, 4) | ? | — | 139 | 151 | 12 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 174 | 192 | 18 |
| uVar7 | (register, 0x4048, 4) | ? | — | 203 | 734 | 531 |
| uVar7 | (register, 0x4048, 4) | ? | — | 732 | 734 | 2 |
| uVar7 | (register, 0x4048, 4) | ? | — | 733 | 734 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7f8250 | INT_EQUAL@0x7f8254, PTRSUB@0x7f8258, COPY@0x7f8290, PTRSUB@0x7f828c, COPY@0x7f8290 |
| uVar7 | (register, 0x4048, 4) | 0x7f8284 | INT_OR@0x7f8288 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 52

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8180 | — |
| block_1 | BlockNode | B1 | 0x7f81b0 | — |
| block_2 | BlockNode | B2 | 0x7f81e4 | — |
| block_3 | BlockNode | B3 | 0x7f81f8 | — |
| block_4 | BlockNode | B4 | 0x7f8250 | — |
| block_5 | BlockNode | B5 | 0x7f8258 | — |
| block_6 | BlockNode | B6 | 0x7f8280 | — |
| block_7 | BlockNode | B7 | 0x7f8268 | — |
| block_8 | BlockNode | B8 | 0x7f8290 | — |
| block_9 | BlockNode | B9 | 0x7f8270 | — |
| block_10 | BlockNode | B10 | 0x7f8284 | — |
| block_11 | BlockNode | B11 | 0x7f8290 | — |
| block_12 | BlockNode | B12 | 0x7f8278 | — |
| stmt_0 | StmtNode | assignment | 0x7f819c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f81a0 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f81a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x15... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f81a8 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f81a8 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f81a8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f81a8 | 6 |
| expr_13 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f81a8 | 7 |
| expr_15 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f81a8 | 8 |
| expr_17 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f81ac | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7f81ac | 10 |
| expr_21 | ExprNode | None (ram, 0x7f8278, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7f81b0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32e740, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f81b0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f81b0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f81b0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f81b0 | 15 |
| expr_31 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f81b0 | 16 |
| expr_33 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f81b0 | 17 |
| expr_35 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f81b4 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7f81b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x320030, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f81b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f81b8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f81b8 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f81b8 | 23 |
| expr_47 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f81b8 | 24 |
| expr_49 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f81b8 | 25 |
| expr_51 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f81c8 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f81cc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f81d8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x150, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7f81d8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f81d8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f81d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7f81dc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f81dc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f81dc | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f81dc | 35 |
| expr_71 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0x3c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f81dc | 36 |
| expr_73 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0x3c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f81dc | 37 |
| expr_75 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x3c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f81e0 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7f81e0 | 39 |
| expr_79 | ExprNode | None (ram, 0x7f8278, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f81f0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (ram, 0xe3d640, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7f81f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x7f8250, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f81f8 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f81fc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f8200 | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7f8204 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x32e740, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f8204 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f8204 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f8204 | 48 |
| expr_97 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0x63, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8204 | 49 |
| expr_99 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0x63, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f8204 | 50 |
| expr_101 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f8208 | 51 |
| expr_103 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8208 | 52 |
| expr_105 | ExprNode | (register, 0x5120, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7f820c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x320030, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f820c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f820c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f820c | 56 |
| expr_113 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f820c | 57 |
| expr_115 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f820c | 58 |
| expr_117 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8220 | 59 |
| expr_119 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8220 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8224 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f8230 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8234 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (ram, 0xe28550, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f8238 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe28550, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f823c | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (ram, 0xe2854c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f823c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f8240 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f8244 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f8250 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8250 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8250 | 71 |
| expr_143 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8250 | 72 |
| expr_145 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f8250 | 73 |
| expr_147 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f8254 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7f8254 | 75 |
| expr_151 | ExprNode | None (ram, 0x7f8290, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7f8258 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f8258 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f825c | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f8260 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7f8264 | 80 |
| expr_161 | ExprNode | None (ram, 0x7f8280, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f8268 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7f826c | 82 |
| expr_165 | ExprNode | None (ram, 0x7f8290, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f8270 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7f8274 | 84 |
| expr_169 | ExprNode | None (ram, 0x7f8284, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f8278 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f8278 | 86 |
| expr_173 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (ram, 0xe2854c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f8278 | 87 |
| expr_175 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (ram, 0xe28550, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f8278 | 88 |
| expr_177 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f8280 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f8284 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffff00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f8284 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f8288 | 92 |
| expr_185 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (unique, 0x24300, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7f828c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f828c | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xce, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f828c | 95 |
| expr_191 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4), (const, 0xce, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f828c | 96 |
| expr_193 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4), (const, 0xce, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f828c | 97 |
| expr_195 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0xce, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f828c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x60, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f8290 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f8290 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f8290 | 101 |
| expr_203 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f8290 | 102 |
| expr_205 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f8290 | 103 |
| expr_207 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f8290 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f8290 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f8290 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | return | 0x7f82a4 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f82a4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f82a4 | 109 |
| expr_219 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f82a4 | 110 |
| expr_221 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f82a4 | 111 |
| expr_223 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f82a4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f82a4 | 113 |
| expr_227 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f82a4 | 114 |
| expr_229 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f82a4 | 115 |
| expr_231 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_232 | StmtNode | return | 0x7f82a4 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f82a4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f82a4 | 118 |
| expr_237 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f82a4 | 119 |
| expr_239 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f82a4 | 120 |
| expr_241 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_242 | StmtNode | return | 0x7f82a4 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f82a4 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f82a4 | 123 |
| expr_247 | ExprNode | (ram, 0xe2854c, 4) (ram, 0xe2854c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f82a4 | 124 |
| expr_249 | ExprNode | (ram, 0xe28550, 4) (ram, 0xe28550, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f82a4 | 125 |
| expr_251 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |
| stmt_252 | StmtNode | return | 0x7f82a4 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f819c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x7f81a0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 2 | 0x7f81a8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x15, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x15, 4), (regis... | inferred |
| 3 | 0x7f81a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x7f81a8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x7f81a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x7f81a8 | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0x1f, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x7f81a8 | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0x1f, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x7f81a8 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x1f, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x7f81ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7f81ac | if ((unique, 0x31500, 1)) goto (ram, 0x7f8278, 1) |  | (ram, 0x7f8278, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7f81b0 | (register, 0x4000, 4) = (ram, 0x32e740, 8)() | (register, 0x4000, 4) | (ram, 0x32e740, 8) | inferred |
| 12 | 0x7f81b0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x23, 4) | inferred |
| 13 | 0x7f81b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 14 | 0x7f81b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 15 | 0x7f81b0 | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0x23, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0x23, 4) | inferred |
| 16 | 0x7f81b0 | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0x23, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0x23, 4) | inferred |
| 17 | 0x7f81b0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x23, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x23, 4) | inferred |
| 18 | 0x7f81b4 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x7f81b8 | (register, 0x4000, 4) = (ram, 0x320030, 8)() | (register, 0x4000, 4) | (ram, 0x320030, 8) | inferred |
| 20 | 0x7f81b8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 21 | 0x7f81b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x26, 4) | inferred |
| 22 | 0x7f81b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 23 | 0x7f81b8 | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0x26, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0x26, 4) | inferred |
| 24 | 0x7f81b8 | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0x26, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0x26, 4) | inferred |
| 25 | 0x7f81b8 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x26, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x26, 4) | inferred |
| 26 | 0x7f81c8 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x7f81cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 28 | 0x7f81d8 | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (const, 0x150, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x150, 8) | exact |
| 29 | 0x7f81d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x7f81d8 | (unique, 0x10000087, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000087, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x7f81d8 | (unique, 0xc200, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8) | inferred |
| 32 | 0x7f81dc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 33 | 0x7f81dc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x7f81dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 35 | 0x7f81dc | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0x3c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0x3c, 4) | inferred |
| 36 | 0x7f81dc | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0x3c, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0x3c, 4) | inferred |
| 37 | 0x7f81dc | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x3c, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x3c, 4) | inferred |
| 38 | 0x7f81e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7f81e0 | if ((unique, 0x31500, 1)) goto (ram, 0x7f8278, 1) |  | (ram, 0x7f8278, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x7f81f0 | (register, 0x108, 1) = int_equal((ram, 0xe3d640, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x8, 4) | inferred |
| 41 | 0x7f81f4 | if ((register, 0x108, 1)) goto (ram, 0x7f8250, 1) |  | (ram, 0x7f8250, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7f81f8 | (register, 0x5000, 4) = int2float((register, 0x40a0, 8)) | (register, 0x5000, 4) | (register, 0x40a0, 8) | inferred |
| 43 | 0x7f81fc | (register, 0x5020, 4) = int2float((register, 0x40a8, 8)) | (register, 0x5020, 4) | (register, 0x40a8, 8) | inferred |
| 44 | 0x7f8200 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x7f8204 | (register, 0x4000, 4) = (ram, 0x32e740, 8)() | (register, 0x4000, 4) | (ram, 0x32e740, 8) | inferred |
| 46 | 0x7f8204 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x63, 4) | inferred |
| 47 | 0x7f8204 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 48 | 0x7f8204 | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0x63, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0x63, 4) | inferred |
| 49 | 0x7f8204 | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0x63, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0x63, 4) | inferred |
| 50 | 0x7f8204 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x63, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x63, 4) | inferred |
| 51 | 0x7f8208 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 52 | 0x7f8208 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 53 | 0x7f820c | (register, 0x4000, 4) = (ram, 0x320030, 8)() | (register, 0x4000, 4) | (ram, 0x320030, 8) | inferred |
| 54 | 0x7f820c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | inferred |
| 55 | 0x7f820c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 56 | 0x7f820c | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0x6b, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0x6b, 4) | inferred |
| 57 | 0x7f820c | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0x6b, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0x6b, 4) | inferred |
| 58 | 0x7f820c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x6b, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x6b, 4) | inferred |
| 59 | 0x7f8220 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 60 | 0x7f8220 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 61 | 0x7f8224 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x7f8230 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 63 | 0x7f8234 | (register, 0x5040, 4) = int2float((ram, 0xe28550, 4)) | (register, 0x5040, 4) | (ram, 0xe28550, 4) | inferred |
| 64 | 0x7f8238 | (unique, 0x22f00, 4) = (ram, 0xe28550, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe28550, 4), (const, 0x1, 4) | exact |
| 65 | 0x7f823c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xe2854c, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xe2854c, 4) | inferred |
| 66 | 0x7f823c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x7f8240 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x7f8244 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x7f8250 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 70 | 0x7f8250 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 71 | 0x7f8250 | (ram, 0xe2854c, 4) = phi((ram, 0xe2854c, 4), (register, 0x5000, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x7f8250 | (ram, 0xe28550, 4) = phi((ram, 0xe28550, 4), (unique, 0x22f00, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x7f8250 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 74 | 0x7f8254 | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7f8254 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8290, 1) |  | (ram, 0x7f8290, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x7f8258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x7f8258 | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffffb8, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x60, 8) | inferred |
| 78 | 0x7f825c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 79 | 0x7f8260 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 80 | 0x7f8264 | if ((register, 0x108, 1)) goto (ram, 0x7f8280, 1) |  | (ram, 0x7f8280, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7f8268 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 82 | 0x7f826c | if ((register, 0x108, 1)) goto (ram, 0x7f8290, 1) |  | (ram, 0x7f8290, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7f8270 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 84 | 0x7f8274 | branch((ram, 0x7f8284, 1)) |  | (ram, 0x7f8284, 1) | inferred |
| 85 | 0x7f8278 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 86 | 0x7f8278 | (ram, 0xe2854c, 4) = phi((ram, 0xe2854c, 4), (ram, 0xe2854c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (ram, 0xe2854c, 4) | inferred |
| 87 | 0x7f8278 | (ram, 0xe28550, 4) = phi((ram, 0xe28550, 4), (ram, 0xe28550, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (ram, 0xe28550, 4) | inferred |
| 88 | 0x7f8278 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 89 | 0x7f8280 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 90 | 0x7f8284 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff00, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffff00, 4) | inferred |
| 91 | 0x7f8284 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 92 | 0x7f8288 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (unique, 0x24300, 4) | inferred |
| 93 | 0x7f828c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 94 | 0x7f828c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xce, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xce, 4) | inferred |
| 95 | 0x7f828c | (ram, 0xe2854c, 4) = indirect((ram, 0xe2854c, 4), (const, 0xce, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4), (const, 0xce, 4) | inferred |
| 96 | 0x7f828c | (ram, 0xe28550, 4) = indirect((ram, 0xe28550, 4), (const, 0xce, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4), (const, 0xce, 4) | inferred |
| 97 | 0x7f828c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xce, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xce, 4) | inferred |
| 98 | 0x7f828c | (unique, 0xc000, 8) = ptrsub((stack, 0xffffffffffffffb8, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x60, 8) | inferred |
| 99 | 0x7f8290 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x7f8290 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 101 | 0x7f8290 | (ram, 0xe2854c, 4) = copy((ram, 0xe2854c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4) | inferred |
| 102 | 0x7f8290 | (ram, 0xe28550, 4) = copy((ram, 0xe28550, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4) | inferred |
| 103 | 0x7f8290 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 104 | 0x7f8290 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 105 | 0x7f8290 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 106 | 0x7f8290 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x7f82a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x7f82a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 109 | 0x7f82a4 | (ram, 0xe2854c, 4) = copy((ram, 0xe2854c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4) | inferred |
| 110 | 0x7f82a4 | (ram, 0xe28550, 4) = copy((ram, 0xe28550, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4) | inferred |
| 111 | 0x7f82a4 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 112 | 0x7f82a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x7f82a4 | (ram, 0xe2854c, 4) = copy((ram, 0xe2854c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4) | inferred |
| 114 | 0x7f82a4 | (ram, 0xe28550, 4) = copy((ram, 0xe28550, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4) | inferred |
| 115 | 0x7f82a4 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 116 | 0x7f82a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x7f82a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 118 | 0x7f82a4 | (ram, 0xe2854c, 4) = copy((ram, 0xe2854c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4) | inferred |
| 119 | 0x7f82a4 | (ram, 0xe28550, 4) = copy((ram, 0xe28550, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4) | inferred |
| 120 | 0x7f82a4 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 121 | 0x7f82a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x7f82a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 123 | 0x7f82a4 | (ram, 0xe2854c, 4) = copy((ram, 0xe2854c, 4)) | (ram, 0xe2854c, 4) | (ram, 0xe2854c, 4) | inferred |
| 124 | 0x7f82a4 | (ram, 0xe28550, 4) = copy((ram, 0xe28550, 4)) | (ram, 0xe28550, 4) | (ram, 0xe28550, 4) | inferred |
| 125 | 0x7f82a4 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |
| 126 | 0x7f82a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8180\n0x7f81ac"]
    BB1["Block 1\n0x7f81b0\n0x7f81e0"]
    BB2["Block 2\n0x7f81e4\n0x7f81f4"]
    BB3["Block 3\n0x7f81f8\n0x7f824c"]
    BB4["Block 4\n0x7f8250\n0x7f8254"]
    BB5["Block 5\n0x7f8258\n0x7f8264"]
    BB6["Block 6\n0x7f8280\n0x7f8280"]
    BB7["Block 7\n0x7f8268\n0x7f826c"]
    BB8["Block 8\n0x7f8290\n0x7f82a4"]
    BB9["Block 9\n0x7f8270\n0x7f8274"]
    BB10["Block 10\n0x7f8284\n0x7f82a4"]
    BB11["Block 11\n0x7f8290\n0x7f82a4"]
    BB12["Block 12\n0x7f8278\n0x7f82a4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8180 | 0x7f81ac | 0 | 2 |
| 1 | 0x7f81b0 | 0x7f81e0 | 1 | 2 |
| 2 | 0x7f81e4 | 0x7f81f4 | 1 | 2 |
| 3 | 0x7f81f8 | 0x7f824c | 1 | 1 |
| 4 | 0x7f8250 | 0x7f8254 | 2 | 2 |
| 5 | 0x7f8258 | 0x7f8264 | 1 | 2 |
| 6 | 0x7f8280 | 0x7f8280 | 1 | 1 |
| 7 | 0x7f8268 | 0x7f826c | 1 | 2 |
| 8 | 0x7f8290 | 0x7f82a4 | 1 | 0 |
| 9 | 0x7f8270 | 0x7f8274 | 1 | 1 |
| 10 | 0x7f8284 | 0x7f82a4 | 2 | 0 |
| 11 | 0x7f8290 | 0x7f82a4 | 1 | 0 |
| 12 | 0x7f8278 | 0x7f82a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8180\n0x7f81af"]
    BB1["Block 1\n0x7f81b0\n0x7f81e3"]
    BB2["Block 2\n0x7f81e4\n0x7f81f7"]
    BB3["Block 3\n0x7f81f8\n0x7f824f"]
    BB4["Block 4\n0x7f8250\n0x7f8257"]
    BB5["Block 5\n0x7f8258\n0x7f8267"]
    BB6["Block 6\n0x7f8268\n0x7f826f"]
    BB7["Block 7\n0x7f8270\n0x7f8277"]
    BB8["Block 8\n0x7f8278\n0x7f827f"]
    BB9["Block 9\n0x7f8280\n0x7f8283"]
    BB10["Block 10\n0x7f8284\n0x7f828f"]
    BB11["Block 11\n0x7f8290\n0x7f82a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8180 | 0x7f81af | 12 |
| 1 | 0x7f81b0 | 0x7f81e3 | 13 |
| 2 | 0x7f81e4 | 0x7f81f7 | 5 |
| 3 | 0x7f81f8 | 0x7f824f | 22 |
| 4 | 0x7f8250 | 0x7f8257 | 2 |
| 5 | 0x7f8258 | 0x7f8267 | 4 |
| 6 | 0x7f8268 | 0x7f826f | 2 |
| 7 | 0x7f8270 | 0x7f8277 | 2 |
| 8 | 0x7f8278 | 0x7f827f | 2 |
| 9 | 0x7f8280 | 0x7f8283 | 1 |
| 10 | 0x7f8284 | 0x7f828f | 3 |
| 11 | 0x7f8290 | 0x7f82a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 5 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |
| call_arg | callee: (ram, 0x320030, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |
| call_arg | callee: (ram, 0x320030, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureGtaStreamRead["RwTextureGtaStreamRead"]
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwTextureGtaStreamRead
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwTextureGtaStreamRead
    RwTexDictionaryGtaStreamRead2_caller["RwTexDictionaryGtaStreamRead2"]
    RwTexDictionaryGtaStreamRead2_caller --> RwTextureGtaStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwTextureGtaStreamRead -->|"call"| RwStreamFindChunk_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    RwTextureGtaStreamRead -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    RwTextureGtaStreamRead -->|"call"| GetCyclesPerMillisecond_callee
    None_callee[""]
    RwTextureGtaStreamRead --->|"indirect"| None_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    RwTextureGtaStreamRead -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    RwTextureGtaStreamRead -->|"call"| GetCyclesPerMillisecond_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |
| `RwTexDictionaryGtaStreamRead2` | `—` | `0x7f8450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f81a8` | No | Yes | RwStreamFindChunk |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x7f81b0` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x7f81b8` | No | Yes | GetCyclesPerMillisecond |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7f81dc` | Yes | No |  |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x7f8204` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x7f820c` | No | Yes | GetCyclesPerMillisecond |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887578` | — | — | INDIRECTION | No | Yes |
| `0x90eac8` | — | — | DATA | No | Yes |
| `0x7f831c` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f83d0` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f84a4` | RwTexDictionaryGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
