# Function: `Process`

> **Qualified Name:** `CCurrentVehicle::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604bcc` |
| **Signature** | `void Process(CCurrentVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCurrentVehicle` |
| **Class** | `CCurrentVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x604bcc` .. `0x604c3f` |

## Function Metadata

**Comment:**

user.cpp:224
DWARF DIE: ab5bc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CCurrentVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604bcc
 * Qualified namespace: CCurrentVehicle
 * Class / struct (namespace): CCurrentVehicle
 * Signature: void Process(CCurrentVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetVehicleName @ 0x31d980 | CHud
 * TYPE: CVehicle * | CVehicle
 * TYPE: GxtChar * | GxtChar
 * TYPE: CCurrentVehicle * | CCurrentVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:224
   DWARF DIE: ab5bc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CCurrentVehicle * this) */

void __thiscall CCurrentVehicle::Process(CCurrentVehicle *this)

{
  GxtChar *pVehName;
  CVehicle *pCVar1;
  
                    /* Unresolved local var: CPlayerInfo * pLocalPlayer@[???] */
  if ((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
  {
    this->pCurrentVehicle = (CVehicle *)0x0;
  }
  else {
    pCVar1 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
    this->pCurrentVehicle = pCVar1;
                    /* Begin: inline void Display(CCurrentVehicle * this)
                       Unresolved local var: char * AsciiDisplayName@[???]
                       Unresolved local var: GxtChar * DisplayName@[???] */
    if (pCVar1 != (CVehicle *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pVehName = CText::Get(&TheText,CModelInfo::ms_modelInfoPtrs
                                     [(pCVar1->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                     m_modelName + 0xe);
      CHud::SetVehicleName(pVehName);
      return;
    }
  }
  CHud::SetVehicleName((GxtChar *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604bd8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x604be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 2 | `0x604be8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x604be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x604be8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x604bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x604bec` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x604bec` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000009d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x604bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x604bf0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x604bf0` | **CBRANCH** | `` | `(ram, 0x604bfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x604bf0` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x604bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x604bf4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x604bf4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x604bf8` | **BRANCH** | `` | `(ram, 0x604c38, 1)` | Unconditional jump to target address |
| 16 | `0x604bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x604bfc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x604bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x604c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4040, 8)` | Store value to memory address |
| 20 | `0x604c00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x604c00` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x604c04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x604c04` | **CBRANCH** | `` | `(ram, 0x604c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x604c14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x604c14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x604c14` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x604c14` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x604c14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000075, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x604c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x604c20` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x604c20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x604c28` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x604c28` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x604c28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008d, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x604c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000035, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x604c2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x604c2c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x604c34` | **CALL** | `` | `(ram, 0x31d980, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x604c34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x604c34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x604c34` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 42 | `0x604c38` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x604c3c` | **CALL** | `` | `(ram, 0x31d980, 8), (const, 0x0, 8)` | Direct function call |
| 44 | `0x604c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x604c3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x604c3c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 32 | 134 | 102 |
| pVehName | (register, 0x4000, 8) | ? | — | 66 | 74 | 8 |
| this | (register, 0x4000, 8) | ? | — | 132 | 133 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCurrentVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604bcc | — |
| block_1 | BlockNode | B1 | 0x604bfc | — |
| block_2 | BlockNode | B2 | 0x604c08 | — |
| block_3 | BlockNode | B3 | 0x604bf4 | — |
| block_4 | BlockNode | B4 | 0x604c38 | — |
| stmt_0 | StmtNode | assignment | 0x604bd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | load | 0x604be8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x604be8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x604be8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x604be8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x604bec | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x604bec | 6 |
| expr_13 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x604bec | 7 |
| expr_15 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000009d, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x604bec | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x604bf0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x604bf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x604bfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x604bf0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | store | 0x604bf4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x604bf4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x604bf4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x604bf8 | 15 |
| expr_31 | ExprNode | None (ram, 0x604c38, 1) | — | — |
| stmt_32 | StmtNode | load | 0x604bfc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x604bfc | 17 |
| expr_35 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x604bfc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x708, 8) | — | — |
| stmt_38 | StmtNode | store | 0x604c00 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x604c00 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x22, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x604c00 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x604c04 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x604c04 | 23 |
| expr_47 | ExprNode | None (ram, 0x604c38, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x604c14 | 24 |
| expr_49 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x604c14 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x604c14 | 26 |
| expr_53 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x604c14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x604c14 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000075, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | load | 0x604c20 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x604c20 | 30 |
| expr_61 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x604c20 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x604c28 | 32 |
| expr_65 | ExprNode | (unique, 0x10000085, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x604c28 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x604c28 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008d, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | call | 0x604c2c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000035, 8), (unique, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x604c2c | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x42, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x604c2c | 37 |
| expr_75 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_76 | StmtNode | call | 0x604c34 | 38 |
| expr_77 | ExprNode | None (ram, 0x31d980, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x604c34 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x604c34 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x604c34 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x604c38 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_86 | StmtNode | call | 0x604c3c | 43 |
| expr_87 | ExprNode | None (ram, 0x31d980, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x604c3c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x604c3c | 45 |
| expr_91 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x604c3c | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604bd8 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x604be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 2 | 0x604be8 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x604be8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x604be8 | (unique, 0x1000006d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x604bec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x604bec | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x604bec | (unique, 0x100000c5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x584, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000009d, 8), (const, 0x584, 8) | inferred |
| 8 | 0x604bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x1, 8) | inferred |
| 9 | 0x604bf0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 10 | 0x604bf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x604bfc, 1) |  | (ram, 0x604bfc, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x604bf0 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x604bf4 | *((unique, 0x10000045, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 8) | exact |
| 13 | 0x604bf4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a, 4) | inferred |
| 14 | 0x604bf4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x604bf8 | branch((ram, 0x604c38, 1)) |  | (ram, 0x604c38, 1) | inferred |
| 16 | 0x604bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x604bfc | (unique, 0x100000ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x604bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x708, 8) | inferred |
| 19 | 0x604c00 | *((unique, 0x1000004d, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (register, 0x4040, 8) | exact |
| 20 | 0x604c00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22, 4) | inferred |
| 21 | 0x604c00 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x604c04 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x604c04 | if ((unique, 0x31600, 1)) goto (ram, 0x604c38, 1) |  | (ram, 0x604c38, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x604c14 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x604c14 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x604c14 | (unique, 0x10000055, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x604c14 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 28 | 0x604c14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000075, 8), (const, 0x32, 8) | inferred |
| 29 | 0x604c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x604c20 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 31 | 0x604c20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000025, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x604c28 | (unique, 0x10000085, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000085, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 33 | 0x604c28 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0xc, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0xc, 8) | inferred |
| 34 | 0x604c28 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008d, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008d, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 35 | 0x604c2c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000035, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000035, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x604c2c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x42, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x42, 4) | inferred |
| 37 | 0x604c2c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 38 | 0x604c34 | (ram, 0x31d980, 8)((register, 0x4000, 8)) |  | (ram, 0x31d980, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x604c34 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x604c34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4a, 4) | inferred |
| 41 | 0x604c34 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 42 | 0x604c38 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 43 | 0x604c3c | (ram, 0x31d980, 8)((const, 0x0, 8)) |  | (ram, 0x31d980, 8), (const, 0x0, 8) | inferred |
| 44 | 0x604c3c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x604c3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d, 4) | inferred |
| 46 | 0x604c3c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x604bcc\n0x604bf0"]
    BB1["Block 1\n0x604bfc\n0x604c04"]
    BB2["Block 2\n0x604c08\n0x604c34"]
    BB3["Block 3\n0x604bf4\n0x604bf8"]
    BB4["Block 4\n0x604c38\n0x604c3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604bcc | 0x604bf0 | 0 | 2 |
| 1 | 0x604bfc | 0x604c04 | 1 | 2 |
| 2 | 0x604c08 | 0x604c34 | 1 | 0 |
| 3 | 0x604bf4 | 0x604bf8 | 1 | 1 |
| 4 | 0x604c38 | 0x604c3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x604bcc\n0x604bf3"]
    BB1["Block 1\n0x604bf4\n0x604bfb"]
    BB2["Block 2\n0x604bfc\n0x604c07"]
    BB3["Block 3\n0x604c08\n0x604c37"]
    BB4["Block 4\n0x604c38\n0x604c3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604bcc | 0x604bf3 | 10 |
| 1 | 0x604bf4 | 0x604bfb | 2 |
| 2 | 0x604bfc | 0x604c07 | 3 |
| 3 | 0x604c08 | 0x604c37 | 12 |
| 4 | 0x604c38 | 0x604c3f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCurrentVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d980, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Get_callee["Get"]
    Process -->|"call"| Get_callee
    SetVehicleName_callee["SetVehicleName"]
    Process -->|"call"| SetVehicleName_callee
    SetVehicleName_callee["SetVehicleName"]
    Process -->|"call"| SetVehicleName_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x604c2c` | No | Yes | Get |
| `SetVehicleName` | `CHud` | `0x31d980` | `0x604c34` | No | Yes | SetVehicleName |
| `SetVehicleName` | `CHud` | `0x31d980` | `0x604c3c` | No | Yes | SetVehicleName |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879a70` | — | — | INDIRECTION | No | Yes |
| `0x8d4a80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCurrentVehicle::Process | CCurrentVehicle | DATA | Yes | Yes |

## Class Context: `CCurrentVehicle`

```mermaid
classDiagram
    class CCurrentVehicle {
        CVehicle * pCurrentVehicle
        CCurrentVehicle()
        Init()
        Process()
        Display()
    }
    note "No inheritance relations found"
```

