# Function: `CTaskComplexKillCriminal`

> **Qualified Name:** `CTaskComplexKillCriminal::CTaskComplexKillCriminal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a70c` |
| **Signature** | `void CTaskComplexKillCriminal(CTaskComplexKillCriminal * this, CPed * pCriminal, bool bRandomise)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x75a70c` .. `0x75a7cf` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1335
DWARF DIE: 104f051
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillCriminal(CTaskComplexKillCriminal * this, CPed * pCriminal, bool bRandomise)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a70c
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: void CTaskComplexKillCriminal(CTaskComplexKillCriminal * this, CPed * pCriminal, bool bRandomise)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * * | CPed
 * TYPE: bool | bool
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1335
   DWARF DIE: 104f051
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillCriminal(CTaskComplexKillCriminal * this, CPed *
   pCriminal, bool bRandomise) */

void __thiscall
CTaskComplexKillCriminal::CTaskComplexKillCriminal
          (CTaskComplexKillCriminal *this,CPed *pCriminal,bool bRandomise)

{
  uint uVar1;
  bool bVar2;
  CPed *this_00;
  CPed **ppAddress;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillCriminal_0093aed8;
  ppAddress = &this->m_pCriminal;
  *ppAddress = pCriminal;
  this->m_pCopPed = (CCopPed *)0x0;
  this->m_timeToGetOutOfCar = 3.0;
  this->m_bRandomise = bRandomise;
  this->m_bIAmFinished = false;
  this->m_bCantGetInCar = false;
  this->m_bSetUp = false;
  if (pCriminal != (CPed *)0x0) {
    bVar2 = CPed::IsPlayer(pCriminal);
    if (!bVar2) {
      this_00 = *ppAddress;
      uVar1 = this_00->m_nPedType;
      if ((((0x13 < uVar1) || ((1 << (ulong)(uVar1 & 0x1f) & 0xc0040U) == 0)) && ((int)uVar1 < 0x18)
          ) && (this_00->CharCreatedBy != '\x02')) {
        CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
        return;
      }
    }
    *ppAddress = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a728` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 1 | `0x75a728` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75a740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000a3, 8)` | Store value to memory address |
| 3 | `0x75a740` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x93aed8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75a740` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75a740` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75a740` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75a740` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x75a744` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x75a744` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75a748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x75a748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75a74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 13 | `0x75a74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75a750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 15 | `0x75a750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75a754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x75a754` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75a754` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75a754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x75a758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x75a758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75a75c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x75a75c` | **CBRANCH** | `` | `(ram, 0x75a798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x75a764` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x75a768` | **CBRANCH** | `` | `(ram, 0x75a794, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 26 | `0x75a768` | **BOOL_NEGATE** | `(unique, 0x10000028, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x75a76c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 28 | `0x75a770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x75a770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75a778` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x75a778` | **CBRANCH** | `` | `(ram, 0x75a7a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x75a784` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 33 | `0x75a784` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x75a784` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 35 | `0x75a78c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 36 | `0x75a790` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x75a790` | **CBRANCH** | `` | `(ram, 0x75a7a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x75a794` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x75a7a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x75a7ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000ab, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 41 | `0x75a7ac` | **CBRANCH** | `` | `(ram, 0x75a794, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x75a7ac` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 43 | `0x75a7b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x75a7b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75a7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 46 | `0x75a7b8` | **CBRANCH** | `` | `(ram, 0x75a794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x75a7cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000af, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 48 | `0x75a7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x75a7cc` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x75a7cc` | **CAST** | `(unique, 0x100000b7, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x4098, 8) | ? | — | 47 | 396 | 349 |
| pCriminal | (register, 0x4008, 8) | ? | — | 47 | 68 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 75 | 395 | 320 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 374 | 306 |
| bRandomise | (register, 0x4010, 1) | ? | — | 55 | 55 | 0 |
| this | (register, 0x4000, 8) | ? | — | 378 | 392 | 14 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 77 | 394 | 317 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCriminal | CPed * | 1 |
| bRandomise | bool | 1 |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a70c | — |
| block_1 | BlockNode | B1 | 0x75a760 | — |
| block_2 | BlockNode | B2 | 0x75a76c | — |
| block_3 | BlockNode | B3 | 0x75a77c | — |
| block_4 | BlockNode | B4 | 0x75a7a8 | — |
| block_5 | BlockNode | B5 | 0x75a7b0 | — |
| block_6 | BlockNode | B6 | 0x75a7bc | — |
| block_7 | BlockNode | B7 | 0x75a794 | — |
| block_8 | BlockNode | B8 | 0x75a798 | — |
| stmt_0 | StmtNode | call | 0x75a728 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75a728 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75a740 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75a740 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x93aed8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75a740 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75a740 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75a740 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75a740 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x75a744 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75a744 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75a748 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75a748 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x75a74c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75a74c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | store | 0x75a750 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75a750 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x75a754 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75a754 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75a754 | 18 |
| expr_37 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_38 | StmtNode | store | 0x75a754 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x75a758 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x75a758 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75a75c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x75a75c | 23 |
| expr_47 | ExprNode | None (ram, 0x75a798, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x75a764 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x75a768 | 25 |
| expr_51 | ExprNode | None (ram, 0x75a794, 1), (unique, 0x10000028, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x75a768 | 26 |
| expr_53 | ExprNode | (unique, 0x10000028, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | load | 0x75a76c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | load | 0x75a770 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75a770 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75a778 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (const, 0x13, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x75a778 | 31 |
| expr_63 | ExprNode | None (ram, 0x75a7a8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x75a784 | 32 |
| expr_65 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x75a784 | 33 |
| expr_67 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x75a784 | 34 |
| expr_69 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a78c | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75a790 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x75a790 | 37 |
| expr_75 | ExprNode | None (ram, 0x75a7a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x75a794 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x75a7a4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75a7ac | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000ab, 4), (const, 0x18, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x75a7ac | 41 |
| expr_83 | ExprNode | None (ram, 0x75a794, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x75a7ac | 42 |
| expr_85 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x75a7b0 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75a7b0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75a7b4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x75a7b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x75a794, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x75a7cc | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_96 | StmtNode | return | 0x75a7cc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75a7cc | 49 |
| expr_99 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75a7cc | 50 |
| expr_101 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4098, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a728 | (ram, 0x329ba0, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000009b, 8) | inferred |
| 1 | 0x75a728 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75a740 | *((unique, 0x10000083, 8)) = (unique, 0x100000a3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000a3, 8) | exact |
| 3 | 0x75a740 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x93aed8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x93aed8, 8) | inferred |
| 4 | 0x75a740 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x75a740 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75a740 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75a740 | (unique, 0x100000a3, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x75a744 | *((register, 0x4098, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4008, 8) | exact |
| 9 | 0x75a744 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x75a748 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x75a748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x75a74c | *((unique, 0xc000, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | exact |
| 13 | 0x75a74c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x75a750 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 15 | 0x75a750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x75a754 | *((unique, 0x1000008b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | exact |
| 17 | 0x75a754 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 18 | 0x75a754 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 19 | 0x75a754 | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 20 | 0x75a758 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x75a758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 22 | 0x75a75c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75a75c | if ((unique, 0x31600, 1)) goto (ram, 0x75a798, 1) |  | (ram, 0x75a798, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x75a764 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x75a768 | if ((unique, 0x10000028, 1)) goto (ram, 0x75a794, 1) |  | (ram, 0x75a794, 1), (unique, 0x10000028, 1) | inferred |
| 26 | 0x75a768 | (unique, 0x10000028, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000028, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x75a76c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 28 | 0x75a770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x75a770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 30 | 0x75a778 | (unique, 0x1d00, 1) = int_less((const, 0x13, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x13, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x75a778 | if ((unique, 0x1d00, 1)) goto (ram, 0x75a7a8, 1) |  | (ram, 0x75a7a8, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x75a784 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x75a784 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 34 | 0x75a784 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 35 | 0x75a78c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 36 | 0x75a790 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 37 | 0x75a790 | if ((unique, 0x31500, 1)) goto (ram, 0x75a7a8, 1) |  | (ram, 0x75a7a8, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x75a794 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 39 | 0x75a7a4 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x75a7ac | (unique, 0x2800, 1) = int_sless((unique, 0x100000ab, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (unique, 0x100000ab, 4), (const, 0x18, 4) | inferred |
| 41 | 0x75a7ac | if ((unique, 0x2800, 1)) goto (ram, 0x75a794, 1) |  | (ram, 0x75a794, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x75a7ac | (unique, 0x100000ab, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x75a7b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x75a7b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 45 | 0x75a7b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 46 | 0x75a7b8 | if ((register, 0x108, 1)) goto (ram, 0x75a794, 1) |  | (ram, 0x75a794, 1), (register, 0x108, 1) | inferred |
| 47 | 0x75a7cc | (ram, 0x325aa0, 8)((unique, 0x100000af, 8), (unique, 0x100000b7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000af, 8), (unique, 0x100000b7, 8) | inferred |
| 48 | 0x75a7cc | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x75a7cc | (unique, 0x100000af, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x75a7cc | (unique, 0x100000b7, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000b7, 8) | (register, 0x4098, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x75a70c\n0x75a75c"]
    BB1["Block 1\n0x75a760\n0x75a768"]
    BB2["Block 2\n0x75a76c\n0x75a778"]
    BB3["Block 3\n0x75a77c\n0x75a790"]
    BB4["Block 4\n0x75a7a8\n0x75a7ac"]
    BB5["Block 5\n0x75a7b0\n0x75a7b8"]
    BB6["Block 6\n0x75a7bc\n0x75a7cc"]
    BB7["Block 7\n0x75a794\n0x75a794"]
    BB8["Block 8\n0x75a798\n0x75a7a4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a70c | 0x75a75c | 0 | 2 |
| 1 | 0x75a760 | 0x75a768 | 1 | 2 |
| 2 | 0x75a76c | 0x75a778 | 1 | 2 |
| 3 | 0x75a77c | 0x75a790 | 1 | 2 |
| 4 | 0x75a7a8 | 0x75a7ac | 2 | 2 |
| 5 | 0x75a7b0 | 0x75a7b8 | 1 | 2 |
| 6 | 0x75a7bc | 0x75a7cc | 1 | 0 |
| 7 | 0x75a794 | 0x75a794 | 4 | 1 |
| 8 | 0x75a798 | 0x75a7a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x75a70c\n0x75a75f"]
    BB1["Block 1\n0x75a760\n0x75a76b"]
    BB2["Block 2\n0x75a76c\n0x75a77b"]
    BB3["Block 3\n0x75a77c\n0x75a793"]
    BB4["Block 4\n0x75a794\n0x75a797"]
    BB5["Block 5\n0x75a798\n0x75a7a7"]
    BB6["Block 6\n0x75a7a8\n0x75a7af"]
    BB7["Block 7\n0x75a7b0\n0x75a7bb"]
    BB8["Block 8\n0x75a7bc\n0x75a7cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a70c | 0x75a75f | 21 |
| 1 | 0x75a760 | 0x75a76b | 3 |
| 2 | 0x75a76c | 0x75a77b | 4 |
| 3 | 0x75a77c | 0x75a793 | 6 |
| 4 | 0x75a794 | 0x75a797 | 1 |
| 5 | 0x75a798 | 0x75a7a7 | 4 |
| 6 | 0x75a7a8 | 0x75a7af | 2 |
| 7 | 0x75a7b0 | 0x75a7bb | 3 |
| 8 | 0x75a7bc | 0x75a7cf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCriminal | CPed * |
| parameter | bRandomise | bool |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillCriminal["CTaskComplexKillCriminal"]
    CTaskComplexKillCriminal_caller["CTaskComplexKillCriminal"]
    CTaskComplexKillCriminal_caller --> CTaskComplexKillCriminal
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillCriminal -->|"call"| CTaskComplex_callee
    IsPlayer_callee["IsPlayer"]
    CTaskComplexKillCriminal -->|"call"| IsPlayer_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillCriminal -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75a728` | No | Yes | CTaskComplex |
| `IsPlayer` | `CPed` | `0x328750` | `0x75a764` | No | Yes | IsPlayer |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75a7cc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e780` | — | — | DATA | No | Yes |
| `0x31adac` | CTaskComplexKillCriminal::CTaskComplexKillCriminal | CTaskComplexKillCriminal | COMPUTED_CALL | Yes | Yes |
| `0x883d98` | — | — | INDIRECTION | No | Yes |
| `0x8ff830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillCriminal::CTaskComplexKillCriminal | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
