# Function: `SelectPlaneWeapon`

> **Qualified Name:** `CVehicle::SelectPlaneWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b2488` |
| **Signature** | `void SelectPlaneWeapon(CVehicle * this, bool bFireGun, eOrdnanceType iFireOrdnance)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7b2488` .. `0x7b254f` |

## Function Metadata

**Comment:**

Vehicle.cpp:9472
DWARF DIE: 11ce78b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SelectPlaneWeapon(CVehicle * this, bool bFireGun, eOrdnanceType iFireOrdnance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b2488
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SelectPlaneWeapon(CVehicle * this, bool bFireGun, eOrdnanceType iFireOrdnance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: eOrdnanceType | eOrdnanceType
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9472
   DWARF DIE: 11ce78b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SelectPlaneWeapon(CVehicle * this, bool bFireGun, eOrdnanceType
   iFireOrdnance) */

void __thiscall
CVehicle::SelectPlaneWeapon(CVehicle *this,bool bFireGun,eOrdnanceType iFireOrdnance)

{
  short sVar1;
  UInt8 UVar2;
  UInt8 UVar3;
  
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar1 < 0x1dc) {
    if (sVar1 != 0x1a9) {
      if ((sVar1 != 0x1bf) && (sVar1 != 0x1d0)) {
        return;
      }
      if (bFireGun) {
        UVar3 = '\x01';
      }
      else {
        UVar3 = this->m_SelectedWeapon;
      }
      goto LAB_007b2548;
    }
  }
  else {
    if (sVar1 == 0x1dc) {
      if (bFireGun) {
        UVar2 = '\x01';
      }
      else {
        UVar2 = this->m_SelectedWeapon;
      }
      UVar3 = '\x02';
      if (iFireOrdnance != ORDNANCE_TYPE_PRIMARY) {
        UVar3 = UVar2;
      }
      goto LAB_007b2548;
    }
    if (sVar1 == 0x208) {
      if (bFireGun) {
        UVar2 = '\x01';
      }
      else {
        UVar2 = this->m_SelectedWeapon;
      }
      this->m_SelectedWeapon = UVar2;
      if (iFireOrdnance == ORDNANCE_TYPE_SECONDARY) {
        UVar3 = '\x03';
      }
      else {
        if (iFireOrdnance != ORDNANCE_TYPE_PRIMARY) {
          return;
        }
        UVar3 = '\x04';
      }
      goto LAB_007b2548;
    }
    if (sVar1 != 0x240) {
      return;
    }
  }
  if (bFireGun) {
    UVar2 = '\x01';
  }
  else {
    UVar2 = this->m_SelectedWeapon;
  }
  UVar3 = '\x04';
  if (iFireOrdnance != ORDNANCE_TYPE_PRIMARY) {
    UVar3 = UVar2;
  }
LAB_007b2548:
  this->m_SelectedWeapon = UVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b2488` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b2488` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b2488` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b2488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000094, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b2490` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 5 | `0x7b2490` | **CBRANCH** | `` | `(ram, 0x7b24b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b2494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 7 | `0x7b2498` | **CBRANCH** | `` | `(ram, 0x7b24d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b249c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 9 | `0x7b24a0` | **CBRANCH** | `` | `(ram, 0x7b24ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b24a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x7b24a8` | **CBRANCH** | `` | `(ram, 0x7b254c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b24ac` | **CBRANCH** | `` | `(ram, 0x7b24fc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b24b0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x7b24b4` | **BRANCH** | `` | `(ram, 0x7b2548, 1)` | Unconditional jump to target address |
| 15 | `0x7b24b4` | **COPY** | `(unique, 0x100000ae, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 16 | `0x7b24b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 17 | `0x7b24bc` | **CBRANCH** | `` | `(ram, 0x7b24dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7b24c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 19 | `0x7b24c4` | **CBRANCH** | `` | `(ram, 0x7b2504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7b24c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x240, 2)` | Integer inequality comparison (!=) |
| 21 | `0x7b24cc` | **CBRANCH** | `` | `(ram, 0x7b254c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b24d0` | **CBRANCH** | `` | `(ram, 0x7b24e8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7b24d4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x7b24d8` | **BRANCH** | `` | `(ram, 0x7b24ec, 1)` | Unconditional jump to target address |
| 25 | `0x7b24dc` | **CBRANCH** | `` | `(ram, 0x7b2510, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7b24e0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x7b24e4` | **BRANCH** | `` | `(ram, 0x7b2514, 1)` | Unconditional jump to target address |
| 28 | `0x7b24e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7b24e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b24ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7b24ec` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7b24f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7b24f4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 34 | `0x7b24f4` | **COPY** | `(unique, 0x100000b4, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 35 | `0x7b24f4` | **COPY** | `(unique, 0x100000b5, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 36 | `0x7b24fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x7b24fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7b2500` | **BRANCH** | `` | `(ram, 0x7b2548, 1)` | Unconditional jump to target address |
| 39 | `0x7b2500` | **COPY** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 40 | `0x7b2504` | **CBRANCH** | `` | `(ram, 0x7b2524, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7b2508` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x7b250c` | **BRANCH** | `` | `(ram, 0x7b2528, 1)` | Unconditional jump to target address |
| 43 | `0x7b2510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x7b2510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b2514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 46 | `0x7b2514` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7b251c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7b251c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 49 | `0x7b251c` | **COPY** | `(unique, 0x100000b2, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 50 | `0x7b251c` | **COPY** | `(unique, 0x100000b3, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 51 | `0x7b2524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x7b2524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7b2528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 54 | `0x7b2528` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7b252c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 56 | `0x7b252c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b2530` | **CBRANCH** | `` | `(ram, 0x7b2544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7b2534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7b2538` | **CBRANCH** | `` | `(ram, 0x7b254c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7b253c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 61 | `0x7b2540` | **BRANCH** | `` | `(ram, 0x7b2548, 1)` | Unconditional jump to target address |
| 62 | `0x7b2540` | **COPY** | `(unique, 0x100000b0, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 63 | `0x7b2544` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 64 | `0x7b2544` | **COPY** | `(unique, 0x100000b1, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 65 | `0x7b2548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 66 | `0x7b2548` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100000ae, 1), (unique, 0x100000af, 1), (unique, 0x100000b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7b2548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a3, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b254c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x7b254c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x7b254c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x7b254c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar3 | (unique, 0x100000ae, 1) | ? | — | 343 | 416 | 73 |
| UVar3 | (unique, 0x100000af, 1) | ? | — | 343 | 417 | 74 |
| UVar3 | (unique, 0x100000b0, 1) | ? | — | 343 | 418 | 75 |
| UVar3 | (unique, 0x100000b1, 1) | ? | — | 343 | 419 | 76 |
| UVar3 | (unique, 0x100000b2, 1) | ? | — | 343 | 420 | 77 |
| UVar3 | (unique, 0x100000b3, 1) | ? | — | 343 | 421 | 78 |
| UVar3 | (unique, 0x100000b4, 1) | ? | — | 343 | 422 | 79 |
| UVar3 | (unique, 0x100000b5, 1) | ? | — | 343 | 423 | 80 |
| UVar3 | (register, 0x4040, 1) | ? | — | 60 | 343 | 283 |
| bFireGun | (register, 0x4008, 1) | ? | — | 55 | 172 | 117 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 192 | 350 | 158 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 166 | 383 | 217 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 91 | 338 | 247 |
| UVar2 | (register, 0x4040, 1) | ? | — | 350 | 421 | 71 |
| UVar2 | (register, 0x4040, 1) | ? | — | 350 | 352 | 2 |
| UVar2 | (register, 0x4040, 1) | ? | — | 146 | 383 | 237 |
| UVar2 | (register, 0x4040, 1) | ? | — | 383 | 386 | 3 |
| UVar2 | (register, 0x4040, 1) | ? | — | 338 | 423 | 85 |
| UVar2 | (register, 0x4040, 1) | ? | — | 338 | 365 | 27 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 120 | 119 |
| iFireOrdnance | (register, 0x4010, 4) | ? | — | 79 | 180 | 101 |
| this | (register, 0x4000, 8) | ? | — | 400 | 407 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFireGun | bool | 1 |
| iFireOrdnance | eOrdnanceType | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar3 | (register, 0x4040, 1) | 0x7b2548 | STORE@0x7b2548 |
| UVar2 | (register, 0x4040, 1) | 0x7b2514 | COPY@0x7b251c |
| UVar2 | (register, 0x4040, 1) | 0x7b2528 | STORE@0x7b252c |
| UVar2 | (register, 0x4040, 1) | 0x7b24ec | COPY@0x7b24f4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 59

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b2488 | — |
| block_1 | BlockNode | B1 | 0x7b24b8 | — |
| block_2 | BlockNode | B2 | 0x7b24dc | — |
| block_3 | BlockNode | B3 | 0x7b2510 | — |
| block_4 | BlockNode | B4 | 0x7b24e0 | — |
| block_5 | BlockNode | B5 | 0x7b2514 | — |
| block_6 | BlockNode | B6 | 0x7b251c | — |
| block_7 | BlockNode | B7 | 0x7b24c0 | — |
| block_8 | BlockNode | B8 | 0x7b24c8 | — |
| block_9 | BlockNode | B9 | 0x7b254c | — |
| block_10 | BlockNode | B10 | 0x7b2504 | — |
| block_11 | BlockNode | B11 | 0x7b2524 | — |
| block_12 | BlockNode | B12 | 0x7b2508 | — |
| block_13 | BlockNode | B13 | 0x7b2528 | — |
| block_14 | BlockNode | B14 | 0x7b2544 | — |
| block_15 | BlockNode | B15 | 0x7b2534 | — |
| block_16 | BlockNode | B16 | 0x7b254c | — |
| block_17 | BlockNode | B17 | 0x7b253c | — |
| block_18 | BlockNode | B18 | 0x7b2494 | — |
| block_19 | BlockNode | B19 | 0x7b24d0 | — |
| block_20 | BlockNode | B20 | 0x7b24e8 | — |
| block_21 | BlockNode | B21 | 0x7b24d4 | — |
| block_22 | BlockNode | B22 | 0x7b24ec | — |
| block_23 | BlockNode | B23 | 0x7b24f4 | — |
| block_24 | BlockNode | B24 | 0x7b249c | — |
| block_25 | BlockNode | B25 | 0x7b24a4 | — |
| block_26 | BlockNode | B26 | 0x7b254c | — |
| block_27 | BlockNode | B27 | 0x7b24ac | — |
| block_28 | BlockNode | B28 | 0x7b24fc | — |
| block_29 | BlockNode | B29 | 0x7b24b0 | — |
| block_30 | BlockNode | B30 | 0x7b2548 | — |
| stmt_0 | StmtNode | load | 0x7b2488 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b2488 | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b2488 | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b2488 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000094, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b2490 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7b2490 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b24b8, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b2494 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7b2498 | 7 |
| expr_15 | ExprNode | None (ram, 0x7b24d0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b249c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7b24a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b24ac, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b24a4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1d0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7b24a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b254c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7b24ac | 12 |
| expr_25 | ExprNode | None (ram, 0x7b24fc, 1), (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b24b0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7b24b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b2548, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b24b4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ae, 1) (register, 0x4040, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b24b8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1dc, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x7b24bc | 17 |
| expr_35 | ExprNode | None (ram, 0x7b24dc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b24c0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x7b24c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7b2504, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b24c8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x240, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x7b24cc | 21 |
| expr_43 | ExprNode | None (ram, 0x7b254c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7b24d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x7b24e8, 1), (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b24d4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x7b24d8 | 24 |
| expr_49 | ExprNode | None (ram, 0x7b24ec, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7b24dc | 25 |
| expr_51 | ExprNode | None (ram, 0x7b2510, 1), (register, 0x4008, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b24e0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x7b24e4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b2514, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7b24e8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b24e8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b24ec | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b24ec | 31 |
| expr_63 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x7b24f4 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b24f4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b24f4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 1) (register, 0x4048, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b24f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b5, 1) (register, 0x4040, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7b24fc | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b24fc | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7b2500 | 38 |
| expr_77 | ExprNode | None (ram, 0x7b2548, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b2500 | 39 |
| expr_79 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7b2504 | 40 |
| expr_81 | ExprNode | None (ram, 0x7b2524, 1), (register, 0x4008, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b2508 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x7b250c | 42 |
| expr_85 | ExprNode | None (ram, 0x7b2528, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7b2510 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b2510 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b2514 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b2514 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x7b251c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b251c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b251c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b2, 1) (register, 0x4048, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b251c | 50 |
| expr_101 | ExprNode | (unique, 0x100000b3, 1) (register, 0x4040, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7b2524 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b2524 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b2528 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b2528 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | store | 0x7b252c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b252c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7b2530 | 57 |
| expr_115 | ExprNode | None (ram, 0x7b2544, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b2534 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7b2538 | 59 |
| expr_119 | ExprNode | None (ram, 0x7b254c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b253c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x7b2540 | 61 |
| expr_123 | ExprNode | None (ram, 0x7b2548, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b2540 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b0, 1) (register, 0x4040, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b2544 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b2544 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b1, 1) (register, 0x4040, 1) | — | — |
| stmt_130 | StmtNode | store | 0x7b2548 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b2548 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 1) (unique, 0x100000ae, 1), (unique, 0x100000af, 1), (uniq... | — | — |
| stmt_134 | StmtNode | assignment | 0x7b2548 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a3, 8) | — | — |
| stmt_136 | StmtNode | return | 0x7b254c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | return | 0x7b254c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | return | 0x7b254c | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | return | 0x7b254c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b2488 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b2488 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b2488 | (unique, 0x10000094, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b2488 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000094, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7b2490 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 5 | 0x7b2490 | if ((unique, 0x2800, 1)) goto (ram, 0x7b24b8, 1) |  | (ram, 0x7b24b8, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x7b2494 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 7 | 0x7b2498 | if ((register, 0x108, 1)) goto (ram, 0x7b24d0, 1) |  | (ram, 0x7b24d0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7b249c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 9 | 0x7b24a0 | if ((register, 0x108, 1)) goto (ram, 0x7b24ac, 1) |  | (ram, 0x7b24ac, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7b24a4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d0, 2) | inferred |
| 11 | 0x7b24a8 | if ((register, 0x108, 1)) goto (ram, 0x7b254c, 1) |  | (ram, 0x7b254c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7b24ac | if ((register, 0x4008, 1)) goto (ram, 0x7b24fc, 1) |  | (ram, 0x7b24fc, 1), (register, 0x4008, 1) | inferred |
| 13 | 0x7b24b0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x7b24b4 | branch((ram, 0x7b2548, 1)) |  | (ram, 0x7b2548, 1) | inferred |
| 15 | 0x7b24b4 | (unique, 0x100000ae, 1) = copy((register, 0x4040, 1)) | (unique, 0x100000ae, 1) | (register, 0x4040, 1) | inferred |
| 16 | 0x7b24b8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1dc, 2) | inferred |
| 17 | 0x7b24bc | if ((register, 0x108, 1)) goto (ram, 0x7b24dc, 1) |  | (ram, 0x7b24dc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7b24c0 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 19 | 0x7b24c4 | if ((register, 0x108, 1)) goto (ram, 0x7b2504, 1) |  | (ram, 0x7b2504, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7b24c8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x240, 2) | inferred |
| 21 | 0x7b24cc | if ((register, 0x108, 1)) goto (ram, 0x7b254c, 1) |  | (ram, 0x7b254c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7b24d0 | if ((register, 0x4008, 1)) goto (ram, 0x7b24e8, 1) |  | (ram, 0x7b24e8, 1), (register, 0x4008, 1) | inferred |
| 23 | 0x7b24d4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x7b24d8 | branch((ram, 0x7b24ec, 1)) |  | (ram, 0x7b24ec, 1) | inferred |
| 25 | 0x7b24dc | if ((register, 0x4008, 1)) goto (ram, 0x7b2510, 1) |  | (ram, 0x7b2510, 1), (register, 0x4008, 1) | inferred |
| 26 | 0x7b24e0 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x7b24e4 | branch((ram, 0x7b2514, 1)) |  | (ram, 0x7b2514, 1) | inferred |
| 28 | 0x7b24e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7b24e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 30 | 0x7b24ec | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 31 | 0x7b24ec | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 32 | 0x7b24f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7b24f4 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 34 | 0x7b24f4 | (unique, 0x100000b4, 1) = copy((register, 0x4048, 1)) | (unique, 0x100000b4, 1) | (register, 0x4048, 1) | inferred |
| 35 | 0x7b24f4 | (unique, 0x100000b5, 1) = copy((register, 0x4040, 1)) | (unique, 0x100000b5, 1) | (register, 0x4040, 1) | inferred |
| 36 | 0x7b24fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x7b24fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 38 | 0x7b2500 | branch((ram, 0x7b2548, 1)) |  | (ram, 0x7b2548, 1) | inferred |
| 39 | 0x7b2500 | (unique, 0x100000af, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x7b2504 | if ((register, 0x4008, 1)) goto (ram, 0x7b2524, 1) |  | (ram, 0x7b2524, 1), (register, 0x4008, 1) | inferred |
| 41 | 0x7b2508 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x7b250c | branch((ram, 0x7b2528, 1)) |  | (ram, 0x7b2528, 1) | inferred |
| 43 | 0x7b2510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x7b2510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 45 | 0x7b2514 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 46 | 0x7b2514 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 47 | 0x7b251c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7b251c | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 49 | 0x7b251c | (unique, 0x100000b2, 1) = copy((register, 0x4048, 1)) | (unique, 0x100000b2, 1) | (register, 0x4048, 1) | inferred |
| 50 | 0x7b251c | (unique, 0x100000b3, 1) = copy((register, 0x4040, 1)) | (unique, 0x100000b3, 1) | (register, 0x4040, 1) | inferred |
| 51 | 0x7b2524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x7b2524 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 53 | 0x7b2528 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 54 | 0x7b2528 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 55 | 0x7b252c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 56 | 0x7b252c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 57 | 0x7b2530 | if ((register, 0x108, 1)) goto (ram, 0x7b2544, 1) |  | (ram, 0x7b2544, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7b2534 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 59 | 0x7b2538 | if ((register, 0x108, 1)) goto (ram, 0x7b254c, 1) |  | (ram, 0x7b254c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7b253c | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 61 | 0x7b2540 | branch((ram, 0x7b2548, 1)) |  | (ram, 0x7b2548, 1) | inferred |
| 62 | 0x7b2540 | (unique, 0x100000b0, 1) = copy((register, 0x4040, 1)) | (unique, 0x100000b0, 1) | (register, 0x4040, 1) | inferred |
| 63 | 0x7b2544 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 64 | 0x7b2544 | (unique, 0x100000b1, 1) = copy((register, 0x4040, 1)) | (unique, 0x100000b1, 1) | (register, 0x4040, 1) | inferred |
| 65 | 0x7b2548 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 66 | 0x7b2548 | (register, 0x4040, 1) = phi((unique, 0x100000ae, 1), (unique, 0x100000af, 1), (unique, 0x100000b0, 1), (unique, 0x100000b1, 1), (unique, 0x100000b2, 1), (unique, 0x100000b3, 1), (unique, 0x100000b4, 1), (unique, 0x100000b5, 1)) | (register, 0x4040, 1) | (unique, 0x100000ae, 1), (unique, 0x100000af, 1), (unique, 0x100000... | inferred |
| 67 | 0x7b2548 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a3, 8) | inferred |
| 68 | 0x7b254c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x7b254c | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x7b254c | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x7b254c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2488\n0x7b2490"]
    BB1["Block 1\n0x7b24b8\n0x7b24bc"]
    BB2["Block 2\n0x7b24dc\n0x7b24dc"]
    BB3["Block 3\n0x7b2510\n0x7b2510"]
    BB4["Block 4\n0x7b24e0\n0x7b24e4"]
    BB5["Block 5\n0x7b2514\n0x7b251c"]
    BB6["Block 6\n0x7b251c\n0x7b251c"]
    BB7["Block 7\n0x7b24c0\n0x7b24c4"]
    BB8["Block 8\n0x7b24c8\n0x7b24cc"]
    BB9["Block 9\n0x7b254c\n0x7b254c"]
    BB10["Block 10\n0x7b2504\n0x7b2504"]
    BB11["Block 11\n0x7b2524\n0x7b2524"]
    BB12["Block 12\n0x7b2508\n0x7b250c"]
    BB13["Block 13\n0x7b2528\n0x7b2530"]
    BB14["Block 14\n0x7b2544\n0x7b2544"]
    BB15["Block 15\n0x7b2534\n0x7b2538"]
    BB16["Block 16\n0x7b254c\n0x7b254c"]
    BB17["Block 17\n0x7b253c\n0x7b2540"]
    BB18["Block 18\n0x7b2494\n0x7b2498"]
    BB19["Block 19\n0x7b24d0\n0x7b24d0"]
    BB20["Block 20\n0x7b24e8\n0x7b24e8"]
    BB21["Block 21\n0x7b24d4\n0x7b24d8"]
    BB22["Block 22\n0x7b24ec\n0x7b24f4"]
    BB23["Block 23\n0x7b24f4\n0x7b24f4"]
    BB24["Block 24\n0x7b249c\n0x7b24a0"]
    BB25["Block 25\n0x7b24a4\n0x7b24a8"]
    BB26["Block 26\n0x7b254c\n0x7b254c"]
    BB27["Block 27\n0x7b24ac\n0x7b24ac"]
    BB28["Block 28\n0x7b24fc\n0x7b2500"]
    BB29["Block 29\n0x7b24b0\n0x7b24b4"]
    BB30["Block 30\n0x7b2548\n0x7b254c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB30
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB26
    BB17 -->|"fallthrough"| BB30
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b2488 | 0x7b2490 | 0 | 2 |
| 1 | 0x7b24b8 | 0x7b24bc | 1 | 2 |
| 2 | 0x7b24dc | 0x7b24dc | 1 | 2 |
| 3 | 0x7b2510 | 0x7b2510 | 1 | 1 |
| 4 | 0x7b24e0 | 0x7b24e4 | 1 | 1 |
| 5 | 0x7b2514 | 0x7b251c | 2 | 2 |
| 6 | 0x7b251c | 0x7b251c | 1 | 1 |
| 7 | 0x7b24c0 | 0x7b24c4 | 1 | 2 |
| 8 | 0x7b24c8 | 0x7b24cc | 1 | 2 |
| 9 | 0x7b254c | 0x7b254c | 1 | 0 |
| 10 | 0x7b2504 | 0x7b2504 | 1 | 2 |
| 11 | 0x7b2524 | 0x7b2524 | 1 | 1 |
| 12 | 0x7b2508 | 0x7b250c | 1 | 1 |
| 13 | 0x7b2528 | 0x7b2530 | 2 | 2 |
| 14 | 0x7b2544 | 0x7b2544 | 1 | 1 |
| 15 | 0x7b2534 | 0x7b2538 | 1 | 2 |
| 16 | 0x7b254c | 0x7b254c | 1 | 0 |
| 17 | 0x7b253c | 0x7b2540 | 1 | 1 |
| 18 | 0x7b2494 | 0x7b2498 | 1 | 2 |
| 19 | 0x7b24d0 | 0x7b24d0 | 2 | 2 |
| 20 | 0x7b24e8 | 0x7b24e8 | 1 | 1 |
| 21 | 0x7b24d4 | 0x7b24d8 | 1 | 1 |
| 22 | 0x7b24ec | 0x7b24f4 | 2 | 2 |
| 23 | 0x7b24f4 | 0x7b24f4 | 1 | 1 |
| 24 | 0x7b249c | 0x7b24a0 | 1 | 2 |
| 25 | 0x7b24a4 | 0x7b24a8 | 1 | 2 |
| 26 | 0x7b254c | 0x7b254c | 1 | 0 |
| 27 | 0x7b24ac | 0x7b24ac | 2 | 2 |
| 28 | 0x7b24fc | 0x7b2500 | 1 | 1 |
| 29 | 0x7b24b0 | 0x7b24b4 | 1 | 1 |
| 30 | 0x7b2548 | 0x7b254c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7b2488\n0x7b2493"]
    BB1["Block 1\n0x7b2494\n0x7b249b"]
    BB2["Block 2\n0x7b249c\n0x7b24a3"]
    BB3["Block 3\n0x7b24a4\n0x7b24ab"]
    BB4["Block 4\n0x7b24ac\n0x7b24af"]
    BB5["Block 5\n0x7b24b0\n0x7b24b7"]
    BB6["Block 6\n0x7b24b8\n0x7b24bf"]
    BB7["Block 7\n0x7b24c0\n0x7b24c7"]
    BB8["Block 8\n0x7b24c8\n0x7b24cf"]
    BB9["Block 9\n0x7b24d0\n0x7b24d3"]
    BB10["Block 10\n0x7b24d4\n0x7b24db"]
    BB11["Block 11\n0x7b24dc\n0x7b24df"]
    BB12["Block 12\n0x7b24e0\n0x7b24e7"]
    BB13["Block 13\n0x7b24e8\n0x7b24eb"]
    BB14["Block 14\n0x7b24ec\n0x7b24fb"]
    BB15["Block 15\n0x7b24fc\n0x7b2503"]
    BB16["Block 16\n0x7b2504\n0x7b2507"]
    BB17["Block 17\n0x7b2508\n0x7b250f"]
    BB18["Block 18\n0x7b2510\n0x7b2513"]
    BB19["Block 19\n0x7b2514\n0x7b2523"]
    BB20["Block 20\n0x7b2524\n0x7b2527"]
    BB21["Block 21\n0x7b2528\n0x7b2533"]
    BB22["Block 22\n0x7b2534\n0x7b253b"]
    BB23["Block 23\n0x7b253c\n0x7b2543"]
    BB24["Block 24\n0x7b2544\n0x7b2547"]
    BB25["Block 25\n0x7b2548\n0x7b254b"]
    BB26["Block 26\n0x7b254c\n0x7b254f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB25
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b2488 | 0x7b2493 | 3 |
| 1 | 0x7b2494 | 0x7b249b | 2 |
| 2 | 0x7b249c | 0x7b24a3 | 2 |
| 3 | 0x7b24a4 | 0x7b24ab | 2 |
| 4 | 0x7b24ac | 0x7b24af | 1 |
| 5 | 0x7b24b0 | 0x7b24b7 | 2 |
| 6 | 0x7b24b8 | 0x7b24bf | 2 |
| 7 | 0x7b24c0 | 0x7b24c7 | 2 |
| 8 | 0x7b24c8 | 0x7b24cf | 2 |
| 9 | 0x7b24d0 | 0x7b24d3 | 1 |
| 10 | 0x7b24d4 | 0x7b24db | 2 |
| 11 | 0x7b24dc | 0x7b24df | 1 |
| 12 | 0x7b24e0 | 0x7b24e7 | 2 |
| 13 | 0x7b24e8 | 0x7b24eb | 1 |
| 14 | 0x7b24ec | 0x7b24fb | 4 |
| 15 | 0x7b24fc | 0x7b2503 | 2 |
| 16 | 0x7b2504 | 0x7b2507 | 1 |
| 17 | 0x7b2508 | 0x7b250f | 2 |
| 18 | 0x7b2510 | 0x7b2513 | 1 |
| 19 | 0x7b2514 | 0x7b2523 | 4 |
| 20 | 0x7b2524 | 0x7b2527 | 1 |
| 21 | 0x7b2528 | 0x7b2533 | 3 |
| 22 | 0x7b2534 | 0x7b253b | 2 |
| 23 | 0x7b253c | 0x7b2543 | 2 |
| 24 | 0x7b2544 | 0x7b2547 | 1 |
| 25 | 0x7b2548 | 0x7b254b | 1 |
| 26 | 0x7b254c | 0x7b254f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 17 |
| 0 | 18 |
| 0 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 18 | 24 |
| 24 | 25 |
| 0 | 26 |
| 24 | 27 |
| 27 | 28 |
| 27 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFireGun | bool |
| parameter | iFireOrdnance | eOrdnanceType |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885bc8` | — | — | INDIRECTION | No | Yes |
| `0x907918` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
