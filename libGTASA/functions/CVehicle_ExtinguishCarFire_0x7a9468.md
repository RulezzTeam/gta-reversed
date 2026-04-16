# Function: `ExtinguishCarFire`

> **Qualified Name:** `CVehicle::ExtinguishCarFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a9468` |
| **Signature** | `void ExtinguishCarFire(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7a9468` .. `0x7a94f7` |

## Function Metadata

**Comment:**

Vehicle.cpp:3427
DWARF DIE: 11c31a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExtinguishCarFire(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a9468
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ExtinguishCarFire(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: SetEngineStatus @ 0x320f40 | CDamageManager
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CFire * | CFire
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:3427
   DWARF DIE: 11c31a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExtinguishCarFire(CVehicle * this) */

void __thiscall CVehicle::ExtinguishCarFire(CVehicle *this)

{
  uint32 uVar1;
  CFire *pCVar2;
  float fVar3;
  
  if (((byte)(this->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x28) {
    fVar3 = this->m_nHealth;
    if (this->m_nHealth <= 300.0) {
      fVar3 = 300.0;
    }
    this->m_nHealth = fVar3;
  }
  pCVar2 = this->m_pFire;
  if (pCVar2 != (CFire *)0x0) {
    *(byte *)pCVar2 = *(byte *)pCVar2 & 0xfd;
    CFire::Extinguish(this->m_pFire);
    this->m_pFire = (CFire *)0x0;
  }
  if (this->m_baseVehicleType == 0) {
    uVar1 = CDamageManager::GetEngineStatus((CDamageManager *)(this + 1));
    if (0xe0 < uVar1) {
      CDamageManager::SetEngineStatus((CDamageManager *)(this + 1),0xd7);
    }
    *(undefined4 *)&this[1].m_VehicleAudioEntity.m_HornSoundPtr = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a9478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a9478` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a9478` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a9478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a947c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000ac, 1), (const, 0xf8, 1)` | Bitwise AND |
| 5 | `0x7a947c` | **CAST** | `(unique, 0x100000ac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x7a9480` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7a9484` | **CBRANCH** | `` | `(ram, 0x7a949c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a948c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7a948c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a9490` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 11 | `0x7a9494` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point less-than-or-equal |
| 12 | `0x7a9494` | **CBRANCH** | `` | `(ram, 0x7a9498, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a9494` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7a9494` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x7a9498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x7a9498` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a9498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a949c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7a949c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a94a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x7a94a0` | **CBRANCH** | `` | `(ram, 0x7a94c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7a94a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 23 | `0x7a94a4` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 24 | `0x7a94ac` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 25 | `0x7a94b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 26 | `0x7a94b0` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x7a94b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7a94b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a94b8` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x7a94bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x7a94bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a94c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7a94c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a94c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x7a94c4` | **CBRANCH** | `` | `(ram, 0x7a94ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a94c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7a94d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 38 | `0x7a94d0` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x7a94d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe0, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 40 | `0x7a94d8` | **CBRANCH** | `` | `(ram, 0x7a94e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7a94e4` | **CALL** | `` | `(ram, 0x320f40, 8), (unique, 0x100000c5, 8), (const, 0xd7, 4)` | Direct function call |
| 42 | `0x7a94e4` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x7a94e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x7a94e8` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7a94e8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a94e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a94e8` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x7a94f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 379 | 388 | 9 |
| uVar1 | (register, 0x4000, 4) | ? | — | 97 | 99 | 2 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 64 | 399 | 335 |
| fVar3 | (unique, 0x100000a4, 4) | ? | — | 265 | 395 | 130 |
| fVar3 | (unique, 0x100000a8, 4) | ? | — | 265 | 396 | 131 |
| fVar3 | (register, 0x5000, 4) | ? | — | 62 | 265 | 203 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x7a9498 | STORE@0x7a9498 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a9468 | — |
| block_1 | BlockNode | B1 | 0x7a9488 | — |
| block_2 | BlockNode | B2 | 0x7a9494 | — |
| block_3 | BlockNode | B3 | 0x7a9498 | — |
| block_4 | BlockNode | B4 | 0x7a949c | — |
| block_5 | BlockNode | B5 | 0x7a94a4 | — |
| block_6 | BlockNode | B6 | 0x7a94c0 | — |
| block_7 | BlockNode | B7 | 0x7a94c8 | — |
| block_8 | BlockNode | B8 | 0x7a94dc | — |
| block_9 | BlockNode | B9 | 0x7a94e8 | — |
| block_10 | BlockNode | B10 | 0x7a94ec | — |
| stmt_0 | StmtNode | load | 0x7a9478 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a9478 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9478 | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a9478 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a947c | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000ac, 1), (const, 0xf8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a947c | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a9480 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7a9484 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a949c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7a948c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a948c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a9490 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x43960000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a9494 | 11 |
| expr_23 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x43960000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7a9494 | 12 |
| expr_25 | ExprNode | None (ram, 0x7a9498, 1), (unique, 0x177b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a9494 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a9494 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a8, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7a9498 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a9498 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a9498 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a949c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a949c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a94a0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7a94a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x7a94c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7a94a4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a94a4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a94ac | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7a94b0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x24900, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a94b0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7a94b4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a94b4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x7a94b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7a94bc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a94bc | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7a94c0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a94c0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a94c4 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7a94c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x7a94ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a94c8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7a94d0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a94d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a94d4 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (const, 0xe0, 4), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7a94d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7a94e8, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | call | 0x7a94e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x320f40, 8), (unique, 0x100000c5, 8), (const, 0xd7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a94e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7a94e8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a94e8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_90 | StmtNode | assignment | 0x7a94e8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x198, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a94e8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x210, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a94e8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x7a94f4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a9478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a9478 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a9478 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a9478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x7a947c | (unique, 0x24300, 1) = int_and((unique, 0x100000ac, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100000ac, 1), (const, 0xf8, 1) | inferred |
| 5 | 0x7a947c | (unique, 0x100000ac, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000ac, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x7a9480 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 7 | 0x7a9484 | if ((register, 0x108, 1)) goto (ram, 0x7a949c, 1) |  | (ram, 0x7a949c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7a948c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7a948c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 10 | 0x7a9490 | (register, 0x5020, 4) = copy((const, 0x43960000, 4)) | (register, 0x5020, 4) | (const, 0x43960000, 4) | inferred |
| 11 | 0x7a9494 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43960000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 12 | 0x7a9494 | if ((unique, 0x177b00, 1)) goto (ram, 0x7a9498, 1) |  | (ram, 0x7a9498, 1), (unique, 0x177b00, 1) | inferred |
| 13 | 0x7a9494 | (unique, 0x100000a4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a4, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7a9494 | (unique, 0x100000a8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000a8, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x7a9498 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x7a9498 | (register, 0x5000, 4) = phi((unique, 0x100000a4, 4), (unique, 0x100000a8, 4)) | (register, 0x5000, 4) | (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | inferred |
| 17 | 0x7a9498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 18 | 0x7a949c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7a949c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 20 | 0x7a94a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a94a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a94c0, 1) |  | (ram, 0x7a94c0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x7a94a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 23 | 0x7a94a4 | (unique, 0x100000ad, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8) | inferred |
| 24 | 0x7a94ac | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 25 | 0x7a94b0 | *((unique, 0x100000b5, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x24900, 1) | exact |
| 26 | 0x7a94b0 | (unique, 0x100000b5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x7a94b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7a94b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 29 | 0x7a94b8 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x7a94bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x7a94bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 32 | 0x7a94c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7a94c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 34 | 0x7a94c4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x7a94c4 | if ((unique, 0x31300, 1)) goto (ram, 0x7a94ec, 1) |  | (ram, 0x7a94ec, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x7a94c8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 37 | 0x7a94d0 | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x100000bd, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x100000bd, 8) | inferred |
| 38 | 0x7a94d0 | (unique, 0x100000bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000bd, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x7a94d4 | (register, 0x105, 1) = int_less((const, 0xe0, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (const, 0xe0, 4), (register, 0x4000, 4) | inferred |
| 40 | 0x7a94d8 | if ((register, 0x105, 1)) goto (ram, 0x7a94e8, 1) |  | (ram, 0x7a94e8, 1), (register, 0x105, 1) | inferred |
| 41 | 0x7a94e4 | (ram, 0x320f40, 8)((unique, 0x100000c5, 8), (const, 0xd7, 4)) |  | (ram, 0x320f40, 8), (unique, 0x100000c5, 8), (const, 0xd7, 4) | inferred |
| 42 | 0x7a94e4 | (unique, 0x100000c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000c5, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7a94e8 | *((unique, 0x100000cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | exact |
| 44 | 0x7a94e8 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 45 | 0x7a94e8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x198, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x198, 8) | inferred |
| 46 | 0x7a94e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x210, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x210, 8) | inferred |
| 47 | 0x7a94e8 | (unique, 0x100000cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x7a94f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9468\n0x7a9484"]
    BB1["Block 1\n0x7a9488\n0x7a9494"]
    BB2["Block 2\n0x7a9494\n0x7a9494"]
    BB3["Block 3\n0x7a9498\n0x7a9498"]
    BB4["Block 4\n0x7a949c\n0x7a94a0"]
    BB5["Block 5\n0x7a94a4\n0x7a94bc"]
    BB6["Block 6\n0x7a94c0\n0x7a94c4"]
    BB7["Block 7\n0x7a94c8\n0x7a94d8"]
    BB8["Block 8\n0x7a94dc\n0x7a94e4"]
    BB9["Block 9\n0x7a94e8\n0x7a94e8"]
    BB10["Block 10\n0x7a94ec\n0x7a94f4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a9468 | 0x7a9484 | 0 | 2 |
| 1 | 0x7a9488 | 0x7a9494 | 1 | 2 |
| 2 | 0x7a9494 | 0x7a9494 | 1 | 1 |
| 3 | 0x7a9498 | 0x7a9498 | 2 | 1 |
| 4 | 0x7a949c | 0x7a94a0 | 2 | 2 |
| 5 | 0x7a94a4 | 0x7a94bc | 1 | 1 |
| 6 | 0x7a94c0 | 0x7a94c4 | 2 | 2 |
| 7 | 0x7a94c8 | 0x7a94d8 | 1 | 2 |
| 8 | 0x7a94dc | 0x7a94e4 | 1 | 1 |
| 9 | 0x7a94e8 | 0x7a94e8 | 2 | 1 |
| 10 | 0x7a94ec | 0x7a94f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a9468\n0x7a9487"]
    BB1["Block 1\n0x7a9488\n0x7a949b"]
    BB2["Block 2\n0x7a949c\n0x7a94a3"]
    BB3["Block 3\n0x7a94a4\n0x7a94bf"]
    BB4["Block 4\n0x7a94c0\n0x7a94c7"]
    BB5["Block 5\n0x7a94c8\n0x7a94db"]
    BB6["Block 6\n0x7a94dc\n0x7a94e7"]
    BB7["Block 7\n0x7a94e8\n0x7a94eb"]
    BB8["Block 8\n0x7a94ec\n0x7a94f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a9468 | 0x7a9487 | 8 |
| 1 | 0x7a9488 | 0x7a949b | 5 |
| 2 | 0x7a949c | 0x7a94a3 | 2 |
| 3 | 0x7a94a4 | 0x7a94bf | 7 |
| 4 | 0x7a94c0 | 0x7a94c7 | 2 |
| 5 | 0x7a94c8 | 0x7a94db | 5 |
| 6 | 0x7a94dc | 0x7a94e7 | 3 |
| 7 | 0x7a94e8 | 0x7a94eb | 1 |
| 8 | 0x7a94ec | 0x7a94f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321b90, 8) |
| call_arg | callee: (ram, 0x320f40, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtinguishCarFire["ExtinguishCarFire"]
    ExtinguishCarFire_caller["ExtinguishCarFire"]
    ExtinguishCarFire_caller --> ExtinguishCarFire
    Extinguish_callee["Extinguish"]
    ExtinguishCarFire -->|"call"| Extinguish_callee
    GetEngineStatus_callee["GetEngineStatus"]
    ExtinguishCarFire -->|"call"| GetEngineStatus_callee
    SetEngineStatus_callee["SetEngineStatus"]
    ExtinguishCarFire -->|"call"| SetEngineStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtinguishCarFire` | `CVehicle` | `0x31ba70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Extinguish` | `CFire` | `0x32c010` | `0x7a94b8` | No | Yes | Extinguish |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x7a94d0` | No | Yes | GetEngineStatus |
| `SetEngineStatus` | `CDamageManager` | `0x320f40` | `0x7a94e4` | No | Yes | SetEngineStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ede8` | — | — | DATA | No | Yes |
| `0x31ba7c` | CVehicle::ExtinguishCarFire | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885970` | — | — | INDIRECTION | No | Yes |
| `0x906e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::ExtinguishCarFire | CVehicle | WRITE | Yes | Yes |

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
