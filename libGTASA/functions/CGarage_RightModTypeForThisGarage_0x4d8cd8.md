# Function: `RightModTypeForThisGarage`

> **Qualified Name:** `CGarage::RightModTypeForThisGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8cd8` |
| **Signature** | `bool RightModTypeForThisGarage(CGarage * this, CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x4d8cd8` .. `0x4d8d77` |

## Function Metadata

**Comment:**

garages.cpp:2651
DWARF DIE: 5889b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool RightModTypeForThisGarage(CGarage * this, CVehicle * pVeh)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8cd8
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool RightModTypeForThisGarage(CGarage * this, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CGarage * | CGarage
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2651
   DWARF DIE: 5889b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool RightModTypeForThisGarage(CGarage * this, CVehicle * pVeh) */

bool __thiscall CGarage::RightModTypeForThisGarage(CGarage *this,CVehicle *pVeh)

{
  UInt8 UVar1;
  byte bVar2;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Unresolved local var: tHandlingData * pHandling@[???] */
  if (pVeh != (CVehicle *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    UVar1 = this->Type;
    bVar2 = *(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                             [(pVeh->super_CPhysical).super_CEntity.m_nModelIndex][1].m_pColModel +
                     2);
    if (UVar1 == '&') {
      if ((mod_HandlingManager.m_aHandlingData[bVar2].hFlags & 0x6000000) == 0) {
        return true;
      }
    }
    else if (UVar1 == '%') {
      if ((*(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar2].hFlags + 3) >> 2 & 1) != 0) {
        return true;
      }
    }
    else if ((UVar1 == '$') &&
            ((*(byte *)((long)&mod_HandlingManager.m_aHandlingData[bVar2].hFlags + 3) >> 1 & 1) != 0
            )) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8cd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4d8cd8` | **CBRANCH** | `` | `(ram, 0x4d8d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4d8ce0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x4d8ce0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4d8ce0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d8ce0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d8ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cd, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d8ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4d8ce8` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d8ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d8cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x4d8cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d8cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x4d8cf0` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4d8cf0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d8cf0` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (const, 0x2, 8)` | Integer addition |
| 16 | `0x4d8cf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4d8cf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4d8cf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4d8cf0` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 20 | `0x4d8cf0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 21 | `0x4d8cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| 22 | `0x4d8cf8` | **CBRANCH** | `` | `(ram, 0x4d8d2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d8cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| 24 | `0x4d8d00` | **CBRANCH** | `` | `(ram, 0x4d8d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4d8d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Integer equality comparison (==) |
| 26 | `0x4d8d08` | **CBRANCH** | `` | `(ram, 0x4d8d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d8d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4d8d1c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d8d1c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000001d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d8d1c` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4d8d1c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d8d1c` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x3, 8)` | Integer addition |
| 33 | `0x4d8d1c` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 34 | `0x4d8d1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 35 | `0x4d8d20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x4d8d20` | **CBRANCH** | `` | `(ram, 0x4d8d68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d8d20` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x4d8d20` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000c, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x4d8d28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x4d8d28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x4d8d3c` | **LOAD** | `(unique, 0x10000145, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 42 | `0x4d8d3c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d8d3c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000002d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d8d3c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4d8d3c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d8d40` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x10000145, 4), (const, 0x6000000, 4)` | Bitwise AND |
| 47 | `0x4d8d44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x4d8d44` | **CBRANCH** | `` | `(ram, 0x4d8d68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4d8d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x4d8d4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x4d8d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x4d8d60` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d8d60` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000003d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d8d60` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4d8d60` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d8d60` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x3, 8)` | Integer addition |
| 57 | `0x4d8d60` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 58 | `0x4d8d60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 59 | `0x4d8d64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x4d8d64` | **CBRANCH** | `` | `(ram, 0x4d8d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4d8d64` | **INT_RIGHT** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x4d8d64` | **INT_AND** | `(unique, 0x1000000f, 1)` | `(unique, 0x1000000e, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x4d8d6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x4d8d6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x4d8d74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x4d8d74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 14 | 46 | 32 |
| this | (register, 0x4000, 8) | ? | — | 186 | 186 | 0 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 17 | 216 | 199 |
| pVeh | (register, 0x4008, 8) | ? | — | 0 | 183 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8cd8 | — |
| block_1 | BlockNode | B1 | 0x4d8cdc | — |
| block_2 | BlockNode | B2 | 0x4d8d2c | — |
| block_3 | BlockNode | B3 | 0x4d8d48 | — |
| block_4 | BlockNode | B4 | 0x4d8cfc | — |
| block_5 | BlockNode | B5 | 0x4d8d50 | — |
| block_6 | BlockNode | B6 | 0x4d8d70 | — |
| block_7 | BlockNode | B7 | 0x4d8d04 | — |
| block_8 | BlockNode | B8 | 0x4d8d0c | — |
| block_9 | BlockNode | B9 | 0x4d8d68 | — |
| block_10 | BlockNode | B10 | 0x4d8d24 | — |
| stmt_0 | StmtNode | assignment | 0x4d8cd8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4d8cd8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4d8d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4d8ce0 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d8ce0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8ce0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8ce0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8ce0 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cd, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4d8ce8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8ce8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d8ce8 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x4d8cec | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8cec | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4d8cf0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d8cf0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d8cf0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d8cf0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d8cf0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d8cf0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d8cf0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d8cf0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000149, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d8cf0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000151, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d8cf4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x26, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4d8cf8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d8d2c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d8cfc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x25, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4d8d00 | 24 |
| expr_49 | ExprNode | None (ram, 0x4d8d50, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d8d04 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4d8d08 | 26 |
| expr_53 | ExprNode | None (ram, 0x4d8d68, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4d8d1c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d8d1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d8d1c | 29 |
| expr_59 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000001d, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d8d1c | 30 |
| expr_61 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x4d8d1c | 31 |
| expr_63 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0xd0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d8d1c | 32 |
| expr_65 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d8d1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8d1c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000171, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d8d20 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000d, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4d8d20 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d8d68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8d20 | 37 |
| expr_75 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8d20 | 38 |
| expr_77 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x1000000c, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | return | 0x4d8d28 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d8d28 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4d8d3c | 41 |
| expr_83 | ExprNode | (unique, 0x10000145, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d8d3c | 42 |
| expr_85 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d8d3c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000002d, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d8d3c | 44 |
| expr_89 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000a5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x4d8d3c | 45 |
| expr_91 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0xd0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8d40 | 46 |
| expr_93 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000145, 4), (const, 0x6000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8d44 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000010, 1), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4d8d44 | 48 |
| expr_97 | ExprNode | None (ram, 0x4d8d68, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | return | 0x4d8d4c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d8d4c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4d8d60 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8d60 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8d60 | 53 |
| expr_107 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000003d, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8d60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000125, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x4d8d60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0xd0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8d60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d8d60 | 57 |
| expr_115 | ExprNode | (unique, 0x10000159, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d8d60 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d8d64 | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000f, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x4d8d64 | 60 |
| expr_121 | ExprNode | None (ram, 0x4d8d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d8d64 | 61 |
| expr_123 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d8d64 | 62 |
| expr_125 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x1000000e, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | return | 0x4d8d6c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d8d6c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | return | 0x4d8d74 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d8d74 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8cd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4d8cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x4d8d68, 1) |  | (ram, 0x4d8d68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4d8ce0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x4d8ce0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x4d8ce0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4d8ce0 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d8ce0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cd, 8), (const, 0x32, 8) | inferred |
| 7 | 0x4d8ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4d8ce8 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x4d8ce8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4d8cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x4d8cec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 12 | 0x4d8cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x4d8cf0 | (unique, 0x100000dd, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 14 | 0x4d8cf0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x30, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4d8cf0 | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (const, 0x2, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (const, 0x2, 8) | exact |
| 16 | 0x4d8cf0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x4d8cf0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x4d8cf0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x4d8cf0 | (unique, 0x10000149, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x10000149, 8) | (unique, 0x100000e5, 8) | inferred |
| 20 | 0x4d8cf0 | (unique, 0xbc00, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000151, 8) | inferred |
| 21 | 0x4d8cf4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x26, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x26, 1) | inferred |
| 22 | 0x4d8cf8 | if ((register, 0x108, 1)) goto (ram, 0x4d8d2c, 1) |  | (ram, 0x4d8d2c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4d8cfc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x25, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x25, 1) | inferred |
| 24 | 0x4d8d00 | if ((register, 0x108, 1)) goto (ram, 0x4d8d50, 1) |  | (ram, 0x4d8d50, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4d8d04 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x24, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 26 | 0x4d8d08 | if ((register, 0x108, 1)) goto (ram, 0x4d8d68, 1) |  | (ram, 0x4d8d68, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4d8d1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4d8d1c | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 29 | 0x4d8d1c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x14, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000001d, 8), (const, 0x14, 8) | inferred |
| 30 | 0x4d8d1c | (unique, 0x100000f5, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 31 | 0x4d8d1c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xd0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0xd0, 8) | inferred |
| 32 | 0x4d8d1c | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (const, 0x3, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x3, 8) | exact |
| 33 | 0x4d8d1c | (unique, 0x10000169, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000fd, 8) | inferred |
| 34 | 0x4d8d1c | (unique, 0xbc00, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000171, 8) | inferred |
| 35 | 0x4d8d20 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000d, 1), (const, 0x0, 1) | inferred |
| 36 | 0x4d8d20 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d8d68, 1) |  | (ram, 0x4d8d68, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x4d8d20 | (unique, 0x1000000c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 38 | 0x4d8d20 | (unique, 0x1000000d, 1) = int_and((unique, 0x1000000c, 1), (const, 0x1, 1)) | (unique, 0x1000000d, 1) | (unique, 0x1000000c, 1), (const, 0x1, 1) | inferred |
| 39 | 0x4d8d28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x4d8d28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x4d8d3c | (unique, 0x10000145, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000145, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 42 | 0x4d8d3c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 43 | 0x4d8d3c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x14, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000002d, 8), (const, 0x14, 8) | inferred |
| 44 | 0x4d8d3c | (unique, 0x1000010d, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000a5, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 45 | 0x4d8d3c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0xd0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0xd0, 8) | inferred |
| 46 | 0x4d8d40 | (unique, 0x10000010, 1) = int_and((unique, 0x10000145, 4), (const, 0x6000000, 4)) | (unique, 0x10000010, 1) | (unique, 0x10000145, 4), (const, 0x6000000, 4) | inferred |
| 47 | 0x4d8d44 | (unique, 0x31300, 1) = int_equal((unique, 0x10000010, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000010, 1), (const, 0x0, 4) | inferred |
| 48 | 0x4d8d44 | if ((unique, 0x31300, 1)) goto (ram, 0x4d8d68, 1) |  | (ram, 0x4d8d68, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x4d8d4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x4d8d4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x4d8d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x4d8d60 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 53 | 0x4d8d60 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x14, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000003d, 8), (const, 0x14, 8) | inferred |
| 54 | 0x4d8d60 | (unique, 0x10000125, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x10000125, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 55 | 0x4d8d60 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0xd0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0xd0, 8) | inferred |
| 56 | 0x4d8d60 | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (const, 0x3, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x3, 8) | exact |
| 57 | 0x4d8d60 | (unique, 0x10000159, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x10000159, 8) | (unique, 0x1000012d, 8) | inferred |
| 58 | 0x4d8d60 | (unique, 0xbc00, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8) | inferred |
| 59 | 0x4d8d64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000f, 1), (const, 0x0, 1) | inferred |
| 60 | 0x4d8d64 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d8d70, 1) |  | (ram, 0x4d8d70, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x4d8d64 | (unique, 0x1000000e, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 62 | 0x4d8d64 | (unique, 0x1000000f, 1) = int_and((unique, 0x1000000e, 1), (const, 0x1, 1)) | (unique, 0x1000000f, 1) | (unique, 0x1000000e, 1), (const, 0x1, 1) | inferred |
| 63 | 0x4d8d6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x4d8d6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x4d8d74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x4d8d74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8cd8\n0x4d8cd8"]
    BB1["Block 1\n0x4d8cdc\n0x4d8cf8"]
    BB2["Block 2\n0x4d8d2c\n0x4d8d44"]
    BB3["Block 3\n0x4d8d48\n0x4d8d4c"]
    BB4["Block 4\n0x4d8cfc\n0x4d8d00"]
    BB5["Block 5\n0x4d8d50\n0x4d8d64"]
    BB6["Block 6\n0x4d8d70\n0x4d8d74"]
    BB7["Block 7\n0x4d8d04\n0x4d8d08"]
    BB8["Block 8\n0x4d8d0c\n0x4d8d20"]
    BB9["Block 9\n0x4d8d68\n0x4d8d6c"]
    BB10["Block 10\n0x4d8d24\n0x4d8d28"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8cd8 | 0x4d8cd8 | 0 | 2 |
| 1 | 0x4d8cdc | 0x4d8cf8 | 1 | 2 |
| 2 | 0x4d8d2c | 0x4d8d44 | 1 | 2 |
| 3 | 0x4d8d48 | 0x4d8d4c | 1 | 0 |
| 4 | 0x4d8cfc | 0x4d8d00 | 1 | 2 |
| 5 | 0x4d8d50 | 0x4d8d64 | 1 | 2 |
| 6 | 0x4d8d70 | 0x4d8d74 | 1 | 0 |
| 7 | 0x4d8d04 | 0x4d8d08 | 1 | 2 |
| 8 | 0x4d8d0c | 0x4d8d20 | 1 | 2 |
| 9 | 0x4d8d68 | 0x4d8d6c | 5 | 0 |
| 10 | 0x4d8d24 | 0x4d8d28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8cd8\n0x4d8cdb"]
    BB1["Block 1\n0x4d8cdc\n0x4d8cfb"]
    BB2["Block 2\n0x4d8cfc\n0x4d8d03"]
    BB3["Block 3\n0x4d8d04\n0x4d8d0b"]
    BB4["Block 4\n0x4d8d0c\n0x4d8d23"]
    BB5["Block 5\n0x4d8d24\n0x4d8d2b"]
    BB6["Block 6\n0x4d8d2c\n0x4d8d47"]
    BB7["Block 7\n0x4d8d48\n0x4d8d4f"]
    BB8["Block 8\n0x4d8d50\n0x4d8d67"]
    BB9["Block 9\n0x4d8d68\n0x4d8d6f"]
    BB10["Block 10\n0x4d8d70\n0x4d8d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8cd8 | 0x4d8cdb | 1 |
| 1 | 0x4d8cdc | 0x4d8cfb | 8 |
| 2 | 0x4d8cfc | 0x4d8d03 | 2 |
| 3 | 0x4d8d04 | 0x4d8d0b | 2 |
| 4 | 0x4d8d0c | 0x4d8d23 | 6 |
| 5 | 0x4d8d24 | 0x4d8d2b | 2 |
| 6 | 0x4d8d2c | 0x4d8d47 | 7 |
| 7 | 0x4d8d48 | 0x4d8d4f | 2 |
| 8 | 0x4d8d50 | 0x4d8d67 | 6 |
| 9 | 0x4d8d68 | 0x4d8d6f | 2 |
| 10 | 0x4d8d70 | 0x4d8d77 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872000` | — | — | INDIRECTION | No | Yes |
| `0x8b60b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4d8d68` | CGarage::RightModTypeForThisGarage | CGarage::RightModTypeForThisGarage | CGarage | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

