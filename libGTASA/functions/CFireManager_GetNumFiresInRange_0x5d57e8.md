# Function: `GetNumFiresInRange`

> **Qualified Name:** `CFireManager::GetNumFiresInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d57e8` |
| **Signature** | `int32 GetNumFiresInRange(CFireManager * this, CVector * pos, float range)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5d57e8` .. `0x5d583b` |

## Function Metadata

**Comment:**

Fire.cpp:1531
DWARF DIE: 9d0823
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumFiresInRange(CFireManager * this, CVector * pos, float range)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d57e8
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: int32 GetNumFiresInRange(CFireManager * this, CVector * pos, float range)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CFireManager * | CFireManager
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 */

/* Fire.cpp:1531
   DWARF DIE: 9d0823
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumFiresInRange(CFireManager * this, CVector * pos, float
   range) */

int32 __thiscall CFireManager::GetNumFiresInRange(CFireManager *this,CVector *pos,float range)

{
  int iVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
                    /* Unresolved local var: int numFiresInRange@[DW_OP_consts: 0;
                       DW_OP_stack_value] */
  lVar2 = 0;
  iVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if (((&this->m_Fires[0].field_0x0)[lVar2] & 3) == 1) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector2D vecNewFire@[???]
                       Begin: inline CVector2D ConvertTo2D(CVector * v) */
      uVar4 = *(undefined8 *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.x + lVar2);
      uVar6 = (pos->super_RwV3d).x;
      uVar7 = (pos->super_RwV3d).y;
      fVar3 = (float)uVar4 - (float)uVar6;
      fVar5 = (float)((ulong)uVar4 >> 0x20) - (float)uVar7;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      iVar1 = iVar1 + (uint)(SQRT(fVar3 * fVar3 + fVar5 * fVar5) <= range);
    }
    lVar2 = lVar2 + 0x38;
  } while (lVar2 != 0xd20);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d57e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d57ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5d57f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x5d57f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d57f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5d57f0` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d57f0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000016, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d57f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5d57f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x3, 1)` | Bitwise AND |
| 9 | `0x5d57f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10 | `0x5d57fc` | **CBRANCH** | `` | `(ram, 0x5d5828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d5804` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 12 | `0x5d5804` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d5804` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d5804` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d5804` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d5804` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (register, 0x4048, 8)` | Integer addition |
| 17 | `0x5d5804` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 18 | `0x5d5804` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 19 | `0x5d5808` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d5808` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d5808` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d5808` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d5808` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 24 | `0x5d5808` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 25 | `0x5d580c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100000ce, 4)` | Floating-point subtraction |
| 26 | `0x5d580c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x100000d2, 4)` | Floating-point subtraction |
| 27 | `0x5d580c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x5d580c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100000ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x5d580c` | **INT_RIGHT** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000c6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x5d580c` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 31 | `0x5d580c` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 32 | `0x5d580c` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 33 | `0x5d5810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 34 | `0x5d5810` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 35 | `0x5d5814` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 36 | `0x5d5818` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 37 | `0x5d5820` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x5d5824` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer addition |
| 39 | `0x5d5824` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x5d00, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5d5828` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 41 | `0x5d5828` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5d582c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5d5830` | **CBRANCH** | `` | `(ram, 0x5d57f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5d5838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x5d5838` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 85 | 165 | 80 |
| lVar2 | (register, 0x4048, 8) | ? | — | 85 | 259 | 174 |
| lVar2 | (register, 0x4048, 8) | ? | — | 0 | 165 | 165 |
| fVar3 | (register, 0x5020, 4) | ? | — | 40 | 45 | 5 |
| this | (register, 0x4000, 8) | ? | — | 245 | 248 | 3 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 78 | 222 | 144 |
| iVar1 | (register, 0x4040, 4) | ? | — | 78 | 222 | 144 |
| iVar1 | (register, 0x4040, 4) | ? | — | 220 | 221 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 158 | 222 | 64 |
| uVar6 | (register, 0x5040, 4) | ? | — | 265 | 271 | 6 |
| uVar7 | (register, 0x5044, 4) | ? | — | 266 | 272 | 6 |
| uVar4 | (register, 0x5020, 8) | ? | — | 31 | 270 | 239 |
| fVar5 | (register, 0x5024, 4) | ? | — | 41 | 46 | 5 |
| pos | (register, 0x4008, 8) | ? | — | 260 | 262 | 2 |
| range | (register, 0x5000, 4) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| pos | CVector * | 1 |
| range | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x5d57f0 | PTRADD@0x5d57f0, INT_ADD@0x5d5804, INT_ADD@0x5d5828 |
| iVar1 | (register, 0x4040, 4) | 0x5d57f0 | INT_ADD@0x5d5824, MULTIEQUAL@0x5d5828 |
| iVar1 | (register, 0x4040, 4) | 0x5d5828 | MULTIEQUAL@0x5d57f0, COPY@0x5d5838 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d57e8 | — |
| block_1 | BlockNode | B1 | 0x5d57f0 | — |
| block_2 | BlockNode | B2 | 0x5d5800 | — |
| block_3 | BlockNode | B3 | 0x5d5828 | — |
| block_4 | BlockNode | B4 | 0x5d5834 | — |
| stmt_0 | StmtNode | assignment | 0x5d57e8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d57ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5d57f0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d57f0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d57f0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d57f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d57f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000016, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d57f0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5d57f4 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d57f8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5d57fc | 10 |
| expr_21 | ExprNode | None (ram, 0x5d5828, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5d5804 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5804 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d5804 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5804 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5804 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d5804 | 16 |
| expr_33 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5804 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d5804 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000be, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d5808 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d5808 | 20 |
| expr_41 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5808 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5808 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5d5808 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5d5808 | 24 |
| expr_49 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d580c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100000ce, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d580c | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x100000d2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d580c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d580c | 28 |
| expr_57 | ExprNode | (register, 0x5024, 4) (unique, 0x100000ae, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d580c | 29 |
| expr_59 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000c6, 8), (const, 0x20, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d580c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (register, 0x5020, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d580c | 31 |
| expr_63 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d580c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 4) (register, 0x5044, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d5810 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d5810 | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d5814 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d5818 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d5820 | 37 |
| expr_75 | ExprNode | (unique, 0x5d00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d5824 | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d5824 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (unique, 0x5d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d5828 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d5828 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d582c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5d5830 | 43 |
| expr_87 | ExprNode | None (ram, 0x5d57f0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | return | 0x5d5838 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d5838 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d57e8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5d57ec | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5d57f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x5d57f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x5d57f0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 5 | 0x5d57f0 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5d57f0 | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000016, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d57f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5d57f4 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x3, 1) | inferred |
| 9 | 0x5d57f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 10 | 0x5d57fc | if ((register, 0x108, 1)) goto (ram, 0x5d5828, 1) |  | (ram, 0x5d5828, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5d5804 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 12 | 0x5d5804 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d5804 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x4, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5d5804 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d5804 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d5804 | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (register, 0x4048, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (register, 0x4048, 8) | exact |
| 17 | 0x5d5804 | (unique, 0x100000b6, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000007e, 8) | inferred |
| 18 | 0x5d5804 | (unique, 0xcb00, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000be, 8) | inferred |
| 19 | 0x5d5808 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5d5808 | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d5808 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5d5808 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x4, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5d5808 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 24 | 0x5d5808 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 25 | 0x5d580c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100000ce, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100000ce, 4) | inferred |
| 26 | 0x5d580c | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x100000d2, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x100000d2, 4) | inferred |
| 27 | 0x5d580c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 28 | 0x5d580c | (register, 0x5024, 4) = subpiece((unique, 0x100000ae, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100000ae, 8), (const, 0x0, 4) | inferred |
| 29 | 0x5d580c | (unique, 0x100000ae, 8) = int_right((unique, 0x100000c6, 8), (const, 0x20, 4)) | (unique, 0x100000ae, 8) | (unique, 0x100000c6, 8), (const, 0x20, 4) | inferred |
| 30 | 0x5d580c | (unique, 0x100000c6, 8) = cast((register, 0x5020, 8)) | (unique, 0x100000c6, 8) | (register, 0x5020, 8) | inferred |
| 31 | 0x5d580c | (unique, 0x100000ce, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000ce, 4) | (register, 0x5040, 4) | inferred |
| 32 | 0x5d580c | (unique, 0x100000d2, 4) = cast((register, 0x5044, 4)) | (unique, 0x100000d2, 4) | (register, 0x5044, 4) | inferred |
| 33 | 0x5d5810 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x5d5810 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 35 | 0x5d5814 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 36 | 0x5d5818 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x5d5820 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x5d5824 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4050, 4) | exact |
| 39 | 0x5d5824 | (register, 0x4050, 4) = int_zext((unique, 0x5d00, 1)) | (register, 0x4050, 4) | (unique, 0x5d00, 1) | inferred |
| 40 | 0x5d5828 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 41 | 0x5d5828 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 42 | 0x5d582c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 43 | 0x5d5830 | if ((register, 0x108, 1)) goto (ram, 0x5d57f0, 1) |  | (ram, 0x5d57f0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5d5838 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x5d5838 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57e8\n0x5d57ec"]
    BB1["Block 1\n0x5d57f0\n0x5d57fc"]
    BB2["Block 2\n0x5d5800\n0x5d5824"]
    BB3["Block 3\n0x5d5828\n0x5d5830"]
    BB4["Block 4\n0x5d5834\n0x5d5838"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d57e8 | 0x5d57ec | 0 | 1 |
| 1 | 0x5d57f0 | 0x5d57fc | 2 | 2 |
| 2 | 0x5d5800 | 0x5d5824 | 1 | 1 |
| 3 | 0x5d5828 | 0x5d5830 | 2 | 2 |
| 4 | 0x5d5834 | 0x5d5838 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d57e8\n0x5d57ef"]
    BB1["Block 1\n0x5d57f0\n0x5d57ff"]
    BB2["Block 2\n0x5d5800\n0x5d5827"]
    BB3["Block 3\n0x5d5828\n0x5d5833"]
    BB4["Block 4\n0x5d5834\n0x5d583b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d57e8 | 0x5d57ef | 2 |
| 1 | 0x5d57f0 | 0x5d57ff | 4 |
| 2 | 0x5d5800 | 0x5d5827 | 10 |
| 3 | 0x5d5828 | 0x5d5833 | 3 |
| 4 | 0x5d5834 | 0x5d583b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | pos | CVector * |
| parameter | range | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumFiresInRange["GetNumFiresInRange"]
    GetNumFiresInRange_caller["GetNumFiresInRange"]
    GetNumFiresInRange_caller --> GetNumFiresInRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumFiresInRange` | `CFireManager` | `0x31e8a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940500` | — | — | DATA | No | Yes |
| `0x31e8ac` | CFireManager::GetNumFiresInRange | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878688` | — | — | INDIRECTION | No | Yes |
| `0x8cfb58` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

