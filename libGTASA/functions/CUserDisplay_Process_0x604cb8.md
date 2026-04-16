# Function: `Process`

> **Qualified Name:** `CUserDisplay::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604cb8` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CUserDisplay` |
| **Class** | `CUserDisplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x604cb8` .. `0x604d57` |

## Function Metadata

**Comment:**

user.cpp:291
DWARF DIE: ab738e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604cb8
 * Qualified namespace: CUserDisplay
 * Class / struct (namespace): CUserDisplay
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x604a40 | CPlaceName
 * CALLEE: Process @ 0x31fec0 | COnscreenTimer
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetVehicleName @ 0x31d980 | CHud
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* user.cpp:291
   DWARF DIE: ab738e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CUserDisplay::Process(void)

{
  GxtChar *pVehName;
  
  CPlaceName::Process(&PlaceName);
  COnscreenTimer::Process(&OnscnTimer);
                    /* Begin: inline void Process(CCurrentVehicle * this) */
  if ((((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0)
  {
    CurrentVehicle.pCurrentVehicle = (CVehicle *)0x0;
  }
  else {
    CurrentVehicle.pCurrentVehicle =
         ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline void Display(CCurrentVehicle * this)
                       Unresolved local var: char * AsciiDisplayName@[???]
                       Unresolved local var: GxtChar * DisplayName@[???] */
    if (CurrentVehicle.pCurrentVehicle != (CVehicle *)0x0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pVehName = CText::Get(&TheText,CModelInfo::ms_modelInfoPtrs
                                     [((CurrentVehicle.pCurrentVehicle)->super_CPhysical).
                                      super_CEntity.m_nModelIndex][1].m_modelName + 0xe);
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
| 0 | `0x604cc8` | **CALL** | `` | `(ram, 0x604a40, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 1 | `0x604cc8` | **INDIRECT** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x604cc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x604cc8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xcdc5c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x604cd4` | **CALL** | `` | `(ram, 0x31fec0, 8), (unique, 0x10000047, 8)` | Direct function call |
| 5 | `0x604cd4` | **INDIRECT** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x604cd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x604cd4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcdc5d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x604ce4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x604cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 10 | `0x604cf4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x604cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x604cf4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x604cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x604cf8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x604cf8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000af, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x604cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x604cfc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000035, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x604cfc` | **CBRANCH** | `` | `(ram, 0x604d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x604cfc` | **INT_AND** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x604d08` | **COPY** | `(ram, 0xcdc728, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x604d0c` | **BRANCH** | `` | `(ram, 0x604d4c, 1)` | Unconditional jump to target address |
| 22 | `0x604d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x604d14` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x604d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x604d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x604d20` | **CBRANCH** | `` | `(ram, 0x604d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x604d28` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x604d28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x604d28` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x604d28` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x604d28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000087, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x604d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x604d34` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x604d34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x604d3c` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x604d3c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x604d3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000009f, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x604d40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000057, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x604d40` | **INDIRECT** | `(ram, 0xcdc728, 8)` | `(register, 0x4040, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x604d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x604d40` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x604d48` | **CALL** | `` | `(ram, 0x31d980, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x604d48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x604d48` | **INDIRECT** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x604d48` | **COPY** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8)` | Direct copy/assignment of a value |
| 46 | `0x604d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x604d48` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 48 | `0x604d4c` | **MULTIEQUAL** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x604d54` | **CALL** | `` | `(ram, 0x31d980, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x604d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x604d54` | **INDIRECT** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x604d54` | **COPY** | `(ram, 0xcdc728, 8)` | `(ram, 0xcdc728, 8)` | Direct copy/assignment of a value |
| 53 | `0x604d54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x604d54` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehName | (register, 0x4000, 8) | ? | — | 89 | 97 | 8 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604cb8 | — |
| block_1 | BlockNode | B1 | 0x604d10 | — |
| block_2 | BlockNode | B2 | 0x604d24 | — |
| block_3 | BlockNode | B3 | 0x604d00 | — |
| block_4 | BlockNode | B4 | 0x604d4c | — |
| stmt_0 | StmtNode | call | 0x604cc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x604a40, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604cc8 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x604cc8 | 2 |
| expr_5 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604cc8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xcdc5c0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x604cd4 | 4 |
| expr_9 | ExprNode | None (ram, 0x31fec0, 8), (unique, 0x10000047, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x604cd4 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604cd4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x604cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcdc5d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x604ce4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_18 | StmtNode | load | 0x604cf4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604cf4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x604cf4 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x604cf4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x604cf8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x604cf8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x604cf8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000af, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x604cf8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d7, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x604cfc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000035, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x604cfc | 18 |
| expr_37 | ExprNode | None (ram, 0x604d10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x604cfc | 19 |
| expr_39 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x604d08 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc728, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x604d0c | 21 |
| expr_43 | ExprNode | None (ram, 0x604d4c, 1) | — | — |
| stmt_44 | StmtNode | load | 0x604d14 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x604d14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x604d14 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x708, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x604d20 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x604d20 | 26 |
| expr_53 | ExprNode | None (ram, 0x604d4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x604d28 | 27 |
| expr_55 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x604d28 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x604d28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x604d28 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x604d28 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000087, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | load | 0x604d34 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x604d34 | 33 |
| expr_67 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x604d34 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x604d3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x604d3c | 36 |
| expr_73 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x604d3c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009f, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | call | 0x604d40 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000057, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x604d40 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc728, 8) (register, 0x4040, 8), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x604d40 | 40 |
| expr_81 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x604d40 | 41 |
| expr_83 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_84 | StmtNode | call | 0x604d48 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d980, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | return | 0x604d48 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x604d48 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x604d48 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x604d48 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x604d48 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x604d4c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | call | 0x604d54 | 49 |
| expr_99 | ExprNode | None (ram, 0x31d980, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x604d54 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x604d54 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8), (const, 0x38, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x604d54 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc728, 8) (ram, 0xcdc728, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x604d54 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x38, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x604d54 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604cc8 | (ram, 0x604a40, 8)((unique, 0x1000003f, 8)) |  | (ram, 0x604a40, 8), (unique, 0x1000003f, 8) | inferred |
| 1 | 0x604cc8 | (ram, 0xcdc728, 8) = indirect((ram, 0xcdc728, 8), (const, 0xb, 4)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8), (const, 0xb, 4) | inferred |
| 2 | 0x604cc8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb, 4) | inferred |
| 3 | 0x604cc8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5c0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xcdc5c0, 8) | inferred |
| 4 | 0x604cd4 | (ram, 0x31fec0, 8)((unique, 0x10000047, 8)) |  | (ram, 0x31fec0, 8), (unique, 0x10000047, 8) | inferred |
| 5 | 0x604cd4 | (ram, 0xcdc728, 8) = indirect((ram, 0xcdc728, 8), (const, 0x10, 4)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8), (const, 0x10, 4) | inferred |
| 6 | 0x604cd4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10, 4) | inferred |
| 7 | 0x604cd4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc5d0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcdc5d0, 8) | inferred |
| 8 | 0x604ce4 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 9 | 0x604cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 10 | 0x604cf4 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 11 | 0x604cf4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 12 | 0x604cf4 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x604cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x604cf8 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x604cf8 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x584, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000af, 8), (const, 0x584, 8) | inferred |
| 16 | 0x604cf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d7, 8), (const, 0x1, 8) | inferred |
| 17 | 0x604cfc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000035, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000035, 1), (const, 0x0, 1) | inferred |
| 18 | 0x604cfc | if ((unique, 0x30c00, 1)) goto (ram, 0x604d10, 1) |  | (ram, 0x604d10, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x604cfc | (unique, 0x10000035, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x604d08 | (ram, 0xcdc728, 8) = copy((const, 0x0, 8)) | (ram, 0xcdc728, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x604d0c | branch((ram, 0x604d4c, 1)) |  | (ram, 0x604d4c, 1) | inferred |
| 22 | 0x604d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x604d14 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x604d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x708, 8) | inferred |
| 25 | 0x604d20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x604d20 | if ((unique, 0x31600, 1)) goto (ram, 0x604d4c, 1) |  | (ram, 0x604d4c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x604d28 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x604d28 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 29 | 0x604d28 | (unique, 0x10000067, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x604d28 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 31 | 0x604d28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000087, 8), (const, 0x32, 8) | inferred |
| 32 | 0x604d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x604d34 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 34 | 0x604d34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 35 | 0x604d3c | (unique, 0x10000097, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000097, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 36 | 0x604d3c | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0xc, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0xc, 8) | inferred |
| 37 | 0x604d3c | (unique, 0x23700, 8) = ptradd((unique, 0x1000009f, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009f, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 38 | 0x604d40 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000057, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000057, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x604d40 | (ram, 0xcdc728, 8) = indirect((register, 0x4040, 8), (const, 0x59, 4)) | (ram, 0xcdc728, 8) | (register, 0x4040, 8), (const, 0x59, 4) | inferred |
| 40 | 0x604d40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x59, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x59, 4) | inferred |
| 41 | 0x604d40 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 42 | 0x604d48 | (ram, 0x31d980, 8)((register, 0x4000, 8)) |  | (ram, 0x31d980, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x604d48 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x604d48 | (ram, 0xcdc728, 8) = indirect((ram, 0xcdc728, 8), (const, 0x61, 4)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8), (const, 0x61, 4) | inferred |
| 45 | 0x604d48 | (ram, 0xcdc728, 8) = copy((ram, 0xcdc728, 8)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8) | inferred |
| 46 | 0x604d48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x61, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x61, 4) | inferred |
| 47 | 0x604d48 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 48 | 0x604d4c | (ram, 0xcdc728, 8) = phi((ram, 0xcdc728, 8), (register, 0x4040, 8)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x604d54 | (ram, 0x31d980, 8)((const, 0x0, 8)) |  | (ram, 0x31d980, 8), (const, 0x0, 8) | inferred |
| 50 | 0x604d54 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x604d54 | (ram, 0xcdc728, 8) = indirect((ram, 0xcdc728, 8), (const, 0x38, 4)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8), (const, 0x38, 4) | inferred |
| 52 | 0x604d54 | (ram, 0xcdc728, 8) = copy((ram, 0xcdc728, 8)) | (ram, 0xcdc728, 8) | (ram, 0xcdc728, 8) | inferred |
| 53 | 0x604d54 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38, 4) | inferred |
| 54 | 0x604d54 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x604cb8\n0x604cfc"]
    BB1["Block 1\n0x604d10\n0x604d20"]
    BB2["Block 2\n0x604d24\n0x604d48"]
    BB3["Block 3\n0x604d00\n0x604d0c"]
    BB4["Block 4\n0x604d4c\n0x604d54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604cb8 | 0x604cfc | 0 | 2 |
| 1 | 0x604d10 | 0x604d20 | 1 | 2 |
| 2 | 0x604d24 | 0x604d48 | 1 | 0 |
| 3 | 0x604d00 | 0x604d0c | 1 | 1 |
| 4 | 0x604d4c | 0x604d54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x604cb8\n0x604cff"]
    BB1["Block 1\n0x604d00\n0x604d0f"]
    BB2["Block 2\n0x604d10\n0x604d23"]
    BB3["Block 3\n0x604d24\n0x604d4b"]
    BB4["Block 4\n0x604d4c\n0x604d57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604cb8 | 0x604cff | 18 |
| 1 | 0x604d00 | 0x604d0f | 4 |
| 2 | 0x604d10 | 0x604d23 | 5 |
| 3 | 0x604d24 | 0x604d4b | 10 |
| 4 | 0x604d4c | 0x604d57 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604a40, 8) |
| call_arg | callee: (ram, 0x31fec0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31d980, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Get_callee["Get"]
    Process -->|"call"| Get_callee
    SetVehicleName_callee["SetVehicleName"]
    Process -->|"call"| SetVehicleName_callee
    SetVehicleName_callee["SetVehicleName"]
    Process -->|"call"| SetVehicleName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CUserDisplay` | `0x32dbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CPlaceName` | `0x604a40` | `0x604cc8` | No | No |  |
| `Process` | `COnscreenTimer` | `0x31fec0` | `0x604cd4` | No | Yes | Process |
| `Get` | `CText` | `0x319730` | `0x604d40` | No | Yes | Get |
| `SetVehicleName` | `CHud` | `0x31d980` | `0x604d48` | No | Yes | SetVehicleName |
| `SetVehicleName` | `CHud` | `0x31d980` | `0x604d54` | No | Yes | SetVehicleName |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e98` | — | — | DATA | No | Yes |
| `0x32dbdc` | CUserDisplay::Process | CUserDisplay | COMPUTED_CALL | Yes | Yes |
| `0x879a88` | — | — | INDIRECTION | No | Yes |
| `0x8d4ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CUserDisplay::Process | CUserDisplay | WRITE | Yes | Yes |

## Class Context: `CUserDisplay`

```mermaid
classDiagram
    class CUserDisplay {
        undefined ?
        Init()
        Process()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

