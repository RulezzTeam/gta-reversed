# Function: `GetSirenState`

> **Qualified Name:** `CAEVehicleAudioEntity::GetSirenState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595394` |
| **Signature** | `void GetSirenState(CAEVehicleAudioEntity * this, Bool8 * pbSirenOn, Bool8 * pbFastSirenOn, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x595394` .. `0x5953fb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8609
DWARF DIE: 91d0a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetSirenState(CAEVehicleAudioEntity * this, Bool8 * pbSirenOn, Bool8 * pbFastSirenOn, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x595394
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void GetSirenState(CAEVehicleAudioEntity * this, Bool8 * pbSirenOn, Bool8 * pbFastSirenOn, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: Bool8 * | Bool8
 * TYPE: cVehicleParams * | cVehicleParams
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:8609
   DWARF DIE: 91d0a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetSirenState(CAEVehicleAudioEntity * this, Bool8 * pbSirenOn,
   Bool8 * pbFastSirenOn, cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::GetSirenState
          (CAEVehicleAudioEntity *this,Bool8 *pbSirenOn,Bool8 *pbFastSirenOn,
          cVehicleParams *VehicleParams)

{
  CVehicle *pCVar1;
  
  if (((this->m_bWreckedVehicle == '\0') && (this->m_bUsesSiren != '\0')) &&
     ((char)(VehicleParams->pVehicle->m_nVehicleFlags).field_0x5 < '\0')) {
    *pbSirenOn = '\x01';
    pCVar1 = VehicleParams->pVehicle;
    if (((byte)(pCVar1->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x20) {
      if ((pCVar1->m_cHorn != 0) && ((pCVar1->super_CPhysical).super_CEntity.m_nModelIndex != 0x1a7)
         ) {
        *pbFastSirenOn = '\x01';
        return;
      }
      *pbFastSirenOn = '\0';
      return;
    }
  }
  *pbSirenOn = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x595394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x595394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x595398` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x595398` | **CBRANCH** | `` | `(ram, 0x5953a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59539c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x5953a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x5953a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5953a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5953a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5953a8` | **CBRANCH** | `` | `(ram, 0x59539c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5953ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5953ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5953b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5953b0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5953b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000026, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5953b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 16 | `0x5953b4` | **CBRANCH** | `` | `(ram, 0x59539c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5953b4` | **CAST** | `(unique, 0x1000009e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x5953bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x5953c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x5953c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5953c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x5953c4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5953c4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5953c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5953c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000009f, 1), (const, 0xf8, 1)` | Bitwise AND |
| 26 | `0x5953c8` | **CAST** | `(unique, 0x1000009f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x5953cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 28 | `0x5953d0` | **CBRANCH** | `` | `(ram, 0x59539c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5953d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5953d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5953d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x5953d8` | **CBRANCH** | `` | `(ram, 0x5953e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5953dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x5953dc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5953dc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5953dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5953e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a7, 2)` | Integer inequality comparison (!=) |
| 38 | `0x5953e4` | **CBRANCH** | `` | `(ram, 0x5953f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5953e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x5953ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x5953f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x5953f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 152 | 153 | 1 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 31 | 161 | 130 |
| pbSirenOn | (register, 0x4008, 8) | ? | — | 8 | 29 | 21 |
| VehicleParams | (register, 0x4018, 8) | ? | — | 154 | 157 | 3 |
| pbFastSirenOn | (register, 0x4010, 8) | ? | — | 71 | 77 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| pbSirenOn | Bool8 * | 1 |
| VehicleParams | cVehicleParams * | 1 |
| pbFastSirenOn | Bool8 * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x595394 | — |
| block_1 | BlockNode | B1 | 0x5953a4 | — |
| block_2 | BlockNode | B2 | 0x5953ac | — |
| block_3 | BlockNode | B3 | 0x5953b8 | — |
| block_4 | BlockNode | B4 | 0x5953d4 | — |
| block_5 | BlockNode | B5 | 0x5953dc | — |
| block_6 | BlockNode | B6 | 0x5953f0 | — |
| block_7 | BlockNode | B7 | 0x5953e8 | — |
| block_8 | BlockNode | B8 | 0x59539c | — |
| stmt_0 | StmtNode | load | 0x595394 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x595394 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x595398 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x595398 | 3 |
| expr_7 | ExprNode | None (ram, 0x5953a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x59539c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | return | 0x5953a0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5953a4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5953a4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5953a8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5953a8 | 9 |
| expr_19 | ExprNode | None (ram, 0x59539c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5953ac | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5953ac | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5953b0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5953b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5953b0 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000026, 8), (const, 0x5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5953b4 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009e, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5953b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x59539c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5953b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | store | 0x5953bc | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5953c0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5953c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5953c4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5953c4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5953c4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5953c4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x5a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5953c8 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000009f, 1), (const, 0xf8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5953c8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5953cc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x5953d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x59539c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5953d4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5953d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6a4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5953d8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5953d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5953e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5953dc | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5953dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000056, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5953dc | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5953dc | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007e, 8), (const, 0x32, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5953e0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1a7, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x5953e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x5953f0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5953e8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | return | 0x5953ec | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5953f4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x5953f8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x595394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x595394 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 2 | 0x595398 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x595398 | if ((unique, 0x31500, 1)) goto (ram, 0x5953a4, 1) |  | (ram, 0x5953a4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59539c | *((register, 0x4008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 1) | exact |
| 5 | 0x5953a0 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x5953a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5953a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 8 | 0x5953a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5953a8 | if ((unique, 0x31500, 1)) goto (ram, 0x59539c, 1) |  | (ram, 0x59539c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5953ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5953ac | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5953b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5953b0 | (unique, 0x10000026, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 14 | 0x5953b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000026, 8), (const, 0x5, 8) | inferred |
| 15 | 0x5953b4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000009e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009e, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5953b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x59539c, 1) |  | (ram, 0x59539c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x5953b4 | (unique, 0x1000009e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000009e, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x5953bc | *((register, 0x4008, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x1, 1) | exact |
| 19 | 0x5953c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x5953c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4018, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5953c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x5953c4 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5953c4 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5953c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x5a, 8) | inferred |
| 25 | 0x5953c8 | (unique, 0x24300, 1) = int_and((unique, 0x1000009f, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000009f, 1), (const, 0xf8, 1) | inferred |
| 26 | 0x5953c8 | (unique, 0x1000009f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000009f, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x5953cc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 28 | 0x5953d0 | if ((register, 0x108, 1)) goto (ram, 0x59539c, 1) |  | (ram, 0x59539c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5953d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5953d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6a4, 8) | inferred |
| 31 | 0x5953d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5953d8 | if ((unique, 0x31500, 1)) goto (ram, 0x5953e8, 1) |  | (ram, 0x5953e8, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x5953dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x5953dc | (unique, 0x10000056, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5953dc | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5953dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007e, 8), (const, 0x32, 8) | inferred |
| 37 | 0x5953e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1a7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1a7, 2) | inferred |
| 38 | 0x5953e4 | if ((register, 0x108, 1)) goto (ram, 0x5953f0, 1) |  | (ram, 0x5953f0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x5953e8 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 40 | 0x5953ec | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x5953f4 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 42 | 0x5953f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x595394\n0x595398"]
    BB1["Block 1\n0x5953a4\n0x5953a8"]
    BB2["Block 2\n0x5953ac\n0x5953b4"]
    BB3["Block 3\n0x5953b8\n0x5953d0"]
    BB4["Block 4\n0x5953d4\n0x5953d8"]
    BB5["Block 5\n0x5953dc\n0x5953e4"]
    BB6["Block 6\n0x5953f0\n0x5953f8"]
    BB7["Block 7\n0x5953e8\n0x5953ec"]
    BB8["Block 8\n0x59539c\n0x5953a0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595394 | 0x595398 | 0 | 2 |
| 1 | 0x5953a4 | 0x5953a8 | 1 | 2 |
| 2 | 0x5953ac | 0x5953b4 | 1 | 2 |
| 3 | 0x5953b8 | 0x5953d0 | 1 | 2 |
| 4 | 0x5953d4 | 0x5953d8 | 1 | 2 |
| 5 | 0x5953dc | 0x5953e4 | 1 | 2 |
| 6 | 0x5953f0 | 0x5953f8 | 1 | 0 |
| 7 | 0x5953e8 | 0x5953ec | 2 | 0 |
| 8 | 0x59539c | 0x5953a0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x595394\n0x59539b"]
    BB1["Block 1\n0x59539c\n0x5953a3"]
    BB2["Block 2\n0x5953a4\n0x5953ab"]
    BB3["Block 3\n0x5953ac\n0x5953b7"]
    BB4["Block 4\n0x5953b8\n0x5953d3"]
    BB5["Block 5\n0x5953d4\n0x5953db"]
    BB6["Block 6\n0x5953dc\n0x5953e7"]
    BB7["Block 7\n0x5953e8\n0x5953ef"]
    BB8["Block 8\n0x5953f0\n0x5953fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x595394 | 0x59539b | 2 |
| 1 | 0x59539c | 0x5953a3 | 2 |
| 2 | 0x5953a4 | 0x5953ab | 2 |
| 3 | 0x5953ac | 0x5953b7 | 3 |
| 4 | 0x5953b8 | 0x5953d3 | 7 |
| 5 | 0x5953d4 | 0x5953db | 2 |
| 6 | 0x5953dc | 0x5953e7 | 3 |
| 7 | 0x5953e8 | 0x5953ef | 2 |
| 8 | 0x5953f0 | 0x5953fb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | pbSirenOn | Bool8 * |
| parameter | VehicleParams | cVehicleParams * |
| parameter | pbFastSirenOn | Bool8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877308` | — | — | INDIRECTION | No | Yes |
| `0x8caa20` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
