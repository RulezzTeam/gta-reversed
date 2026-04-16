# Function: `RemovePursuitCop`

> **Qualified Name:** `CWanted::RemovePursuitCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606a80` |
| **Signature** | `void RemovePursuitCop(CWanted * this, CCopPed * pCopPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x606a80` .. `0x606b57` |

## Function Metadata

**Comment:**

Wanted.cpp:1195
DWARF DIE: ac0abe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemovePursuitCop(CWanted * this, CCopPed * pCopPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606a80
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RemovePursuitCop(CWanted * this, CCopPed * pCopPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:1195
   DWARF DIE: ac0abe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemovePursuitCop(CWanted * this, CCopPed * pCopPed) */

void __thiscall CWanted::RemovePursuitCop(CWanted *this,CCopPed *pCopPed)

{
  CCopPed **ppCVar1;
  
                    /* Begin: inline void RemovePursuitCop(CCopPed * pCopPed, CCopPed * *
                       ppCopsInPursuit, uint8 * nCopsInPursuit)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CCopPed * p@[???] */
  if (this->m_pCopsInPursuit[0] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit;
  }
  else if (this->m_pCopsInPursuit[1] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 1;
  }
  else if (this->m_pCopsInPursuit[2] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 2;
  }
  else if (this->m_pCopsInPursuit[3] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 3;
  }
  else if (this->m_pCopsInPursuit[4] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 4;
  }
  else if (this->m_pCopsInPursuit[5] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 5;
  }
  else if (this->m_pCopsInPursuit[6] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 6;
  }
  else if (this->m_pCopsInPursuit[7] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 7;
  }
  else if (this->m_pCopsInPursuit[8] == pCopPed) {
    ppCVar1 = this->m_pCopsInPursuit + 8;
  }
  else {
    if (this->m_pCopsInPursuit[9] != pCopPed) {
      return;
    }
    ppCVar1 = this->m_pCopsInPursuit + 9;
  }
  *ppCVar1 = (CCopPed *)0x0;
  this->m_nCopsInPursuit = this->m_nCopsInPursuit + 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x606a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x606a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x606a88` | **CBRANCH** | `` | `(ram, 0x606b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x606a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x606a8c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x606a8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x606a90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 8 | `0x606a94` | **CBRANCH** | `` | `(ram, 0x606b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x606a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x606a98` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x606a98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x606a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x606aa0` | **CBRANCH** | `` | `(ram, 0x606b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x606aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x606aa4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x606aa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x606aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 18 | `0x606aac` | **CBRANCH** | `` | `(ram, 0x606b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x606ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x606ab0` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x606ab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x606ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x606ab8` | **CBRANCH** | `` | `(ram, 0x606b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x606abc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x606abc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x606abc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x606ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x606ac4` | **CBRANCH** | `` | `(ram, 0x606b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x606ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x606ac8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x606ac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x606acc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 33 | `0x606ad0` | **CBRANCH** | `` | `(ram, 0x606b30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x606ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x606ad4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x606ad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x606ad8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 38 | `0x606adc` | **CBRANCH** | `` | `(ram, 0x606b38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x606ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x606ae0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x606ae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x606ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 43 | `0x606ae8` | **CBRANCH** | `` | `(ram, 0x606b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x606aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x606aec` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x606aec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x606af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 48 | `0x606af4` | **CBRANCH** | `` | `(ram, 0x606b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x606af8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x606af8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ee, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x606afc` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 52 | `0x606b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x606b04` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 54 | `0x606b08` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x606b08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x606b0c` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 57 | `0x606b10` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x606b10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x606b14` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 60 | `0x606b18` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x606b18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000126, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x606b1c` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 63 | `0x606b20` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x606b20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x606b24` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 66 | `0x606b28` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x606b28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000146, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x606b2c` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 69 | `0x606b30` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x606b30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x606b34` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 72 | `0x606b38` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x606b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000166, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x606b3c` | **BRANCH** | `` | `(ram, 0x606b44, 1)` | Unconditional jump to target address |
| 75 | `0x606b40` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x606b40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x606b44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x606b44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x606b48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x606b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x606b4c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 82 | `0x606b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 83 | `0x606b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x606b54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x606b54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCopPed | (register, 0x4008, 8) | ? | — | 6 | 114 | 108 |
| this | (register, 0x4000, 8) | ? | — | 265 | 304 | 39 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 314 | 66 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 322 | 74 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 321 | 73 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 320 | 72 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 319 | 71 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 318 | 70 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 317 | 69 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 316 | 68 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 315 | 67 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 248 | 286 | 38 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 131 | 248 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CCopPed * | 1 |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (register, 0x4040, 8) | 0x606b44 | STORE@0x606b44 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 54

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606a80 | — |
| block_1 | BlockNode | B1 | 0x606b00 | — |
| block_2 | BlockNode | B2 | 0x606a8c | — |
| block_3 | BlockNode | B3 | 0x606b08 | — |
| block_4 | BlockNode | B4 | 0x606a98 | — |
| block_5 | BlockNode | B5 | 0x606b10 | — |
| block_6 | BlockNode | B6 | 0x606aa4 | — |
| block_7 | BlockNode | B7 | 0x606b18 | — |
| block_8 | BlockNode | B8 | 0x606ab0 | — |
| block_9 | BlockNode | B9 | 0x606b20 | — |
| block_10 | BlockNode | B10 | 0x606abc | — |
| block_11 | BlockNode | B11 | 0x606b28 | — |
| block_12 | BlockNode | B12 | 0x606ac8 | — |
| block_13 | BlockNode | B13 | 0x606b30 | — |
| block_14 | BlockNode | B14 | 0x606ad4 | — |
| block_15 | BlockNode | B15 | 0x606b38 | — |
| block_16 | BlockNode | B16 | 0x606ae0 | — |
| block_17 | BlockNode | B17 | 0x606b40 | — |
| block_18 | BlockNode | B18 | 0x606aec | — |
| block_19 | BlockNode | B19 | 0x606b54 | — |
| block_20 | BlockNode | B20 | 0x606af8 | — |
| block_21 | BlockNode | B21 | 0x606b44 | — |
| stmt_0 | StmtNode | load | 0x606a80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606a80 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x606a84 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x606a88 | 3 |
| expr_7 | ExprNode | None (ram, 0x606b00, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x606a8c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x606a8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x606a8c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x606a90 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x606a94 | 8 |
| expr_17 | ExprNode | None (ram, 0x606b08, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x606a98 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x606a98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x606a98 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606a9c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x606aa0 | 13 |
| expr_27 | ExprNode | None (ram, 0x606b10, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x606aa4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x606aa4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x606aa4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x606aa8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x606aac | 18 |
| expr_37 | ExprNode | None (ram, 0x606b18, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x606ab0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x606ab0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x606ab0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606ab4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x606ab8 | 23 |
| expr_47 | ExprNode | None (ram, 0x606b20, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x606abc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x606abc | 25 |
| expr_51 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x606abc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x606ac0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x606ac4 | 28 |
| expr_57 | ExprNode | None (ram, 0x606b28, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x606ac8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x606ac8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x606ac8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x606acc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x606ad0 | 33 |
| expr_67 | ExprNode | None (ram, 0x606b30, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x606ad4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x606ad4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x606ad4 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x606ad8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x606adc | 38 |
| expr_77 | ExprNode | None (ram, 0x606b38, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x606ae0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x606ae0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x606ae0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606ae4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x606ae8 | 43 |
| expr_87 | ExprNode | None (ram, 0x606b40, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x606aec | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x606aec | 45 |
| expr_91 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x606aec | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x606af0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x606af4 | 48 |
| expr_97 | ExprNode | None (ram, 0x606b54, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x606af8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x606af8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ee, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x606afc | 51 |
| expr_103 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x606b00 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x606b04 | 53 |
| expr_107 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x606b08 | 54 |
| expr_109 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x606b08 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x606b0c | 56 |
| expr_113 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x606b10 | 57 |
| expr_115 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x606b10 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x606b14 | 59 |
| expr_119 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x606b18 | 60 |
| expr_121 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x606b18 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000126, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x606b1c | 62 |
| expr_125 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x606b20 | 63 |
| expr_127 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x606b20 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x606b24 | 65 |
| expr_131 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x606b28 | 66 |
| expr_133 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x606b28 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000146, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x606b2c | 68 |
| expr_137 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x606b30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x606b30 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x606b34 | 71 |
| expr_143 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x606b38 | 72 |
| expr_145 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x606b38 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000166, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x606b3c | 74 |
| expr_149 | ExprNode | None (ram, 0x606b44, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x606b40 | 75 |
| expr_151 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x606b40 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000176, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x606b44 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x606b44 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_158 | StmtNode | load | 0x606b48 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x606b48 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x606b4c | 81 |
| expr_163 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_164 | StmtNode | store | 0x606b50 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x606b50 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | return | 0x606b54 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | return | 0x606b54 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x606a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 2 | 0x606a84 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x606a88 | if ((register, 0x108, 1)) goto (ram, 0x606b00, 1) |  | (ram, 0x606b00, 1), (register, 0x108, 1) | inferred |
| 4 | 0x606a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x606a8c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 6 | 0x606a8c | (unique, 0xc200, 8) = ptradd((unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x606a90 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x606a94 | if ((register, 0x108, 1)) goto (ram, 0x606b08, 1) |  | (ram, 0x606b08, 1), (register, 0x108, 1) | inferred |
| 9 | 0x606a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x606a98 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 11 | 0x606a98 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x606a9c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x606aa0 | if ((register, 0x108, 1)) goto (ram, 0x606b10, 1) |  | (ram, 0x606b10, 1), (register, 0x108, 1) | inferred |
| 14 | 0x606aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x606aa4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 16 | 0x606aa4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x606aa8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x606aac | if ((register, 0x108, 1)) goto (ram, 0x606b18, 1) |  | (ram, 0x606b18, 1), (register, 0x108, 1) | inferred |
| 19 | 0x606ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x606ab0 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 21 | 0x606ab0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x606ab4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x606ab8 | if ((register, 0x108, 1)) goto (ram, 0x606b20, 1) |  | (ram, 0x606b20, 1), (register, 0x108, 1) | inferred |
| 24 | 0x606abc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x606abc | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 26 | 0x606abc | (unique, 0xc200, 8) = ptradd((unique, 0x1000009e, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x606ac0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x606ac4 | if ((register, 0x108, 1)) goto (ram, 0x606b28, 1) |  | (ram, 0x606b28, 1), (register, 0x108, 1) | inferred |
| 29 | 0x606ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x606ac8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 31 | 0x606ac8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x606acc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x606ad0 | if ((register, 0x108, 1)) goto (ram, 0x606b30, 1) |  | (ram, 0x606b30, 1), (register, 0x108, 1) | inferred |
| 34 | 0x606ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x606ad4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 36 | 0x606ad4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000be, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x606ad8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x606adc | if ((register, 0x108, 1)) goto (ram, 0x606b38, 1) |  | (ram, 0x606b38, 1), (register, 0x108, 1) | inferred |
| 39 | 0x606ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x606ae0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 41 | 0x606ae0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 42 | 0x606ae4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x606ae8 | if ((register, 0x108, 1)) goto (ram, 0x606b40, 1) |  | (ram, 0x606b40, 1), (register, 0x108, 1) | inferred |
| 44 | 0x606aec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x606aec | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 46 | 0x606aec | (unique, 0xc200, 8) = ptradd((unique, 0x100000de, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 47 | 0x606af0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 48 | 0x606af4 | if ((register, 0x108, 1)) goto (ram, 0x606b54, 1) |  | (ram, 0x606b54, 1), (register, 0x108, 1) | inferred |
| 49 | 0x606af8 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 50 | 0x606af8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ee, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ee, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 51 | 0x606afc | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 52 | 0x606b00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 53 | 0x606b04 | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 54 | 0x606b08 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 55 | 0x606b08 | (unique, 0x23700, 8) = ptradd((unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000106, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x606b0c | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 57 | 0x606b10 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 58 | 0x606b10 | (unique, 0x23700, 8) = ptradd((unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000116, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x606b14 | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 60 | 0x606b18 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 61 | 0x606b18 | (unique, 0x23700, 8) = ptradd((unique, 0x10000126, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000126, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 62 | 0x606b1c | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 63 | 0x606b20 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 64 | 0x606b20 | (unique, 0x23700, 8) = ptradd((unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 65 | 0x606b24 | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 66 | 0x606b28 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 67 | 0x606b28 | (unique, 0x23700, 8) = ptradd((unique, 0x10000146, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000146, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x606b2c | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 69 | 0x606b30 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 70 | 0x606b30 | (unique, 0x23700, 8) = ptradd((unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 71 | 0x606b34 | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 72 | 0x606b38 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 73 | 0x606b38 | (unique, 0x23700, 8) = ptradd((unique, 0x10000166, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000166, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 74 | 0x606b3c | branch((ram, 0x606b44, 1)) |  | (ram, 0x606b44, 1) | inferred |
| 75 | 0x606b40 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 76 | 0x606b40 | (unique, 0x23700, 8) = ptradd((unique, 0x10000176, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000176, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 77 | 0x606b44 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 78 | 0x606b44 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 79 | 0x606b48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x606b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x606b4c | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 82 | 0x606b50 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 83 | 0x606b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x606b54 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x606b54 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x606a80\n0x606a88"]
    BB1["Block 1\n0x606b00\n0x606b04"]
    BB2["Block 2\n0x606a8c\n0x606a94"]
    BB3["Block 3\n0x606b08\n0x606b0c"]
    BB4["Block 4\n0x606a98\n0x606aa0"]
    BB5["Block 5\n0x606b10\n0x606b14"]
    BB6["Block 6\n0x606aa4\n0x606aac"]
    BB7["Block 7\n0x606b18\n0x606b1c"]
    BB8["Block 8\n0x606ab0\n0x606ab8"]
    BB9["Block 9\n0x606b20\n0x606b24"]
    BB10["Block 10\n0x606abc\n0x606ac4"]
    BB11["Block 11\n0x606b28\n0x606b2c"]
    BB12["Block 12\n0x606ac8\n0x606ad0"]
    BB13["Block 13\n0x606b30\n0x606b34"]
    BB14["Block 14\n0x606ad4\n0x606adc"]
    BB15["Block 15\n0x606b38\n0x606b3c"]
    BB16["Block 16\n0x606ae0\n0x606ae8"]
    BB17["Block 17\n0x606b40\n0x606b40"]
    BB18["Block 18\n0x606aec\n0x606af4"]
    BB19["Block 19\n0x606b54\n0x606b54"]
    BB20["Block 20\n0x606af8\n0x606afc"]
    BB21["Block 21\n0x606b44\n0x606b54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB21
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB21
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606a80 | 0x606a88 | 0 | 2 |
| 1 | 0x606b00 | 0x606b04 | 1 | 1 |
| 2 | 0x606a8c | 0x606a94 | 1 | 2 |
| 3 | 0x606b08 | 0x606b0c | 1 | 1 |
| 4 | 0x606a98 | 0x606aa0 | 1 | 2 |
| 5 | 0x606b10 | 0x606b14 | 1 | 1 |
| 6 | 0x606aa4 | 0x606aac | 1 | 2 |
| 7 | 0x606b18 | 0x606b1c | 1 | 1 |
| 8 | 0x606ab0 | 0x606ab8 | 1 | 2 |
| 9 | 0x606b20 | 0x606b24 | 1 | 1 |
| 10 | 0x606abc | 0x606ac4 | 1 | 2 |
| 11 | 0x606b28 | 0x606b2c | 1 | 1 |
| 12 | 0x606ac8 | 0x606ad0 | 1 | 2 |
| 13 | 0x606b30 | 0x606b34 | 1 | 1 |
| 14 | 0x606ad4 | 0x606adc | 1 | 2 |
| 15 | 0x606b38 | 0x606b3c | 1 | 1 |
| 16 | 0x606ae0 | 0x606ae8 | 1 | 2 |
| 17 | 0x606b40 | 0x606b40 | 1 | 1 |
| 18 | 0x606aec | 0x606af4 | 1 | 2 |
| 19 | 0x606b54 | 0x606b54 | 1 | 0 |
| 20 | 0x606af8 | 0x606afc | 1 | 1 |
| 21 | 0x606b44 | 0x606b54 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x606a80\n0x606a8b"]
    BB1["Block 1\n0x606a8c\n0x606a97"]
    BB2["Block 2\n0x606a98\n0x606aa3"]
    BB3["Block 3\n0x606aa4\n0x606aaf"]
    BB4["Block 4\n0x606ab0\n0x606abb"]
    BB5["Block 5\n0x606abc\n0x606ac7"]
    BB6["Block 6\n0x606ac8\n0x606ad3"]
    BB7["Block 7\n0x606ad4\n0x606adf"]
    BB8["Block 8\n0x606ae0\n0x606aeb"]
    BB9["Block 9\n0x606aec\n0x606af7"]
    BB10["Block 10\n0x606af8\n0x606aff"]
    BB11["Block 11\n0x606b00\n0x606b07"]
    BB12["Block 12\n0x606b08\n0x606b0f"]
    BB13["Block 13\n0x606b10\n0x606b17"]
    BB14["Block 14\n0x606b18\n0x606b1f"]
    BB15["Block 15\n0x606b20\n0x606b27"]
    BB16["Block 16\n0x606b28\n0x606b2f"]
    BB17["Block 17\n0x606b30\n0x606b37"]
    BB18["Block 18\n0x606b38\n0x606b3f"]
    BB19["Block 19\n0x606b40\n0x606b43"]
    BB20["Block 20\n0x606b44\n0x606b53"]
    BB21["Block 21\n0x606b54\n0x606b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606a80 | 0x606a8b | 3 |
| 1 | 0x606a8c | 0x606a97 | 3 |
| 2 | 0x606a98 | 0x606aa3 | 3 |
| 3 | 0x606aa4 | 0x606aaf | 3 |
| 4 | 0x606ab0 | 0x606abb | 3 |
| 5 | 0x606abc | 0x606ac7 | 3 |
| 6 | 0x606ac8 | 0x606ad3 | 3 |
| 7 | 0x606ad4 | 0x606adf | 3 |
| 8 | 0x606ae0 | 0x606aeb | 3 |
| 9 | 0x606aec | 0x606af7 | 3 |
| 10 | 0x606af8 | 0x606aff | 2 |
| 11 | 0x606b00 | 0x606b07 | 2 |
| 12 | 0x606b08 | 0x606b0f | 2 |
| 13 | 0x606b10 | 0x606b17 | 2 |
| 14 | 0x606b18 | 0x606b1f | 2 |
| 15 | 0x606b20 | 0x606b27 | 2 |
| 16 | 0x606b28 | 0x606b2f | 2 |
| 17 | 0x606b30 | 0x606b37 | 2 |
| 18 | 0x606b38 | 0x606b3f | 2 |
| 19 | 0x606b40 | 0x606b43 | 1 |
| 20 | 0x606b44 | 0x606b53 | 4 |
| 21 | 0x606b54 | 0x606b57 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CCopPed * |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePursuitCop["RemovePursuitCop"]
    RemovePursuitCop_caller["RemovePursuitCop"]
    RemovePursuitCop_caller --> RemovePursuitCop
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePursuitCop` | `CWanted` | `0x31cf30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f848` | — | — | DATA | No | Yes |
| `0x31cf3c` | CWanted::RemovePursuitCop | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b78` | — | — | INDIRECTION | No | Yes |
| `0x8d4ec8` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

