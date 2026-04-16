# Function: `DebugCode`

> **Qualified Name:** `CAutomobile::DebugCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77d2d8` |
| **Signature** | `void DebugCode(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x77d2d8` .. `0x77d3ab` |

## Function Metadata

**Comment:**

Automobile.cpp:8728
DWARF DIE: 10d9f70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DebugCode(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77d2d8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void DebugCode(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: byte | byte
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8728
   DWARF DIE: 10d9f70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DebugCode(CAutomobile * this) */

void __thiscall CAutomobile::DebugCode(CAutomobile *this)

{
  byte bVar1;
  CAutomobile *pCVar2;
  CBaseModelInfo *pCVar3;
  float fVar4;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar3 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  pCVar2 = (CAutomobile *)FindPlayerVehicle(-1,false);
  if ((pCVar2 == this &&
       (CAutomobile *)CWorld::Players[CWorld::PlayerInFocus].pRemoteVehicle == (CAutomobile *)0x0)
     || ((CAutomobile *)CWorld::Players[CWorld::PlayerInFocus].pRemoteVehicle == this)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Unresolved local var: tHandlingData * pHandling@[???] */
    bVar1 = *(byte *)((long)&pCVar3[1].m_pColModel + 2);
    (this->super_CVehicle).super_CPhysical.m_fMass =
         mod_HandlingManager.m_aHandlingData[bVar1].fMass;
    (this->super_CVehicle).super_CPhysical.m_fTurnMass =
         mod_HandlingManager.m_aHandlingData[bVar1].fTurnMass;
    (this->super_CVehicle).super_CPhysical.m_fBuoyancyConstant =
         mod_HandlingManager.m_aHandlingData[bVar1].fBuoyancyConstant;
    fVar4 = mod_HandlingManager.m_aHandlingData[bVar1].fDragCoeff;
    if (0.01 < fVar4) {
      fVar4 = (fVar4 * 0.5) / 1000.0;
    }
    (this->super_CVehicle).super_CPhysical.m_fAirResistance = fVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77d2ec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x77d2ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x77d2ec` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77d2ec` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77d2ec` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77d2ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77d2fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x77d2fc` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77d2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x77d300` | **CALL** | `(unique, 0x10000256, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 10 | `0x77d300` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x77d300` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 12 | `0x77d314` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 13 | `0x77d318` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x77d328` | **LOAD** | `(unique, 0x1000025e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x77d328` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77d328` | **PTRADD** | `(unique, 0x10000106, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x77d328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77d328` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 19 | `0x77d330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x77d338` | **BOOL_AND** | `(unique, 0x10000027, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 21 | `0x77d33c` | **CBRANCH** | `` | `(ram, 0x77d348, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 22 | `0x77d340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x77d344` | **CBRANCH** | `` | `(ram, 0x77d3a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x77d34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x77d34c` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x77d34c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77d34c` | **INT_ADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x2, 8)` | Integer addition |
| 28 | `0x77d34c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x77d34c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x77d34c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x77d34c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x77d34c` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 33 | `0x77d34c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 34 | `0x77d35c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x77d35c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77d35c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000046, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77d35c` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x77d35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77d368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x77d368` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x77d368` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77d368` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77d368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77d36c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x77d36c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x77d36c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000056, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x77d36c` | **PTRADD** | `(unique, 0x100001be, 8)` | `(unique, 0x10000136, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x77d36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x77d370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x77d370` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77d370` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x77d370` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x77d370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x77d374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x77d374` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x77d374` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000076, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77d374` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x77d374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001de, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x77d378` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x77d378` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77d378` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77d378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77d37c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x77d37c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77d37c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000066, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x77d37c` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x77d37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x77d384` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x77d384` | **CBRANCH** | `` | `(ram, 0x77d39c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x77d394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x77d398` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 73 | `0x77d39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x77d39c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x77d39c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x77d39c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77d39c` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77d39c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77d3a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x77d3a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x77d3a8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 166 | 248 | 82 |
| fVar4 | (register, 0x5000, 4) | ? | — | 123 | 248 | 125 |
| fVar4 | (register, 0x5000, 4) | ? | — | 160 | 248 | 88 |
| this | (register, 0x4000, 8) | ? | — | 45 | 352 | 307 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 91 | 399 | 308 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 33 | 370 | 337 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 45 | 400 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x77d39c | STORE@0x77d39c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77d2d8 | — |
| block_1 | BlockNode | B1 | 0x77d340 | — |
| block_2 | BlockNode | B2 | 0x77d348 | — |
| block_3 | BlockNode | B3 | 0x77d388 | — |
| block_4 | BlockNode | B4 | 0x77d39c | — |
| block_5 | BlockNode | B5 | 0x77d3a0 | — |
| stmt_0 | StmtNode | load | 0x77d2ec | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77d2ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x77d2ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77d2ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77d2ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77d2ec | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021e, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77d2fc | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77d2fc | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77d2fc | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | call | 0x77d300 | 9 |
| expr_19 | ExprNode | (unique, 0x10000256, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x77d300 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x77d300 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000256, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77d314 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77d318 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_28 | StmtNode | load | 0x77d328 | 14 |
| expr_29 | ExprNode | (unique, 0x1000025e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77d328 | 15 |
| expr_31 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77d328 | 16 |
| expr_33 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x77d328 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0xe0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x77d328 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77d330 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77d338 | 20 |
| expr_41 | ExprNode | (unique, 0x10000027, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x77d33c | 21 |
| expr_43 | ExprNode | None (ram, 0x77d348, 1), (unique, 0x10000027, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x77d340 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x77d344 | 23 |
| expr_47 | ExprNode | None (ram, 0x77d3a0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x77d34c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77d34c | 25 |
| expr_51 | ExprNode | (unique, 0x10000186, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77d34c | 26 |
| expr_53 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77d34c | 27 |
| expr_55 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77d34c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x77d34c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x77d34c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x77d34c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x77d34c | 32 |
| expr_65 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77d34c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_68 | StmtNode | load | 0x77d35c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77d35c | 35 |
| expr_71 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77d35c | 36 |
| expr_73 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000046, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77d35c | 37 |
| expr_75 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000011e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x77d35c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x77d368 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77d368 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77d368 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77d368 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77d368 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0xb0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x77d36c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77d36c | 45 |
| expr_91 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77d36c | 46 |
| expr_93 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000056, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77d36c | 47 |
| expr_95 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000136, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x77d36c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | store | 0x77d370 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77d370 | 50 |
| expr_101 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77d370 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x77d370 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77d370 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (const, 0xb4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x77d374 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77d374 | 55 |
| expr_111 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77d374 | 56 |
| expr_113 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000076, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77d374 | 57 |
| expr_115 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000014e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x77d374 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001de, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | store | 0x77d378 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x77d378 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x77d378 | 61 |
| expr_123 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77d378 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77d378 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0xc4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x77d37c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77d37c | 65 |
| expr_131 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77d37c | 66 |
| expr_133 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000066, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77d37c | 67 |
| expr_135 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000166, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x77d37c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x77d384 | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x77d384 | 70 |
| expr_141 | ExprNode | None (ram, 0x77d39c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x77d394 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77d398 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x77d39c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77d39c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x77d39c | 75 |
| expr_151 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x77d39c | 76 |
| expr_153 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77d39c | 77 |
| expr_155 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77d39c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0xbc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77d3a0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_160 | StmtNode | return | 0x77d3a8 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77d3a8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77d2ec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x77d2ec | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x77d2ec | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77d2ec | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77d2ec | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77d2ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021e, 8), (const, 0x32, 8) | inferred |
| 6 | 0x77d2fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x77d2fc | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x77d2fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x77d300 | (unique, 0x10000256, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000256, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 10 | 0x77d300 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23, 4) | inferred |
| 11 | 0x77d300 | (register, 0x4000, 8) = cast((unique, 0x10000256, 8)) | (register, 0x4000, 8) | (unique, 0x10000256, 8) | inferred |
| 12 | 0x77d314 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x77d318 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 14 | 0x77d328 | (unique, 0x1000025e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000025e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x77d328 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 16 | 0x77d328 | (unique, 0x10000106, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 17 | 0x77d328 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0xe0, 8) | inferred |
| 18 | 0x77d328 | (register, 0x4040, 8) = cast((unique, 0x1000025e, 8)) | (register, 0x4040, 8) | (unique, 0x1000025e, 8) | inferred |
| 19 | 0x77d330 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x77d338 | (unique, 0x10000027, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000027, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 21 | 0x77d33c | if ((unique, 0x10000027, 1)) goto (ram, 0x77d348, 1) |  | (ram, 0x77d348, 1), (unique, 0x10000027, 1) | inferred |
| 22 | 0x77d340 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x77d344 | if ((register, 0x108, 1)) goto (ram, 0x77d3a0, 1) |  | (ram, 0x77d3a0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x77d34c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x77d34c | (unique, 0x10000186, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000186, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 26 | 0x77d34c | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x30, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x30, 8) | inferred |
| 27 | 0x77d34c | (unique, 0x1000026e, 8) = (unique, 0x10000266, 8) + (const, 0x2, 8) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x2, 8) | exact |
| 28 | 0x77d34c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x77d34c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x77d34c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x77d34c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x77d34c | (unique, 0x10000266, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000018e, 8) | inferred |
| 33 | 0x77d34c | (unique, 0xbc00, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026e, 8) | inferred |
| 34 | 0x77d35c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x77d35c | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 36 | 0x77d35c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x14, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000046, 8), (const, 0x14, 8) | inferred |
| 37 | 0x77d35c | (unique, 0x1000019e, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000011e, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 38 | 0x77d35c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | inferred |
| 39 | 0x77d368 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x77d368 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 41 | 0x77d368 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x77d368 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77d368 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0xb0, 8) | inferred |
| 44 | 0x77d36c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x77d36c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 46 | 0x77d36c | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x14, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000056, 8), (const, 0x14, 8) | inferred |
| 47 | 0x77d36c | (unique, 0x100001be, 8) = ptradd((unique, 0x10000136, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000136, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 48 | 0x77d36c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0xc, 8) | inferred |
| 49 | 0x77d370 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x77d370 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x74, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x74, 4) | inferred |
| 51 | 0x77d370 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x77d370 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 53 | 0x77d370 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (const, 0xb4, 8) | inferred |
| 54 | 0x77d374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x77d374 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 56 | 0x77d374 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x14, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000076, 8), (const, 0x14, 8) | inferred |
| 57 | 0x77d374 | (unique, 0x100001de, 8) = ptradd((unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 58 | 0x77d374 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001de, 8), (const, 0x24, 8) | inferred |
| 59 | 0x77d378 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x77d378 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x79, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x79, 4) | inferred |
| 61 | 0x77d378 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x77d378 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 63 | 0x77d378 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0xc4, 8) | inferred |
| 64 | 0x77d37c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x77d37c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 66 | 0x77d37c | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x14, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000066, 8), (const, 0x14, 8) | inferred |
| 67 | 0x77d37c | (unique, 0x100001fe, 8) = ptradd((unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000166, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 68 | 0x77d37c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x10, 8) | inferred |
| 69 | 0x77d384 | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x77d384 | if ((unique, 0x2b00, 1)) goto (ram, 0x77d39c, 1) |  | (ram, 0x77d39c, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x77d394 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x77d398 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 73 | 0x77d39c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x77d39c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x77d39c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa6, 4) | inferred |
| 76 | 0x77d39c | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77d39c | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 78 | 0x77d39c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0xbc, 8) | inferred |
| 79 | 0x77d3a0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 80 | 0x77d3a8 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x77d3a8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x77d2d8\n0x77d33c"]
    BB1["Block 1\n0x77d340\n0x77d344"]
    BB2["Block 2\n0x77d348\n0x77d384"]
    BB3["Block 3\n0x77d388\n0x77d398"]
    BB4["Block 4\n0x77d39c\n0x77d39c"]
    BB5["Block 5\n0x77d3a0\n0x77d3a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77d2d8 | 0x77d33c | 0 | 2 |
| 1 | 0x77d340 | 0x77d344 | 1 | 2 |
| 2 | 0x77d348 | 0x77d384 | 2 | 2 |
| 3 | 0x77d388 | 0x77d398 | 1 | 1 |
| 4 | 0x77d39c | 0x77d39c | 2 | 1 |
| 5 | 0x77d3a0 | 0x77d3a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x77d2d8\n0x77d33f"]
    BB1["Block 1\n0x77d340\n0x77d347"]
    BB2["Block 2\n0x77d348\n0x77d387"]
    BB3["Block 3\n0x77d388\n0x77d39b"]
    BB4["Block 4\n0x77d39c\n0x77d39f"]
    BB5["Block 5\n0x77d3a0\n0x77d3ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77d2d8 | 0x77d33f | 26 |
| 1 | 0x77d340 | 0x77d347 | 2 |
| 2 | 0x77d348 | 0x77d387 | 16 |
| 3 | 0x77d388 | 0x77d39b | 5 |
| 4 | 0x77d39c | 0x77d39f | 1 |
| 5 | 0x77d3a0 | 0x77d3ab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugCode["DebugCode"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DebugCode -->|"call"| FindPlayerVehicle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x77d300` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a88` | — | — | INDIRECTION | No | Yes |
| `0x903040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::DebugCode | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
