# Function: `SetRemap`

> **Qualified Name:** `CVehicle::SetRemap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5a80` |
| **Signature** | `void SetRemap(CVehicle * this, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7a5a80` .. `0x7a5adf` |

## Function Metadata

**Comment:**

Vehicle.cpp:637
DWARF DIE: 11bade4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRemap(CVehicle * this, int32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5a80
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetRemap(CVehicle * this, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVehicle * | CVehicle
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:637
   DWARF DIE: 11bade4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRemap(CVehicle * this, int32 index) */

void __thiscall CVehicle::SetRemap(CVehicle *this,int32 index)

{
  char *pcVar1;
  
                    /* Unresolved local var: char * txdName@[???] */
  if (index == -1) {
                    /* Begin: inline void SetRemapTexDictionary(CVehicle * this, char * name) */
    if (this->m_remapTxdName != (char *)0x0) {
      this->m_newRemapTxdName = (char *)0x0;
      this->m_pRemapTexture = (RwTexture *)0x0;
      this->m_remapTxdName = (char *)0x0;
      return;
    }
  }
  else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline char * GetRemapTxdIndex(CVehicleModelInfo * this, int16 index)
                        */
    pcVar1 = *(char **)(CModelInfo::ms_modelInfoPtrs
                        [(this->super_CPhysical).super_CEntity.m_nModelIndex][0x17].m_modelName +
                       ((long)((ulong)(uint)index << 0x30) >> 0x2d) + 4);
                    /* Begin: inline void SetRemapTexDictionary(CVehicle * this, char * name) */
    if (this->m_remapTxdName != pcVar1) {
      if (pcVar1 == (char *)0x0) {
        this->m_pRemapTexture = (RwTexture *)0x0;
        this->m_remapTxdName = (char *)0x0;
      }
      this->m_newRemapTxdName = pcVar1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1 | `0x7a5a80` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000ab, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7a5a80` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x7a5a84` | **CBRANCH** | `` | `(ram, 0x7a5ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a5a8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7a5a8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7a5a8c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a5a8c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a5a8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a5a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x7a5a94` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a5a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7a5a98` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Left bit shift |
| 13 | `0x7a5a9c` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100000af, 8), (const, 0x2d, 4)` | Signed (arithmetic) right bit shift |
| 14 | `0x7a5a9c` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 15 | `0x7a5aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 16 | `0x7a5aa0` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x8c00, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x7a5aa0` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7a5aa0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a5aa0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (unique, 0x10000083, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7a5aa0` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x7a5aa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7a5aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a5aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7a5aac` | **CBRANCH** | `` | `(ram, 0x7a5adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a5ab0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x7a5ab0` | **CBRANCH** | `` | `(ram, 0x7a5abc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7a5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x7a5ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7a5ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x7a5ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a5abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 32 | `0x7a5abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7a5ac0` | **BRANCH** | `` | `(ram, 0x7a5adc, 1)` | Unconditional jump to target address |
| 34 | `0x7a5ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7a5ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a5ac8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7a5ac8` | **CBRANCH** | `` | `(ram, 0x7a5adc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a5acc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x740, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a5ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7a5ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x7a5ad0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x748, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a5ad0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x750, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a5ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x7a5ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7a5adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 5 | 136 | 131 |
| this | (register, 0x4000, 8) | ? | — | 117 | 127 | 10 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 32 | 54 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5a80 | — |
| block_1 | BlockNode | B1 | 0x7a5ac4 | — |
| block_2 | BlockNode | B2 | 0x7a5acc | — |
| block_3 | BlockNode | B3 | 0x7a5a88 | — |
| block_4 | BlockNode | B4 | 0x7a5ab0 | — |
| block_5 | BlockNode | B5 | 0x7a5ab4 | — |
| block_6 | BlockNode | B6 | 0x7a5abc | — |
| block_7 | BlockNode | B7 | 0x7a5adc | — |
| stmt_0 | StmtNode | assignment | 0x7a5a80 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a5a80 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a5a80 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ab, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a5a84 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a5ac4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a5a8c | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5a8c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5a8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a5a8c | 7 |
| expr_15 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5a8c | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006b, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a5a94 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5a94 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5a94 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x7a5a98 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5a9c | 13 |
| expr_27 | ExprNode | (unique, 0x8c00, 8) (unique, 0x100000af, 8), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5a9c | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7a5aa0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a5aa0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000083, 8) (unique, 0x8c00, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5aa0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48... | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5aa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0xc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5aa0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (unique, 0x10000083, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5aa0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7a5aa4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5aa4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a5aa8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7a5aac | 24 |
| expr_49 | ExprNode | None (ram, 0x7a5adc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a5ab0 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7a5ab0 | 26 |
| expr_53 | ExprNode | None (ram, 0x7a5abc, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7a5ab4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5ab4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7a5ab8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5ab8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7a5abc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5abc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x7a5ac0 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a5adc, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7a5ac4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5ac4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5ac8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7a5ac8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7a5adc, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a5acc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x740, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7a5ad0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x7a5ad0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a5ad0 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x748, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a5ad0 | 42 |
| expr_85 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x750, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7a5ad4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x7a5ad8 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x7a5adc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5a80 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x7a5a80 | (register, 0x4008, 8) = int_zext((unique, 0x100000ab, 4)) | (register, 0x4008, 8) | (unique, 0x100000ab, 4) | inferred |
| 2 | 0x7a5a80 | (unique, 0x100000ab, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000ab, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x7a5a84 | if ((register, 0x108, 1)) goto (ram, 0x7a5ac4, 1) |  | (ram, 0x7a5ac4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7a5a8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7a5a8c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x7a5a8c | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a5a8c | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a5a8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006b, 8), (const, 0x32, 8) | inferred |
| 9 | 0x7a5a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x7a5a94 | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x7a5a94 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7a5a98 | (register, 0x4048, 8) = int_left((register, 0x4008, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7a5a9c | (unique, 0x8c00, 8) = int_sright((unique, 0x100000af, 8), (const, 0x2d, 4)) | (unique, 0x8c00, 8) | (unique, 0x100000af, 8), (const, 0x2d, 4) | inferred |
| 14 | 0x7a5a9c | (unique, 0x100000af, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000af, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x7a5aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 16 | 0x7a5aa0 | (unique, 0x10000083, 8) = (unique, 0x8c00, 8) + (const, 0x4, 8) | (unique, 0x10000083, 8) | (unique, 0x8c00, 8), (const, 0x4, 8) | exact |
| 17 | 0x7a5aa0 | (unique, 0x1000008b, 8) = ptradd((register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x17, 8), (const, 0x48, 8) | inferred |
| 18 | 0x7a5aa0 | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0xc, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0xc, 8) | inferred |
| 19 | 0x7a5aa0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000093, 8), (unique, 0x10000083, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (unique, 0x10000083, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7a5aa0 | (unique, 0x100000b7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000b7, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x7a5aa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7a5aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 23 | 0x7a5aa8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x7a5aac | if ((register, 0x108, 1)) goto (ram, 0x7a5adc, 1) |  | (ram, 0x7a5adc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7a5ab0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7a5ab0 | if ((unique, 0x31400, 1)) goto (ram, 0x7a5abc, 1) |  | (ram, 0x7a5abc, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x7a5ab4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x7a5ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 29 | 0x7a5ab8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x7a5ab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 31 | 0x7a5abc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 32 | 0x7a5abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 33 | 0x7a5ac0 | branch((ram, 0x7a5adc, 1)) |  | (ram, 0x7a5adc, 1) | inferred |
| 34 | 0x7a5ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7a5ac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 36 | 0x7a5ac8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7a5ac8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a5adc, 1) |  | (ram, 0x7a5adc, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x7a5acc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x740, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x740, 8) | inferred |
| 39 | 0x7a5ad0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 40 | 0x7a5ad0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 41 | 0x7a5ad0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x748, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x748, 8) | inferred |
| 42 | 0x7a5ad0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x750, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x750, 8) | inferred |
| 43 | 0x7a5ad4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 44 | 0x7a5ad8 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7a5adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5a80\n0x7a5a84"]
    BB1["Block 1\n0x7a5ac4\n0x7a5ac8"]
    BB2["Block 2\n0x7a5acc\n0x7a5ad8"]
    BB3["Block 3\n0x7a5a88\n0x7a5aac"]
    BB4["Block 4\n0x7a5ab0\n0x7a5ab0"]
    BB5["Block 5\n0x7a5ab4\n0x7a5ab8"]
    BB6["Block 6\n0x7a5abc\n0x7a5ac0"]
    BB7["Block 7\n0x7a5adc\n0x7a5adc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5a80 | 0x7a5a84 | 0 | 2 |
| 1 | 0x7a5ac4 | 0x7a5ac8 | 1 | 2 |
| 2 | 0x7a5acc | 0x7a5ad8 | 1 | 0 |
| 3 | 0x7a5a88 | 0x7a5aac | 1 | 2 |
| 4 | 0x7a5ab0 | 0x7a5ab0 | 1 | 2 |
| 5 | 0x7a5ab4 | 0x7a5ab8 | 1 | 1 |
| 6 | 0x7a5abc | 0x7a5ac0 | 2 | 1 |
| 7 | 0x7a5adc | 0x7a5adc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5a80\n0x7a5a87"]
    BB1["Block 1\n0x7a5a88\n0x7a5aaf"]
    BB2["Block 2\n0x7a5ab0\n0x7a5ab3"]
    BB3["Block 3\n0x7a5ab4\n0x7a5abb"]
    BB4["Block 4\n0x7a5abc\n0x7a5ac3"]
    BB5["Block 5\n0x7a5ac4\n0x7a5acb"]
    BB6["Block 6\n0x7a5acc\n0x7a5adb"]
    BB7["Block 7\n0x7a5adc\n0x7a5adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5a80 | 0x7a5a87 | 2 |
| 1 | 0x7a5a88 | 0x7a5aaf | 10 |
| 2 | 0x7a5ab0 | 0x7a5ab3 | 1 |
| 3 | 0x7a5ab4 | 0x7a5abb | 2 |
| 4 | 0x7a5abc | 0x7a5ac3 | 2 |
| 5 | 0x7a5ac4 | 0x7a5acb | 2 |
| 6 | 0x7a5acc | 0x7a5adb | 4 |
| 7 | 0x7a5adc | 0x7a5adf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRemap["SetRemap"]
    SetRemap_caller["SetRemap"]
    SetRemap_caller --> SetRemap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRemap` | `CVehicle` | `0x31c890` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4f8` | — | — | DATA | No | Yes |
| `0x31c89c` | CVehicle::SetRemap | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8857c8` | — | — | INDIRECTION | No | Yes |
| `0x9067a8` | — | — | DATA | No | Yes |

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
