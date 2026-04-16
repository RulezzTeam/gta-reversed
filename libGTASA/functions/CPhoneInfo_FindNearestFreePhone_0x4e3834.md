# Function: `FindNearestFreePhone`

> **Qualified Name:** `CPhoneInfo::FindNearestFreePhone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3834` |
| **Signature** | `int32 FindNearestFreePhone(CPhoneInfo * this, CVector * vecPos)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4e3834` .. `0x4e38b7` |

## Function Metadata

**Comment:**

phones.cpp:177
DWARF DIE: 5aa57a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 FindNearestFreePhone(CPhoneInfo * this, CVector * vecPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e3834
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: int32 FindNearestFreePhone(CPhoneInfo * this, CVector * vecPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
 * TYPE: CPhone * | CPhone
 * TYPE: ulong | ulong
 * TYPE: CPhoneInfo * | CPhoneInfo
 * TYPE: float | float
 */

/* phones.cpp:177
   DWARF DIE: 5aa57a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 FindNearestFreePhone(CPhoneInfo * this, CVector * vecPos) */

int32 __thiscall CPhoneInfo::FindNearestFreePhone(CPhoneInfo *this,CVector *vecPos)

{
  ulong uVar1;
  ulong uVar2;
  CPhone *pCVar3;
  CPhoneInfo *pCVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
                    /* Unresolved local var: Int32 nNearestPhoneIndex@[???]
                       Unresolved local var: float fNearest@[DW_OP_constu: 1114636288;
                       DW_OP_stack_value]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CVector vecOffset@[???] */
  if (0 < this->nNumPhones) {
    pCVar4 = &gPhoneInfo;
    fVar5 = 60.0;
    uVar2 = 0;
    pCVar3 = this->ms_aPhone;
    uVar1 = 0xffffffff;
    do {
      pCVar4 = (CPhoneInfo *)&pCVar4->ms_aPhone[0].nState;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((*(ePhoneState *)pCVar4 == VACANT) &&
         (uVar6 = (pCVar3->vecPosition).super_RwV3d.x, uVar8 = (pCVar3->vecPosition).super_RwV3d.y,
         uVar9 = (vecPos->super_RwV3d).x, uVar10 = (vecPos->super_RwV3d).y,
         fVar7 = SQRT(((float)uVar6 - (float)uVar9) * ((float)uVar6 - (float)uVar9) +
                      ((float)uVar8 - (float)uVar10) * ((float)uVar8 - (float)uVar10) + 0.0),
         fVar7 < fVar5)) {
        uVar1 = uVar2 & 0xffffffff;
        fVar5 = fVar7;
      }
      uVar2 = uVar2 + 1;
      pCVar3 = pCVar3 + 1;
    } while ((long)uVar2 < (long)this->nNumPhones);
    return (int32)uVar1;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e3834` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 1 | `0x4e3834` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4e3834` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e383c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x4e383c` | **CBRANCH** | `` | `(ram, 0x4e38b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4e3844` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xa90b00, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e384c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 7 | `0x4e3850` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4e3854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e3858` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e3858` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000046, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e3858` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 12 | `0x4e385c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 13 | `0x4e3864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 14 | `0x4e3864` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4e3864` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4e3864` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4e3864` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4e3864` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4e3864` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 20 | `0x4e3868` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x4e3868` | **CBRANCH** | `` | `(ram, 0x4e3898, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4e3868` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e386c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e386c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e386c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e386c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e386c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e386c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4e386c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 30 | `0x4e386c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 31 | `0x4e3870` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e3870` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e3870` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e3870` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4e3870` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 36 | `0x4e3870` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 37 | `0x4e3874` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | Floating-point subtraction |
| 38 | `0x4e3874` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | Floating-point subtraction |
| 39 | `0x4e3874` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 40 | `0x4e3874` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 41 | `0x4e3874` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 42 | `0x4e3874` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 43 | `0x4e3878` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x4e3878` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 45 | `0x4e387c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 46 | `0x4e3880` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 47 | `0x4e3884` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 48 | `0x4e3888` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 49 | `0x4e388c` | **CBRANCH** | `` | `(ram, 0x4e3898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4e388c` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 51 | `0x4e3890` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 52 | `0x4e3894` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 53 | `0x4e3898` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x4e3898` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4e3898` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (unique, 0x100000c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e38a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e38a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 58 | `0x4e38a8` | **CBRANCH** | `` | `(ram, 0x4e3864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4e38a8` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x4e38ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x4e38ac` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4e38b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x4e38b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecPos | (register, 0x4008, 8) | ? | — | 306 | 308 | 2 |
| uVar10 | (register, 0x5064, 4) | ? | — | 312 | 321 | 9 |
| uVar9 | (register, 0x5060, 4) | ? | — | 311 | 319 | 8 |
| uVar8 | (register, 0x5044, 4) | ? | — | 305 | 320 | 15 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 186 | 285 | 99 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 186 | 289 | 103 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 186 | 300 | 114 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 108 | 322 | 214 |
| uVar2 | (register, 0x4048, 8) | ? | — | 101 | 185 | 84 |
| uVar2 | (register, 0x4048, 8) | ? | — | 25 | 185 | 160 |
| uVar1 | (register, 0x4000, 8) | ? | — | 177 | 180 | 3 |
| uVar1 | (register, 0x4000, 8) | ? | — | 179 | 180 | 1 |
| uVar1 | (register, 0x4000, 8) | ? | — | 101 | 179 | 78 |
| uVar1 | (register, 0x4000, 8) | ? | — | 40 | 180 | 140 |
| this | (register, 0x4000, 8) | ? | — | 284 | 285 | 1 |
| fVar7 | (register, 0x5040, 4) | ? | — | 82 | 315 | 233 |
| uVar6 | (register, 0x5040, 4) | ? | — | 304 | 318 | 14 |
| fVar5 | (unique, 0x100000bf, 4) | ? | — | 262 | 313 | 51 |
| fVar5 | (unique, 0x100000c3, 4) | ? | — | 262 | 314 | 52 |
| fVar5 | (unique, 0x100000c7, 4) | ? | — | 262 | 315 | 53 |
| fVar5 | (register, 0x5020, 4) | ? | — | 261 | 314 | 53 |
| fVar5 | (register, 0x5020, 4) | ? | — | 20 | 261 | 241 |
| fVar5 | (register, 0x5020, 4) | ? | — | 261 | 262 | 1 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 277 | 291 | 14 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 17 | 277 | 260 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 277 | 317 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecPos | CVector * | 1 |
| this | CPhoneInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4050, 8) | 0x4e3864 | PTRSUB@0x4e386c, PTRSUB@0x4e386c, PTRADD@0x4e38a4 |
| uVar2 | (register, 0x4048, 8) | 0x4e3864 | INT_AND@0x4e3890, INT_ADD@0x4e3898 |
| uVar1 | (register, 0x4000, 8) | 0x4e3898 | MULTIEQUAL@0x4e3864, SUBPIECE@0x4e38ac |
| uVar1 | (register, 0x4000, 8) | 0x4e3864 | MULTIEQUAL@0x4e3898, MULTIEQUAL@0x4e3898 |
| fVar5 | (register, 0x5020, 4) | 0x4e3864 | COPY@0x4e3868, FLOAT_LESS@0x4e3888, COPY@0x4e388c |
| fVar5 | (register, 0x5020, 4) | 0x4e3898 | MULTIEQUAL@0x4e3864 |
| pCVar4 | (register, 0x4058, 8) | 0x4e3864 | PTRSUB@0x4e3858 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 62

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e3834 | — |
| block_1 | BlockNode | B1 | 0x4e38b0 | — |
| block_2 | BlockNode | B2 | 0x4e3840 | — |
| block_3 | BlockNode | B3 | 0x4e3864 | — |
| block_4 | BlockNode | B4 | 0x4e386c | — |
| block_5 | BlockNode | B5 | 0x4e3890 | — |
| block_6 | BlockNode | B6 | 0x4e3898 | — |
| block_7 | BlockNode | B7 | 0x4e38ac | — |
| stmt_0 | StmtNode | load | 0x4e3834 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e3834 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e3834 | 2 |
| expr_5 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e383c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4e383c | 4 |
| expr_9 | ExprNode | None (ram, 0x4e38b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e3844 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xa90b00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e384c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x42700000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e3850 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e3854 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e3858 | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e3858 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000046, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e3858 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e385c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4e3864 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e3864 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e3864 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e3864 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e3864 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e3864 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e3864 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e3868 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4e3868 | 21 |
| expr_43 | ExprNode | None (ram, 0x4e3898, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e3868 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bf, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e386c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e386c | 24 |
| expr_49 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e386c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e386c | 26 |
| expr_53 | ExprNode | (unique, 0x10000087, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e386c | 27 |
| expr_55 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e386c | 28 |
| expr_57 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4e386c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4e386c | 30 |
| expr_61 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e3870 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e3870 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e3870 | 33 |
| expr_67 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e3870 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4e3870 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4e3870 | 36 |
| expr_73 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e3874 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (unique, 0x100000db, 4), (unique, 0x100000df, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e3874 | 38 |
| expr_77 | ExprNode | (register, 0x5044, 4) (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e3874 | 39 |
| expr_79 | ExprNode | (unique, 0x100000db, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e3874 | 40 |
| expr_81 | ExprNode | (unique, 0x100000df, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e3874 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e3, 4) (register, 0x5044, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e3874 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e7, 4) (register, 0x5064, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e3878 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e3878 | 44 |
| expr_89 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e387c | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e3880 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e3884 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e3888 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4e388c | 49 |
| expr_99 | ExprNode | None (ram, 0x4e3898, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e388c | 50 |
| expr_101 | ExprNode | (unique, 0x100000c3, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e3890 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e3894 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c7, 4) (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e3898 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e3898 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x4e3898 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x4e38a4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e38a8 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000eb, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4e38a8 | 58 |
| expr_117 | ExprNode | None (ram, 0x4e3864, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e38a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | return | 0x4e38ac | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e38ac | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | return | 0x4e38b4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e38b4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e3834 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 1 | 0x4e3834 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4e3834 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4e383c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x4e383c | if ((unique, 0x2400, 1)) goto (ram, 0x4e38b0, 1) |  | (ram, 0x4e38b0, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4e3844 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xa90b00, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xa90b00, 8) | inferred |
| 6 | 0x4e384c | (register, 0x5020, 4) = copy((const, 0x42700000, 4)) | (register, 0x5020, 4) | (const, 0x42700000, 4) | inferred |
| 7 | 0x4e3850 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4e3854 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4e3858 | (unique, 0x10000046, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4e3858 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x48, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000046, 8), (const, 0x48, 8) | inferred |
| 11 | 0x4e3858 | (register, 0x4058, 8) = cast((unique, 0x100000cb, 8)) | (register, 0x4058, 8) | (unique, 0x100000cb, 8) | inferred |
| 12 | 0x4e385c | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 13 | 0x4e3864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 14 | 0x4e3864 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4e3864 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4e3864 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x4e3864 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4e3864 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 19 | 0x4e3864 | (unique, 0x100000d3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100000d3, 8) | (register, 0x4058, 8) | inferred |
| 20 | 0x4e3868 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4e3868 | if ((unique, 0x31300, 1)) goto (ram, 0x4e3898, 1) |  | (ram, 0x4e3898, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x4e3868 | (unique, 0x100000bf, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000bf, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x4e386c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4e386c | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4e386c | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4e386c | (unique, 0x10000087, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e386c | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e386c | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x4, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4e386c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 30 | 0x4e386c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 31 | 0x4e3870 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4e3870 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e3870 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4e3870 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x4, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4e3870 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 36 | 0x4e3870 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 37 | 0x4e3874 | (register, 0x5040, 4) = float_sub((unique, 0x100000db, 4), (unique, 0x100000df, 4)) | (register, 0x5040, 4) | (unique, 0x100000db, 4), (unique, 0x100000df, 4) | inferred |
| 38 | 0x4e3874 | (register, 0x5044, 4) = float_sub((unique, 0x100000e3, 4), (unique, 0x100000e7, 4)) | (register, 0x5044, 4) | (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | inferred |
| 39 | 0x4e3874 | (unique, 0x100000db, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000db, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x4e3874 | (unique, 0x100000df, 4) = cast((register, 0x5060, 4)) | (unique, 0x100000df, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x4e3874 | (unique, 0x100000e3, 4) = cast((register, 0x5044, 4)) | (unique, 0x100000e3, 4) | (register, 0x5044, 4) | inferred |
| 42 | 0x4e3874 | (unique, 0x100000e7, 4) = cast((register, 0x5064, 4)) | (unique, 0x100000e7, 4) | (register, 0x5064, 4) | inferred |
| 43 | 0x4e3878 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x4e3878 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 45 | 0x4e387c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 46 | 0x4e3880 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 47 | 0x4e3884 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x4e3888 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x4e388c | if ((register, 0x100, 1)) goto (ram, 0x4e3898, 1) |  | (ram, 0x4e3898, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4e388c | (unique, 0x100000c3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000c3, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x4e3890 | (register, 0x4000, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 52 | 0x4e3894 | (unique, 0x100000c7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000c7, 4) | (register, 0x5040, 4) | inferred |
| 53 | 0x4e3898 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 54 | 0x4e3898 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x4e3898 | (register, 0x5020, 4) = phi((unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (unique, 0x100000c7, 4)) | (register, 0x5020, 4) | (unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (unique, 0x100000... | inferred |
| 56 | 0x4e38a4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 57 | 0x4e38a8 | (unique, 0x2400, 1) = int_sless((unique, 0x100000eb, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x100000eb, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x4e38a8 | if ((unique, 0x2400, 1)) goto (ram, 0x4e3864, 1) |  | (ram, 0x4e3864, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x4e38a8 | (unique, 0x100000eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000eb, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x4e38ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x4e38ac | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4e38b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x4e38b4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3834\n0x4e383c"]
    BB1["Block 1\n0x4e38b0\n0x4e38b4"]
    BB2["Block 2\n0x4e3840\n0x4e3860"]
    BB3["Block 3\n0x4e3864\n0x4e3868"]
    BB4["Block 4\n0x4e386c\n0x4e388c"]
    BB5["Block 5\n0x4e3890\n0x4e3894"]
    BB6["Block 6\n0x4e3898\n0x4e38a8"]
    BB7["Block 7\n0x4e38ac\n0x4e38ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3834 | 0x4e383c | 0 | 2 |
| 1 | 0x4e38b0 | 0x4e38b4 | 1 | 0 |
| 2 | 0x4e3840 | 0x4e3860 | 1 | 1 |
| 3 | 0x4e3864 | 0x4e3868 | 2 | 2 |
| 4 | 0x4e386c | 0x4e388c | 1 | 2 |
| 5 | 0x4e3890 | 0x4e3894 | 1 | 1 |
| 6 | 0x4e3898 | 0x4e38a8 | 3 | 2 |
| 7 | 0x4e38ac | 0x4e38ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3834\n0x4e383f"]
    BB1["Block 1\n0x4e3840\n0x4e3863"]
    BB2["Block 2\n0x4e3864\n0x4e386b"]
    BB3["Block 3\n0x4e386c\n0x4e388f"]
    BB4["Block 4\n0x4e3890\n0x4e3897"]
    BB5["Block 5\n0x4e3898\n0x4e38ab"]
    BB6["Block 6\n0x4e38ac\n0x4e38af"]
    BB7["Block 7\n0x4e38b0\n0x4e38b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e3834 | 0x4e383f | 3 |
| 1 | 0x4e3840 | 0x4e3863 | 9 |
| 2 | 0x4e3864 | 0x4e386b | 2 |
| 3 | 0x4e386c | 0x4e388f | 9 |
| 4 | 0x4e3890 | 0x4e3897 | 2 |
| 5 | 0x4e3898 | 0x4e38ab | 5 |
| 6 | 0x4e38ac | 0x4e38af | 1 |
| 7 | 0x4e38b0 | 0x4e38b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecPos | CVector * |
| parameter | this | CPhoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8724e0` | — | — | INDIRECTION | No | Yes |
| `0x8b73f8` | — | — | DATA | No | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

