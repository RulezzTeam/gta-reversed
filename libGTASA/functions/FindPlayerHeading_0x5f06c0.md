# Function: `FindPlayerHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f06c0` |
| **Signature** | `float FindPlayerHeading(Int32 Player)` |
| **Return Type** | `float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5f06c0` .. `0x5f0733` |

## Function Metadata

**Comment:**

player.cpp:1705
DWARF DIE: a4de1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f06c0
 * Signature: float FindPlayerHeading(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1705
   DWARF DIE: a4de1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float FindPlayerHeading(Int32 Player)

{
  uint uVar1;
  CMatrix *pCVar2;
  CPlayerPed *pCVar3;
  float fVar4;
  
  pCVar3 = (CPlayerPed *)CWorld::Players[Player].pRemoteVehicle;
  if (pCVar3 == (CPlayerPed *)0x0) {
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
    uVar1 = (uint)CWorld::PlayerInFocus;
    if (-1 < Player) {
      uVar1 = Player;
    }
    pCVar3 = CWorld::Players[(int)uVar1].pPed;
    if (((pCVar3 == (CPlayerPed *)0x0) || (((pCVar3->super_CPed).m_nPedFlags.field_0x1 & 1) == 0))
       || (pCVar3 = (CPlayerPed *)(pCVar3->super_CPed).m_pMyVehicle, pCVar3 == (CPlayerPed *)0x0)) {
      pCVar3 = CWorld::Players[Player].pPed;
    }
  }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar2 = (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar2 != (CMatrix *)0x0) {
    fVar4 = atan2f(-pCVar2->xy,pCVar2->yy);
    return fVar4;
  }
  return (pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f06cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5f06d0` | **LOAD** | `(unique, 0x1000016a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x5f06d0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f06d0` | **PTRADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000002a, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5f06d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f06d0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 6 | `0x5f06d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5f06d4` | **CBRANCH** | `` | `(ram, 0x5f0718, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f06e0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 9 | `0x5f06e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5f06e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000166, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5f06e8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5f06e8` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 13 | `0x5f06e8` | **COPY** | `(unique, 0x10000166, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 14 | `0x5f06ec` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000172, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5f06ec` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 16 | `0x5f06f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 17 | `0x5f06f0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5f06f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5f06f0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f06f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5f06f4` | **CBRANCH** | `` | `(ram, 0x5f0708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f06f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x5f06f8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f06f8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000a2, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f06f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f06fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x5f06fc` | **CBRANCH** | `` | `(ram, 0x5f0708, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f06fc` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x5f0700` | **LOAD** | `(unique, 0x10000176, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5f0700` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f0700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f0700` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 33 | `0x5f0704` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x5f0704` | **CBRANCH** | `` | `(ram, 0x5f0718, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5f0708` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x5f0714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 37 | `0x5f0714` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f0714` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f0714` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f0718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x5f0718` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f0718` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f0718` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f0718` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f0718` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f0718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f071c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x5f071c` | **CBRANCH** | `` | `(ram, 0x5f072c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5f0720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 50 | `0x5f0720` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x5f0720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f0720` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f0724` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 54 | `0x5f0728` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 55 | `0x5f0728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 56 | `0x5f0728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f0728` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 58 | `0x5f072c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x5f072c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f072c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f072c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f072c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f072c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f072c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f0730` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 66 | `0x5f0730` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 84 | 85 | 1 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 154 | 198 | 44 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 10 | 226 | 216 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 53 | 228 | 175 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 62 | 154 | 92 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 40 | 202 | 162 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 64 | 197 | 133 |
| Player | (register, 0x4000, 4) | ? | — | 4 | 225 | 221 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 117 | 227 | 110 |
| uVar1 | (unique, 0x10000162, 4) | ? | — | 117 | 224 | 107 |
| uVar1 | (unique, 0x10000166, 4) | ? | — | 117 | 225 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4048, 8) | 0x5f0718 | PTRSUB@0x5f0718, PTRSUB@0x5f072c |
| uVar1 | (unique, 0x3b200, 4) | 0x5f06e8 | CAST@0x5f06ec |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f06c0 | — |
| block_1 | BlockNode | B1 | 0x5f06d8 | — |
| block_2 | BlockNode | B2 | 0x5f06e8 | — |
| block_3 | BlockNode | B3 | 0x5f06e8 | — |
| block_4 | BlockNode | B4 | 0x5f06f8 | — |
| block_5 | BlockNode | B5 | 0x5f0700 | — |
| block_6 | BlockNode | B6 | 0x5f0708 | — |
| block_7 | BlockNode | B7 | 0x5f0718 | — |
| block_8 | BlockNode | B8 | 0x5f072c | — |
| block_9 | BlockNode | B9 | 0x5f0720 | — |
| stmt_0 | StmtNode | assignment | 0x5f06cc | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5f06d0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000016a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f06d0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f06d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000002a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x5f06d0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0xe0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f06d0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f06d4 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5f06d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f0718, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f06e0 | 8 |
| expr_17 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5f06e8 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f06e8 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000162, 4), (unique, 0x10000166, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f06e8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f06e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000162, 4) (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f06e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000166, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f06ec | 14 |
| expr_29 | ExprNode | (unique, 0x70200, 8) (unique, 0x10000172, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f06ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000172, 4) (unique, 0x3b200, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5f06f0 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f06f0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f06f0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x5f06f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f06f4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5f06f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f0708, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5f06f8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f06f8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f06f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000a2, 8), (const, 0x584, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f06f8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f06fc | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000015, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5f06fc | 27 |
| expr_55 | ExprNode | None (ram, 0x5f0708, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f06fc | 28 |
| expr_57 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5f0700 | 29 |
| expr_59 | ExprNode | (unique, 0x10000176, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0700 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f0700 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x708, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f0700 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x10000176, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f0704 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5f0704 | 34 |
| expr_69 | ExprNode | None (ram, 0x5f0718, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0708 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5f0714 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f0714 | 37 |
| expr_75 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f0714 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x5f0714 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5f0718 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f0718 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x5f0718 | 42 |
| expr_85 | ExprNode | (unique, 0x10000072, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f0718 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f0718 | 44 |
| expr_89 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f0718 | 45 |
| expr_91 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f0718 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f071c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5f071c | 48 |
| expr_97 | ExprNode | None (ram, 0x5f072c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5f0720 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5f0720 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f0720 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f0720 | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f0724 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5f0728 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | return | 0x5f0728 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f0728 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x54, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f0728 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5f072c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f072c | 59 |
| expr_119 | ExprNode | (unique, 0x10000092, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f072c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f072c | 61 |
| expr_123 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f072c | 62 |
| expr_125 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f072c | 63 |
| expr_127 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f072c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | return | 0x5f0730 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f0730 | 66 |
| expr_133 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f06cc | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5f06d0 | (unique, 0x1000016a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x5f06d0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x5f06d0 | (unique, 0x10000052, 8) = ptradd((unique, 0x1000002a, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000002a, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x5f06d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0xe0, 8) | inferred |
| 5 | 0x5f06d0 | (register, 0x4048, 8) = cast((unique, 0x1000016a, 8)) | (register, 0x4048, 8) | (unique, 0x1000016a, 8) | inferred |
| 6 | 0x5f06d4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f06d4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f0718, 1) |  | (ram, 0x5f0718, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x5f06e0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x5f06e8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 10 | 0x5f06e8 | (unique, 0x3b200, 4) = phi((unique, 0x10000162, 4), (unique, 0x10000166, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000162, 4), (unique, 0x10000166, 4) | inferred |
| 11 | 0x5f06e8 | (register, 0x4048, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 4) | (ram, 0xcdcae8, 1) | inferred |
| 12 | 0x5f06e8 | (unique, 0x10000162, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000162, 4) | (register, 0x4048, 4) | inferred |
| 13 | 0x5f06e8 | (unique, 0x10000166, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000166, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x5f06ec | (unique, 0x70200, 8) = int_sext((unique, 0x10000172, 4)) | (unique, 0x70200, 8) | (unique, 0x10000172, 4) | inferred |
| 15 | 0x5f06ec | (unique, 0x10000172, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000172, 4) | (unique, 0x3b200, 4) | inferred |
| 16 | 0x5f06f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 17 | 0x5f06f0 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 18 | 0x5f06f0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 19 | 0x5f06f0 | (unique, 0x10000062, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5f06f4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f06f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5f0708, 1) |  | (ram, 0x5f0708, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5f06f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x5f06f8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f06f8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x584, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000a2, 8), (const, 0x584, 8) | inferred |
| 25 | 0x5f06f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x5f06fc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000015, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000015, 1), (const, 0x0, 1) | inferred |
| 27 | 0x5f06fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0708, 1) |  | (ram, 0x5f0708, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x5f06fc | (unique, 0x10000015, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 29 | 0x5f0700 | (unique, 0x10000176, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000176, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5f0700 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f0700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x708, 8) | inferred |
| 32 | 0x5f0700 | (register, 0x4048, 8) = cast((unique, 0x10000176, 8)) | (register, 0x4048, 8) | (unique, 0x10000176, 8) | inferred |
| 33 | 0x5f0704 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f0704 | if ((unique, 0x31400, 1)) goto (ram, 0x5f0718, 1) |  | (ram, 0x5f0718, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x5f0708 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 36 | 0x5f0714 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 37 | 0x5f0714 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 38 | 0x5f0714 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 39 | 0x5f0714 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f0718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x5f0718 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 42 | 0x5f0718 | (unique, 0x10000072, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f0718 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f0718 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f0718 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f0718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 47 | 0x5f071c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5f071c | if ((unique, 0x31600, 1)) goto (ram, 0x5f072c, 1) |  | (ram, 0x5f072c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x5f0720 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 50 | 0x5f0720 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x5f0720 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 52 | 0x5f0720 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 53 | 0x5f0724 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x5f0728 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x5f0728 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x5f0728 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54, 4) | inferred |
| 57 | 0x5f0728 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 58 | 0x5f072c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x5f072c | (unique, 0x10000092, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5f072c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f072c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5f072c | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5f072c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5f072c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0xc, 8) | inferred |
| 65 | 0x5f0730 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 66 | 0x5f0730 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f06c0\n0x5f06d4"]
    BB1["Block 1\n0x5f06d8\n0x5f06e8"]
    BB2["Block 2\n0x5f06e8\n0x5f06e8"]
    BB3["Block 3\n0x5f06e8\n0x5f06f4"]
    BB4["Block 4\n0x5f06f8\n0x5f06fc"]
    BB5["Block 5\n0x5f0700\n0x5f0704"]
    BB6["Block 6\n0x5f0708\n0x5f0714"]
    BB7["Block 7\n0x5f0718\n0x5f071c"]
    BB8["Block 8\n0x5f072c\n0x5f0730"]
    BB9["Block 9\n0x5f0720\n0x5f0728"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f06c0 | 0x5f06d4 | 0 | 2 |
| 1 | 0x5f06d8 | 0x5f06e8 | 1 | 2 |
| 2 | 0x5f06e8 | 0x5f06e8 | 1 | 1 |
| 3 | 0x5f06e8 | 0x5f06f4 | 2 | 2 |
| 4 | 0x5f06f8 | 0x5f06fc | 1 | 2 |
| 5 | 0x5f0700 | 0x5f0704 | 1 | 2 |
| 6 | 0x5f0708 | 0x5f0714 | 3 | 1 |
| 7 | 0x5f0718 | 0x5f071c | 3 | 2 |
| 8 | 0x5f072c | 0x5f0730 | 1 | 0 |
| 9 | 0x5f0720 | 0x5f0728 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f06c0\n0x5f06d7"]
    BB1["Block 1\n0x5f06d8\n0x5f06f7"]
    BB2["Block 2\n0x5f06f8\n0x5f06ff"]
    BB3["Block 3\n0x5f0700\n0x5f0707"]
    BB4["Block 4\n0x5f0708\n0x5f0717"]
    BB5["Block 5\n0x5f0718\n0x5f071f"]
    BB6["Block 6\n0x5f0720\n0x5f072b"]
    BB7["Block 7\n0x5f072c\n0x5f0733"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f06c0 | 0x5f06d7 | 6 |
| 1 | 0x5f06d8 | 0x5f06f7 | 8 |
| 2 | 0x5f06f8 | 0x5f06ff | 2 |
| 3 | 0x5f0700 | 0x5f0707 | 2 |
| 4 | 0x5f0708 | 0x5f0717 | 4 |
| 5 | 0x5f0718 | 0x5f071f | 2 |
| 6 | 0x5f0720 | 0x5f072b | 3 |
| 7 | 0x5f072c | 0x5f0733 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerHeading["FindPlayerHeading"]
    FindPlayerHeading_caller["FindPlayerHeading"]
    FindPlayerHeading_caller --> FindPlayerHeading
    atan2f_callee["atan2f"]
    FindPlayerHeading -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerHeading` | `—` | `0x330690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5f0728` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493f8` | — | — | DATA | No | Yes |
| `0x33069c` | FindPlayerHeading | — | COMPUTED_CALL | Yes | Yes |
| `0x879128` | — | — | INDIRECTION | No | Yes |
| `0x8d27c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | FindPlayerHeading | — | DATA | Yes | Yes |
