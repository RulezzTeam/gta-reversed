# Function: `ReturnDestinationForPed`

> **Qualified Name:** `CFormation::ReturnDestinationForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x768630` |
| **Signature** | `bool ReturnDestinationForPed(CPed * pPed, CVector * Dest)` |
| **Return Type** | `bool` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x768630` .. `0x768697` |

## Function Metadata

**Comment:**

formation.cpp:916
DWARF DIE: 109bfa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x768630
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: bool ReturnDestinationForPed(CPed * pPed, CVector * Dest)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:916
   DWARF DIE: 109bfa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CFormation::ReturnDestinationForPed(CPed *pPed,CVector *Dest)

{
  bool bVar1;
  int iVar2;
  RwReal RVar3;
  long lVar4;
  
  lVar4 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  while ((m_Peds.m_aMembers[lVar4] != pPed ||
         (iVar2 = m_aFinalPedLinkToDestinations[lVar4], iVar2 < 0))) {
    bVar1 = 0x16 < lVar4;
    lVar4 = lVar4 + 1;
    if (bVar1) {
      return false;
    }
  }
  (Dest->super_RwV3d).z = m_Destinations.m_aPoints[iVar2].super_RwV3d.z;
  RVar3 = m_Destinations.m_aPoints[iVar2].super_RwV3d.y;
  (Dest->super_RwV3d).x = m_Destinations.m_aPoints[iVar2].super_RwV3d.x;
  (Dest->super_RwV3d).y = RVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x768640` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x768640` | **COPY** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x768644` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000156, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x768648` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x768648` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd9f850, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x768648` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000036, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x768648` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x76864c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 8 | `0x768650` | **CBRANCH** | `` | `(ram, 0x76865c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x768654` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x768654` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xd9f968, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x768654` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x768654` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x768654` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x768658` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4d100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x768658` | **CBRANCH** | `` | `(ram, 0x768670, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x768660` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x768664` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x16, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 18 | `0x768664` | **CBRANCH** | `` | `(ram, 0x768644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x768664` | **COPY** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x76866c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x76866c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x768684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x768684` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x768684` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000026, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x768684` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000a6, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x768684` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x768684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x768688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x768688` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x768688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76868c` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76868c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000016, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76868c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000be, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76868c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76868c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76868c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x76868c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76868c` | **LOAD** | `(unique, 0x1000012e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 39 | `0x76868c` | **LOAD** | `(unique, 0x10000132, 4)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 40 | `0x768690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000012e, 4)` | Store value to memory address |
| 41 | `0x768690` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x768690` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x768690` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x768690` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x768690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x10000132, 4)` | Store value to memory address |
| 46 | `0x768694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x768694` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| Dest | (register, 0x4008, 8) | ? | — | 141 | 172 | 31 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 56 | 57 | 1 |
| iVar2 | (unique, 0x4d100, 4) | ? | — | 32 | 163 | 131 |
| RVar3 | (unique, 0x10000132, 4) | ? | — | 169 | 174 | 5 |
| lVar4 | (unique, 0x10000156, 8) | ? | — | 119 | 175 | 56 |
| lVar4 | (unique, 0x1000015e, 8) | ? | — | 119 | 176 | 57 |
| lVar4 | (register, 0x4040, 8) | ? | — | 52 | 154 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| Dest | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x768644 | PTRADD@0x768648, PTRADD@0x768654, INT_ADD@0x768660, INT_SLESS@0x768664 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x768630 | — |
| block_1 | BlockNode | B1 | 0x768644 | — |
| block_2 | BlockNode | B2 | 0x768654 | — |
| block_3 | BlockNode | B3 | 0x768670 | — |
| block_4 | BlockNode | B4 | 0x76865c | — |
| block_5 | BlockNode | B5 | 0x768668 | — |
| stmt_0 | StmtNode | assignment | 0x768640 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x768640 | 1 |
| expr_3 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x768644 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_6 | StmtNode | load | 0x768648 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x768648 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd9f850, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x768648 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000036, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x768648 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x76864c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x768650 | 8 |
| expr_17 | ExprNode | None (ram, 0x76865c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x768654 | 9 |
| expr_19 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x768654 | 10 |
| expr_21 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xd9f968, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x768654 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x768654 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x768654 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x768658 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4d100, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x768658 | 15 |
| expr_31 | ExprNode | None (ram, 0x768670, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x768660 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x768664 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x16, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x768664 | 18 |
| expr_37 | ExprNode | None (ram, 0x768644, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x768664 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | return | 0x76866c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76866c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x768684 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x768684 | 23 |
| expr_47 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x768684 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000026, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x768684 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000a6, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x768684 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x768684 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x768688 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x768688 | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x768688 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76868c | 31 |
| expr_63 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76868c | 32 |
| expr_65 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000016, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76868c | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000be, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x76868c | 34 |
| expr_69 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76868c | 35 |
| expr_71 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76868c | 36 |
| expr_73 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76868c | 37 |
| expr_75 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x76868c | 38 |
| expr_77 | ExprNode | (unique, 0x1000012e, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_78 | StmtNode | load | 0x76868c | 39 |
| expr_79 | ExprNode | (unique, 0x10000132, 4) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_80 | StmtNode | store | 0x768690 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000012e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x768690 | 41 |
| expr_83 | ExprNode | (unique, 0x10000136, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x768690 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x768690 | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x768690 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x768690 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x10000132, 4) | — | — |
| stmt_92 | StmtNode | return | 0x768694 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x768694 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x768640 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x768640 | (unique, 0x10000156, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x768644 | (register, 0x4040, 8) = phi((unique, 0x10000156, 8), (unique, 0x1000015e, 8)) | (register, 0x4040, 8) | (unique, 0x10000156, 8), (unique, 0x1000015e, 8) | inferred |
| 3 | 0x768648 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x768648 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f850, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd9f850, 8) | inferred |
| 5 | 0x768648 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x8, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000036, 8), (const, 0x8, 8) | inferred |
| 6 | 0x768648 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x76864c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x768650 | if ((register, 0x108, 1)) goto (ram, 0x76865c, 1) |  | (ram, 0x76865c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x768654 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x768654 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f968, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xd9f968, 8) | inferred |
| 11 | 0x768654 | (unique, 0xe300, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x768654 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 13 | 0x768654 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 14 | 0x768658 | (unique, 0x30c00, 1) = int_sless((unique, 0x4d100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x4d100, 4), (const, 0x0, 4) | inferred |
| 15 | 0x768658 | if ((unique, 0x30c00, 1)) goto (ram, 0x768670, 1) |  | (ram, 0x768670, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x768660 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 17 | 0x768664 | (unique, 0x2400, 1) = int_sless((const, 0x16, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x16, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x768664 | if ((unique, 0x2400, 1)) goto (ram, 0x768644, 1) |  | (ram, 0x768644, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x768664 | (unique, 0x1000015e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x76866c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x76866c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x768684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x768684 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 24 | 0x768684 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x4, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000026, 8), (const, 0x4, 8) | inferred |
| 25 | 0x768684 | (unique, 0x100000d6, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000a6, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 26 | 0x768684 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x768684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 28 | 0x768688 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x768688 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x768688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (const, 0x8, 8) | inferred |
| 31 | 0x76868c | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 32 | 0x76868c | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x4, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000016, 8), (const, 0x4, 8) | inferred |
| 33 | 0x76868c | (unique, 0xcb00, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000be, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 34 | 0x76868c | (unique, 0x1000010e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x76868c | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 36 | 0x76868c | (unique, 0x1000011e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x76868c | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 38 | 0x76868c | (unique, 0x1000012e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 39 | 0x76868c | (unique, 0x10000132, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000132, 4) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 40 | 0x768690 | *((unique, 0x1000013e, 8)) = (unique, 0x1000012e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000012e, 4) | exact |
| 41 | 0x768690 | (unique, 0x10000136, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x768690 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 43 | 0x768690 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x768690 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x4, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x4, 8) | inferred |
| 45 | 0x768690 | *((unique, 0x1000014e, 8)) = (unique, 0x10000132, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (unique, 0x10000132, 4) | exact |
| 46 | 0x768694 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x768694 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x768630\n0x768640"]
    BB1["Block 1\n0x768644\n0x768650"]
    BB2["Block 2\n0x768654\n0x768658"]
    BB3["Block 3\n0x768670\n0x768694"]
    BB4["Block 4\n0x76865c\n0x768664"]
    BB5["Block 5\n0x768668\n0x76866c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x768630 | 0x768640 | 0 | 1 |
| 1 | 0x768644 | 0x768650 | 2 | 2 |
| 2 | 0x768654 | 0x768658 | 1 | 2 |
| 3 | 0x768670 | 0x768694 | 1 | 0 |
| 4 | 0x76865c | 0x768664 | 2 | 2 |
| 5 | 0x768668 | 0x76866c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x768630\n0x768643"]
    BB1["Block 1\n0x768644\n0x768653"]
    BB2["Block 2\n0x768654\n0x76865b"]
    BB3["Block 3\n0x76865c\n0x768667"]
    BB4["Block 4\n0x768668\n0x76866f"]
    BB5["Block 5\n0x768670\n0x768697"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x768630 | 0x768643 | 5 |
| 1 | 0x768644 | 0x768653 | 4 |
| 2 | 0x768654 | 0x76865b | 2 |
| 3 | 0x76865c | 0x768667 | 3 |
| 4 | 0x768668 | 0x76866f | 2 |
| 5 | 0x768670 | 0x768697 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | Dest | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReturnDestinationForPed["ReturnDestinationForPed"]
    ReturnDestinationForPed_caller["ReturnDestinationForPed"]
    ReturnDestinationForPed_caller --> ReturnDestinationForPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReturnDestinationForPed` | `CFormation` | `0x31afb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e888` | — | — | DATA | No | Yes |
| `0x31afbc` | CFormation::ReturnDestinationForPed | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884548` | — | — | INDIRECTION | No | Yes |
| `0x901838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CFormation::ReturnDestinationForPed | CFormation | DATA | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

