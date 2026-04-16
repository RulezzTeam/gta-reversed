# Function: `IsPedPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69de5c` |
| **Signature** | `bool IsPedPointerValid(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x69de5c` .. `0x69df03` |

## Function Metadata

**Comment:**

Ped.cpp:8491
DWARF DIE: d593c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69de5c
 * Signature: bool IsPedPointerValid(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityPointerValid @ 0x328240 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8491
   DWARF DIE: d593c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsPedPointerValid(CPed *pPed)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  int iVar3;
  
                    /* Begin: inline bool IsPedPointerValid_NotInWorld(CPed * pPed)
                       Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CPed,_CCopPed> * this, CPed * pPtr)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)pPed - (long)CPools::ms_pPedPool->m_aStorage >> 3) * 0x39409d09;
                    /* Begin: inline bool GetIsFree(CPool<CPed,_CCopPed> * this, int32 index) */
  if (((iVar3 < 0) || (CPools::ms_pPedPool->m_nSize <= iVar3)) ||
     ((char)CPools::ms_pPedPool->m_aFlags[iVar3] < '\0')) {
    bVar1 = false;
  }
  else {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
      bVar1 = IsEntityPointerValid((CEntity *)pPed->m_pMyVehicle);
      return bVar1;
    }
    if ((pPed->super_CPhysical).m_listEntryInfo.m_pHead == (CEntryInfoNode *)0x0) {
      pCVar2 = FindPlayerPed(-1);
      bVar1 = pCVar2 == (CPlayerPed *)pPed;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69de88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 1 | `0x69de88` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69de8c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000099, 8), (unique, 0x100000a1, 8)` | Integer subtraction |
| 3 | `0x69de8c` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x69de8c` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 5 | `0x69de90` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 6 | `0x69de94` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000032, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 7 | `0x69de98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x69de98` | **CBRANCH** | `` | `(ram, 0x69ded0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69de98` | **SUBPIECE** | `(unique, 0x10000032, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x69de9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x69de9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69dea4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x69dea4` | **CBRANCH** | `` | `(ram, 0x69ded0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69dea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x69dea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69deac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x69deac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69deac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x69deb0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 20 | `0x69deb0` | **CBRANCH** | `` | `(ram, 0x69ded0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69deb0` | **CAST** | `(unique, 0x100000a9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x69deb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x69deb4` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69deb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69deb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x69deb8` | **CBRANCH** | `` | `(ram, 0x69dee0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69deb8` | **INT_AND** | `(unique, 0x1000003e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x69debc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x69debc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69dec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x69dec0` | **CBRANCH** | `` | `(ram, 0x69dee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69decc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328240, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 33 | `0x69decc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x69decc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 35 | `0x69decc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69decc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 37 | `0x69decc` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x69ded0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x69ded4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x69ded4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x69dedc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x69dedc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 43 | `0x69dedc` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 44 | `0x69dee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 45 | `0x69dee0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69dee0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69dee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69dee4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x69dee4` | **CBRANCH** | `` | `(ram, 0x69def0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x69dee8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x69deec` | **BRANCH** | `` | `(ram, 0x69ded4, 1)` | Unconditional jump to target address |
| 52 | `0x69def4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 53 | `0x69def4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x69def8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000aa, 8)` | Integer equality comparison (==) |
| 55 | `0x69def8` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x69df00` | **BRANCH** | `` | `(ram, 0x69ded4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 272 | 283 | 11 |
| bVar1 | (register, 0x108, 1) | ? | — | 114 | 259 | 145 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 259 | 60 |
| bVar1 | (register, 0x4000, 1) | ? | — | 256 | 259 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 258 | 259 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 88 | 198 | 110 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 109 | 114 | 5 |
| iVar3 | (register, 0x4048, 4) | ? | — | 33 | 56 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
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
| bVar1 | (register, 0x4000, 1) | 0x69ded4 | COPY@0x69dedc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69de5c | — |
| block_1 | BlockNode | B1 | 0x69de9c | — |
| block_2 | BlockNode | B2 | 0x69dea8 | — |
| block_3 | BlockNode | B3 | 0x69ded0 | — |
| block_4 | BlockNode | B4 | 0x69deb4 | — |
| block_5 | BlockNode | B5 | 0x69debc | — |
| block_6 | BlockNode | B6 | 0x69dee0 | — |
| block_7 | BlockNode | B7 | 0x69def0 | — |
| block_8 | BlockNode | B8 | 0x69dee8 | — |
| block_9 | BlockNode | B9 | 0x69ded4 | — |
| block_10 | BlockNode | B10 | 0x69dec4 | — |
| stmt_0 | StmtNode | load | 0x69de88 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69de88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69de8c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69de8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69de8c | 4 |
| expr_9 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69de90 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69de94 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x10000032, 4), (const, 0x39409d09, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69de98 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x69de98 | 8 |
| expr_17 | ExprNode | None (ram, 0x69ded0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x69de98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x69de9c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69de9c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69dea4 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x69dea4 | 13 |
| expr_27 | ExprNode | None (ram, 0x69ded0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69dea8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69dea8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69deac | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69deac | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x69deac | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69deb0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a9, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x69deb0 | 20 |
| expr_41 | ExprNode | None (ram, 0x69ded0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x69deb0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x69deb4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69deb4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69deb4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000059, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69deb8 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x69deb8 | 26 |
| expr_53 | ExprNode | None (ram, 0x69dee0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69deb8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x69debc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69debc | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69dec0 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x69dec0 | 31 |
| expr_63 | ExprNode | None (ram, 0x69dee0, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x69decc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x328240, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_66 | StmtNode | return | 0x69decc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x69decc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x69decc | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69decc | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69decc | 37 |
| expr_75 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69ded0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x69ded4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1), (register,... | — | — |
| stmt_80 | StmtNode | assignment | 0x69ded4 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_82 | StmtNode | return | 0x69dedc | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x69dedc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x69dedc | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x69dee0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69dee0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69dee0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69dee0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0xd8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69dee4 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x69dee4 | 49 |
| expr_99 | ExprNode | None (ram, 0x69def0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x69dee8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x69deec | 51 |
| expr_103 | ExprNode | None (ram, 0x69ded4, 1) | — | — |
| stmt_104 | StmtNode | call | 0x69def4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69def4 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69def8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69def8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x69df00 | 56 |
| expr_113 | ExprNode | None (ram, 0x69ded4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69de88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 1 | 0x69de88 | (unique, 0x10000041, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x69de8c | (register, 0x4048, 8) = (unique, 0x10000099, 8) - (unique, 0x100000a1, 8) | (register, 0x4048, 8) | (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | exact |
| 3 | 0x69de8c | (unique, 0x10000099, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x69de8c | (unique, 0x100000a1, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000a1, 8) | (register, 0x4048, 8) | inferred |
| 5 | 0x69de90 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 6 | 0x69de94 | (register, 0x4048, 4) = int_mult((unique, 0x10000032, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x10000032, 4), (const, 0x39409d09, 4) | inferred |
| 7 | 0x69de98 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 8 | 0x69de98 | if ((unique, 0x30c00, 1)) goto (ram, 0x69ded0, 1) |  | (ram, 0x69ded0, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x69de98 | (unique, 0x10000032, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000032, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 10 | 0x69de9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x69de9c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 12 | 0x69dea4 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x69dea4 | if ((unique, 0x2b00, 1)) goto (ram, 0x69ded0, 1) |  | (ram, 0x69ded0, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x69dea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x69dea8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x69deac | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 17 | 0x69deac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 18 | 0x69deac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x69deb0 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000a9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a9, 1), (const, 0x0, 1) | inferred |
| 20 | 0x69deb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x69ded0, 1) |  | (ram, 0x69ded0, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x69deb0 | (unique, 0x100000a9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000a9, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x69deb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x69deb4 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 24 | 0x69deb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 25 | 0x69deb8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 1), (const, 0x0, 1) | inferred |
| 26 | 0x69deb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x69dee0, 1) |  | (ram, 0x69dee0, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x69deb8 | (unique, 0x1000003e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 28 | 0x69debc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x69debc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 30 | 0x69dec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x69dec0 | if ((unique, 0x31600, 1)) goto (ram, 0x69dee0, 1) |  | (ram, 0x69dee0, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x69decc | (register, 0x4000, 1) = (ram, 0x328240, 8)((unique, 0x100000b2, 8)) | (register, 0x4000, 1) | (ram, 0x328240, 8), (unique, 0x100000b2, 8) | inferred |
| 33 | 0x69decc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x69decc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x69decc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x58, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x58, 4) | inferred |
| 36 | 0x69decc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 37 | 0x69decc | (unique, 0x100000b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x69ded0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x69ded4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x69ded4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 41 | 0x69dedc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x69dedc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x69dedc | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 44 | 0x69dee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 45 | 0x69dee0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x69dee0 | (unique, 0x10000081, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69dee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000071, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0xd8, 8) | inferred |
| 48 | 0x69dee4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x69dee4 | if ((unique, 0x31600, 1)) goto (ram, 0x69def0, 1) |  | (ram, 0x69def0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x69dee8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x69deec | branch((ram, 0x69ded4, 1)) |  | (ram, 0x69ded4, 1) | inferred |
| 52 | 0x69def4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 53 | 0x69def4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6d, 4) | inferred |
| 54 | 0x69def8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100000aa, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000aa, 8) | inferred |
| 55 | 0x69def8 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x69df00 | branch((ram, 0x69ded4, 1)) |  | (ram, 0x69ded4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69de5c\n0x69de98"]
    BB1["Block 1\n0x69de9c\n0x69dea4"]
    BB2["Block 2\n0x69dea8\n0x69deb0"]
    BB3["Block 3\n0x69ded0\n0x69ded0"]
    BB4["Block 4\n0x69deb4\n0x69deb8"]
    BB5["Block 5\n0x69debc\n0x69dec0"]
    BB6["Block 6\n0x69dee0\n0x69dee4"]
    BB7["Block 7\n0x69def0\n0x69df00"]
    BB8["Block 8\n0x69dee8\n0x69deec"]
    BB9["Block 9\n0x69ded4\n0x69dedc"]
    BB10["Block 10\n0x69dec4\n0x69decc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69de5c | 0x69de98 | 0 | 2 |
| 1 | 0x69de9c | 0x69dea4 | 1 | 2 |
| 2 | 0x69dea8 | 0x69deb0 | 1 | 2 |
| 3 | 0x69ded0 | 0x69ded0 | 3 | 1 |
| 4 | 0x69deb4 | 0x69deb8 | 1 | 2 |
| 5 | 0x69debc | 0x69dec0 | 1 | 2 |
| 6 | 0x69dee0 | 0x69dee4 | 2 | 2 |
| 7 | 0x69def0 | 0x69df00 | 1 | 1 |
| 8 | 0x69dee8 | 0x69deec | 1 | 1 |
| 9 | 0x69ded4 | 0x69dedc | 3 | 0 |
| 10 | 0x69dec4 | 0x69decc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69de5c\n0x69de9b"]
    BB1["Block 1\n0x69de9c\n0x69dea7"]
    BB2["Block 2\n0x69dea8\n0x69deb3"]
    BB3["Block 3\n0x69deb4\n0x69debb"]
    BB4["Block 4\n0x69debc\n0x69dec3"]
    BB5["Block 5\n0x69dec4\n0x69decf"]
    BB6["Block 6\n0x69ded0\n0x69ded3"]
    BB7["Block 7\n0x69ded4\n0x69dedf"]
    BB8["Block 8\n0x69dee0\n0x69dee7"]
    BB9["Block 9\n0x69dee8\n0x69deef"]
    BB10["Block 10\n0x69def0\n0x69df03"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB7
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69de5c | 0x69de9b | 16 |
| 1 | 0x69de9c | 0x69dea7 | 3 |
| 2 | 0x69dea8 | 0x69deb3 | 3 |
| 3 | 0x69deb4 | 0x69debb | 2 |
| 4 | 0x69debc | 0x69dec3 | 2 |
| 5 | 0x69dec4 | 0x69decf | 3 |
| 6 | 0x69ded0 | 0x69ded3 | 1 |
| 7 | 0x69ded4 | 0x69dedf | 3 |
| 8 | 0x69dee0 | 0x69dee7 | 2 |
| 9 | 0x69dee8 | 0x69deef | 2 |
| 10 | 0x69def0 | 0x69df03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 5 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328240, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsPedPointerValid["IsPedPointerValid"]
    IsPedPointerValid_caller["IsPedPointerValid"]
    IsPedPointerValid_caller --> IsPedPointerValid
    IsEntityPointerValid_callee["IsEntityPointerValid"]
    IsPedPointerValid -->|"call"| IsEntityPointerValid_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPedPointerValid -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedPointerValid` | `—` | `0x32c050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityPointerValid` | `—` | `0x328240` | `0x69decc` | No | Yes | IsEntityPointerValid |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x69def4` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470d8` | — | — | DATA | No | Yes |
| `0x32c05c` | IsPedPointerValid | — | COMPUTED_CALL | Yes | Yes |
| `0x87cdb0` | — | — | INDIRECTION | No | Yes |
| `0x8e2c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | IsPedPointerValid | — | WRITE | Yes | Yes |
