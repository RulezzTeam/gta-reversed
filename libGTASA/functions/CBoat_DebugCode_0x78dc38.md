# Function: `DebugCode`

> **Qualified Name:** `CBoat::DebugCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78dc38` |
| **Signature** | `void DebugCode(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x78dc38` .. `0x78dce7` |

## Function Metadata

**Comment:**

boat.cpp:789
DWARF DIE: 1111649
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DebugCode(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78dc38
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void DebugCode(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: FillFrameArray @ 0x319d50 | CClumpModelInfo
 * TYPE: CPad * | CPad
 * TYPE: CBoat * | CBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:789
   DWARF DIE: 1111649
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DebugCode(CBoat * this) */

void __thiscall CBoat::DebugCode(CBoat *this)

{
  CBoat *pCVar1;
  CPad *pCVar2;
  
  pCVar1 = (CBoat *)FindPlayerVehicle(-1,false);
                    /* Begin: inline bool DPadLeftJustDown(CPad * this) */
  if ((((pCVar1 == this) &&
       (pCVar2 = CPad::GetPad((uint)this->nPadNum), (pCVar2->NewState).Start == 0)) &&
      (pCVar2 = CPad::GetPad(0), (pCVar2->NewState).DPadLeft != 0)) &&
     ((pCVar2->OldState).DPadLeft == 0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: uint16 nHandlingIndex@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline tHandlingData * GetPointer(cHandlingDataMgr * this, uint8
                       vehicle) */
                    /* Begin: inline void SetupModelNodes(CBoat * this)
                       Begin: lexical_block_2_2_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    (this->super_CVehicle).pHandling =
         mod_HandlingManager.m_aHandlingData +
         *(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                          [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][1].
                          m_pColModel + 2);
    memset(this->m_aBoatNodes,0,0x60);
    CClumpModelInfo::FillFrameArray
              ((RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject,
               this->m_aBoatNodes);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78dc50` | **CALL** | `(unique, 0x10000178, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x78dc50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 2 | `0x78dc54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x78dc58` | **CBRANCH** | `` | `(ram, 0x78dc6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x78dc5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x78dc5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x835, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78dc60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x78dc60` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x78dc64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x78dc64` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78dc64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78dc68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x78dc68` | **CBRANCH** | `` | `(ram, 0x78dc78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x78dc74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x78dc7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x78dc80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x78dc80` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78dc80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000068, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78dc84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 19 | `0x78dc84` | **CBRANCH** | `` | `(ram, 0x78dc6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x78dc88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x78dc88` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78dc88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78dc8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 24 | `0x78dc8c` | **CBRANCH** | `` | `(ram, 0x78dc6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x78dc94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x78dc94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x78dc94` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78dc94` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78dc94` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78dc94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000148, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78dca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78dca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x78dca8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78dca8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x78dcb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x78dcb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x78dcb8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x78dcb8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78dcb8` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x2, 8)` | Integer addition |
| 40 | `0x78dcb8` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 41 | `0x78dcb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 42 | `0x78dcc8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78dcc8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78dcc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x78dccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 46 | `0x78dccc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78dccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78dcd0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 49 | `0x78dcd4` | **LOAD** | `(unique, 0x10000190, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x78dcd4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78dcd4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78dcd4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x78dcd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78dcd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 55 | `0x78dce4` | **CALL** | `` | `(ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x78dce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 40 | 286 | 246 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 64 | 290 | 226 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 29 | 322 | 293 |
| this | (register, 0x4000, 8) | ? | — | 29 | 299 | 270 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78dc38 | — |
| block_1 | BlockNode | B1 | 0x78dc5c | — |
| block_2 | BlockNode | B2 | 0x78dc78 | — |
| block_3 | BlockNode | B3 | 0x78dc88 | — |
| block_4 | BlockNode | B4 | 0x78dc90 | — |
| block_5 | BlockNode | B5 | 0x78dc6c | — |
| stmt_0 | StmtNode | call | 0x78dc50 | 0 |
| expr_1 | ExprNode | (unique, 0x10000178, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x78dc50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x10000178, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78dc54 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x78dc58 | 3 |
| expr_7 | ExprNode | None (ram, 0x78dc6c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x78dc5c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78dc5c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x835, 8) | — | — |
| stmt_12 | StmtNode | call | 0x78dc60 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78dc60 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x78dc64 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78dc64 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78dc64 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000058, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78dc68 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x78dc68 | 12 |
| expr_25 | ExprNode | None (ram, 0x78dc78, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | return | 0x78dc74 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x78dc7c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x78dc80 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78dc80 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78dc80 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000068, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78dc84 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x78dc84 | 19 |
| expr_39 | ExprNode | None (ram, 0x78dc6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x78dc88 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78dc88 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78dc88 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78dc8c | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x78dc8c | 24 |
| expr_49 | ExprNode | None (ram, 0x78dc6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x78dc94 | 25 |
| expr_51 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78dc94 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x78dc94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78dc94 | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x78dc94 | 29 |
| expr_59 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78dc94 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000148, 8), (const, 0x32, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78dca0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_64 | StmtNode | load | 0x78dca8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78dca8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78dca8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x78dcb8 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78dcb8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x78dcb8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78dcb8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78dcb8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78dcb8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000118, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78dcb8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000188, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78dcc8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78dcc8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000040, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78dcc8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_90 | StmtNode | store | 0x78dccc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78dccc | 46 |
| expr_93 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78dccc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b0, 8), (const, 0x4a8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x78dcd0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | load | 0x78dcd4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000190, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78dcd4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78dcd4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78dcd4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78dcd4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78dcd4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x10000190, 8) | — | — |
| stmt_110 | StmtNode | call | 0x78dce4 | 55 |
| expr_111 | ExprNode | None (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | return | 0x78dce4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78dc50 | (unique, 0x10000178, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000178, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x78dc50 | (register, 0x4000, 8) = cast((unique, 0x10000178, 8)) | (register, 0x4000, 8) | (unique, 0x10000178, 8) | inferred |
| 2 | 0x78dc54 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x78dc58 | if ((register, 0x108, 1)) goto (ram, 0x78dc6c, 1) |  | (ram, 0x78dc6c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x78dc5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x78dc5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x835, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x835, 8) | inferred |
| 6 | 0x78dc60 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x78dc60 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x78dc64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x78dc64 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78dc64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000058, 8), (const, 0x18, 8) | inferred |
| 11 | 0x78dc68 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 12 | 0x78dc68 | if ((unique, 0x31500, 1)) goto (ram, 0x78dc78, 1) |  | (ram, 0x78dc78, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x78dc74 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x78dc7c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 15 | 0x78dc80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x78dc80 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x78dc80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000068, 8), (const, 0x14, 8) | inferred |
| 18 | 0x78dc84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 19 | 0x78dc84 | if ((unique, 0x31500, 1)) goto (ram, 0x78dc6c, 1) |  | (ram, 0x78dc6c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x78dc88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x78dc88 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x78dc88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0x14, 8) | inferred |
| 23 | 0x78dc8c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 24 | 0x78dc8c | if ((unique, 0x31300, 1)) goto (ram, 0x78dc6c, 1) |  | (ram, 0x78dc6c, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x78dc94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x78dc94 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 27 | 0x78dc94 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78dc94 | (unique, 0x10000100, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 29 | 0x78dc94 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 30 | 0x78dc94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000148, 8), (const, 0x32, 8) | inferred |
| 31 | 0x78dca0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 32 | 0x78dca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x78dca8 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 34 | 0x78dca8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x78dcb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x78dcb8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x78dcb8 | (unique, 0x10000110, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 38 | 0x78dcb8 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x30, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x30, 8) | inferred |
| 39 | 0x78dcb8 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x2, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x2, 8) | exact |
| 40 | 0x78dcb8 | (unique, 0x10000180, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000118, 8) | inferred |
| 41 | 0x78dcb8 | (unique, 0xbc00, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000188, 8) | inferred |
| 42 | 0x78dcc8 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 43 | 0x78dcc8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x14, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000040, 8), (const, 0x14, 8) | inferred |
| 44 | 0x78dcc8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 45 | 0x78dccc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 46 | 0x78dccc | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x78dccc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b0, 8), (const, 0x4a8, 8) | inferred |
| 48 | 0x78dcd0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 49 | 0x78dcd4 | (unique, 0x10000190, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000190, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x78dcd4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x78dcd4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x78dcd4 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 53 | 0x78dcd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x20, 8) | inferred |
| 54 | 0x78dcd4 | (register, 0x4000, 8) = cast((unique, 0x10000190, 8)) | (register, 0x4000, 8) | (unique, 0x10000190, 8) | inferred |
| 55 | 0x78dce4 | (ram, 0x319d50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x319d50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x78dce4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78dc38\n0x78dc58"]
    BB1["Block 1\n0x78dc5c\n0x78dc68"]
    BB2["Block 2\n0x78dc78\n0x78dc84"]
    BB3["Block 3\n0x78dc88\n0x78dc8c"]
    BB4["Block 4\n0x78dc90\n0x78dce4"]
    BB5["Block 5\n0x78dc6c\n0x78dc74"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78dc38 | 0x78dc58 | 0 | 2 |
| 1 | 0x78dc5c | 0x78dc68 | 1 | 2 |
| 2 | 0x78dc78 | 0x78dc84 | 1 | 2 |
| 3 | 0x78dc88 | 0x78dc8c | 1 | 2 |
| 4 | 0x78dc90 | 0x78dce4 | 1 | 0 |
| 5 | 0x78dc6c | 0x78dc74 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78dc38\n0x78dc5b"]
    BB1["Block 1\n0x78dc5c\n0x78dc6b"]
    BB2["Block 2\n0x78dc6c\n0x78dc77"]
    BB3["Block 3\n0x78dc78\n0x78dc87"]
    BB4["Block 4\n0x78dc88\n0x78dc8f"]
    BB5["Block 5\n0x78dc90\n0x78dce7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78dc38 | 0x78dc5b | 9 |
| 1 | 0x78dc5c | 0x78dc6b | 4 |
| 2 | 0x78dc6c | 0x78dc77 | 3 |
| 3 | 0x78dc78 | 0x78dc87 | 4 |
| 4 | 0x78dc88 | 0x78dc8f | 2 |
| 5 | 0x78dc90 | 0x78dce7 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x319d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DebugCode["DebugCode"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DebugCode -->|"call"| FindPlayerVehicle_callee
    GetPad_callee["GetPad"]
    DebugCode -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    DebugCode -->|"call"| GetPad_callee
    memset_callee["memset"]
    DebugCode -->|"call"| memset_callee
    FillFrameArray_callee["FillFrameArray"]
    DebugCode -->|"call"| FillFrameArray_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x78dc50` | No | Yes | FindPlayerVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x78dc60` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x78dc7c` | No | Yes | GetPad |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x78dcd0` | No | Yes | memset |
| `FillFrameArray` | `CClumpModelInfo` | `0x319d50` | `0x78dce4` | No | Yes | FillFrameArray |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ee8` | — | — | INDIRECTION | No | Yes |
| `0x9043a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBoat::DebugCode | CBoat | WRITE | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
