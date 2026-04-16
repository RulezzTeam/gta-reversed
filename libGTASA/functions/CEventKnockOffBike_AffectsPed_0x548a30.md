# Function: `AffectsPed`

> **Qualified Name:** `CEventKnockOffBike::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548a30` |
| **Signature** | `bool AffectsPed(CEventKnockOffBike * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x548a30` .. `0x548ae7` |

## Function Metadata

**Comment:**

Events.cpp:5251
DWARF DIE: 7b9803
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventKnockOffBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548a30
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: bool AffectsPed(CEventKnockOffBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5251
   DWARF DIE: 7b9803
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventKnockOffBike * this, CPed * pPed) */

bool __thiscall CEventKnockOffBike::AffectsPed(CEventKnockOffBike *this,CPed *pPed)

{
  bool bVar1;
  CVehicle *pCVar2;
  
  bVar1 = CPed::IsAlive(pPed);
  if ((bVar1) &&
     ((pCVar2 = this->m_pVehicle, pCVar2 == (CVehicle *)0x0 ||
      (((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x60)))) {
    if ((*(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0x18000000) == 0x8000000) {
      if (((byte)this->field_0x41 >> 1 & 1) == 0) {
        return false;
      }
      if (pCVar2 == (CVehicle *)0x0) {
        return false;
      }
    }
    else if (pCVar2 == (CVehicle *)0x0) goto LAB_00548ac4;
    if (pCVar2->pDriver == pPed) {
      this->field_0x41 = this->field_0x41 | 1;
    }
    else if (((pCVar2->pPassengers[0] != pPed) && (pCVar2->pPassengers[1] != pPed)) &&
            (pCVar2->pPassengers[2] != pPed)) goto LAB_00548ac4;
    bVar1 = true;
  }
  else {
LAB_00548ac4:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x548a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x548a4c` | **CBRANCH** | `` | `(ram, 0x548ac4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x548a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x548a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x548a54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x548a54` | **CBRANCH** | `` | `(ram, 0x548a68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x548a58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x548a58` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x548a58` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x548a58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x548a5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000d4, 1), (const, 0xf8, 1)` | Bitwise AND |
| 11 | `0x548a5c` | **CAST** | `(unique, 0x100000d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 12 | `0x548a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x60, 1)` | Integer inequality comparison (!=) |
| 13 | `0x548a64` | **CBRANCH** | `` | `(ram, 0x548ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x548a68` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x548a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x548a6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 17 | `0x548a6c` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x548a70` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x18000000, 8)` | Bitwise AND |
| 19 | `0x548a78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x8000000, 8)` | Integer equality comparison (==) |
| 20 | `0x548a78` | **CBRANCH** | `` | `(ram, 0x548a90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x548a7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x548a7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x548a84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x548a84` | **CBRANCH** | `` | `(ram, 0x548ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x548a84` | **INT_RIGHT** | `(unique, 0x1000002d, 1)` | `(unique, 0x100000dd, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x548a84` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002d, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x548a84` | **CAST** | `(unique, 0x100000dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x548a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x548a88` | **CBRANCH** | `` | `(ram, 0x548a94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x548a90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x548a90` | **CBRANCH** | `` | `(ram, 0x548ac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x548a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x548a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x548a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 35 | `0x548a9c` | **CBRANCH** | `` | `(ram, 0x548ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x548aa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x548aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x548aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 39 | `0x548aa8` | **CBRANCH** | `` | `(ram, 0x548ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x548aac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x548aac` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x548aac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x548ab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 44 | `0x548ab4` | **CBRANCH** | `` | `(ram, 0x548ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x548ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x548ab8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x548ab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x548abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 49 | `0x548ac0` | **CBRANCH** | `` | `(ram, 0x548ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x548ac4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x548ac8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x548ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x548ad0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 54 | `0x548ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x548ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x548ad0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x548ad0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x548ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x548ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x548ad8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 61 | `0x548adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 62 | `0x548adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x548ae0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x548ae4` | **BRANCH** | `` | `(ram, 0x548ac8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 314 | 327 | 13 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 30 | 324 | 294 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 253 | 313 | 60 |
| bVar1 | (register, 0x4000, 1) | ? | — | 311 | 313 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 312 | 313 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 317 | 294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventKnockOffBike * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x548ac8 | COPY@0x548ad0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548a30 | — |
| block_1 | BlockNode | B1 | 0x548a50 | — |
| block_2 | BlockNode | B2 | 0x548a58 | — |
| block_3 | BlockNode | B3 | 0x548a68 | — |
| block_4 | BlockNode | B4 | 0x548a90 | — |
| block_5 | BlockNode | B5 | 0x548a7c | — |
| block_6 | BlockNode | B6 | 0x548ac8 | — |
| block_7 | BlockNode | B7 | 0x548a88 | — |
| block_8 | BlockNode | B8 | 0x548ac8 | — |
| block_9 | BlockNode | B9 | 0x548a94 | — |
| block_10 | BlockNode | B10 | 0x548ad4 | — |
| block_11 | BlockNode | B11 | 0x548aa0 | — |
| block_12 | BlockNode | B12 | 0x548aac | — |
| block_13 | BlockNode | B13 | 0x548ab8 | — |
| block_14 | BlockNode | B14 | 0x548ac4 | — |
| block_15 | BlockNode | B15 | 0x548ae0 | — |
| block_16 | BlockNode | B16 | 0x548ac8 | — |
| stmt_0 | StmtNode | call | 0x548a48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x548a4c | 1 |
| expr_3 | ExprNode | None (ram, 0x548ac4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x548a50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x548a50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x548a54 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x548a54 | 5 |
| expr_11 | ExprNode | None (ram, 0x548a68, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x548a58 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x548a58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x548a58 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x548a58 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x548a5c | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000d4, 1), (const, 0xf8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x548a5c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x548a60 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x60, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x548a64 | 13 |
| expr_27 | ExprNode | None (ram, 0x548ac4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x548a68 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x548a68 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x548a6c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x548a6c | 17 |
| expr_35 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x548a70 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x18000000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x548a78 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x8000000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x548a78 | 20 |
| expr_41 | ExprNode | None (ram, 0x548a90, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x548a7c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x548a7c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x548a84 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002e, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x548a84 | 24 |
| expr_49 | ExprNode | None (ram, 0x548ac8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x548a84 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x100000dd, 1), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x548a84 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002d, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x548a84 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x548a88 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x548a88 | 29 |
| expr_59 | ExprNode | None (ram, 0x548a94, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x548a90 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x548a90 | 31 |
| expr_63 | ExprNode | None (ram, 0x548ac4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x548a94 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x548a94 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x548a98 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x548a9c | 35 |
| expr_71 | ExprNode | None (ram, 0x548ad4, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x548aa0 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x548aa0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x548aa4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x548aa8 | 39 |
| expr_79 | ExprNode | None (ram, 0x548ae0, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x548aac | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x548aac | 41 |
| expr_83 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x548aac | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x548ab0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x548ab4 | 44 |
| expr_89 | ExprNode | None (ram, 0x548ae0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x548ab8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x548ab8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x548ab8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x548abc | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x548ac0 | 49 |
| expr_99 | ExprNode | None (ram, 0x548ae0, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x548ac4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x548ac8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | return | 0x548ad0 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x548ad0 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x548ad0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | return | 0x548ad0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x548ad0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | return | 0x548ad0 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | load | 0x548ad4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x548ad4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x548ad8 | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | store | 0x548adc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x548adc | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x548ae0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x548ae4 | 64 |
| expr_129 | ExprNode | None (ram, 0x548ac8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x548a48 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x548a4c | if ((register, 0x4000, 1)) goto (ram, 0x548ac4, 1) |  | (ram, 0x548ac4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x548a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x548a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 4 | 0x548a54 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x548a54 | if ((unique, 0x31600, 1)) goto (ram, 0x548a68, 1) |  | (ram, 0x548a68, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x548a58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x548a58 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x548a58 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x548a58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x548a5c | (unique, 0x24300, 1) = int_and((unique, 0x100000d4, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100000d4, 1), (const, 0xf8, 1) | inferred |
| 11 | 0x548a5c | (unique, 0x100000d4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000d4, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x548a60 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x60, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x60, 1) | inferred |
| 13 | 0x548a64 | if ((register, 0x108, 1)) goto (ram, 0x548ac4, 1) |  | (ram, 0x548ac4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x548a68 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 15 | 0x548a68 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 16 | 0x548a6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 17 | 0x548a6c | (unique, 0x100000d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d5, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x548a70 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x18000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x18000000, 8) | inferred |
| 19 | 0x548a78 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x8000000, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x8000000, 8) | inferred |
| 20 | 0x548a78 | if ((unique, 0x31400, 1)) goto (ram, 0x548a90, 1) |  | (ram, 0x548a90, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x548a7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x548a7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 23 | 0x548a84 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002e, 1), (const, 0x0, 1) | inferred |
| 24 | 0x548a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x548ac8, 1) |  | (ram, 0x548ac8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x548a84 | (unique, 0x1000002d, 1) = int_right((unique, 0x100000dd, 1), (const, 0x1, 4)) | (unique, 0x1000002d, 1) | (unique, 0x100000dd, 1), (const, 0x1, 4) | inferred |
| 26 | 0x548a84 | (unique, 0x1000002e, 1) = int_and((unique, 0x1000002d, 1), (const, 0x1, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002d, 1), (const, 0x1, 1) | inferred |
| 27 | 0x548a84 | (unique, 0x100000dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000dd, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x548a88 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x548a88 | if ((unique, 0x31400, 1)) goto (ram, 0x548a94, 1) |  | (ram, 0x548a94, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x548a90 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x548a90 | if ((unique, 0x31600, 1)) goto (ram, 0x548ac4, 1) |  | (ram, 0x548ac4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x548a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x548a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 34 | 0x548a98 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x548a9c | if ((register, 0x108, 1)) goto (ram, 0x548ad4, 1) |  | (ram, 0x548ad4, 1), (register, 0x108, 1) | inferred |
| 36 | 0x548aa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x548aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 38 | 0x548aa4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x548aa8 | if ((register, 0x108, 1)) goto (ram, 0x548ae0, 1) |  | (ram, 0x548ae0, 1), (register, 0x108, 1) | inferred |
| 40 | 0x548aac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x548aac | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 42 | 0x548aac | (unique, 0xc200, 8) = ptradd((unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x548ab0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x548ab4 | if ((register, 0x108, 1)) goto (ram, 0x548ae0, 1) |  | (ram, 0x548ae0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x548ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x548ab8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 47 | 0x548ab8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x548abc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x548ac0 | if ((register, 0x108, 1)) goto (ram, 0x548ae0, 1) |  | (ram, 0x548ae0, 1), (register, 0x108, 1) | inferred |
| 50 | 0x548ac4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x548ac8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x548ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x548ad0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 54 | 0x548ad0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x548ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x548ad0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x548ad0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x548ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x548ad4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 60 | 0x548ad8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 61 | 0x548adc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 62 | 0x548adc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 63 | 0x548ae0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x548ae4 | branch((ram, 0x548ac8, 1)) |  | (ram, 0x548ac8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x548a30\n0x548a4c"]
    BB1["Block 1\n0x548a50\n0x548a54"]
    BB2["Block 2\n0x548a58\n0x548a64"]
    BB3["Block 3\n0x548a68\n0x548a78"]
    BB4["Block 4\n0x548a90\n0x548a90"]
    BB5["Block 5\n0x548a7c\n0x548a84"]
    BB6["Block 6\n0x548ac8\n0x548ad0"]
    BB7["Block 7\n0x548a88\n0x548a88"]
    BB8["Block 8\n0x548ac8\n0x548ad0"]
    BB9["Block 9\n0x548a94\n0x548a9c"]
    BB10["Block 10\n0x548ad4\n0x548adc"]
    BB11["Block 11\n0x548aa0\n0x548aa8"]
    BB12["Block 12\n0x548aac\n0x548ab4"]
    BB13["Block 13\n0x548ab8\n0x548ac0"]
    BB14["Block 14\n0x548ac4\n0x548ac4"]
    BB15["Block 15\n0x548ae0\n0x548ae4"]
    BB16["Block 16\n0x548ac8\n0x548ad0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548a30 | 0x548a4c | 0 | 2 |
| 1 | 0x548a50 | 0x548a54 | 1 | 2 |
| 2 | 0x548a58 | 0x548a64 | 1 | 2 |
| 3 | 0x548a68 | 0x548a78 | 2 | 2 |
| 4 | 0x548a90 | 0x548a90 | 1 | 2 |
| 5 | 0x548a7c | 0x548a84 | 1 | 2 |
| 6 | 0x548ac8 | 0x548ad0 | 1 | 0 |
| 7 | 0x548a88 | 0x548a88 | 1 | 2 |
| 8 | 0x548ac8 | 0x548ad0 | 1 | 0 |
| 9 | 0x548a94 | 0x548a9c | 2 | 2 |
| 10 | 0x548ad4 | 0x548adc | 1 | 1 |
| 11 | 0x548aa0 | 0x548aa8 | 1 | 2 |
| 12 | 0x548aac | 0x548ab4 | 1 | 2 |
| 13 | 0x548ab8 | 0x548ac0 | 1 | 2 |
| 14 | 0x548ac4 | 0x548ac4 | 4 | 1 |
| 15 | 0x548ae0 | 0x548ae4 | 4 | 1 |
| 16 | 0x548ac8 | 0x548ad0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x548a30\n0x548a4f"]
    BB1["Block 1\n0x548a50\n0x548a57"]
    BB2["Block 2\n0x548a58\n0x548a67"]
    BB3["Block 3\n0x548a68\n0x548a7b"]
    BB4["Block 4\n0x548a7c\n0x548a87"]
    BB5["Block 5\n0x548a88\n0x548a8b"]
    BB6["Block 6\n0x548a8c\n0x548a8f"]
    BB7["Block 7\n0x548a90\n0x548a93"]
    BB8["Block 8\n0x548a94\n0x548a9f"]
    BB9["Block 9\n0x548aa0\n0x548aab"]
    BB10["Block 10\n0x548aac\n0x548ab7"]
    BB11["Block 11\n0x548ab8\n0x548ac3"]
    BB12["Block 12\n0x548ac4\n0x548ac7"]
    BB13["Block 13\n0x548ac8\n0x548ad3"]
    BB14["Block 14\n0x548ad4\n0x548adf"]
    BB15["Block 15\n0x548ae0\n0x548ae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548a30 | 0x548a4f | 8 |
| 1 | 0x548a50 | 0x548a57 | 2 |
| 2 | 0x548a58 | 0x548a67 | 4 |
| 3 | 0x548a68 | 0x548a7b | 5 |
| 4 | 0x548a7c | 0x548a87 | 3 |
| 5 | 0x548a88 | 0x548a8b | 1 |
| 6 | 0x548a8c | 0x548a8f | 1 |
| 7 | 0x548a90 | 0x548a93 | 1 |
| 8 | 0x548a94 | 0x548a9f | 3 |
| 9 | 0x548aa0 | 0x548aab | 3 |
| 10 | 0x548aac | 0x548ab7 | 3 |
| 11 | 0x548ab8 | 0x548ac3 | 3 |
| 12 | 0x548ac4 | 0x548ac7 | 1 |
| 13 | 0x548ac8 | 0x548ad3 | 3 |
| 14 | 0x548ad4 | 0x548adf | 3 |
| 15 | 0x548ae0 | 0x548ae7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |
| 9 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventKnockOffBike * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x548a48` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874600` | — | — | INDIRECTION | No | Yes |
| `0x8bfd68` | — | — | DATA | No | Yes |
| `0x92dce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventKnockOffBike::AffectsPed | CEventKnockOffBike | WRITE | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
