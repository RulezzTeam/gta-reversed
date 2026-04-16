# Function: `CreateDeadPedMoney`

> **Qualified Name:** `CPed::CreateDeadPedMoney`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8a00` |
| **Signature** | `void CreateDeadPedMoney(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4e8a00` .. `0x4e8aa7` |

## Function Metadata

**Comment:**

pickups.cpp:3616
DWARF DIE: 5c4192
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateDeadPedMoney(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8a00
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CreateDeadPedMoney(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StealFromDeadPed @ 0x3228d0 | CLocalisation
 * CALLEE: CreateSomeMoney @ 0x4e8aa8 | CPickups
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:3616
   DWARF DIE: 5c4192
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateDeadPedMoney(CPed * this) */

void __thiscall CPed::CreateDeadPedMoney(CPed *this)

{
  RwV3d *pRVar1;
  bool8 bVar2;
  CMatrix *pCVar3;
  
                    /* Unresolved local var: CVector PickUpCoors@[???] */
  bVar2 = CLocalisation::StealFromDeadPed();
  if (((bVar2 != '\0') &&
      (((0x13 < (uint)this->m_nPedType || ((1 << (ulong)(this->m_nPedType & 0x1f) & 0xc0040U) == 0))
       && (((uint)((ulong)*(undefined8 *)&this->m_nPedFlags >> 0x31) & 1 |
           (uint)(this->CharCreatedBy != '\x02')) == 1)))) &&
     ((((uint)*(undefined8 *)&this->m_nPedFlags >> 8 & 1) == 0 && (9 < this->m_MoneyCarried)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar3->tx;
    }
    CPickups::CreateSomeMoney((CVector)*pRVar1,(uint)this->m_MoneyCarried);
    this->m_MoneyCarried = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8a10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3228d0, 8)` | Direct function call |
| 1 | `0x4e8a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x4e8a18` | **CBRANCH** | `` | `(ram, 0x4e8a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e8a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4e8a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e8a24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 4), (unique, 0x10000123, 4)` | Unsigned integer less-than (<) |
| 6 | `0x4e8a24` | **CBRANCH** | `` | `(ram, 0x4e8a4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e8a24` | **CAST** | `(unique, 0x10000123, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x4e8a2c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9 | `0x4e8a2c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4e8a2c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 11 | `0x4e8a38` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 12 | `0x4e8a3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4e8a3c` | **CBRANCH** | `` | `(ram, 0x4e8a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e8a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x4e8a4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4e8a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e8a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e8a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 19 | `0x4e8a54` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4e8a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4e8a60` | **INT_AND** | `(register, 0x4050, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x4e8a64` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Bitwise OR |
| 23 | `0x4e8a64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4e8a64` | **SUBPIECE** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000010b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x4e8a64` | **INT_RIGHT** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000012f, 8), (const, 0x31, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x4e8a64` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x4e8a68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x4e8a6c` | **CBRANCH** | `` | `(ram, 0x4e8a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e8a70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x4e8a70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 31 | `0x4e8a70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x4e8a70` | **CBRANCH** | `` | `(ram, 0x4e8a40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4e8a70` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x4e8a74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x4e8a74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e8a78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 37 | `0x4e8a78` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4e8a7c` | **CBRANCH** | `` | `(ram, 0x4e8a40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4e8a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4e8a80` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e8a80` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e8a80` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e8a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e8a84` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e8a84` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e8a84` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4e8a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e8a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4e8a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4e8a90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4e8a90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000011b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4e8a90` | **COPY** | `(unique, 0x10000113, 8)` | `(unique, 0x10000137, 8)` | Direct copy/assignment of a value |
| 53 | `0x4e8a90` | **COPY** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000013f, 8)` | Direct copy/assignment of a value |
| 54 | `0x4e8a90` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x4e8a90` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x4e8a98` | **LOAD** | `(unique, 0x1000005a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 57 | `0x4e8a9c` | **CALL** | `` | `(ram, 0x4e8aa8, 8), (unique, 0x10000147, 12), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x4e8a9c` | **CAST** | `(unique, 0x10000147, 12)` | `(unique, 0x1000005a, 12)` | Type cast without changing bit representation |
| 59 | `0x4e8aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x4e8aa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4e8aa4` | **BRANCH** | `` | `(ram, 0x4e8a40, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 388 | 397 | 9 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 129 | 396 | 267 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 219 | 373 | 154 |
| pRVar1 | (unique, 0x10000113, 8) | ? | — | 219 | 409 | 190 |
| pRVar1 | (unique, 0x1000011b, 8) | ? | — | 219 | 410 | 191 |
| bVar2 | (register, 0x4000, 1) | ? | — | 18 | 21 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x4e8a90 | LOAD@0x4e8a98 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8a00 | — |
| block_1 | BlockNode | B1 | 0x4e8a1c | — |
| block_2 | BlockNode | B2 | 0x4e8a28 | — |
| block_3 | BlockNode | B3 | 0x4e8a4c | — |
| block_4 | BlockNode | B4 | 0x4e8a70 | — |
| block_5 | BlockNode | B5 | 0x4e8a74 | — |
| block_6 | BlockNode | B6 | 0x4e8a80 | — |
| block_7 | BlockNode | B7 | 0x4e8a90 | — |
| block_8 | BlockNode | B8 | 0x4e8a90 | — |
| block_9 | BlockNode | B9 | 0x4e8a40 | — |
| stmt_0 | StmtNode | call | 0x4e8a10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3228d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8a18 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4e8a18 | 2 |
| expr_5 | ExprNode | None (ram, 0x4e8a40, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4e8a1c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e8a1c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e8a24 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (const, 0x13, 4), (unique, 0x10000123, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e8a24 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e8a4c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e8a24 | 7 |
| expr_15 | ExprNode | (unique, 0x10000123, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e8a2c | 8 |
| expr_17 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e8a2c | 9 |
| expr_19 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e8a2c | 10 |
| expr_21 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e8a38 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e8a3c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4e8a3c | 13 |
| expr_27 | ExprNode | None (ram, 0x4e8a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | return | 0x4e8a48 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4e8a4c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e8a4c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e8a50 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4e8a54 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e8a54 | 19 |
| expr_39 | ExprNode | (unique, 0x10000127, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8a58 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8a60 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (unique, 0x1000004e, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8a64 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e8a64 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e8a64 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x1000010b, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8a64 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000012f, 8), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8a64 | 26 |
| expr_53 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8a68 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4e8a6c | 28 |
| expr_57 | ExprNode | None (ram, 0x4e8a40, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e8a70 | 29 |
| expr_59 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e8a70 | 30 |
| expr_61 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e8a70 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4e8a70 | 32 |
| expr_65 | ExprNode | None (ram, 0x4e8a40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8a70 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4e8a74 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e8a74 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x932, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e8a78 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e8a78 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x4e8a7c | 38 |
| expr_77 | ExprNode | None (ram, 0x4e8a40, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4e8a80 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e8a80 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e8a80 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e8a80 | 42 |
| expr_85 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e8a80 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e8a84 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e8a84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e8a84 | 46 |
| expr_93 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e8a84 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8a88 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e8a8c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4e8a90 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e8a90 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e8a90 | 52 |
| expr_105 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000137, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e8a90 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e8a90 | 54 |
| expr_109 | ExprNode | (unique, 0x10000137, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e8a90 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4e8a98 | 56 |
| expr_113 | ExprNode | (unique, 0x1000005a, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_114 | StmtNode | call | 0x4e8a9c | 57 |
| expr_115 | ExprNode | None (ram, 0x4e8aa8, 8), (unique, 0x10000147, 12), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e8a9c | 58 |
| expr_117 | ExprNode | (unique, 0x10000147, 12) (unique, 0x1000005a, 12) | — | — |
| stmt_118 | StmtNode | store | 0x4e8aa0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e8aa0 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x932, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4e8aa4 | 61 |
| expr_123 | ExprNode | None (ram, 0x4e8a40, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8a10 | (register, 0x4000, 1) = (ram, 0x3228d0, 8)() | (register, 0x4000, 1) | (ram, 0x3228d0, 8) | inferred |
| 1 | 0x4e8a18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4e8a18 | if ((unique, 0x31500, 1)) goto (ram, 0x4e8a40, 1) |  | (ram, 0x4e8a40, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4e8a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4e8a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 5 | 0x4e8a24 | (unique, 0x1d00, 1) = int_less((const, 0x13, 4), (unique, 0x10000123, 4)) | (unique, 0x1d00, 1) | (const, 0x13, 4), (unique, 0x10000123, 4) | inferred |
| 6 | 0x4e8a24 | if ((unique, 0x1d00, 1)) goto (ram, 0x4e8a4c, 1) |  | (ram, 0x4e8a4c, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x4e8a24 | (unique, 0x10000123, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000123, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4e8a2c | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x4e8a2c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 10 | 0x4e8a2c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 11 | 0x4e8a38 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 12 | 0x4e8a3c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4e8a3c | if ((unique, 0x31500, 1)) goto (ram, 0x4e8a4c, 1) |  | (ram, 0x4e8a4c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4e8a48 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x4e8a4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4e8a4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 17 | 0x4e8a50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 18 | 0x4e8a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 19 | 0x4e8a54 | (unique, 0x10000127, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000127, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4e8a58 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 21 | 0x4e8a60 | (register, 0x4050, 4) = int_and((unique, 0x1000004e, 4), (const, 0x1, 4)) | (register, 0x4050, 4) | (unique, 0x1000004e, 4), (const, 0x1, 4) | inferred |
| 22 | 0x4e8a64 | (unique, 0x5a100, 4) = int_or((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 23 | 0x4e8a64 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 24 | 0x4e8a64 | (unique, 0x1000004e, 4) = subpiece((unique, 0x1000010b, 8), (const, 0x0, 4)) | (unique, 0x1000004e, 4) | (unique, 0x1000010b, 8), (const, 0x0, 4) | inferred |
| 25 | 0x4e8a64 | (unique, 0x1000010b, 8) = int_right((unique, 0x1000012f, 8), (const, 0x31, 4)) | (unique, 0x1000010b, 8) | (unique, 0x1000012f, 8), (const, 0x31, 4) | inferred |
| 26 | 0x4e8a64 | (unique, 0x1000012f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x4e8a68 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 28 | 0x4e8a6c | if ((register, 0x108, 1)) goto (ram, 0x4e8a40, 1) |  | (ram, 0x4e8a40, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4e8a70 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 30 | 0x4e8a70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 31 | 0x4e8a70 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x4e8a70 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e8a40, 1) |  | (ram, 0x4e8a40, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x4e8a70 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 34 | 0x4e8a74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x4e8a74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x932, 8) | inferred |
| 36 | 0x4e8a78 | (register, 0x105, 1) = int_less((const, 0x9, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x4e8a78 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 38 | 0x4e8a7c | if ((register, 0x105, 1)) goto (ram, 0x4e8a40, 1) |  | (ram, 0x4e8a40, 1), (register, 0x105, 1) | inferred |
| 39 | 0x4e8a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4e8a80 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4e8a80 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4e8a80 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e8a80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x18, 8) | inferred |
| 44 | 0x4e8a84 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4e8a84 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4e8a84 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4e8a84 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4e8a88 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x4e8a8c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4e8a90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4e8a90 | (unique, 0x3b500, 8) = phi((unique, 0x10000113, 8), (unique, 0x1000011b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000113, 8), (unique, 0x1000011b, 8) | inferred |
| 52 | 0x4e8a90 | (unique, 0x10000113, 8) = copy((unique, 0x10000137, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000137, 8) | inferred |
| 53 | 0x4e8a90 | (unique, 0x1000011b, 8) = copy((unique, 0x1000013f, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000013f, 8) | inferred |
| 54 | 0x4e8a90 | (unique, 0x10000137, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000137, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x4e8a90 | (unique, 0x1000013f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013f, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4e8a98 | (unique, 0x1000005a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000005a, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 57 | 0x4e8a9c | (ram, 0x4e8aa8, 8)((unique, 0x10000147, 12), (register, 0x4000, 4)) |  | (ram, 0x4e8aa8, 8), (unique, 0x10000147, 12), (register, 0x4000, 4) | inferred |
| 58 | 0x4e8a9c | (unique, 0x10000147, 12) = cast((unique, 0x1000005a, 12)) | (unique, 0x10000147, 12) | (unique, 0x1000005a, 12) | inferred |
| 59 | 0x4e8aa0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 60 | 0x4e8aa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x932, 8) | inferred |
| 61 | 0x4e8aa4 | branch((ram, 0x4e8a40, 1)) |  | (ram, 0x4e8a40, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8a00\n0x4e8a18"]
    BB1["Block 1\n0x4e8a1c\n0x4e8a24"]
    BB2["Block 2\n0x4e8a28\n0x4e8a3c"]
    BB3["Block 3\n0x4e8a4c\n0x4e8a6c"]
    BB4["Block 4\n0x4e8a70\n0x4e8a70"]
    BB5["Block 5\n0x4e8a74\n0x4e8a7c"]
    BB6["Block 6\n0x4e8a80\n0x4e8a90"]
    BB7["Block 7\n0x4e8a90\n0x4e8a90"]
    BB8["Block 8\n0x4e8a90\n0x4e8aa4"]
    BB9["Block 9\n0x4e8a40\n0x4e8a48"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8a00 | 0x4e8a18 | 0 | 2 |
| 1 | 0x4e8a1c | 0x4e8a24 | 1 | 2 |
| 2 | 0x4e8a28 | 0x4e8a3c | 1 | 2 |
| 3 | 0x4e8a4c | 0x4e8a6c | 2 | 2 |
| 4 | 0x4e8a70 | 0x4e8a70 | 1 | 2 |
| 5 | 0x4e8a74 | 0x4e8a7c | 1 | 2 |
| 6 | 0x4e8a80 | 0x4e8a90 | 1 | 2 |
| 7 | 0x4e8a90 | 0x4e8a90 | 1 | 1 |
| 8 | 0x4e8a90 | 0x4e8aa4 | 2 | 1 |
| 9 | 0x4e8a40 | 0x4e8a48 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8a00\n0x4e8a1b"]
    BB1["Block 1\n0x4e8a1c\n0x4e8a27"]
    BB2["Block 2\n0x4e8a28\n0x4e8a3f"]
    BB3["Block 3\n0x4e8a40\n0x4e8a4b"]
    BB4["Block 4\n0x4e8a4c\n0x4e8a6f"]
    BB5["Block 5\n0x4e8a70\n0x4e8a73"]
    BB6["Block 6\n0x4e8a74\n0x4e8a7f"]
    BB7["Block 7\n0x4e8a80\n0x4e8aa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8a00 | 0x4e8a1b | 7 |
| 1 | 0x4e8a1c | 0x4e8a27 | 3 |
| 2 | 0x4e8a28 | 0x4e8a3f | 6 |
| 3 | 0x4e8a40 | 0x4e8a4b | 3 |
| 4 | 0x4e8a4c | 0x4e8a6f | 9 |
| 5 | 0x4e8a70 | 0x4e8a73 | 1 |
| 6 | 0x4e8a74 | 0x4e8a7f | 3 |
| 7 | 0x4e8a80 | 0x4e8aa7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3228d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4e8aa8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateDeadPedMoney["CreateDeadPedMoney"]
    CreateDeadPedMoney_caller["CreateDeadPedMoney"]
    CreateDeadPedMoney_caller --> CreateDeadPedMoney
    StealFromDeadPed_callee["StealFromDeadPed"]
    CreateDeadPedMoney -->|"call"| StealFromDeadPed_callee
    CreateSomeMoney_callee["CreateSomeMoney"]
    CreateDeadPedMoney -->|"call"| CreateSomeMoney_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateDeadPedMoney` | `CPed` | `0x32eff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StealFromDeadPed` | `CLocalisation` | `0x3228d0` | `0x4e8a10` | No | Yes | StealFromDeadPed |
| `CreateSomeMoney` | `CPickups` | `0x4e8aa8` | `0x4e8a9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9488a8` | — | — | DATA | No | Yes |
| `0x32effc` | CPed::CreateDeadPedMoney | CPed | COMPUTED_CALL | Yes | Yes |
| `0x872648` | — | — | INDIRECTION | No | Yes |
| `0x8b7a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::CreateDeadPedMoney | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
