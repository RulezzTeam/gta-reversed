# Function: `CanBeDriven`

> **Qualified Name:** `CVehicle::CanBeDriven`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3ef8` |
| **Signature** | `bool CanBeDriven(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7b3ef8` .. `0x7b3f7b` |

## Function Metadata

**Comment:**

Vehicle.cpp:10190
DWARF DIE: 11cfb37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanBeDriven(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3ef8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanBeDriven(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float * | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10190
   DWARF DIE: 11cfb37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanBeDriven(CVehicle * this) */

bool __thiscall CVehicle::CanBeDriven(CVehicle *this)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecLocalSeatPosition@[???] */
  if (this->m_vehicleType == 0xb) {
    return false;
  }
  if ((this->m_vehicleType == 6) &&
     (*(char *)&this[1].super_CPhysical.super_CEntity.m_pRwObject != '\0')) {
    return false;
  }
  if (-1 < (char)(this->m_nVehicleFlags).field_0x4) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar4 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar3._0_2_ = pCVar4[1].m_txdIndex;
    iVar3._2_1_ = pCVar4[1].m_alpha;
    iVar3._3_1_ = pCVar4[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar3 != 5) {
      lVar2 = 0x30;
    }
    pfVar1 = (float *)((long)pCVar4[2]._vptr_CBaseModelInfo + lVar2);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    return 0.0 < pfVar1[1] * pfVar1[1] + *pfVar1 * *pfVar1 + pfVar1[2] * pfVar1[2];
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3ef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7b3ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b3efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 3 | `0x7b3f00` | **CBRANCH** | `` | `(ram, 0x7b3f6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b3f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 5 | `0x7b3f08` | **CBRANCH** | `` | `(ram, 0x7b3f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b3f0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 7 | `0x7b3f0c` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b3f0c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b3f0c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b3f0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b3f0c` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 12 | `0x7b3f10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x7b3f10` | **CBRANCH** | `` | `(ram, 0x7b3f1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b3f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x7b3f18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7b3f1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7b3f1c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b3f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b3f20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000011b, 1)` | Signed integer less-than (<) |
| 20 | `0x7b3f20` | **CBRANCH** | `` | `(ram, 0x7b3f74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7b3f20` | **CAST** | `(unique, 0x1000011b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x7b3f28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x7b3f28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7b3f28` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7b3f28` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7b3f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000092, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b3f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x7b3f30` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b3f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7b3f34` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b3f34` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b3f34` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7b3f34` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b3f34` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7b3f34` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b3f34` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 37 | `0x7b3f34` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 38 | `0x7b3f34` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 39 | `0x7b3f34` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 40 | `0x7b3f34` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 41 | `0x7b3f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 42 | `0x7b3f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7b3f38` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b3f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7b3f40` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 46 | `0x7b3f44` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7b3f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7b3f44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000103, 8), (unique, 0x1000010b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7b3f44` | **COPY** | `(unique, 0x10000103, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 50 | `0x7b3f44` | **COPY** | `(unique, 0x1000010b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 51 | `0x7b3f48` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (unique, 0x3b500, 8)` | Integer addition |
| 52 | `0x7b3f48` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 53 | `0x7b3f48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 54 | `0x7b3f4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 55 | `0x7b3f4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x7b3f4c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7b3f50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x7b3f50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7b3f54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 60 | `0x7b3f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x7b3f58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x7b3f5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 63 | `0x7b3f5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x7b3f64` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 65 | `0x7b3f68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x7b3f68` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 67 | `0x7b3f70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x7b3f70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x7b3f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x7b3f78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 64 | 218 | 154 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 80 | 140 | 60 |
| lVar2 | (unique, 0x10000103, 8) | ? | — | 140 | 222 | 82 |
| lVar2 | (unique, 0x1000010b, 8) | ? | — | 140 | 223 | 83 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 85 | 227 | 142 |
| this | (register, 0x4000, 8) | ? | — | 187 | 193 | 6 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 53 | 215 | 162 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x3b500, 8) | 0x7b3f44 | INT_ADD@0x7b3f48 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3ef8 | — |
| block_1 | BlockNode | B1 | 0x7b3f6c | — |
| block_2 | BlockNode | B2 | 0x7b3f04 | — |
| block_3 | BlockNode | B3 | 0x7b3f0c | — |
| block_4 | BlockNode | B4 | 0x7b3f14 | — |
| block_5 | BlockNode | B5 | 0x7b3f1c | — |
| block_6 | BlockNode | B6 | 0x7b3f74 | — |
| block_7 | BlockNode | B7 | 0x7b3f24 | — |
| block_8 | BlockNode | B8 | 0x7b3f44 | — |
| block_9 | BlockNode | B9 | 0x7b3f44 | — |
| stmt_0 | StmtNode | load | 0x7b3ef8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3ef8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3efc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7b3f00 | 3 |
| expr_7 | ExprNode | None (ram, 0x7b3f6c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3f04 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b3f08 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b3f1c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7b3f0c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b3f0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3f0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b3f0c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3f0c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3f0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000113, 8) (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b3f10 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7b3f10 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b3f1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | return | 0x7b3f18 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3f18 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7b3f1c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3f1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3f1c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b3f20 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000011b, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7b3f20 | 20 |
| expr_41 | ExprNode | None (ram, 0x7b3f74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b3f20 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7b3f28 | 22 |
| expr_45 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b3f28 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b3f28 | 24 |
| expr_49 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b3f28 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b3f28 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000092, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7b3f30 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b3f30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b3f30 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x7b3f34 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b3f34 | 31 |
| expr_63 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b3f34 | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b3f34 | 33 |
| expr_67 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x26, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b3f34 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b3f34 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x27, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b3f34 | 36 |
| expr_73 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b3f34 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_76 | StmtNode | load | 0x7b3f34 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7b3f34 | 39 |
| expr_79 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7b3f34 | 40 |
| expr_81 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7b3f38 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b3f38 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b3f38 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b3f3c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b3f40 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b3f44 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7b3f44 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b3f44 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b3f44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000103, 8) (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b3f44 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b3f48 | 51 |
| expr_103 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (unique, 0x3b500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b3f48 | 52 |
| expr_105 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b3f48 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000124, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7b3f4c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7b3f4c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b3f4c | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7b3f50 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b3f50 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b3f54 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b3f58 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b3f58 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b3f5c | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b3f5c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b3f64 | 64 |
| expr_129 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | return | 0x7b3f68 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b3f68 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_134 | StmtNode | return | 0x7b3f70 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b3f70 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | return | 0x7b3f78 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b3f78 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3ef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7b3ef8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7b3efc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 3 | 0x7b3f00 | if ((register, 0x108, 1)) goto (ram, 0x7b3f6c, 1) |  | (ram, 0x7b3f6c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b3f04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 5 | 0x7b3f08 | if ((register, 0x108, 1)) goto (ram, 0x7b3f1c, 1) |  | (ram, 0x7b3f1c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7b3f0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 7 | 0x7b3f0c | (unique, 0x10000029, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 8 | 0x7b3f0c | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b3f0c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7b3f0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7b3f0c | (unique, 0x10000113, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000113, 8) | (unique, 0xbc00, 8) | inferred |
| 12 | 0x7b3f10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7b3f10 | if ((unique, 0x31500, 1)) goto (ram, 0x7b3f1c, 1) |  | (ram, 0x7b3f1c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x7b3f18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x7b3f18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7b3f1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7b3f1c | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 18 | 0x7b3f1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7b3f20 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000011b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000011b, 1) | inferred |
| 20 | 0x7b3f20 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b3f74, 1) |  | (ram, 0x7b3f74, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x7b3f20 | (unique, 0x1000011b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000011b, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x7b3f28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x7b3f28 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 24 | 0x7b3f28 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7b3f28 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7b3f28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000092, 8), (const, 0x32, 8) | inferred |
| 27 | 0x7b3f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x7b3f30 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 29 | 0x7b3f30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7b3f34 | (unique, 0x100000d3, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 31 | 0x7b3f34 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x24, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x24, 8) | inferred |
| 32 | 0x7b3f34 | (unique, 0x100000e3, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000e3, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 33 | 0x7b3f34 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x26, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x26, 8) | inferred |
| 34 | 0x7b3f34 | (unique, 0x100000f3, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 35 | 0x7b3f34 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x27, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x27, 8) | inferred |
| 36 | 0x7b3f34 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 37 | 0x7b3f34 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 38 | 0x7b3f34 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 39 | 0x7b3f34 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 40 | 0x7b3f34 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 41 | 0x7b3f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 42 | 0x7b3f38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 43 | 0x7b3f38 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b3f3c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 45 | 0x7b3f40 | (register, 0x4048, 8) = copy((const, 0x30, 8)) | (register, 0x4048, 8) | (const, 0x30, 8) | inferred |
| 46 | 0x7b3f44 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x7b3f44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x7b3f44 | (unique, 0x3b500, 8) = phi((unique, 0x10000103, 8), (unique, 0x1000010b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | inferred |
| 49 | 0x7b3f44 | (unique, 0x10000103, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000103, 8) | (unique, 0x3b500, 8) | inferred |
| 50 | 0x7b3f44 | (unique, 0x1000010b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000010b, 8) | (register, 0x4048, 8) | inferred |
| 51 | 0x7b3f48 | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (unique, 0x3b500, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (unique, 0x3b500, 8) | exact |
| 52 | 0x7b3f48 | (unique, 0x1000011c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8) | inferred |
| 53 | 0x7b3f48 | (unique, 0x24100, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x24100, 8) | (unique, 0x10000124, 8) | inferred |
| 54 | 0x7b3f4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 55 | 0x7b3f4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x7b3f4c | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x7b3f50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x7b3f50 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 59 | 0x7b3f54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x7b3f58 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x7b3f58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x7b3f5c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x7b3f5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x7b3f64 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x7b3f68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x7b3f68 | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 67 | 0x7b3f70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x7b3f70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x7b3f78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x7b3f78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3ef8\n0x7b3f00"]
    BB1["Block 1\n0x7b3f6c\n0x7b3f70"]
    BB2["Block 2\n0x7b3f04\n0x7b3f08"]
    BB3["Block 3\n0x7b3f0c\n0x7b3f10"]
    BB4["Block 4\n0x7b3f14\n0x7b3f18"]
    BB5["Block 5\n0x7b3f1c\n0x7b3f20"]
    BB6["Block 6\n0x7b3f74\n0x7b3f78"]
    BB7["Block 7\n0x7b3f24\n0x7b3f44"]
    BB8["Block 8\n0x7b3f44\n0x7b3f44"]
    BB9["Block 9\n0x7b3f44\n0x7b3f68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3ef8 | 0x7b3f00 | 0 | 2 |
| 1 | 0x7b3f6c | 0x7b3f70 | 1 | 0 |
| 2 | 0x7b3f04 | 0x7b3f08 | 1 | 2 |
| 3 | 0x7b3f0c | 0x7b3f10 | 1 | 2 |
| 4 | 0x7b3f14 | 0x7b3f18 | 1 | 0 |
| 5 | 0x7b3f1c | 0x7b3f20 | 2 | 2 |
| 6 | 0x7b3f74 | 0x7b3f78 | 1 | 0 |
| 7 | 0x7b3f24 | 0x7b3f44 | 1 | 2 |
| 8 | 0x7b3f44 | 0x7b3f44 | 1 | 1 |
| 9 | 0x7b3f44 | 0x7b3f68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3ef8\n0x7b3f03"]
    BB1["Block 1\n0x7b3f04\n0x7b3f0b"]
    BB2["Block 2\n0x7b3f0c\n0x7b3f13"]
    BB3["Block 3\n0x7b3f14\n0x7b3f1b"]
    BB4["Block 4\n0x7b3f1c\n0x7b3f23"]
    BB5["Block 5\n0x7b3f24\n0x7b3f6b"]
    BB6["Block 6\n0x7b3f6c\n0x7b3f73"]
    BB7["Block 7\n0x7b3f74\n0x7b3f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3ef8 | 0x7b3f03 | 3 |
| 1 | 0x7b3f04 | 0x7b3f0b | 2 |
| 2 | 0x7b3f0c | 0x7b3f13 | 2 |
| 3 | 0x7b3f14 | 0x7b3f1b | 2 |
| 4 | 0x7b3f1c | 0x7b3f23 | 2 |
| 5 | 0x7b3f24 | 0x7b3f6b | 18 |
| 6 | 0x7b3f6c | 0x7b3f73 | 2 |
| 7 | 0x7b3f74 | 0x7b3f7b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDriven["CanBeDriven"]
    CanBeDriven_caller["CanBeDriven"]
    CanBeDriven_caller --> CanBeDriven
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeDriven` | `CVehicle` | `0x323920` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d40` | — | — | DATA | No | Yes |
| `0x32392c` | CVehicle::CanBeDriven | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885c40` | — | — | INDIRECTION | No | Yes |
| `0x907ae0` | — | — | DATA | No | Yes |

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
