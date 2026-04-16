# Function: `SetPedState`

> **Qualified Name:** `CPed::SetPedState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697ff0` |
| **Signature** | `void SetPedState(CPed * this, ePedState pedState)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x697ff0` .. `0x698077` |

## Function Metadata

**Comment:**

Ped.cpp:9379
DWARF DIE: d52bd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPedState(CPed * this, ePedState pedState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697ff0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedState(CPed * this, ePedState pedState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseCoverPointForPed @ 0x321930 | CCoverPoint
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * TYPE: ePedState | ePedState
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9379
   DWARF DIE: d52bd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPedState(CPed * this, ePedState pedState) */

void __thiscall CPed::SetPedState(CPed *this,ePedState pedState)

{
  int iVar1;
  
  if ((pedState | PED_IDLE) == PED_DEAD) {
                    /* Begin: inline void ReleaseCoverPoint(CPed * this) */
    if (this->m_pCoverPoint != (CCoverPoint *)0x0) {
      CCoverPoint::ReleaseCoverPointForPed(this->m_pCoverPoint,this);
      this->m_pCoverPoint = (CCoverPoint *)0x0;
    }
    if (((byte)(this->m_nPedFlags).field_0x9 >> 5 & 1) != 0) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
      iVar1 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3);
      CRadar::ClearBlipForEntity
                (BLIPTYPE_CHAR,
                 (uint)CPools::ms_pPedPool->m_aFlags[iVar1 * 0x39409d09] | iVar1 * 0x409d0900);
    }
  }
  this->m_nPedState = pedState;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698000` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 1 | `0x698004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 2 | `0x69800c` | **CBRANCH** | `` | `(ram, 0x698068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x698010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x698010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x698014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x698014` | **CBRANCH** | `` | `(ram, 0x698024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69801c` | **CALL** | `` | `(ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x69801c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x698020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x698020` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x698020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x698024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x698024` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x698024` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x698024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x698028` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x698028` | **CBRANCH** | `` | `(ram, 0x698068, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x698028` | **INT_RIGHT** | `(unique, 0x10000032, 1)` | `(unique, 0x1000007f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x698028` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x10000032, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x698028` | **CAST** | `(unique, 0x1000007f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x69804c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 22 | `0x69804c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 23 | `0x69804c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69804c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x698050` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000088, 8)` | Integer subtraction |
| 26 | `0x698050` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x698050` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 28 | `0x698054` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x698058` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 30 | `0x69805c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x69805c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x69805c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x69805c` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x698060` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000002e, 4)` | Bitwise OR |
| 35 | `0x698060` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x698060` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000001e, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 37 | `0x698064` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4)` | Direct function call |
| 38 | `0x698064` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x698068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 40 | `0x698068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x698068` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x698068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x698074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x698074` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pedState | (register, 0x4008, 4) | ? | — | 20 | 101 | 81 |
| this | (register, 0x4000, 8) | ? | — | 41 | 283 | 242 |
| iVar1 | (unique, 0x1000001e, 4) | ? | — | 74 | 242 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pedState | ePedState | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697ff0 | — |
| block_1 | BlockNode | B1 | 0x698010 | — |
| block_2 | BlockNode | B2 | 0x698018 | — |
| block_3 | BlockNode | B3 | 0x698024 | — |
| block_4 | BlockNode | B4 | 0x69802c | — |
| block_5 | BlockNode | B5 | 0x698068 | — |
| stmt_0 | StmtNode | assignment | 0x698000 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x698004 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x69800c | 2 |
| expr_5 | ExprNode | None (ram, 0x698068, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x698010 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x698010 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x698014 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x698014 | 6 |
| expr_13 | ExprNode | None (ram, 0x698024, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x69801c | 7 |
| expr_15 | ExprNode | None (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69801c | 8 |
| expr_17 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | store | 0x698020 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x698020 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x698020 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_24 | StmtNode | load | 0x698024 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x698024 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x698024 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x698024 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x9, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x698028 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000033, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x698028 | 17 |
| expr_35 | ExprNode | None (ram, 0x698068, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x698028 | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 1) (unique, 0x1000007f, 1), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x698028 | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 1) (unique, 0x10000032, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x698028 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x69804c | 21 |
| expr_43 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_44 | StmtNode | load | 0x69804c | 22 |
| expr_45 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69804c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005f, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69804c | 24 |
| expr_49 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x698050 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x10000080, 8), (unique, 0x10000088, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x698050 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x698050 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (unique, 0x48400, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x698054 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x698058 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0x39409d09, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69805c | 30 |
| expr_61 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69805c | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x69805c | 32 |
| expr_65 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69805c | 33 |
| expr_67 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x698060 | 34 |
| expr_69 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000002e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x698060 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x698060 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002e, 4) (unique, 0x1000001e, 4), (const, 0x409d0900, 4) | — | — |
| stmt_74 | StmtNode | call | 0x698064 | 37 |
| expr_75 | ExprNode | None (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x698064 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | store | 0x698068 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x698068 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x698068 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x698068 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_86 | StmtNode | return | 0x698074 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x698074 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x698000 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 1 | 0x698004 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x37, 4) | inferred |
| 2 | 0x69800c | if ((register, 0x108, 1)) goto (ram, 0x698068, 1) |  | (ram, 0x698068, 1), (register, 0x108, 1) | inferred |
| 3 | 0x698010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x698010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 5 | 0x698014 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x698014 | if ((unique, 0x31600, 1)) goto (ram, 0x698024, 1) |  | (ram, 0x698024, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x69801c | (ram, 0x321930, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x69801c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x29, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x29, 4) | inferred |
| 9 | 0x698020 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x698020 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x2c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x698020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 12 | 0x698024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x698024 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 14 | 0x698024 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 15 | 0x698024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x9, 8) | inferred |
| 16 | 0x698028 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000033, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000033, 1), (const, 0x0, 1) | inferred |
| 17 | 0x698028 | if ((unique, 0x30c00, 1)) goto (ram, 0x698068, 1) |  | (ram, 0x698068, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x698028 | (unique, 0x10000032, 1) = int_right((unique, 0x1000007f, 1), (const, 0x5, 4)) | (unique, 0x10000032, 1) | (unique, 0x1000007f, 1), (const, 0x5, 4) | inferred |
| 19 | 0x698028 | (unique, 0x10000033, 1) = int_and((unique, 0x10000032, 1), (const, 0x1, 1)) | (unique, 0x10000033, 1) | (unique, 0x10000032, 1), (const, 0x1, 1) | inferred |
| 20 | 0x698028 | (unique, 0x1000007f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000007f, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x69804c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 22 | 0x69804c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 23 | 0x69804c | (unique, 0x1000005f, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69804c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x698050 | (register, 0x4048, 8) = (unique, 0x10000080, 8) - (unique, 0x10000088, 8) | (register, 0x4048, 8) | (unique, 0x10000080, 8), (unique, 0x10000088, 8) | exact |
| 26 | 0x698050 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x698050 | (unique, 0x10000088, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000088, 8) | (unique, 0x48400, 8) | inferred |
| 28 | 0x698054 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 29 | 0x698058 | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0x39409d09, 4) | inferred |
| 30 | 0x69805c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 31 | 0x69805c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 32 | 0x69805c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x69805c | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 34 | 0x698060 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000002e, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000002e, 4) | inferred |
| 35 | 0x698060 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 36 | 0x698060 | (unique, 0x1000002e, 4) = int_mult((unique, 0x1000001e, 4), (const, 0x409d0900, 4)) | (unique, 0x1000002e, 4) | (unique, 0x1000001e, 4), (const, 0x409d0900, 4) | inferred |
| 37 | 0x698064 | (ram, 0x326990, 8)((const, 0x2, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | inferred |
| 38 | 0x698064 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x63, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x63, 4) | inferred |
| 39 | 0x698068 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 40 | 0x698068 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x65, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x65, 4) | inferred |
| 41 | 0x698068 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 42 | 0x698068 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 43 | 0x698074 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x698074 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x697ff0\n0x69800c"]
    BB1["Block 1\n0x698010\n0x698014"]
    BB2["Block 2\n0x698018\n0x698020"]
    BB3["Block 3\n0x698024\n0x698028"]
    BB4["Block 4\n0x69802c\n0x698064"]
    BB5["Block 5\n0x698068\n0x698074"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697ff0 | 0x69800c | 0 | 2 |
| 1 | 0x698010 | 0x698014 | 1 | 2 |
| 2 | 0x698018 | 0x698020 | 1 | 1 |
| 3 | 0x698024 | 0x698028 | 2 | 2 |
| 4 | 0x69802c | 0x698064 | 1 | 1 |
| 5 | 0x698068 | 0x698074 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x697ff0\n0x69800f"]
    BB1["Block 1\n0x698010\n0x698017"]
    BB2["Block 2\n0x698018\n0x698023"]
    BB3["Block 3\n0x698024\n0x69802b"]
    BB4["Block 4\n0x69802c\n0x698067"]
    BB5["Block 5\n0x698068\n0x698077"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697ff0 | 0x69800f | 8 |
| 1 | 0x698010 | 0x698017 | 2 |
| 2 | 0x698018 | 0x698023 | 3 |
| 3 | 0x698024 | 0x69802b | 2 |
| 4 | 0x69802c | 0x698067 | 15 |
| 5 | 0x698068 | 0x698077 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pedState | ePedState |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedState["SetPedState"]
    SetPedState_caller["SetPedState"]
    SetPedState_caller --> SetPedState
    ReleaseCoverPointForPed_callee["ReleaseCoverPointForPed"]
    SetPedState -->|"call"| ReleaseCoverPointForPed_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    SetPedState -->|"call"| ClearBlipForEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedState` | `CPed` | `0x31cd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x321930` | `0x69801c` | No | Yes | ReleaseCoverPointForPed |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x698064` | No | Yes | ClearBlipForEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f768` | — | — | DATA | No | Yes |
| `0x31cd7c` | CPed::SetPedState | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cbe8` | — | — | INDIRECTION | No | Yes |
| `0x8e2488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetPedState | CPed | WRITE | Yes | Yes |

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
