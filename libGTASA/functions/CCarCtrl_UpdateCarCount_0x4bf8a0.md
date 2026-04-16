# Function: `UpdateCarCount`

> **Qualified Name:** `CCarCtrl::UpdateCarCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf8a0` |
| **Signature** | `void UpdateCarCount(CVehicle * pVeh, UInt8 AddOrSub)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4bf8a0` .. `0x4bf9bb` |

## Function Metadata

**Comment:**

carctrl.cpp:12425
DWARF DIE: 503cc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bf8a0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void UpdateCarCount(CVehicle * pVeh, UInt8 AddOrSub)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: int32 * | int32
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12425
   DWARF DIE: 503cc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::UpdateCarCount(CVehicle *pVeh,UInt8 AddOrSub)

{
  int iVar1;
  int32 *piVar2;
  uint uVar3;
  
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
  iVar1 = pVeh->VehicleCreatedBy - 1;
  if (AddOrSub == '\0') {
    switch(iVar1) {
    case 0:
      if (((ulong)pVeh->m_nVehicleFlags & 1) != 0) {
        NumLawEnforcerCars = NumLawEnforcerCars + 1;
      }
      piVar2 = &NumRandomCars;
      break;
    case 1:
      if (((ulong)pVeh->m_nVehicleFlags & 1) != 0) {
        pVeh->m_nVehicleFlags = (CVehicleFlags)((ulong)pVeh->m_nVehicleFlags & 0xfffffffffffffffe);
        NumLawEnforcerCars = NumLawEnforcerCars + -1;
      }
      piVar2 = &NumMissionCars;
      break;
    case 2:
      piVar2 = &NumParkedCars;
      break;
    case 3:
      piVar2 = &NumPermanentVehicles;
      break;
    default:
      goto switchD_004bf8c8_default;
    }
    uVar3 = *piVar2 + 1;
  }
  else {
    switch(iVar1) {
    case 0:
      if (((ulong)pVeh->m_nVehicleFlags & 1) != 0) {
        NumLawEnforcerCars =
             NumLawEnforcerCars - 1U & ((int)(NumLawEnforcerCars - 1U) >> 0x1f ^ 0xffffffffU);
      }
      piVar2 = &NumRandomCars;
      break;
    case 1:
      piVar2 = &NumMissionCars;
      break;
    case 2:
      piVar2 = &NumParkedCars;
      break;
    case 3:
      piVar2 = &NumPermanentVehicles;
      break;
    default:
      goto switchD_004bf8c8_default;
    }
    uVar3 = *piVar2 - 1U & ((int)(*piVar2 - 1U) >> 0x1f ^ 0xffffffffU);
  }
  *piVar2 = uVar3;
switchD_004bf8c8_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bf8a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4bf8a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bf8a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x4bf8a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4bf8b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x4bf8b0` | **CBRANCH** | `` | `(ram, 0x4bf8f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4bf8c8` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x4bf8cc` | **LOAD** | `(unique, 0x10000059, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4bf8cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bf8d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x4bf8d0` | **CBRANCH** | `` | `(ram, 0x4bf8ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4bf8d0` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x10000089, 8), (const, 0x1, 8)` | Bitwise AND |
| 12 | `0x4bf8d0` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 13 | `0x4bf8e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xa76824, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x4bf8e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000091, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 15 | `0x4bf8e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 16 | `0x4bf8e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 17 | `0x4bf8e4` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 18 | `0x4bf8ec` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4bf8f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76820, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bf8f4` | **BRANCH** | `` | `(ram, 0x4bf958, 1)` | Unconditional jump to target address |
| 21 | `0x4bf90c` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 22 | `0x4bf910` | **LOAD** | `(unique, 0x10000061, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4bf910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bf914` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4bf914` | **CBRANCH** | `` | `(ram, 0x4bf92c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4bf914` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x10000081, 8), (const, 0x1, 8)` | Bitwise AND |
| 27 | `0x4bf914` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 28 | `0x4bf924` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa76824, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x4bf92c` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4bf930` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76820, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bf934` | **BRANCH** | `` | `(ram, 0x4bf9ac, 1)` | Unconditional jump to target address |
| 32 | `0x4bf93c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76828, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bf940` | **BRANCH** | `` | `(ram, 0x4bf958, 1)` | Unconditional jump to target address |
| 34 | `0x4bf948` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa7682c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bf94c` | **BRANCH** | `` | `(ram, 0x4bf958, 1)` | Unconditional jump to target address |
| 36 | `0x4bf954` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76830, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bf958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x4bf958` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4bf958` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4bf95c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x4bf960` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000095, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x4bf960` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 43 | `0x4bf960` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 44 | `0x4bf960` | **CAST** | `(unique, 0x10000095, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 45 | `0x4bf964` | **BRANCH** | `` | `(ram, 0x4bf9b4, 1)` | Unconditional jump to target address |
| 46 | `0x4bf96c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa7682c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bf970` | **BRANCH** | `` | `(ram, 0x4bf9ac, 1)` | Unconditional jump to target address |
| 48 | `0x4bf978` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76830, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bf97c` | **BRANCH** | `` | `(ram, 0x4bf9ac, 1)` | Unconditional jump to target address |
| 50 | `0x4bf980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4bf980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bf984` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4bf984` | **CBRANCH** | `` | `(ram, 0x4bf9a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4bf984` | **INT_AND** | `(unique, 0x10000020, 8)` | `(unique, 0x10000069, 8), (const, 0x1, 8)` | Bitwise AND |
| 55 | `0x4bf984` | **CAST** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x4bf988` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000071, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 57 | `0x4bf988` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 58 | `0x4bf98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 59 | `0x4bf98c` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4bf98c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bf98c` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 62 | `0x4bf99c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa76824, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x4bf9a4` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4bf9a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76828, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bf9ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 66 | `0x4bf9ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4bf9ac` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4bf9b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x4bf9b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 70 | `0x4bf9b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4bf9b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x2b900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4bf9b4` | **INDIRECT** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4bf9b4` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4bf9b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x4bf9b8` | **COPY** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4)` | Direct copy/assignment of a value |
| 76 | `0x4bf9b8` | **MULTIEQUAL** | `(ram, 0xa76824, 4)` | `(ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 5 | 72 | 67 |
| piVar2 | (register, 0x4040, 8) | ? | — | 88 | 320 | 232 |
| piVar2 | (register, 0x4040, 8) | ? | — | 77 | 320 | 243 |
| piVar2 | (register, 0x4040, 8) | ? | — | 75 | 318 | 243 |
| piVar2 | (register, 0x4040, 8) | ? | — | 91 | 318 | 227 |
| piVar2 | (register, 0x4040, 8) | ? | — | 95 | 318 | 223 |
| piVar2 | (register, 0x4040, 8) | ? | — | 122 | 318 | 196 |
| piVar2 | (register, 0x4040, 8) | ? | — | 129 | 320 | 191 |
| piVar2 | (register, 0x4040, 8) | ? | — | 126 | 315 | 189 |
| piVar2 | (register, 0x4040, 8) | ? | — | 140 | 315 | 175 |
| piVar2 | (register, 0x4040, 8) | ? | — | 164 | 315 | 151 |
| piVar2 | (register, 0x4040, 8) | ? | — | 190 | 315 | 125 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 134 | 361 | 227 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 84 | 361 | 277 |
| uVar3 | (register, 0x4048, 4) | ? | — | 88 | 361 | 273 |
| AddOrSub | (register, 0x4008, 1) | ? | — | 17 | 17 | 0 |
| pVeh | (register, 0x4000, 8) | ? | — | 384 | 388 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AddOrSub | typedef UInt8 uchar | 1 |
| pVeh | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4040, 8) | 0x4bf9b4 | STORE@0x4bf9b4 |
| piVar2 | (register, 0x4040, 8) | 0x4bf958 | LOAD@0x4bf958, MULTIEQUAL@0x4bf9b4 |
| piVar2 | (register, 0x4040, 8) | 0x4bf9ac | LOAD@0x4bf9ac, MULTIEQUAL@0x4bf9b4 |
| uVar3 | (register, 0x4048, 4) | 0x4bf9b4 | STORE@0x4bf9b4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bf8a0 | — |
| block_1 | BlockNode | B1 | 0x4bf8f8 | — |
| block_2 | BlockNode | B2 | 0x4bf974 | — |
| block_3 | BlockNode | B3 | 0x4bf968 | — |
| block_4 | BlockNode | B4 | 0x4bf980 | — |
| block_5 | BlockNode | B5 | 0x4bf988 | — |
| block_6 | BlockNode | B6 | 0x4bf9a4 | — |
| block_7 | BlockNode | B7 | 0x4bf910 | — |
| block_8 | BlockNode | B8 | 0x4bf918 | — |
| block_9 | BlockNode | B9 | 0x4bf92c | — |
| block_10 | BlockNode | B10 | 0x4bf9ac | — |
| block_11 | BlockNode | B11 | 0x4bf8b4 | — |
| block_12 | BlockNode | B12 | 0x4bf950 | — |
| block_13 | BlockNode | B13 | 0x4bf944 | — |
| block_14 | BlockNode | B14 | 0x4bf938 | — |
| block_15 | BlockNode | B15 | 0x4bf8cc | — |
| block_16 | BlockNode | B16 | 0x4bf8d4 | — |
| block_17 | BlockNode | B17 | 0x4bf8ec | — |
| block_18 | BlockNode | B18 | 0x4bf958 | — |
| block_19 | BlockNode | B19 | 0x4bf9b4 | — |
| block_20 | BlockNode | B20 | 0x4bf9b8 | — |
| stmt_0 | StmtNode | load | 0x4bf8a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bf8a0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bf8a8 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bf8a8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bf8b0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4bf8b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4bf8f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4bf8c8 | 6 |
| expr_13 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4bf8cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bf8cc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bf8d0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4bf8d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4bf8ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bf8d0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x10000089, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bf8d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000059, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bf8e0 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa76824, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bf8e4 | 14 |
| expr_29 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000091, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bf8e4 | 15 |
| expr_31 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bf8e4 | 16 |
| expr_33 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bf8e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 4) (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bf8ec | 18 |
| expr_37 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (unique, 0x2b900, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bf8f0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76820, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4bf8f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x4bf958, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4bf90c | 21 |
| expr_43 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4bf910 | 22 |
| expr_45 | ExprNode | (unique, 0x10000061, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bf910 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bf914 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4bf914 | 25 |
| expr_51 | ExprNode | None (ram, 0x4bf92c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bf914 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x10000081, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bf914 | 27 |
| expr_55 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000061, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bf924 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (ram, 0xa76824, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bf92c | 29 |
| expr_59 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bf930 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76820, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4bf934 | 31 |
| expr_63 | ExprNode | None (ram, 0x4bf9ac, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bf93c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76828, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4bf940 | 33 |
| expr_67 | ExprNode | None (ram, 0x4bf958, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bf948 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa7682c, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4bf94c | 35 |
| expr_71 | ExprNode | None (ram, 0x4bf958, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bf954 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76830, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4bf958 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bf958 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x4bf958 | 39 |
| expr_79 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x4bf95c | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bf960 | 41 |
| expr_83 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000095, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bf960 | 42 |
| expr_85 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bf960 | 43 |
| expr_87 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bf960 | 44 |
| expr_89 | ExprNode | (unique, 0x10000095, 4) (unique, 0x78c00, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4bf964 | 45 |
| expr_91 | ExprNode | None (ram, 0x4bf9b4, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bf96c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa7682c, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4bf970 | 47 |
| expr_95 | ExprNode | None (ram, 0x4bf9ac, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bf978 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76830, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4bf97c | 49 |
| expr_99 | ExprNode | None (ram, 0x4bf9ac, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4bf980 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bf980 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bf984 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4bf984 | 53 |
| expr_107 | ExprNode | None (ram, 0x4bf9a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bf984 | 54 |
| expr_109 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000069, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bf984 | 55 |
| expr_111 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bf988 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x10000071, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bf988 | 57 |
| expr_115 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | store | 0x4bf98c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bf98c | 59 |
| expr_119 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x97, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bf98c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bf98c | 61 |
| expr_123 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bf99c | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa76824, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bf9a4 | 63 |
| expr_127 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bf9a8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76828, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4bf9ac | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bf9ac | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x4bf9ac | 67 |
| expr_135 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)... | — | — |
| stmt_136 | StmtNode | assignment | 0x4bf9b0 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | store | 0x4bf9b4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bf9b4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bf9b4 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 4) (unique, 0x2b900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bf9b4 | 72 |
| expr_145 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (const, 0x58, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bf9b4 | 73 |
| expr_147 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (ram, 0xa76824, 4) | — | — |
| stmt_148 | StmtNode | return | 0x4bf9b8 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bf9b8 | 75 |
| expr_151 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bf9b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa76824, 4) (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bf8a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4bf8a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 2 | 0x4bf8a8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 3 | 0x4bf8a8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x4bf8b0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4bf8b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4bf8f8, 1) |  | (ram, 0x4bf8f8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4bf8c8 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 7 | 0x4bf8cc | (unique, 0x10000059, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000059, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4bf8cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 9 | 0x4bf8d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 8) | inferred |
| 10 | 0x4bf8d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bf8ec, 1) |  | (ram, 0x4bf8ec, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x4bf8d0 | (unique, 0x1000002c, 1) = int_and((unique, 0x10000089, 8), (const, 0x1, 8)) | (unique, 0x1000002c, 1) | (unique, 0x10000089, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4bf8d0 | (unique, 0x10000089, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000059, 8) | inferred |
| 13 | 0x4bf8e0 | (unique, 0x78c00, 4) = (ram, 0xa76824, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0xa76824, 4), (const, 0x1, 4) | exact |
| 14 | 0x4bf8e4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000091, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000091, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x4bf8e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 16 | 0x4bf8e4 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 17 | 0x4bf8e4 | (unique, 0x10000091, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000091, 4) | (unique, 0x78c00, 4) | inferred |
| 18 | 0x4bf8ec | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (unique, 0x2b900, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (unique, 0x2b900, 4) | inferred |
| 19 | 0x4bf8f0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76820, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76820, 8) | inferred |
| 20 | 0x4bf8f4 | branch((ram, 0x4bf958, 1)) |  | (ram, 0x4bf958, 1) | inferred |
| 21 | 0x4bf90c | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 22 | 0x4bf910 | (unique, 0x10000061, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000061, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4bf910 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 24 | 0x4bf914 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 8) | inferred |
| 25 | 0x4bf914 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bf92c, 1) |  | (ram, 0x4bf92c, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x4bf914 | (unique, 0x1000002d, 1) = int_and((unique, 0x10000081, 8), (const, 0x1, 8)) | (unique, 0x1000002d, 1) | (unique, 0x10000081, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4bf914 | (unique, 0x10000081, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000061, 8) | inferred |
| 28 | 0x4bf924 | (unique, 0x22f00, 4) = (ram, 0xa76824, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xa76824, 4), (const, 0x1, 4) | exact |
| 29 | 0x4bf92c | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (unique, 0x22f00, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (unique, 0x22f00, 4) | inferred |
| 30 | 0x4bf930 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76820, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76820, 8) | inferred |
| 31 | 0x4bf934 | branch((ram, 0x4bf9ac, 1)) |  | (ram, 0x4bf9ac, 1) | inferred |
| 32 | 0x4bf93c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76828, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76828, 8) | inferred |
| 33 | 0x4bf940 | branch((ram, 0x4bf958, 1)) |  | (ram, 0x4bf958, 1) | inferred |
| 34 | 0x4bf948 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa7682c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa7682c, 8) | inferred |
| 35 | 0x4bf94c | branch((ram, 0x4bf958, 1)) |  | (ram, 0x4bf958, 1) | inferred |
| 36 | 0x4bf954 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76830, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76830, 8) | inferred |
| 37 | 0x4bf958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x4bf958 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 39 | 0x4bf958 | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0... | inferred |
| 40 | 0x4bf95c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 41 | 0x4bf960 | (unique, 0x8100, 4) = int_sright((unique, 0x10000095, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000095, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x4bf960 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x4bf960 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 44 | 0x4bf960 | (unique, 0x10000095, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000095, 4) | (unique, 0x78c00, 4) | inferred |
| 45 | 0x4bf964 | branch((ram, 0x4bf9b4, 1)) |  | (ram, 0x4bf9b4, 1) | inferred |
| 46 | 0x4bf96c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa7682c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa7682c, 8) | inferred |
| 47 | 0x4bf970 | branch((ram, 0x4bf9ac, 1)) |  | (ram, 0x4bf9ac, 1) | inferred |
| 48 | 0x4bf978 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76830, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76830, 8) | inferred |
| 49 | 0x4bf97c | branch((ram, 0x4bf9ac, 1)) |  | (ram, 0x4bf9ac, 1) | inferred |
| 50 | 0x4bf980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4bf980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 52 | 0x4bf984 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4bf984 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bf9a4, 1) |  | (ram, 0x4bf9a4, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x4bf984 | (unique, 0x10000020, 8) = int_and((unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4bf984 | (unique, 0x10000069, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x4bf988 | (register, 0x4040, 8) = int_and((unique, 0x10000071, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x10000071, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 57 | 0x4bf988 | (unique, 0x10000071, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |
| 58 | 0x4bf98c | *((unique, 0xc200, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000079, 8) | exact |
| 59 | 0x4bf98c | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x97, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x97, 4) | inferred |
| 60 | 0x4bf98c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 61 | 0x4bf98c | (unique, 0x10000079, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x4bf99c | (unique, 0x78c00, 4) = (ram, 0xa76824, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa76824, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x4bf9a4 | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (unique, 0x78c00, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (unique, 0x78c00, 4) | inferred |
| 64 | 0x4bf9a8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76828, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76828, 8) | inferred |
| 65 | 0x4bf9ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 66 | 0x4bf9ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 67 | 0x4bf9ac | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0... | inferred |
| 68 | 0x4bf9b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 69 | 0x4bf9b4 | *((register, 0x4040, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | exact |
| 70 | 0x4bf9b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x4bf9b4 | (register, 0x4048, 4) = phi((unique, 0x2b900, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x2b900, 4), (unique, 0x22f00, 4) | inferred |
| 72 | 0x4bf9b4 | (ram, 0xa76824, 4) = indirect((ram, 0xa76824, 4), (const, 0x58, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (const, 0x58, 4) | inferred |
| 73 | 0x4bf9b4 | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4) | inferred |
| 74 | 0x4bf9b8 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x4bf9b8 | (ram, 0xa76824, 4) = copy((ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4) | inferred |
| 76 | 0x4bf9b8 | (ram, 0xa76824, 4) = phi((ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4)) | (ram, 0xa76824, 4) | (ram, 0xa76824, 4), (ram, 0xa76824, 4), (ram, 0xa76824, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf8a0\n0x4bf8b0"]
    BB1["Block 1\n0x4bf8f8\n0x4bf90c"]
    BB2["Block 2\n0x4bf974\n0x4bf97c"]
    BB3["Block 3\n0x4bf968\n0x4bf970"]
    BB4["Block 4\n0x4bf980\n0x4bf984"]
    BB5["Block 5\n0x4bf988\n0x4bf9a0"]
    BB6["Block 6\n0x4bf9a4\n0x4bf9a8"]
    BB7["Block 7\n0x4bf910\n0x4bf914"]
    BB8["Block 8\n0x4bf918\n0x4bf928"]
    BB9["Block 9\n0x4bf92c\n0x4bf934"]
    BB10["Block 10\n0x4bf9ac\n0x4bf9b0"]
    BB11["Block 11\n0x4bf8b4\n0x4bf8c8"]
    BB12["Block 12\n0x4bf950\n0x4bf954"]
    BB13["Block 13\n0x4bf944\n0x4bf94c"]
    BB14["Block 14\n0x4bf938\n0x4bf940"]
    BB15["Block 15\n0x4bf8cc\n0x4bf8d0"]
    BB16["Block 16\n0x4bf8d4\n0x4bf8e8"]
    BB17["Block 17\n0x4bf8ec\n0x4bf8f4"]
    BB18["Block 18\n0x4bf958\n0x4bf964"]
    BB19["Block 19\n0x4bf9b4\n0x4bf9b4"]
    BB20["Block 20\n0x4bf9b8\n0x4bf9b8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB20
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB20
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf8a0 | 0x4bf8b0 | 0 | 2 |
| 1 | 0x4bf8f8 | 0x4bf90c | 1 | 5 |
| 2 | 0x4bf974 | 0x4bf97c | 1 | 1 |
| 3 | 0x4bf968 | 0x4bf970 | 1 | 1 |
| 4 | 0x4bf980 | 0x4bf984 | 1 | 2 |
| 5 | 0x4bf988 | 0x4bf9a0 | 1 | 1 |
| 6 | 0x4bf9a4 | 0x4bf9a8 | 2 | 1 |
| 7 | 0x4bf910 | 0x4bf914 | 1 | 2 |
| 8 | 0x4bf918 | 0x4bf928 | 1 | 1 |
| 9 | 0x4bf92c | 0x4bf934 | 2 | 1 |
| 10 | 0x4bf9ac | 0x4bf9b0 | 4 | 1 |
| 11 | 0x4bf8b4 | 0x4bf8c8 | 1 | 5 |
| 12 | 0x4bf950 | 0x4bf954 | 1 | 1 |
| 13 | 0x4bf944 | 0x4bf94c | 1 | 1 |
| 14 | 0x4bf938 | 0x4bf940 | 1 | 1 |
| 15 | 0x4bf8cc | 0x4bf8d0 | 1 | 2 |
| 16 | 0x4bf8d4 | 0x4bf8e8 | 1 | 1 |
| 17 | 0x4bf8ec | 0x4bf8f4 | 2 | 1 |
| 18 | 0x4bf958 | 0x4bf964 | 4 | 1 |
| 19 | 0x4bf9b4 | 0x4bf9b4 | 2 | 1 |
| 20 | 0x4bf9b8 | 0x4bf9b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf8a0\n0x4bf8b3"]
    BB1["Block 1\n0x4bf8b4\n0x4bf8b7"]
    BB2["Block 2\n0x4bf8b8\n0x4bf8c7"]
    BB3["Block 3\n0x4bf8c8\n0x4bf8cb"]
    BB4["Block 4\n0x4bf8cc\n0x4bf8d3"]
    BB5["Block 5\n0x4bf8d4\n0x4bf8eb"]
    BB6["Block 6\n0x4bf8ec\n0x4bf8f7"]
    BB7["Block 7\n0x4bf8f8\n0x4bf8fb"]
    BB8["Block 8\n0x4bf8fc\n0x4bf90b"]
    BB9["Block 9\n0x4bf90c\n0x4bf90f"]
    BB10["Block 10\n0x4bf910\n0x4bf917"]
    BB11["Block 11\n0x4bf918\n0x4bf92b"]
    BB12["Block 12\n0x4bf92c\n0x4bf937"]
    BB13["Block 13\n0x4bf938\n0x4bf943"]
    BB14["Block 14\n0x4bf944\n0x4bf94f"]
    BB15["Block 15\n0x4bf950\n0x4bf957"]
    BB16["Block 16\n0x4bf958\n0x4bf967"]
    BB17["Block 17\n0x4bf968\n0x4bf973"]
    BB18["Block 18\n0x4bf974\n0x4bf97f"]
    BB19["Block 19\n0x4bf980\n0x4bf987"]
    BB20["Block 20\n0x4bf988\n0x4bf9a3"]
    BB21["Block 21\n0x4bf9a4\n0x4bf9ab"]
    BB22["Block 22\n0x4bf9ac\n0x4bf9b3"]
    BB23["Block 23\n0x4bf9b4\n0x4bf9b7"]
    BB24["Block 24\n0x4bf9b8\n0x4bf9bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB19
    BB9 -->|"COMPUTED JUMP"| BB17
    BB9 -->|"COMPUTED JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bf8a0 | 0x4bf8b3 | 5 |
| 1 | 0x4bf8b4 | 0x4bf8b7 | 1 |
| 2 | 0x4bf8b8 | 0x4bf8c7 | 4 |
| 3 | 0x4bf8c8 | 0x4bf8cb | 1 |
| 4 | 0x4bf8cc | 0x4bf8d3 | 2 |
| 5 | 0x4bf8d4 | 0x4bf8eb | 6 |
| 6 | 0x4bf8ec | 0x4bf8f7 | 3 |
| 7 | 0x4bf8f8 | 0x4bf8fb | 1 |
| 8 | 0x4bf8fc | 0x4bf90b | 4 |
| 9 | 0x4bf90c | 0x4bf90f | 1 |
| 10 | 0x4bf910 | 0x4bf917 | 2 |
| 11 | 0x4bf918 | 0x4bf92b | 5 |
| 12 | 0x4bf92c | 0x4bf937 | 3 |
| 13 | 0x4bf938 | 0x4bf943 | 3 |
| 14 | 0x4bf944 | 0x4bf94f | 3 |
| 15 | 0x4bf950 | 0x4bf957 | 2 |
| 16 | 0x4bf958 | 0x4bf967 | 4 |
| 17 | 0x4bf968 | 0x4bf973 | 3 |
| 18 | 0x4bf974 | 0x4bf97f | 3 |
| 19 | 0x4bf980 | 0x4bf987 | 2 |
| 20 | 0x4bf988 | 0x4bf9a3 | 7 |
| 21 | 0x4bf9a4 | 0x4bf9ab | 2 |
| 22 | 0x4bf9ac | 0x4bf9b3 | 2 |
| 23 | 0x4bf9b4 | 0x4bf9b7 | 1 |
| 24 | 0x4bf9b8 | 0x4bf9bb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 0 | 19 |
| 0 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 5 | 0..4 | 7, 4, 3, 2, 20 | out_edges=5 |
| cfg_multiway | 11 | — | 5 | 0..4 | 15, 14, 13, 12, 20 | out_edges=5 |
| jump_table_candidate | 11 | 0x4bf8c8 | None | unknown |  | LOAD |
| indirect_branch | 1 | 0x4bf90c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AddOrSub | typedef UInt8 uchar |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCarCount["UpdateCarCount"]
    UpdateCarCount_caller["UpdateCarCount"]
    UpdateCarCount_caller --> UpdateCarCount
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarCount` | `CCarCtrl` | `0x31e240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401d0` | — | — | DATA | No | Yes |
| `0x31e24c` | CCarCtrl::UpdateCarCount | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715d8` | — | — | INDIRECTION | No | Yes |
| `0x8b36e0` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

