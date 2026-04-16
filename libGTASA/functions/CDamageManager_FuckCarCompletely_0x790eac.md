# Function: `FuckCarCompletely`

> **Qualified Name:** `CDamageManager::FuckCarCompletely`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790eac` |
| **Signature** | `void FuckCarCompletely(CDamageManager * this, bool bKeepWheels)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x790eac` .. `0x7910bb` |

## Function Metadata

**Comment:**

DamageMgr.cpp:763
DWARF DIE: 1127fbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FuckCarCompletely(CDamageManager * this, bool bKeepWheels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790eac
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void FuckCarCompletely(CDamageManager * this, bool bKeepWheels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 */

/* DamageMgr.cpp:763
   DWARF DIE: 1127fbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FuckCarCompletely(CDamageManager * this, bool bKeepWheels) */

void __thiscall CDamageManager::FuckCarCompletely(CDamageManager *this,bool bKeepWheels)

{
  uint uVar1;
  uint uVar2;
  uint32 uVar3;
  uint32 uVar4;
  
                    /* Unresolved local var: Int16 C@[???] */
  if (!bKeepWheels) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar1 = rand();
    this->m_Wheel[(int)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 3.0)] = '\x02';
  }
                    /* Begin: inline bool ProgressPanelDamage(CDamageManager * this, uint8
                       ComponentNumber)
                       Begin: inline uint32 GetPanelStatus(CDamageManager * this, int32 PanelID) */
  uVar1 = this->m_Panels;
  builtin_memcpy(this->m_Door,"\x04\x04\x04\x04\x04\x04",6);
  uVar2 = uVar1 >> 0x14 & 0xf;
  if (uVar2 == 2) {
                    /* Begin: inline int32 GetRandomNumber(void) */
    uVar2 = rand();
    uVar4 = this->m_Panels;
    if ((uVar2 & 7) == 0) goto LAB_00790f20;
  }
  else {
    uVar4 = uVar1;
                    /* Begin: inline void SetPanelStatus(CDamageManager * this, int32 PanelID,
                       uint32 Status) */
    if (uVar2 != 3) {
LAB_00790f20:
      uVar4 = uVar4 & 0xff0fffff | (uVar1 & 0xf00000) + 0x100000;
      this->m_Panels = uVar4;
    }
  }
                    /* Begin: inline bool ProgressPanelDamage(CDamageManager * this, uint8
                       ComponentNumber) */
  uVar1 = uVar4 >> 0x18 & 0xf;
  uVar3 = uVar4;
  if (uVar1 != 3) {
                    /* Begin: inline void SetPanelStatus(CDamageManager * this, int32 PanelID,
                       uint32 Status) */
    if (uVar1 == 2) {
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar1 = rand();
      uVar3 = this->m_Panels;
      if ((uVar1 & 7) != 0) goto LAB_00790f90;
    }
    uVar3 = uVar3 & 0xf0ffffff | (uVar4 & 0xf000000) + 0x1000000;
    this->m_Panels = uVar3;
  }
LAB_00790f90:
  uVar1 = uVar3 >> 0x14 & 0xf;
  uVar4 = uVar3;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      uVar1 = rand();
      uVar4 = this->m_Panels;
      if ((uVar1 & 7) != 0) goto LAB_00790fd4;
    }
    uVar4 = uVar4 & 0xff0fffff | (uVar3 & 0xf00000) + 0x100000;
    this->m_Panels = uVar4;
  }
LAB_00790fd4:
  uVar1 = uVar4 >> 0x18 & 0xf;
  uVar3 = uVar4;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      uVar1 = rand();
      uVar3 = this->m_Panels;
      if ((uVar1 & 7) != 0) goto LAB_0079101c;
    }
    uVar3 = uVar3 & 0xf0ffffff | (uVar4 & 0xf000000) + 0x1000000;
    this->m_Panels = uVar3;
  }
LAB_0079101c:
  uVar1 = uVar3 >> 0x14 & 0xf;
  uVar4 = uVar3;
  if (uVar1 != 3) {
    if (uVar1 == 2) {
      uVar1 = rand();
      uVar4 = this->m_Panels;
      if ((uVar1 & 7) != 0) goto LAB_00791060;
    }
    uVar4 = uVar4 & 0xff0fffff | (uVar3 & 0xf00000) + 0x100000;
    this->m_Panels = uVar4;
  }
LAB_00791060:
  uVar1 = uVar4 >> 0x18 & 0xf;
  if (uVar1 != 3) {
    uVar2 = uVar4;
    if (uVar1 == 2) {
      uVar1 = rand();
      if ((uVar1 & 7) != 0) goto LAB_007910a0;
      uVar2 = this->m_Panels;
    }
    this->m_Panels = uVar2 & 0xf0ffffff | (uVar4 & 0xf000000) + 0x1000000;
  }
LAB_007910a0:
  this->m_Lights = 0;
  this->m_Panels = 0;
  this->m_Engine = 0xfa;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790ec0` | **CBRANCH** | `` | `(ram, 0x790ef4, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 1 | `0x790ec0` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 2 | `0x790ec4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 3 | `0x790ed0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x790ed4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 5 | `0x790edc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 6 | `0x790ee0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 7 | `0x790ee4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x790ee8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x790ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 10 | `0x790ef0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x790ef0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x790ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x790ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x790efc` | **CALLOTHER** | `(unique, 0x100001b1, 8)` | `(const, 0x10000000, 4), (const, 0xd457801e00790efc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x790efc` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000171, 8), (unique, 0x100001b1,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x790f04` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x790f04` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 18 | `0x790f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 19 | `0x790f0c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x790f10` | **CBRANCH** | `` | `(ram, 0x790f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x790f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 22 | `0x790f1c` | **CBRANCH** | `` | `(ram, 0x790f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x790f1c` | **COPY** | `(unique, 0x100001c9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 24 | `0x790f20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xf00000, 4)` | Bitwise AND |
| 25 | `0x790f20` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100001c9, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x790f24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff0fffff, 4)` | Bitwise AND |
| 27 | `0x790f28` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x24300, 4), (const, 0x100000, 4)` | Integer addition |
| 28 | `0x790f2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x23300, 4)` | Bitwise OR |
| 29 | `0x790f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 30 | `0x790f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x790f34` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x790f34` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 33 | `0x790f34` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100001c9, 4), (unique, 0x5a100, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x790f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 35 | `0x790f3c` | **CBRANCH** | `` | `(ram, 0x790f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x790f3c` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 37 | `0x790f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 38 | `0x790f48` | **CBRANCH** | `` | `(ram, 0x790f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x790f4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 40 | `0x790f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x790f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x790f54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 43 | `0x790f58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x790f58` | **CBRANCH** | `` | `(ram, 0x790f90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x790f58` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 46 | `0x790f5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 47 | `0x790f5c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001dd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x790f64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xf0ffffff, 4)` | Bitwise AND |
| 49 | `0x790f68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (const, 0x1000000, 4)` | Integer addition |
| 50 | `0x790f6c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x23d00, 4)` | Bitwise OR |
| 51 | `0x790f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 52 | `0x790f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x790f74` | **BRANCH** | `` | `(ram, 0x790f90, 1)` | Unconditional jump to target address |
| 54 | `0x790f74` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 55 | `0x790f78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 56 | `0x790f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x790f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x790f80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 59 | `0x790f84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x790f84` | **CBRANCH** | `` | `(ram, 0x790f34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x790f90` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x790f90` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 63 | `0x790f90` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x790f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 65 | `0x790f98` | **CBRANCH** | `` | `(ram, 0x790fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x790f98` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 67 | `0x790f9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 68 | `0x790fa4` | **CBRANCH** | `` | `(ram, 0x790fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x790fa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 70 | `0x790fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x790fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x790fb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 73 | `0x790fb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x790fb4` | **CBRANCH** | `` | `(ram, 0x790fd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x790fb4` | **COPY** | `(unique, 0x100001e5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x790fb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xf00000, 4)` | Bitwise AND |
| 77 | `0x790fb8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100001ed, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x790fbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff0fffff, 4)` | Bitwise AND |
| 79 | `0x790fc0` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x24300, 4), (const, 0x100000, 4)` | Integer addition |
| 80 | `0x790fc4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x23300, 4)` | Bitwise OR |
| 81 | `0x790fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 82 | `0x790fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x790fcc` | **BRANCH** | `` | `(ram, 0x790fd4, 1)` | Unconditional jump to target address |
| 84 | `0x790fcc` | **COPY** | `(unique, 0x100001e9, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 85 | `0x790fd4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x790fd4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 87 | `0x790fd4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (unique, 0x100001ed...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x790fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 89 | `0x790fdc` | **CBRANCH** | `` | `(ram, 0x791018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x790fdc` | **COPY** | `(unique, 0x100001fd, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 91 | `0x790fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 92 | `0x790fe8` | **CBRANCH** | `` | `(ram, 0x790ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x790fec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 94 | `0x790ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x790ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x790ff4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 97 | `0x790ff8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x790ff8` | **CBRANCH** | `` | `(ram, 0x79101c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x790ff8` | **COPY** | `(unique, 0x100001f5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 100 | `0x790ffc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 101 | `0x790ffc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001fd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x791004` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xf0ffffff, 4)` | Bitwise AND |
| 103 | `0x791008` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (const, 0x1000000, 4)` | Integer addition |
| 104 | `0x79100c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x23d00, 4)` | Bitwise OR |
| 105 | `0x791010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 106 | `0x791010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x791014` | **BRANCH** | `` | `(ram, 0x79101c, 1)` | Unconditional jump to target address |
| 108 | `0x791014` | **COPY** | `(unique, 0x100001f9, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 109 | `0x79101c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x79101c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 111 | `0x79101c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001f9, 4), (unique, 0x100001fd...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x791020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 113 | `0x791024` | **CBRANCH** | `` | `(ram, 0x79105c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x791024` | **COPY** | `(unique, 0x1000020d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 115 | `0x791028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 116 | `0x791030` | **CBRANCH** | `` | `(ram, 0x791044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x791034` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 118 | `0x791038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x791038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79103c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 121 | `0x791040` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x791040` | **CBRANCH** | `` | `(ram, 0x791060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x791040` | **COPY** | `(unique, 0x10000205, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 124 | `0x791044` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xf00000, 4)` | Bitwise AND |
| 125 | `0x791044` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000020d, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x791048` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff0fffff, 4)` | Bitwise AND |
| 127 | `0x79104c` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x24300, 4), (const, 0x100000, 4)` | Integer addition |
| 128 | `0x791050` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x23300, 4)` | Bitwise OR |
| 129 | `0x791054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 130 | `0x791054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x791058` | **BRANCH** | `` | `(ram, 0x791060, 1)` | Unconditional jump to target address |
| 132 | `0x791058` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 133 | `0x791060` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x791060` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 135 | `0x791060` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4), (unique, 0x1000020d...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x791064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 137 | `0x791068` | **CBRANCH** | `` | `(ram, 0x7910a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x79106c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 139 | `0x791074` | **CBRANCH** | `` | `(ram, 0x791088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x791074` | **COPY** | `(unique, 0x10000211, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 141 | `0x791078` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 142 | `0x79107c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 143 | `0x791080` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 144 | `0x791080` | **CBRANCH** | `` | `(ram, 0x7910a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x791084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x791084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x791088` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf000000, 4)` | Bitwise AND |
| 148 | `0x791088` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000211, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x791090` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000008f, 4), (const, 0xf0ffffff, 4)` | Bitwise AND |
| 150 | `0x791094` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (const, 0x1000000, 4)` | Integer addition |
| 151 | `0x791098` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x23d00, 4)` | Bitwise OR |
| 152 | `0x79109c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 153 | `0x79109c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7910a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x7910a4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7910a4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7910a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x7910a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xfa, 1)` | Store value to memory address |
| 159 | `0x7910a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7910b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1563 | 1606 | 43 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 76 | 1608 | 1532 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 141 | 159 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 199 | 217 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 257 | 275 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 315 | 333 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 373 | 391 | 18 |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 37 | 8 |
| uVar1 | (register, 0x4000, 4) | ? | — | 168 | 172 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 226 | 230 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 284 | 288 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 342 | 346 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 400 | 401 | 1 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 406 | 1436 | 1030 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 91 | 112 | 21 |
| uVar2 | (unique, 0x1000008f, 4) | ? | — | 411 | 1436 | 1025 |
| uVar2 | (unique, 0x10000211, 4) | ? | — | 1436 | 1626 | 190 |
| uVar2 | (register, 0x4000, 4) | ? | — | 453 | 457 | 4 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 170 | 1611 | 1441 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 286 | 1619 | 1333 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 188 | 1612 | 1424 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 304 | 1620 | 1316 |
| uVar3 | (unique, 0x100001d5, 4) | ? | — | 1381 | 1611 | 230 |
| uVar3 | (unique, 0x100001d9, 4) | ? | — | 1381 | 1612 | 231 |
| uVar3 | (unique, 0x100001dd, 4) | ? | — | 1372 | 1613 | 241 |
| uVar3 | (unique, 0x100001f5, 4) | ? | — | 1413 | 1619 | 206 |
| uVar3 | (unique, 0x100001f9, 4) | ? | — | 1413 | 1620 | 207 |
| uVar3 | (unique, 0x100001fd, 4) | ? | — | 1407 | 1621 | 214 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 194 | 1617 | 1423 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 179 | 1372 | 1193 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 310 | 1625 | 1315 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 295 | 1407 | 1112 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 455 | 1362 | 907 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 228 | 1615 | 1387 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 344 | 1623 | 1279 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 131 | 1362 | 1231 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 246 | 1616 | 1370 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 362 | 1624 | 1262 |
| uVar4 | (unique, 0x100001c9, 4) | ? | — | 1357 | 1608 | 251 |
| uVar4 | (unique, 0x100001e5, 4) | ? | — | 1397 | 1615 | 218 |
| uVar4 | (unique, 0x100001e9, 4) | ? | — | 1397 | 1616 | 219 |
| uVar4 | (unique, 0x100001ed, 4) | ? | — | 1391 | 1617 | 226 |
| uVar4 | (unique, 0x10000205, 4) | ? | — | 1429 | 1623 | 194 |
| uVar4 | (unique, 0x10000209, 4) | ? | — | 1429 | 1624 | 195 |
| uVar4 | (unique, 0x1000020d, 4) | ? | — | 1423 | 1625 | 202 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 136 | 1613 | 1477 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 121 | 1357 | 1236 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 252 | 1621 | 1369 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 236 | 1391 | 1155 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 368 | 1626 | 1258 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 352 | 1423 | 1071 |
| bKeepWheels | (register, 0x4008, 1) | ? | — | 1552 | 1552 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| bKeepWheels | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x1000008f, 4) | 0x791088 | INT_AND@0x791090 |
| uVar3 | (register, 0x40a0, 4) | 0x790f90 | INT_RIGHT@0x790f90, COPY@0x790f98, INT_AND@0x790fb8 |
| uVar3 | (register, 0x40a0, 4) | 0x790f5c | INT_AND@0x790f64 |
| uVar3 | (register, 0x40a0, 4) | 0x79101c | INT_RIGHT@0x79101c, COPY@0x791024, INT_AND@0x791044 |
| uVar3 | (register, 0x40a0, 4) | 0x790ffc | INT_AND@0x791004 |
| uVar4 | (register, 0x40a8, 4) | 0x790f34 | INT_RIGHT@0x790f34, COPY@0x790f3c, INT_AND@0x790f5c |
| uVar4 | (register, 0x40a8, 4) | 0x790f20 | INT_AND@0x790f24 |
| uVar4 | (register, 0x40a8, 4) | 0x790fd4 | INT_RIGHT@0x790fd4, COPY@0x790fdc, INT_AND@0x790ffc |
| uVar4 | (register, 0x40a8, 4) | 0x790fb8 | INT_AND@0x790fbc |
| uVar4 | (register, 0x40a8, 4) | 0x791060 | INT_RIGHT@0x791060, COPY@0x791074, INT_AND@0x791088 |
| uVar4 | (register, 0x40a8, 4) | 0x791044 | INT_AND@0x791048 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 152

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790eac | — |
| block_1 | BlockNode | B1 | 0x790ec4 | — |
| block_2 | BlockNode | B2 | 0x790ef4 | — |
| block_3 | BlockNode | B3 | 0x790f78 | — |
| block_4 | BlockNode | B4 | 0x790f14 | — |
| block_5 | BlockNode | B5 | 0x790f20 | — |
| block_6 | BlockNode | B6 | 0x790f34 | — |
| block_7 | BlockNode | B7 | 0x790f40 | — |
| block_8 | BlockNode | B8 | 0x790f4c | — |
| block_9 | BlockNode | B9 | 0x790f5c | — |
| block_10 | BlockNode | B10 | 0x790f90 | — |
| block_11 | BlockNode | B11 | 0x790f9c | — |
| block_12 | BlockNode | B12 | 0x790fa8 | — |
| block_13 | BlockNode | B13 | 0x790fb8 | — |
| block_14 | BlockNode | B14 | 0x790fd4 | — |
| block_15 | BlockNode | B15 | 0x790fe0 | — |
| block_16 | BlockNode | B16 | 0x790fec | — |
| block_17 | BlockNode | B17 | 0x790ffc | — |
| block_18 | BlockNode | B18 | 0x79101c | — |
| block_19 | BlockNode | B19 | 0x791028 | — |
| block_20 | BlockNode | B20 | 0x791034 | — |
| block_21 | BlockNode | B21 | 0x791044 | — |
| block_22 | BlockNode | B22 | 0x791060 | — |
| block_23 | BlockNode | B23 | 0x79106c | — |
| block_24 | BlockNode | B24 | 0x791078 | — |
| block_25 | BlockNode | B25 | 0x791084 | — |
| block_26 | BlockNode | B26 | 0x791088 | — |
| block_27 | BlockNode | B27 | 0x7910a0 | — |
| stmt_0 | StmtNode | branch | 0x790ec0 | 0 |
| expr_1 | ExprNode | None (ram, 0x790ef4, 1), (unique, 0x10000094, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x790ec0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000094, 1) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | call | 0x790ec4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x790ed0 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790ed4 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790edc | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790ee0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790ee4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x790ee8 | 8 |
| expr_17 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | store | 0x790ef0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x790ef0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x790ef0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | load | 0x790ef4 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x790ef4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | call | 0x790efc | 14 |
| expr_29 | ExprNode | (unique, 0x100001b1, 8) (const, 0x10000000, 4), (const, 0xd457801e00790efc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x790efc | 15 |
| expr_31 | ExprNode | None (const, 0x10000003, 4), (unique, 0x10000171, 8), (unique, 0x100001b1, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x790f04 | 16 |
| expr_33 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x790f04 | 17 |
| expr_35 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x790f08 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x790f0c | 19 |
| expr_39 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x790f10 | 20 |
| expr_41 | ExprNode | None (ram, 0x790f78, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x790f14 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x790f1c | 22 |
| expr_45 | ExprNode | None (ram, 0x790f34, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x790f1c | 23 |
| expr_47 | ExprNode | (unique, 0x100001c9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x790f20 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xf00000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x790f20 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (unique, 0x100001c9, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x790f24 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xff0fffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x790f28 | 27 |
| expr_55 | ExprNode | (unique, 0x23300, 4) (unique, 0x24300, 4), (const, 0x100000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x790f2c | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x23300, 4) | — | — |
| stmt_58 | StmtNode | store | 0x790f30 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x790f30 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x790f34 | 31 |
| expr_63 | ExprNode | (unique, 0x81900, 4) (register, 0x40a8, 4), (const, 0x18, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x790f34 | 32 |
| expr_65 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x790f34 | 33 |
| expr_67 | ExprNode | (register, 0x40a8, 4) (unique, 0x100001c9, 4), (unique, 0x5a100, 4), (unique,... | — | — |
| stmt_68 | StmtNode | assignment | 0x790f38 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x790f3c | 35 |
| expr_71 | ExprNode | None (ram, 0x790f8c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x790f3c | 36 |
| expr_73 | ExprNode | (unique, 0x100001dd, 4) (register, 0x40a8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x790f40 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x790f48 | 38 |
| expr_77 | ExprNode | None (ram, 0x790f5c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x790f4c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_80 | StmtNode | load | 0x790f50 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x790f50 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x790f54 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x790f58 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x790f58 | 44 |
| expr_89 | ExprNode | None (ram, 0x790f90, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x790f58 | 45 |
| expr_91 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x790f5c | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xf000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x790f5c | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001dd, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x790f64 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xf0ffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x790f68 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (const, 0x1000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x790f6c | 50 |
| expr_101 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x23d00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x790f70 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x790f70 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x790f74 | 53 |
| expr_107 | ExprNode | None (ram, 0x790f90, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x790f74 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x5a100, 4) | — | — |
| stmt_110 | StmtNode | call | 0x790f78 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_112 | StmtNode | load | 0x790f7c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x790f7c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x790f80 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x790f84 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x790f84 | 60 |
| expr_121 | ExprNode | None (ram, 0x790f34, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x790f90 | 61 |
| expr_123 | ExprNode | (unique, 0x81900, 4) (register, 0x40a0, 4), (const, 0x14, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x790f90 | 62 |
| expr_125 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x790f90 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x790f94 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x790f98 | 65 |
| expr_131 | ExprNode | None (ram, 0x790fd0, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x790f98 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ed, 4) (register, 0x40a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x790f9c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x790fa4 | 68 |
| expr_137 | ExprNode | None (ram, 0x790fb8, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | call | 0x790fa8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_140 | StmtNode | load | 0x790fac | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x790fac | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x790fb0 | 72 |
| expr_145 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x790fb4 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x790fb4 | 74 |
| expr_149 | ExprNode | None (ram, 0x790fd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x790fb4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x790fb8 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xf00000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x790fb8 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 4) (unique, 0x100001ed, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x790fbc | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xff0fffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x790fc0 | 79 |
| expr_159 | ExprNode | (unique, 0x23300, 4) (unique, 0x24300, 4), (const, 0x100000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x790fc4 | 80 |
| expr_161 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x23300, 4) | — | — |
| stmt_162 | StmtNode | store | 0x790fc8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x790fc8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x790fcc | 83 |
| expr_167 | ExprNode | None (ram, 0x790fd4, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x790fcc | 84 |
| expr_169 | ExprNode | (unique, 0x100001e9, 4) (unique, 0x5a100, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x790fd4 | 85 |
| expr_171 | ExprNode | (unique, 0x81900, 4) (register, 0x40a8, 4), (const, 0x18, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x790fd4 | 86 |
| expr_173 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x790fd4 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (uniq... | — | — |
| stmt_176 | StmtNode | assignment | 0x790fd8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x790fdc | 89 |
| expr_179 | ExprNode | None (ram, 0x791018, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x790fdc | 90 |
| expr_181 | ExprNode | (unique, 0x100001fd, 4) (register, 0x40a8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x790fe0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x790fe8 | 92 |
| expr_185 | ExprNode | None (ram, 0x790ffc, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | call | 0x790fec | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_188 | StmtNode | load | 0x790ff0 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x790ff0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x790ff4 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x790ff8 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x790ff8 | 98 |
| expr_197 | ExprNode | None (ram, 0x79101c, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x790ff8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x790ffc | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xf000000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x790ffc | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001fd, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x791004 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xf0ffffff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x791008 | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (const, 0x1000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79100c | 104 |
| expr_209 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | store | 0x791010 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x791010 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x791014 | 107 |
| expr_215 | ExprNode | None (ram, 0x79101c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x791014 | 108 |
| expr_217 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x5a100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79101c | 109 |
| expr_219 | ExprNode | (unique, 0x81900, 4) (register, 0x40a0, 4), (const, 0x14, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79101c | 110 |
| expr_221 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79101c | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001f5, 4), (unique, 0x100001f9, 4), (uniq... | — | — |
| stmt_224 | StmtNode | assignment | 0x791020 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x791024 | 113 |
| expr_227 | ExprNode | None (ram, 0x79105c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x791024 | 114 |
| expr_229 | ExprNode | (unique, 0x1000020d, 4) (register, 0x40a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x791028 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x791030 | 116 |
| expr_233 | ExprNode | None (ram, 0x791044, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | call | 0x791034 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_236 | StmtNode | load | 0x791038 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x791038 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79103c | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x791040 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x791040 | 122 |
| expr_245 | ExprNode | None (ram, 0x791060, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x791040 | 123 |
| expr_247 | ExprNode | (unique, 0x10000205, 4) (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x791044 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xf00000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x791044 | 125 |
| expr_251 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000020d, 4), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x791048 | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xff0fffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x79104c | 127 |
| expr_255 | ExprNode | (unique, 0x23300, 4) (unique, 0x24300, 4), (const, 0x100000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x791050 | 128 |
| expr_257 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x23300, 4) | — | — |
| stmt_258 | StmtNode | store | 0x791054 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x791054 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x791058 | 131 |
| expr_263 | ExprNode | None (ram, 0x791060, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x791058 | 132 |
| expr_265 | ExprNode | (unique, 0x10000209, 4) (unique, 0x5a100, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x791060 | 133 |
| expr_267 | ExprNode | (unique, 0x81900, 4) (register, 0x40a8, 4), (const, 0x18, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x791060 | 134 |
| expr_269 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x791060 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000205, 4), (unique, 0x10000209, 4), (uniq... | — | — |
| stmt_272 | StmtNode | assignment | 0x791064 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x3, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x791068 | 137 |
| expr_275 | ExprNode | None (ram, 0x7910a0, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x79106c | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x791074 | 139 |
| expr_279 | ExprNode | None (ram, 0x791088, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x791074 | 140 |
| expr_281 | ExprNode | (unique, 0x10000211, 4) (register, 0x40a8, 4) | — | — |
| stmt_282 | StmtNode | call | 0x791078 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x79107c | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x791080 | 143 |
| expr_287 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x791080 | 144 |
| expr_289 | ExprNode | None (ram, 0x7910a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_290 | StmtNode | load | 0x791084 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x791084 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x791088 | 147 |
| expr_295 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xf000000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x791088 | 148 |
| expr_297 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x10000211, 4), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x791090 | 149 |
| expr_299 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000008f, 4), (const, 0xf0ffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x791094 | 150 |
| expr_301 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (const, 0x1000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x791098 | 151 |
| expr_303 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x23d00, 4) | — | — |
| stmt_304 | StmtNode | store | 0x79109c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79109c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_308 | StmtNode | store | 0x7910a4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7910a4 | 155 |
| expr_311 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7910a4 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7910a4 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7910a8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xfa, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7910a8 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | return | 0x7910b8 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790ec0 | if ((unique, 0x10000094, 1)) goto (ram, 0x790ef4, 1) |  | (ram, 0x790ef4, 1), (unique, 0x10000094, 1) | inferred |
| 1 | 0x790ec0 | (unique, 0x10000094, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000094, 1) | (register, 0x4008, 1) | inferred |
| 2 | 0x790ec4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 3 | 0x790ed0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x790ed4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 5 | 0x790edc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 6 | 0x790ee0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 7 | 0x790ee4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x790ee8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 9 | 0x790ef0 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 10 | 0x790ef0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 11 | 0x790ef0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 12 | 0x790ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x790ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x790efc | (unique, 0x100001b1, 8) = (const, 0x10000000, 4)((const, 0xd457801e00790efc, 8)) | (unique, 0x100001b1, 8) | (const, 0x10000000, 4), (const, 0xd457801e00790efc, 8) | inferred |
| 15 | 0x790efc | (const, 0x10000003, 4)((unique, 0x10000171, 8), (unique, 0x100001b1, 8), (const, 0x6, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000171, 8), (unique, 0x100001b... | inferred |
| 16 | 0x790f04 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 17 | 0x790f04 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 18 | 0x790f08 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 19 | 0x790f0c | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 20 | 0x790f10 | if ((register, 0x108, 1)) goto (ram, 0x790f78, 1) |  | (ram, 0x790f78, 1), (register, 0x108, 1) | inferred |
| 21 | 0x790f14 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 22 | 0x790f1c | if ((register, 0x108, 1)) goto (ram, 0x790f34, 1) |  | (ram, 0x790f34, 1), (register, 0x108, 1) | inferred |
| 23 | 0x790f1c | (unique, 0x100001c9, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001c9, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x790f20 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xf00000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xf00000, 4) | inferred |
| 25 | 0x790f20 | (register, 0x40a8, 4) = phi((unique, 0x100001c9, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x100001c9, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x790f24 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xff0fffff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xff0fffff, 4) | inferred |
| 27 | 0x790f28 | (unique, 0x23300, 4) = (unique, 0x24300, 4) + (const, 0x100000, 4) | (unique, 0x23300, 4) | (unique, 0x24300, 4), (const, 0x100000, 4) | exact |
| 28 | 0x790f2c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x23300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x23300, 4) | inferred |
| 29 | 0x790f30 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 30 | 0x790f30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 31 | 0x790f34 | (unique, 0x81900, 4) = int_right((register, 0x40a8, 4), (const, 0x18, 4)) | (unique, 0x81900, 4) | (register, 0x40a8, 4), (const, 0x18, 4) | inferred |
| 32 | 0x790f34 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 33 | 0x790f34 | (register, 0x40a8, 4) = phi((unique, 0x100001c9, 4), (unique, 0x5a100, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x100001c9, 4), (unique, 0x5a100, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x790f38 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 35 | 0x790f3c | if ((register, 0x108, 1)) goto (ram, 0x790f8c, 1) |  | (ram, 0x790f8c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x790f3c | (unique, 0x100001dd, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100001dd, 4) | (register, 0x40a8, 4) | inferred |
| 37 | 0x790f40 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 38 | 0x790f48 | if ((register, 0x108, 1)) goto (ram, 0x790f5c, 1) |  | (ram, 0x790f5c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x790f4c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 40 | 0x790f50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x790f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 42 | 0x790f54 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 43 | 0x790f58 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 44 | 0x790f58 | if ((unique, 0x31300, 1)) goto (ram, 0x790f90, 1) |  | (ram, 0x790f90, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x790f58 | (unique, 0x100001d5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001d5, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x790f5c | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xf000000, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xf000000, 4) | inferred |
| 47 | 0x790f5c | (register, 0x40a0, 4) = phi((unique, 0x100001dd, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x100001dd, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x790f64 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xf0ffffff, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xf0ffffff, 4) | inferred |
| 49 | 0x790f68 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (const, 0x1000000, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (const, 0x1000000, 4) | exact |
| 50 | 0x790f6c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x23d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x23d00, 4) | inferred |
| 51 | 0x790f70 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 52 | 0x790f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 53 | 0x790f74 | branch((ram, 0x790f90, 1)) |  | (ram, 0x790f90, 1) | inferred |
| 54 | 0x790f74 | (unique, 0x100001d9, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x100001d9, 4) | (unique, 0x5a100, 4) | inferred |
| 55 | 0x790f78 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 56 | 0x790f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x790f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 58 | 0x790f80 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 59 | 0x790f84 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 60 | 0x790f84 | if ((unique, 0x31300, 1)) goto (ram, 0x790f34, 1) |  | (ram, 0x790f34, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x790f90 | (unique, 0x81900, 4) = int_right((register, 0x40a0, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x40a0, 4), (const, 0x14, 4) | inferred |
| 62 | 0x790f90 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 63 | 0x790f90 | (register, 0x40a0, 4) = phi((unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001dd, 4)) | (register, 0x40a0, 4) | (unique, 0x100001d5, 4), (unique, 0x100001d9, 4), (unique, 0x100001... | inferred |
| 64 | 0x790f94 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 65 | 0x790f98 | if ((register, 0x108, 1)) goto (ram, 0x790fd0, 1) |  | (ram, 0x790fd0, 1), (register, 0x108, 1) | inferred |
| 66 | 0x790f98 | (unique, 0x100001ed, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001ed, 4) | (register, 0x40a0, 4) | inferred |
| 67 | 0x790f9c | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 68 | 0x790fa4 | if ((register, 0x108, 1)) goto (ram, 0x790fb8, 1) |  | (ram, 0x790fb8, 1), (register, 0x108, 1) | inferred |
| 69 | 0x790fa8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 70 | 0x790fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x790fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 72 | 0x790fb0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 73 | 0x790fb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 74 | 0x790fb4 | if ((unique, 0x31300, 1)) goto (ram, 0x790fd4, 1) |  | (ram, 0x790fd4, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x790fb4 | (unique, 0x100001e5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001e5, 4) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x790fb8 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xf00000, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xf00000, 4) | inferred |
| 77 | 0x790fb8 | (register, 0x40a8, 4) = phi((unique, 0x100001ed, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x100001ed, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x790fbc | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xff0fffff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xff0fffff, 4) | inferred |
| 79 | 0x790fc0 | (unique, 0x23300, 4) = (unique, 0x24300, 4) + (const, 0x100000, 4) | (unique, 0x23300, 4) | (unique, 0x24300, 4), (const, 0x100000, 4) | exact |
| 80 | 0x790fc4 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x23300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x23300, 4) | inferred |
| 81 | 0x790fc8 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 82 | 0x790fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 83 | 0x790fcc | branch((ram, 0x790fd4, 1)) |  | (ram, 0x790fd4, 1) | inferred |
| 84 | 0x790fcc | (unique, 0x100001e9, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x100001e9, 4) | (unique, 0x5a100, 4) | inferred |
| 85 | 0x790fd4 | (unique, 0x81900, 4) = int_right((register, 0x40a8, 4), (const, 0x18, 4)) | (unique, 0x81900, 4) | (register, 0x40a8, 4), (const, 0x18, 4) | inferred |
| 86 | 0x790fd4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 87 | 0x790fd4 | (register, 0x40a8, 4) = phi((unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (unique, 0x100001ed, 4)) | (register, 0x40a8, 4) | (unique, 0x100001e5, 4), (unique, 0x100001e9, 4), (unique, 0x100001... | inferred |
| 88 | 0x790fd8 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 89 | 0x790fdc | if ((register, 0x108, 1)) goto (ram, 0x791018, 1) |  | (ram, 0x791018, 1), (register, 0x108, 1) | inferred |
| 90 | 0x790fdc | (unique, 0x100001fd, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100001fd, 4) | (register, 0x40a8, 4) | inferred |
| 91 | 0x790fe0 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 92 | 0x790fe8 | if ((register, 0x108, 1)) goto (ram, 0x790ffc, 1) |  | (ram, 0x790ffc, 1), (register, 0x108, 1) | inferred |
| 93 | 0x790fec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 94 | 0x790ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x790ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 96 | 0x790ff4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 97 | 0x790ff8 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 98 | 0x790ff8 | if ((unique, 0x31300, 1)) goto (ram, 0x79101c, 1) |  | (ram, 0x79101c, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x790ff8 | (unique, 0x100001f5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001f5, 4) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x790ffc | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xf000000, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xf000000, 4) | inferred |
| 101 | 0x790ffc | (register, 0x40a0, 4) = phi((unique, 0x100001fd, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x100001fd, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x791004 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xf0ffffff, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xf0ffffff, 4) | inferred |
| 103 | 0x791008 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (const, 0x1000000, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (const, 0x1000000, 4) | exact |
| 104 | 0x79100c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x23d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x23d00, 4) | inferred |
| 105 | 0x791010 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 106 | 0x791010 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 107 | 0x791014 | branch((ram, 0x79101c, 1)) |  | (ram, 0x79101c, 1) | inferred |
| 108 | 0x791014 | (unique, 0x100001f9, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x100001f9, 4) | (unique, 0x5a100, 4) | inferred |
| 109 | 0x79101c | (unique, 0x81900, 4) = int_right((register, 0x40a0, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x40a0, 4), (const, 0x14, 4) | inferred |
| 110 | 0x79101c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 111 | 0x79101c | (register, 0x40a0, 4) = phi((unique, 0x100001f5, 4), (unique, 0x100001f9, 4), (unique, 0x100001fd, 4)) | (register, 0x40a0, 4) | (unique, 0x100001f5, 4), (unique, 0x100001f9, 4), (unique, 0x100001... | inferred |
| 112 | 0x791020 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 113 | 0x791024 | if ((register, 0x108, 1)) goto (ram, 0x79105c, 1) |  | (ram, 0x79105c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x791024 | (unique, 0x1000020d, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000020d, 4) | (register, 0x40a0, 4) | inferred |
| 115 | 0x791028 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 116 | 0x791030 | if ((register, 0x108, 1)) goto (ram, 0x791044, 1) |  | (ram, 0x791044, 1), (register, 0x108, 1) | inferred |
| 117 | 0x791034 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 118 | 0x791038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x791038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 120 | 0x79103c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 121 | 0x791040 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 122 | 0x791040 | if ((unique, 0x31300, 1)) goto (ram, 0x791060, 1) |  | (ram, 0x791060, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x791040 | (unique, 0x10000205, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000205, 4) | (unique, 0x48f00, 4) | inferred |
| 124 | 0x791044 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xf00000, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xf00000, 4) | inferred |
| 125 | 0x791044 | (register, 0x40a8, 4) = phi((unique, 0x1000020d, 4), (unique, 0x48f00, 4)) | (register, 0x40a8, 4) | (unique, 0x1000020d, 4), (unique, 0x48f00, 4) | inferred |
| 126 | 0x791048 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xff0fffff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xff0fffff, 4) | inferred |
| 127 | 0x79104c | (unique, 0x23300, 4) = (unique, 0x24300, 4) + (const, 0x100000, 4) | (unique, 0x23300, 4) | (unique, 0x24300, 4), (const, 0x100000, 4) | exact |
| 128 | 0x791050 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x23300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x23300, 4) | inferred |
| 129 | 0x791054 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 130 | 0x791054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 131 | 0x791058 | branch((ram, 0x791060, 1)) |  | (ram, 0x791060, 1) | inferred |
| 132 | 0x791058 | (unique, 0x10000209, 4) = copy((unique, 0x5a100, 4)) | (unique, 0x10000209, 4) | (unique, 0x5a100, 4) | inferred |
| 133 | 0x791060 | (unique, 0x81900, 4) = int_right((register, 0x40a8, 4), (const, 0x18, 4)) | (unique, 0x81900, 4) | (register, 0x40a8, 4), (const, 0x18, 4) | inferred |
| 134 | 0x791060 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 135 | 0x791060 | (register, 0x40a8, 4) = phi((unique, 0x10000205, 4), (unique, 0x10000209, 4), (unique, 0x1000020d, 4)) | (register, 0x40a8, 4) | (unique, 0x10000205, 4), (unique, 0x10000209, 4), (unique, 0x100002... | inferred |
| 136 | 0x791064 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x3, 4) | inferred |
| 137 | 0x791068 | if ((register, 0x108, 1)) goto (ram, 0x7910a0, 1) |  | (ram, 0x7910a0, 1), (register, 0x108, 1) | inferred |
| 138 | 0x79106c | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 139 | 0x791074 | if ((register, 0x108, 1)) goto (ram, 0x791088, 1) |  | (ram, 0x791088, 1), (register, 0x108, 1) | inferred |
| 140 | 0x791074 | (unique, 0x10000211, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000211, 4) | (register, 0x40a8, 4) | inferred |
| 141 | 0x791078 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 142 | 0x79107c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 143 | 0x791080 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 144 | 0x791080 | if ((unique, 0x31300, 1)) goto (ram, 0x7910a0, 1) |  | (ram, 0x7910a0, 1), (unique, 0x31300, 1) | inferred |
| 145 | 0x791084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x791084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 147 | 0x791088 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xf000000, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xf000000, 4) | inferred |
| 148 | 0x791088 | (unique, 0x1000008f, 4) = phi((unique, 0x10000211, 4), (unique, 0x48f00, 4)) | (unique, 0x1000008f, 4) | (unique, 0x10000211, 4), (unique, 0x48f00, 4) | inferred |
| 149 | 0x791090 | (unique, 0x24300, 4) = int_and((unique, 0x1000008f, 4), (const, 0xf0ffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000008f, 4), (const, 0xf0ffffff, 4) | inferred |
| 150 | 0x791094 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (const, 0x1000000, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (const, 0x1000000, 4) | exact |
| 151 | 0x791098 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x23d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x23d00, 4) | inferred |
| 152 | 0x79109c | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 153 | 0x79109c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 154 | 0x7910a4 | *((unique, 0x100001b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4) | exact |
| 155 | 0x7910a4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 156 | 0x7910a4 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 157 | 0x7910a4 | *((unique, 0x100001c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4) | exact |
| 158 | 0x7910a8 | *((unique, 0xbc00, 8)) = (const, 0xfa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xfa, 1) | exact |
| 159 | 0x7910a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 160 | 0x7910b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x790eac\n0x790ec0"]
    BB1["Block 1\n0x790ec4\n0x790ef0"]
    BB2["Block 2\n0x790ef4\n0x790f10"]
    BB3["Block 3\n0x790f78\n0x790f84"]
    BB4["Block 4\n0x790f14\n0x790f1c"]
    BB5["Block 5\n0x790f20\n0x790f30"]
    BB6["Block 6\n0x790f34\n0x790f3c"]
    BB7["Block 7\n0x790f40\n0x790f48"]
    BB8["Block 8\n0x790f4c\n0x790f58"]
    BB9["Block 9\n0x790f5c\n0x790f74"]
    BB10["Block 10\n0x790f90\n0x790f98"]
    BB11["Block 11\n0x790f9c\n0x790fa4"]
    BB12["Block 12\n0x790fa8\n0x790fb4"]
    BB13["Block 13\n0x790fb8\n0x790fcc"]
    BB14["Block 14\n0x790fd4\n0x790fdc"]
    BB15["Block 15\n0x790fe0\n0x790fe8"]
    BB16["Block 16\n0x790fec\n0x790ff8"]
    BB17["Block 17\n0x790ffc\n0x791014"]
    BB18["Block 18\n0x79101c\n0x791024"]
    BB19["Block 19\n0x791028\n0x791030"]
    BB20["Block 20\n0x791034\n0x791040"]
    BB21["Block 21\n0x791044\n0x791058"]
    BB22["Block 22\n0x791060\n0x791068"]
    BB23["Block 23\n0x79106c\n0x791074"]
    BB24["Block 24\n0x791078\n0x791080"]
    BB25["Block 25\n0x791084\n0x791084"]
    BB26["Block 26\n0x791088\n0x79109c"]
    BB27["Block 27\n0x7910a0\n0x7910b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790eac | 0x790ec0 | 0 | 2 |
| 1 | 0x790ec4 | 0x790ef0 | 1 | 1 |
| 2 | 0x790ef4 | 0x790f10 | 2 | 2 |
| 3 | 0x790f78 | 0x790f84 | 1 | 2 |
| 4 | 0x790f14 | 0x790f1c | 1 | 2 |
| 5 | 0x790f20 | 0x790f30 | 2 | 1 |
| 6 | 0x790f34 | 0x790f3c | 3 | 2 |
| 7 | 0x790f40 | 0x790f48 | 1 | 2 |
| 8 | 0x790f4c | 0x790f58 | 1 | 2 |
| 9 | 0x790f5c | 0x790f74 | 2 | 1 |
| 10 | 0x790f90 | 0x790f98 | 3 | 2 |
| 11 | 0x790f9c | 0x790fa4 | 1 | 2 |
| 12 | 0x790fa8 | 0x790fb4 | 1 | 2 |
| 13 | 0x790fb8 | 0x790fcc | 2 | 1 |
| 14 | 0x790fd4 | 0x790fdc | 3 | 2 |
| 15 | 0x790fe0 | 0x790fe8 | 1 | 2 |
| 16 | 0x790fec | 0x790ff8 | 1 | 2 |
| 17 | 0x790ffc | 0x791014 | 2 | 1 |
| 18 | 0x79101c | 0x791024 | 3 | 2 |
| 19 | 0x791028 | 0x791030 | 1 | 2 |
| 20 | 0x791034 | 0x791040 | 1 | 2 |
| 21 | 0x791044 | 0x791058 | 2 | 1 |
| 22 | 0x791060 | 0x791068 | 3 | 2 |
| 23 | 0x79106c | 0x791074 | 1 | 2 |
| 24 | 0x791078 | 0x791080 | 1 | 2 |
| 25 | 0x791084 | 0x791084 | 1 | 1 |
| 26 | 0x791088 | 0x79109c | 2 | 1 |
| 27 | 0x7910a0 | 0x7910b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x790eac\n0x790ec3"]
    BB1["Block 1\n0x790ec4\n0x790ef3"]
    BB2["Block 2\n0x790ef4\n0x790f13"]
    BB3["Block 3\n0x790f14\n0x790f1f"]
    BB4["Block 4\n0x790f20\n0x790f33"]
    BB5["Block 5\n0x790f34\n0x790f3f"]
    BB6["Block 6\n0x790f40\n0x790f4b"]
    BB7["Block 7\n0x790f4c\n0x790f5b"]
    BB8["Block 8\n0x790f5c\n0x790f77"]
    BB9["Block 9\n0x790f78\n0x790f87"]
    BB10["Block 10\n0x790f88\n0x790f8b"]
    BB11["Block 11\n0x790f8c\n0x790f8f"]
    BB12["Block 12\n0x790f90\n0x790f9b"]
    BB13["Block 13\n0x790f9c\n0x790fa7"]
    BB14["Block 14\n0x790fa8\n0x790fb7"]
    BB15["Block 15\n0x790fb8\n0x790fcf"]
    BB16["Block 16\n0x790fd0\n0x790fd3"]
    BB17["Block 17\n0x790fd4\n0x790fdf"]
    BB18["Block 18\n0x790fe0\n0x790feb"]
    BB19["Block 19\n0x790fec\n0x790ffb"]
    BB20["Block 20\n0x790ffc\n0x791017"]
    BB21["Block 21\n0x791018\n0x79101b"]
    BB22["Block 22\n0x79101c\n0x791027"]
    BB23["Block 23\n0x791028\n0x791033"]
    BB24["Block 24\n0x791034\n0x791043"]
    BB25["Block 25\n0x791044\n0x79105b"]
    BB26["Block 26\n0x79105c\n0x79105f"]
    BB27["Block 27\n0x791060\n0x79106b"]
    BB28["Block 28\n0x79106c\n0x791077"]
    BB29["Block 29\n0x791078\n0x791083"]
    BB30["Block 30\n0x791084\n0x791087"]
    BB31["Block 31\n0x791088\n0x79109f"]
    BB32["Block 32\n0x7910a0\n0x7910bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790eac | 0x790ec3 | 6 |
| 1 | 0x790ec4 | 0x790ef3 | 12 |
| 2 | 0x790ef4 | 0x790f13 | 8 |
| 3 | 0x790f14 | 0x790f1f | 3 |
| 4 | 0x790f20 | 0x790f33 | 5 |
| 5 | 0x790f34 | 0x790f3f | 3 |
| 6 | 0x790f40 | 0x790f4b | 3 |
| 7 | 0x790f4c | 0x790f5b | 4 |
| 8 | 0x790f5c | 0x790f77 | 7 |
| 9 | 0x790f78 | 0x790f87 | 4 |
| 10 | 0x790f88 | 0x790f8b | 1 |
| 11 | 0x790f8c | 0x790f8f | 1 |
| 12 | 0x790f90 | 0x790f9b | 3 |
| 13 | 0x790f9c | 0x790fa7 | 3 |
| 14 | 0x790fa8 | 0x790fb7 | 4 |
| 15 | 0x790fb8 | 0x790fcf | 6 |
| 16 | 0x790fd0 | 0x790fd3 | 1 |
| 17 | 0x790fd4 | 0x790fdf | 3 |
| 18 | 0x790fe0 | 0x790feb | 3 |
| 19 | 0x790fec | 0x790ffb | 4 |
| 20 | 0x790ffc | 0x791017 | 7 |
| 21 | 0x791018 | 0x79101b | 1 |
| 22 | 0x79101c | 0x791027 | 3 |
| 23 | 0x791028 | 0x791033 | 3 |
| 24 | 0x791034 | 0x791043 | 4 |
| 25 | 0x791044 | 0x79105b | 6 |
| 26 | 0x79105c | 0x79105f | 1 |
| 27 | 0x791060 | 0x79106b | 3 |
| 28 | 0x79106c | 0x791077 | 3 |
| 29 | 0x791078 | 0x791083 | 3 |
| 30 | 0x791084 | 0x791087 | 1 |
| 31 | 0x791088 | 0x79109f | 6 |
| 32 | 0x7910a0 | 0x7910bb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | bKeepWheels | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FuckCarCompletely["FuckCarCompletely"]
    FuckCarCompletely_caller["FuckCarCompletely"]
    FuckCarCompletely_caller --> FuckCarCompletely
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
    None_callee[""]
    FuckCarCompletely -->|"call"| None_callee
    None_callee[""]
    FuckCarCompletely -->|"call"| None_callee
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
    rand_callee["rand"]
    FuckCarCompletely -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FuckCarCompletely` | `CDamageManager` | `0x3281c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790ec4` | No | Yes | rand |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x790efc` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x790efc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790f4c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790f78` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790fa8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790fec` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x791034` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x791078` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945190` | — | — | DATA | No | Yes |
| `0x3281cc` | CDamageManager::FuckCarCompletely | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885160` | — | — | INDIRECTION | No | Yes |
| `0x904bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDamageManager::FuckCarCompletely | CDamageManager | WRITE | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

