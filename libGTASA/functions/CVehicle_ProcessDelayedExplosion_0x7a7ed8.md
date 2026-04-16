# Function: `ProcessDelayedExplosion`

> **Qualified Name:** `CVehicle::ProcessDelayedExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7ed8` |
| **Signature** | `void ProcessDelayedExplosion(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7a7ed8` .. `0x7a7f27` |

## Function Metadata

**Comment:**

Vehicle.cpp:2392
DWARF DIE: 11c0317
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessDelayedExplosion(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a7ed8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessDelayedExplosion(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2392
   DWARF DIE: 11c0317
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessDelayedExplosion(CVehicle * this) */

void __thiscall CVehicle::ProcessDelayedExplosion(CVehicle *this)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = this->DelayedExplosion;
  if (uVar1 != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: UInt32 TimeExpired@[???]
                       Unresolved local var: UInt32 OldDelayedExplosion@[???]
                       Begin: inline float GetTimeStep(void) */
    uVar2 = (uint)uVar1 - (int)(CTimer::ms_fTimeStep * 16.666666);
    if ((uint)uVar1 < (uint)(int)(CTimer::ms_fTimeStep * 16.666666) || uVar2 == 0) {
      uVar2 = 0;
    }
    this->DelayedExplosion = (UInt16)uVar2;
    if ((uVar2 & 0xffff) == 0) {
                    /* WARNING: Could not recover jumptable at 0x007a7f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a])
                (this,this->pDelayedExplosionInflictor,0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7ed8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7a7ed8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a7edc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x7a7edc` | **CBRANCH** | `` | `(ram, 0x7a7f10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a7edc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7a7ef4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x41855555, 4)` | Floating-point multiplication |
| 6 | `0x7a7ef8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x7a7efc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x10000051, 4)` | Unsigned integer less-than (<) |
| 8 | `0x7a7efc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 9 | `0x7a7efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x7a7efc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7a7efc` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 12 | `0x7a7f00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a7f00` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7a7f00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7b600, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7a7f00` | **BOOL_OR** | `(unique, 0x1000000e, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 16 | `0x7a7f04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffff, 4)` | Bitwise AND |
| 17 | `0x7a7f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 18 | `0x7a7f08` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7a7f08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a7f08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a7f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x7a7f0c` | **CBRANCH** | `` | `(ram, 0x7a7f14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a7f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x7a7f10` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 25 | `0x7a7f10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7a7f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 27 | `0x7a7f14` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a7f14` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a7f14` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a7f14` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a7f18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7a7f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x668, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a7f20` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7a7f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7a7f24` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 36 | `0x7a7f24` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 37 | `0x7a7f24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7a7f24` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 46 | 80 | 34 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 44 | 78 | 34 |
| uVar2 | (unique, 0x7b600, 4) | ? | — | 31 | 78 | 47 |
| this | (register, 0x4000, 8) | ? | — | 64 | 165 | 101 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 111 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x7a7f00 | INT_AND@0x7a7f04, SUBPIECE@0x7a7f08 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a7ed8 | — |
| block_1 | BlockNode | B1 | 0x7a7ee0 | — |
| block_2 | BlockNode | B2 | 0x7a7f00 | — |
| block_3 | BlockNode | B3 | 0x7a7f00 | — |
| block_4 | BlockNode | B4 | 0x7a7f14 | — |
| block_5 | BlockNode | B5 | 0x7a7f10 | — |
| stmt_0 | StmtNode | load | 0x7a7ed8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a7ed8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x666, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a7edc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a7edc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a7f10, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a7edc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a7ef4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x41855555, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a7ef8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a7efc | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x10000051, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a7efc | 8 |
| expr_17 | ExprNode | (unique, 0x7b600, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a7efc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a7efc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a7efc | 11 |
| expr_23 | ExprNode | (unique, 0x10000051, 4) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7a7f00 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a7f00 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a7f00 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x7b600, 4), (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a7f00 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000e, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a7f04 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xffff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7a7f08 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a7f08 | 18 |
| expr_37 | ExprNode | (unique, 0x74a00, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a7f08 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a7f08 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x666, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a7f0c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7a7f0c | 22 |
| expr_45 | ExprNode | None (ram, 0x7a7f14, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | return | 0x7a7f10 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a7f10 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a7f10 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7a7f14 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a7f14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a7f14 | 28 |
| expr_57 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a7f14 | 29 |
| expr_59 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a7f14 | 30 |
| expr_61 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7a7f18 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a7f18 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x668, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7a7f20 | 33 |
| expr_67 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a7f20 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7a7f24 | 35 |
| expr_71 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_72 | StmtNode | return | 0x7a7f24 | 36 |
| expr_73 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a7f24 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a7f24 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a7ed8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7a7ed8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x666, 8) | inferred |
| 2 | 0x7a7edc | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7a7edc | if ((unique, 0x31500, 1)) goto (ram, 0x7a7f10, 1) |  | (ram, 0x7a7f10, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7a7edc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x7a7ef4 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x41855555, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x41855555, 4) | inferred |
| 6 | 0x7a7ef8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x7a7efc | (register, 0x105, 1) = int_less((register, 0x4040, 4), (unique, 0x10000051, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x10000051, 4) | inferred |
| 8 | 0x7a7efc | (unique, 0x7b600, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x7b600, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 9 | 0x7a7efc | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7a7efc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x7a7efc | (unique, 0x10000051, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000051, 4) | (register, 0x4048, 4) | inferred |
| 12 | 0x7a7f00 | if ((unique, 0x1000000e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000000e, 1) | inferred |
| 13 | 0x7a7f00 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7a7f00 | (unique, 0x3b200, 4) = phi((unique, 0x7b600, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x7b600, 4), (unique, 0x3b200, 4) | inferred |
| 15 | 0x7a7f00 | (unique, 0x1000000e, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1000000e, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7a7f04 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xffff, 4) | inferred |
| 17 | 0x7a7f08 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 18 | 0x7a7f08 | (unique, 0x74a00, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 19 | 0x7a7f08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 20 | 0x7a7f08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x666, 8) | inferred |
| 21 | 0x7a7f0c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7a7f0c | if ((unique, 0x31500, 1)) goto (ram, 0x7a7f14, 1) |  | (ram, 0x7a7f14, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7a7f10 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x7a7f10 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 25 | 0x7a7f10 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 26 | 0x7a7f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 27 | 0x7a7f14 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a7f14 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7a7f14 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a7f14 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a7f18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7a7f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x668, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x668, 8) | inferred |
| 33 | 0x7a7f20 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7a7f20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7a7f24 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 36 | 0x7a7f24 | return  |  | (const, 0x1, 4) | inferred |
| 37 | 0x7a7f24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40, 4) | inferred |
| 38 | 0x7a7f24 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7ed8\n0x7a7edc"]
    BB1["Block 1\n0x7a7ee0\n0x7a7f00"]
    BB2["Block 2\n0x7a7f00\n0x7a7f00"]
    BB3["Block 3\n0x7a7f00\n0x7a7f0c"]
    BB4["Block 4\n0x7a7f14\n0x7a7f24"]
    BB5["Block 5\n0x7a7f10\n0x7a7f10"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7ed8 | 0x7a7edc | 0 | 2 |
| 1 | 0x7a7ee0 | 0x7a7f00 | 1 | 2 |
| 2 | 0x7a7f00 | 0x7a7f00 | 1 | 1 |
| 3 | 0x7a7f00 | 0x7a7f0c | 2 | 2 |
| 4 | 0x7a7f14 | 0x7a7f24 | 1 | 0 |
| 5 | 0x7a7f10 | 0x7a7f10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7ed8\n0x7a7edf"]
    BB1["Block 1\n0x7a7ee0\n0x7a7f0f"]
    BB2["Block 2\n0x7a7f10\n0x7a7f13"]
    BB3["Block 3\n0x7a7f14\n0x7a7f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a7ed8 | 0x7a7edf | 2 |
| 1 | 0x7a7ee0 | 0x7a7f0f | 12 |
| 2 | 0x7a7f10 | 0x7a7f13 | 1 |
| 3 | 0x7a7f14 | 0x7a7f27 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDelayedExplosion["ProcessDelayedExplosion"]
    ProcessDelayedExplosion_caller["ProcessDelayedExplosion"]
    ProcessDelayedExplosion_caller --> ProcessDelayedExplosion
    None_callee[""]
    ProcessDelayedExplosion --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDelayedExplosion` | `CVehicle` | `0x327a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x7a7f24` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944de8` | — | — | DATA | No | Yes |
| `0x327a7c` | CVehicle::ProcessDelayedExplosion | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885878` | — | — | INDIRECTION | No | Yes |
| `0x906aa0` | — | — | DATA | No | Yes |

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
