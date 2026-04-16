# Function: `SetupDrawState`

> **Qualified Name:** `ArrayState::SetupDrawState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x350ac8` |
| **Signature** | `void SetupDrawState(ArrayState * this)` |
| **Return Type** | `void` |
| **Namespace** | `ArrayState` |
| **Class** | `ArrayState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x350ac8` .. `0x350bbf` |

## Function Metadata

**Comment:**

ImplArrays.cpp:707
DWARF DIE: 5734b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetupDrawState(ArrayState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x350ac8
 * Qualified namespace: ArrayState
 * Class / struct (namespace): ArrayState
 * Signature: void SetupDrawState(ArrayState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignShader @ 0x32bb70 | EmuShader
 * TYPE: bool | bool
 * TYPE: ArrayState * | ArrayState
 * TYPE: uint | uint
 */

/* ImplArrays.cpp:707
   DWARF DIE: 5734b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetupDrawState(ArrayState * this) */

void __thiscall ArrayState::SetupDrawState(ArrayState *this)

{
  bool bVar1;
  uint uVar2;
  
  if ((this->desc).attributes[1].enabled == false) {
    uVar2 = curShaderStateFlags & 0xfffbffff;
  }
  else {
    uVar2 = curShaderStateFlags | 0x40000;
    if ((this->desc).attributes[1].count != 4) {
      uVar2 = curShaderStateFlags & 0xfffbffff;
    }
    if ((this->desc).attributes[1].format == VAF_Short) {
      uVar2 = uVar2 | 0x20000;
      goto LAB_00350b20;
    }
  }
  uVar2 = uVar2 & 0xfffdffff;
LAB_00350b20:
  bVar1 = (this->desc).attributes[2].enabled;
  if ((bVar1 == false) || ((this->desc).attributes[2].format != VAF_UByte)) {
    uVar2 = uVar2 & 0xffbfffff;
  }
  else {
    uVar2 = uVar2 | 0x400000;
  }
  if ((this->desc).attributes[3].enabled == false) {
    curEmulatorStateFlags = curEmulatorStateFlags & 0xff7fffff;
    uVar2 = uVar2 | 0x200000;
  }
  else {
    curEmulatorStateFlags = curEmulatorStateFlags | 0x800000;
    uVar2 = uVar2 & 0xffdfffff;
  }
  curShaderStateFlags = uVar2 & 0xfffffe7f;
  if (((this->desc).attributes[5].enabled != false) && ((this->desc).attributes[4].enabled != false)
     ) {
    uVar2 = 0x100;
    if ((this->desc).attributes[4].count != 4) {
      uVar2 = 0x80;
    }
    curShaderStateFlags = uVar2 | curShaderStateFlags;
  }
  EmuShader::AssignShader(bVar1 != false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x350ac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 1 | `0x350ac8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x350ac8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x350ac8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x350ac8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x350acc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x350acc` | **CBRANCH** | `` | `(ram, 0x350b08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x350ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x350ad8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x350ad8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x350ad8` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x350ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x350ae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 13 | `0x350ae4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 14 | `0x350ae8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x40000, 4)` | Bitwise OR |
| 15 | `0x350aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x350aec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x350aec` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 18 | `0x350aec` | **COPY** | `(unique, 0x100001d6, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 19 | `0x350af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x350af4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x350af4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x350af4` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x350af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x350af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 25 | `0x350afc` | **CBRANCH** | `` | `(ram, 0x350b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x350b00` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x20000, 4)` | Bitwise OR |
| 27 | `0x350b04` | **BRANCH** | `` | `(ram, 0x350b20, 1)` | Unconditional jump to target address |
| 28 | `0x350b14` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 29 | `0x350b1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 30 | `0x350b1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x3b200, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x350b20` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x350b2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 33 | `0x350b2c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x350b2c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x350b2c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x350b2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x350b30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x350b30` | **CBRANCH** | `` | `(ram, 0x350b48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x350b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x350b34` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x350b34` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x350b34` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000011a, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x350b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x350b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 45 | `0x350b3c` | **CBRANCH** | `` | `(ram, 0x350b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x350b40` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x400000, 4)` | Bitwise OR |
| 47 | `0x350b44` | **BRANCH** | `` | `(ram, 0x350b4c, 1)` | Unconditional jump to target address |
| 48 | `0x350b48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffbfffff, 4)` | Bitwise AND |
| 49 | `0x350b4c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x350b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 51 | `0x350b54` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x350b54` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x350b54` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x350b54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012a, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x350b60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x350b60` | **CBRANCH** | `` | `(ram, 0x350b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x350b64` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944ac, 4), (const, 0x800000, 4)` | Bitwise OR |
| 58 | `0x350b6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| 59 | `0x350b70` | **BRANCH** | `` | `(ram, 0x350b80, 1)` | Unconditional jump to target address |
| 60 | `0x350b74` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944ac, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 61 | `0x350b78` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4050, 4), (const, 0x200000, 4)` | Bitwise OR |
| 62 | `0x350b80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xfffffe7f, 4)` | Bitwise AND |
| 63 | `0x350b80` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x24300, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x350b80` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x350b88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 66 | `0x350b88` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x350b88` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x350b88` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x350b88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x350b8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x350b8c` | **CBRANCH** | `` | `(ram, 0x350bb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x350b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 73 | `0x350b90` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x350b90` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x350b90` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x350b90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x350b94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x350b94` | **CBRANCH** | `` | `(ram, 0x350bb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 79 | `0x350b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x350b98` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x350b98` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x350b98` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000015a, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x350b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x350ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 85 | `0x350ba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x350ba8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x350ba8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 88 | `0x350ba8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 89 | `0x350bac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 90 | `0x350bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x350bb4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x350bbc` | **CALL** | `` | `(ram, 0x32bb70, 8), (register, 0x108, 1)` | Direct function call |
| 93 | `0x350bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x350bbc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x350bbc` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 96 | `0x350bbc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x350bbc` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 58 | 142 | 84 |
| this | (register, 0x4000, 8) | ? | — | 384 | 405 | 21 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 97 | 360 | 263 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 157 | 355 | 198 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 159 | 349 | 190 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 167 | 344 | 177 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 49 | 344 | 295 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 133 | 204 | 71 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 153 | 360 | 207 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 77 | 355 | 278 |
| uVar2 | (unique, 0x59b00, 4) | ? | — | 49 | 349 | 300 |
| uVar2 | (unique, 0x100001d2, 4) | ? | — | 206 | 438 | 232 |
| uVar2 | (unique, 0x100001d6, 4) | ? | — | 206 | 439 | 233 |
| uVar2 | (register, 0x4040, 4) | ? | — | 159 | 344 | 185 |
| uVar2 | (register, 0x4050, 4) | ? | — | 100 | 360 | 260 |
| uVar2 | (register, 0x4050, 4) | ? | — | 97 | 355 | 258 |
| uVar2 | (register, 0x4050, 4) | ? | — | 77 | 349 | 272 |
| uVar2 | (register, 0x4058, 4) | ? | — | 204 | 320 | 116 |
| uVar2 | (register, 0x4060, 4) | ? | — | 204 | 330 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ArrayState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x350aec | MULTIEQUAL@0x350b1c, INT_OR@0x350b00 |
| uVar2 | (unique, 0x3b200, 4) | 0x350ba8 | INT_OR@0x350bac |
| uVar2 | (register, 0x4040, 4) | 0x350b1c | INT_AND@0x350b1c |
| uVar2 | (register, 0x4050, 4) | 0x350b80 | INT_AND@0x350b80 |
| uVar2 | (register, 0x4050, 4) | 0x350b4c | INT_OR@0x350b78, INT_AND@0x350b6c |
| uVar2 | (register, 0x4050, 4) | 0x350b20 | INT_AND@0x350b48, INT_OR@0x350b40 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 49

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x350ac8 | — |
| block_1 | BlockNode | B1 | 0x350b08 | — |
| block_2 | BlockNode | B2 | 0x350ad0 | — |
| block_3 | BlockNode | B3 | 0x350aec | — |
| block_4 | BlockNode | B4 | 0x350aec | — |
| block_5 | BlockNode | B5 | 0x350b1c | — |
| block_6 | BlockNode | B6 | 0x350b00 | — |
| block_7 | BlockNode | B7 | 0x350b20 | — |
| block_8 | BlockNode | B8 | 0x350b34 | — |
| block_9 | BlockNode | B9 | 0x350b48 | — |
| block_10 | BlockNode | B10 | 0x350b40 | — |
| block_11 | BlockNode | B11 | 0x350b4c | — |
| block_12 | BlockNode | B12 | 0x350b74 | — |
| block_13 | BlockNode | B13 | 0x350b64 | — |
| block_14 | BlockNode | B14 | 0x350b80 | — |
| block_15 | BlockNode | B15 | 0x350b90 | — |
| block_16 | BlockNode | B16 | 0x350b98 | — |
| block_17 | BlockNode | B17 | 0x350ba8 | — |
| block_18 | BlockNode | B18 | 0x350ba8 | — |
| block_19 | BlockNode | B19 | 0x350bb4 | — |
| stmt_0 | StmtNode | load | 0x350ac8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x350ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x350ac8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x350ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x350ac8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x350acc | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x350acc | 6 |
| expr_13 | ExprNode | None (ram, 0x350b08, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x350ad8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x350ad8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x350ad8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x350ad8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x350ad8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x350ae0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x350ae4 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x350ae8 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x40000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x350aec | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x350aec | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001d2, 4), (unique, 0x100001d6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x350aec | 17 |
| expr_35 | ExprNode | (unique, 0x100001d2, 4) (unique, 0x59b00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x350aec | 18 |
| expr_37 | ExprNode | (unique, 0x100001d6, 4) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | load | 0x350af4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x350af4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x350af4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x350af4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x350af4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x350af8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x350afc | 25 |
| expr_51 | ExprNode | None (ram, 0x350b1c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x350b00 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x20000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x350b04 | 27 |
| expr_55 | ExprNode | None (ram, 0x350b20, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x350b14 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x350b1c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xfffdffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x350b1c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x3b200, 4), (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x350b20 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | load | 0x350b2c | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x350b2c | 33 |
| expr_67 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x350b2c | 34 |
| expr_69 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x350b2c | 35 |
| expr_71 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x350b2c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x350b30 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x350b30 | 38 |
| expr_77 | ExprNode | None (ram, 0x350b48, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x350b34 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x350b34 | 40 |
| expr_81 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x350b34 | 41 |
| expr_83 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x350b34 | 42 |
| expr_85 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000011a, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x350b34 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x350b38 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x350b3c | 45 |
| expr_91 | ExprNode | None (ram, 0x350b48, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x350b40 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0x400000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x350b44 | 47 |
| expr_95 | ExprNode | None (ram, 0x350b4c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x350b48 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xffbfffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x350b4c | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | load | 0x350b54 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x350b54 | 51 |
| expr_103 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x350b54 | 52 |
| expr_105 | ExprNode | (unique, 0x10000092, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x350b54 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x350b54 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012a, 8), (const, 0x3, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x350b60 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x350b60 | 56 |
| expr_113 | ExprNode | None (ram, 0x350b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x350b64 | 57 |
| expr_115 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944ac, 4), (const, 0x800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x350b6c | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xffdfffff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x350b70 | 59 |
| expr_119 | ExprNode | None (ram, 0x350b80, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x350b74 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944ac, 4), (const, 0xff7fffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x350b78 | 61 |
| expr_123 | ExprNode | (unique, 0x59b00, 4) (register, 0x4050, 4), (const, 0x200000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x350b80 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xfffffe7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x350b80 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 4) (unique, 0x24300, 4), (unique, 0x59b00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x350b80 | 64 |
| expr_129 | ExprNode | (ram, 0x9944ac, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | load | 0x350b88 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x350b88 | 66 |
| expr_133 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x350b88 | 67 |
| expr_135 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x350b88 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x350b88 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x350b8c | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x350b8c | 71 |
| expr_143 | ExprNode | None (ram, 0x350bb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | load | 0x350b90 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x350b90 | 73 |
| expr_147 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x350b90 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x350b90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x350b90 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x350b94 | 77 |
| expr_155 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x350b94 | 78 |
| expr_157 | ExprNode | None (ram, 0x350bb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_158 | StmtNode | load | 0x350b98 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x350b98 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x350b98 | 81 |
| expr_163 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x350b98 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000015a, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x350b98 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x350ba0 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x350ba8 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x350ba8 | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4060, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x350ba8 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 4) (const, 0x100, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x350ba8 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 4) (const, 0x80, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x350bac | 89 |
| expr_179 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x24300, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x350bb4 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x350bb4 | 91 |
| expr_183 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a1... | — | — |
| stmt_184 | StmtNode | call | 0x350bbc | 92 |
| expr_185 | ExprNode | None (ram, 0x32bb70, 8), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | return | 0x350bbc | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x350bbc | 94 |
| expr_189 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x95, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x350bbc | 95 |
| expr_191 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x350bbc | 96 |
| expr_193 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x95, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x350bbc | 97 |
| expr_195 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x350ac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 1 | 0x350ac8 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x350ac8 | (unique, 0x10000032, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x350ac8 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 4 | 0x350ac8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 5 | 0x350acc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x350acc | if ((unique, 0x31500, 1)) goto (ram, 0x350b08, 1) |  | (ram, 0x350b08, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x350ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x350ad8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x350ad8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 10 | 0x350ad8 | (unique, 0x10000172, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 11 | 0x350ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | inferred |
| 12 | 0x350ae0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 13 | 0x350ae4 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | inferred |
| 14 | 0x350ae8 | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x40000, 4) | inferred |
| 15 | 0x350aec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x350aec | (unique, 0x3b200, 4) = phi((unique, 0x100001d2, 4), (unique, 0x100001d6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001d2, 4), (unique, 0x100001d6, 4) | inferred |
| 17 | 0x350aec | (unique, 0x100001d2, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100001d2, 4) | (unique, 0x59b00, 4) | inferred |
| 18 | 0x350aec | (unique, 0x100001d6, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100001d6, 4) | (unique, 0x24300, 4) | inferred |
| 19 | 0x350af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x350af4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 21 | 0x350af4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x350af4 | (unique, 0x10000182, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 23 | 0x350af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x10, 8) | inferred |
| 24 | 0x350af8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 25 | 0x350afc | if ((register, 0x108, 1)) goto (ram, 0x350b1c, 1) |  | (ram, 0x350b1c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x350b00 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x20000, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x20000, 4) | inferred |
| 27 | 0x350b04 | branch((ram, 0x350b20, 1)) |  | (ram, 0x350b20, 1) | inferred |
| 28 | 0x350b14 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffbffff, 4) | inferred |
| 29 | 0x350b1c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfffdffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfffdffff, 4) | inferred |
| 30 | 0x350b1c | (register, 0x4040, 4) = phi((unique, 0x3b200, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x3b200, 4), (unique, 0x24300, 4) | inferred |
| 31 | 0x350b20 | (register, 0x4050, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (register, 0x4050, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 32 | 0x350b2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 33 | 0x350b2c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x350b2c | (unique, 0x1000006a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x350b2c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 36 | 0x350b2c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010a, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 37 | 0x350b30 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x350b30 | if ((unique, 0x31500, 1)) goto (ram, 0x350b48, 1) |  | (ram, 0x350b48, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x350b34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x350b34 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 41 | 0x350b34 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 42 | 0x350b34 | (unique, 0x1000019a, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x2, 8), (const, 0x14, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000011a, 8), (const, 0x2, 8), (const, 0x14, 8) | inferred |
| 43 | 0x350b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 44 | 0x350b38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 45 | 0x350b3c | if ((register, 0x108, 1)) goto (ram, 0x350b48, 1) |  | (ram, 0x350b48, 1), (register, 0x108, 1) | inferred |
| 46 | 0x350b40 | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0x400000, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0x400000, 4) | inferred |
| 47 | 0x350b44 | branch((ram, 0x350b4c, 1)) |  | (ram, 0x350b4c, 1) | inferred |
| 48 | 0x350b48 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xffbfffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xffbfffff, 4) | inferred |
| 49 | 0x350b4c | (register, 0x4050, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (register, 0x4050, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 50 | 0x350b54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 51 | 0x350b54 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 52 | 0x350b54 | (unique, 0x10000092, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x350b54 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 54 | 0x350b54 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012a, 8), (const, 0x3, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012a, 8), (const, 0x3, 8), (const, 0x14, 8) | inferred |
| 55 | 0x350b60 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x350b60 | if ((unique, 0x31500, 1)) goto (ram, 0x350b74, 1) |  | (ram, 0x350b74, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x350b64 | (unique, 0x59b00, 4) = int_or((ram, 0x9944ac, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944ac, 4), (const, 0x800000, 4) | inferred |
| 58 | 0x350b6c | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xffdfffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xffdfffff, 4) | inferred |
| 59 | 0x350b70 | branch((ram, 0x350b80, 1)) |  | (ram, 0x350b80, 1) | inferred |
| 60 | 0x350b74 | (unique, 0x24300, 4) = int_and((ram, 0x9944ac, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944ac, 4), (const, 0xff7fffff, 4) | inferred |
| 61 | 0x350b78 | (unique, 0x59b00, 4) = int_or((register, 0x4050, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (register, 0x4050, 4), (const, 0x200000, 4) | inferred |
| 62 | 0x350b80 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xfffffe7f, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xfffffe7f, 4) | inferred |
| 63 | 0x350b80 | (register, 0x4050, 4) = phi((unique, 0x24300, 4), (unique, 0x59b00, 4)) | (register, 0x4050, 4) | (unique, 0x24300, 4), (unique, 0x59b00, 4) | inferred |
| 64 | 0x350b80 | (ram, 0x9944ac, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4)) | (ram, 0x9944ac, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4) | inferred |
| 65 | 0x350b88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 66 | 0x350b88 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 67 | 0x350b88 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x350b88 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x350b88 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013a, 8), (const, 0x5, 8), (const, 0x14, 8) | inferred |
| 70 | 0x350b8c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x350b8c | if ((unique, 0x31500, 1)) goto (ram, 0x350bb4, 1) |  | (ram, 0x350bb4, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x350b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 73 | 0x350b90 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 74 | 0x350b90 | (unique, 0x100000c2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x350b90 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x350b90 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014a, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 77 | 0x350b94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 78 | 0x350b94 | if ((unique, 0x31500, 1)) goto (ram, 0x350bb4, 1) |  | (ram, 0x350bb4, 1), (unique, 0x31500, 1) | inferred |
| 79 | 0x350b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x350b98 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 81 | 0x350b98 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 82 | 0x350b98 | (unique, 0x100001c2, 8) = ptradd((unique, 0x1000015a, 8), (const, 0x4, 8), (const, 0x14, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000015a, 8), (const, 0x4, 8), (const, 0x14, 8) | inferred |
| 83 | 0x350b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8) | inferred |
| 84 | 0x350ba0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 85 | 0x350ba8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x350ba8 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4060, 4) | inferred |
| 87 | 0x350ba8 | (register, 0x4058, 4) = copy((const, 0x100, 4)) | (register, 0x4058, 4) | (const, 0x100, 4) | inferred |
| 88 | 0x350ba8 | (register, 0x4060, 4) = copy((const, 0x80, 4)) | (register, 0x4060, 4) | (const, 0x80, 4) | inferred |
| 89 | 0x350bac | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x24300, 4) | inferred |
| 90 | 0x350bb4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x350bb4 | (ram, 0x9944a8, 4) = phi((unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a100, 4)) | (ram, 0x9944a8, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x5a100, 4) | inferred |
| 92 | 0x350bbc | (ram, 0x32bb70, 8)((register, 0x108, 1)) |  | (ram, 0x32bb70, 8), (register, 0x108, 1) | inferred |
| 93 | 0x350bbc | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x350bbc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x95, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x95, 4) | inferred |
| 95 | 0x350bbc | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 96 | 0x350bbc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x95, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x95, 4) | inferred |
| 97 | 0x350bbc | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x350ac8\n0x350acc"]
    BB1["Block 1\n0x350b08\n0x350b18"]
    BB2["Block 2\n0x350ad0\n0x350aec"]
    BB3["Block 3\n0x350aec\n0x350aec"]
    BB4["Block 4\n0x350aec\n0x350afc"]
    BB5["Block 5\n0x350b1c\n0x350b1c"]
    BB6["Block 6\n0x350b00\n0x350b04"]
    BB7["Block 7\n0x350b20\n0x350b30"]
    BB8["Block 8\n0x350b34\n0x350b3c"]
    BB9["Block 9\n0x350b48\n0x350b48"]
    BB10["Block 10\n0x350b40\n0x350b44"]
    BB11["Block 11\n0x350b4c\n0x350b60"]
    BB12["Block 12\n0x350b74\n0x350b7c"]
    BB13["Block 13\n0x350b64\n0x350b70"]
    BB14["Block 14\n0x350b80\n0x350b8c"]
    BB15["Block 15\n0x350b90\n0x350b94"]
    BB16["Block 16\n0x350b98\n0x350ba8"]
    BB17["Block 17\n0x350ba8\n0x350ba8"]
    BB18["Block 18\n0x350ba8\n0x350bb0"]
    BB19["Block 19\n0x350bb4\n0x350bbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x350ac8 | 0x350acc | 0 | 2 |
| 1 | 0x350b08 | 0x350b18 | 1 | 1 |
| 2 | 0x350ad0 | 0x350aec | 1 | 2 |
| 3 | 0x350aec | 0x350aec | 1 | 1 |
| 4 | 0x350aec | 0x350afc | 2 | 2 |
| 5 | 0x350b1c | 0x350b1c | 2 | 1 |
| 6 | 0x350b00 | 0x350b04 | 1 | 1 |
| 7 | 0x350b20 | 0x350b30 | 2 | 2 |
| 8 | 0x350b34 | 0x350b3c | 1 | 2 |
| 9 | 0x350b48 | 0x350b48 | 2 | 1 |
| 10 | 0x350b40 | 0x350b44 | 1 | 1 |
| 11 | 0x350b4c | 0x350b60 | 2 | 2 |
| 12 | 0x350b74 | 0x350b7c | 1 | 1 |
| 13 | 0x350b64 | 0x350b70 | 1 | 1 |
| 14 | 0x350b80 | 0x350b8c | 2 | 2 |
| 15 | 0x350b90 | 0x350b94 | 1 | 2 |
| 16 | 0x350b98 | 0x350ba8 | 1 | 2 |
| 17 | 0x350ba8 | 0x350ba8 | 1 | 1 |
| 18 | 0x350ba8 | 0x350bb0 | 2 | 1 |
| 19 | 0x350bb4 | 0x350bbc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x350ac8\n0x350acf"]
    BB1["Block 1\n0x350ad0\n0x350aff"]
    BB2["Block 2\n0x350b00\n0x350b07"]
    BB3["Block 3\n0x350b08\n0x350b1b"]
    BB4["Block 4\n0x350b1c\n0x350b1f"]
    BB5["Block 5\n0x350b20\n0x350b33"]
    BB6["Block 6\n0x350b34\n0x350b3f"]
    BB7["Block 7\n0x350b40\n0x350b47"]
    BB8["Block 8\n0x350b48\n0x350b4b"]
    BB9["Block 9\n0x350b4c\n0x350b63"]
    BB10["Block 10\n0x350b64\n0x350b73"]
    BB11["Block 11\n0x350b74\n0x350b7f"]
    BB12["Block 12\n0x350b80\n0x350b8f"]
    BB13["Block 13\n0x350b90\n0x350b97"]
    BB14["Block 14\n0x350b98\n0x350bb3"]
    BB15["Block 15\n0x350bb4\n0x350bbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x350ac8 | 0x350acf | 2 |
| 1 | 0x350ad0 | 0x350aff | 12 |
| 2 | 0x350b00 | 0x350b07 | 2 |
| 3 | 0x350b08 | 0x350b1b | 5 |
| 4 | 0x350b1c | 0x350b1f | 1 |
| 5 | 0x350b20 | 0x350b33 | 5 |
| 6 | 0x350b34 | 0x350b3f | 3 |
| 7 | 0x350b40 | 0x350b47 | 2 |
| 8 | 0x350b48 | 0x350b4b | 1 |
| 9 | 0x350b4c | 0x350b63 | 6 |
| 10 | 0x350b64 | 0x350b73 | 4 |
| 11 | 0x350b74 | 0x350b7f | 3 |
| 12 | 0x350b80 | 0x350b8f | 4 |
| 13 | 0x350b90 | 0x350b97 | 2 |
| 14 | 0x350b98 | 0x350bb3 | 7 |
| 15 | 0x350bb4 | 0x350bbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 6 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ArrayState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bb70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupDrawState["SetupDrawState"]
    DrawWithIndex_caller["DrawWithIndex"]
    DrawWithIndex_caller --> SetupDrawState
    Draw_caller["Draw"]
    Draw_caller --> SetupDrawState
    AssignShader_callee["AssignShader"]
    SetupDrawState -->|"call"| AssignShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWithIndex` | `ArrayState` | `0x3504b0` |
| `Draw` | `ArrayState` | `0x3503bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x32bb70` | `0x350bbc` | No | Yes | AssignShader |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867840` | — | — | INDIRECTION | No | Yes |
| `0x88ad50` | — | — | DATA | No | Yes |
| `0x350408` | ArrayState::Draw | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350510` | ArrayState::DrawWithIndex | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ArrayState`

```mermaid
classDiagram
    class ArrayState {
        void * indexPtr
        GLenum indexType
        GLuint indexCount
        GLuint indexSize
        void * vertexPtr
        Draw()
        DrawWithIndex()
        ArrayState()
        ~ArrayState()
        SetupVertexState()
    }
    note "No inheritance relations found"
```

