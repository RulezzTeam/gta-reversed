# Function: `FindPlayerVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efdec` |
| **Signature** | `CVehicle * FindPlayerVehicle(Int32 Player, bool bReturnRemoteVehicle)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x5efdec` .. `0x5efe53` |

## Function Metadata

**Comment:**

player.cpp:1512
DWARF DIE: a4d095
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5efdec
 * Signature: CVehicle * FindPlayerVehicle(Int32 Player, bool bReturnRemoteVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1512
   DWARF DIE: a4d095
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVehicle * FindPlayerVehicle(Int32 Player,bool bReturnRemoteVehicle)

{
  uint uVar1;
  CPlayerPed *pCVar2;
  
  uVar1 = (uint)CWorld::PlayerInFocus;
  if (-1 < Player) {
    uVar1 = Player;
  }
  pCVar2 = CWorld::Players[(int)uVar1].pPed;
  if (pCVar2 == (CPlayerPed *)0x0) {
    return (CVehicle *)0x0;
  }
  if (((pCVar2->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) {
    return (CVehicle *)0x0;
  }
  if ((bReturnRemoteVehicle) && (CWorld::Players[(int)uVar1].pRemoteVehicle != (CVehicle *)0x0)) {
    return CWorld::Players[(int)uVar1].pRemoteVehicle;
  }
  return (pCVar2->super_CPed).m_pMyVehicle;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5efdf4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x5efe00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5efe00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5efe00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5efe00` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5 | `0x5efe00` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x5efe04` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100000a2, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5efe04` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 8 | `0x5efe10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 9 | `0x5efe10` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5efe10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5efe10` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5efe14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x5efe14` | **CBRANCH** | `` | `(ram, 0x5efe28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5efe18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5efe18` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5efe18` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000005a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5efe18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5efe1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x5efe1c` | **CBRANCH** | `` | `(ram, 0x5efe30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5efe1c` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x5efe20` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x5efe24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x5efe24` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 24 | `0x5efe28` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x5efe2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x5efe2c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 27 | `0x5efe30` | **CBRANCH** | `` | `(ram, 0x5efe4c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5efe34` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000a6, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5efe34` | **CAST** | `(unique, 0x100000a6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 30 | `0x5efe40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5efe40` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5efe40` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (register, 0x4050, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5efe40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5efe44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5efe44` | **CBRANCH** | `` | `(ram, 0x5efe4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5efe48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x5efe48` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 38 | `0x5efe4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5efe4c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5efe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5efe50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x5efe50` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 7 | 122 | 115 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 72 | 124 | 52 |
| uVar1 | (unique, 0x1000009a, 4) | ? | — | 72 | 121 | 49 |
| uVar1 | (unique, 0x1000009e, 4) | ? | — | 72 | 122 | 50 |
| bReturnRemoteVehicle | (register, 0x4008, 1) | ? | — | 50 | 50 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 32 | 115 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |
| bReturnRemoteVehicle | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5efe00 | CAST@0x5efe04, CAST@0x5efe34 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5efdec | — |
| block_1 | BlockNode | B1 | 0x5efe00 | — |
| block_2 | BlockNode | B2 | 0x5efe00 | — |
| block_3 | BlockNode | B3 | 0x5efe28 | — |
| block_4 | BlockNode | B4 | 0x5efe18 | — |
| block_5 | BlockNode | B5 | 0x5efe30 | — |
| block_6 | BlockNode | B6 | 0x5efe34 | — |
| block_7 | BlockNode | B7 | 0x5efe4c | — |
| block_8 | BlockNode | B8 | 0x5efe48 | — |
| block_9 | BlockNode | B9 | 0x5efe20 | — |
| stmt_0 | StmtNode | assignment | 0x5efdf4 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5efe00 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5efe00 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009a, 4), (unique, 0x1000009e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5efe00 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5efe00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009a, 4) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5efe00 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5efe04 | 6 |
| expr_13 | ExprNode | (unique, 0x70200, 8) (unique, 0x100000a2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5efe04 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5efe10 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5efe10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5efe10 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x5efe10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5efe14 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5efe14 | 13 |
| expr_27 | ExprNode | None (ram, 0x5efe28, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5efe18 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5efe18 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5efe18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000005a, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5efe18 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5efe1c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5efe1c | 19 |
| expr_39 | ExprNode | None (ram, 0x5efe30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5efe1c | 20 |
| expr_41 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5efe20 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5efe24 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5efe24 | 23 |
| expr_47 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5efe28 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x5efe2c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5efe2c | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5efe30 | 27 |
| expr_55 | ExprNode | None (ram, 0x5efe4c, 1), (register, 0x4008, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5efe34 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5efe34 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5efe40 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5efe40 | 31 |
| expr_63 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5efe40 | 32 |
| expr_65 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x5efe40 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0xe0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5efe44 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5efe44 | 35 |
| expr_71 | ExprNode | None (ram, 0x5efe4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | return | 0x5efe48 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5efe48 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5efe4c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5efe4c | 39 |
| expr_79 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5efe4c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x708, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5efe50 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5efe50 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5efdf4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5efe00 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 2 | 0x5efe00 | (unique, 0x3b200, 4) = phi((unique, 0x1000009a, 4), (unique, 0x1000009e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009a, 4), (unique, 0x1000009e, 4) | inferred |
| 3 | 0x5efe00 | (register, 0x4040, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 4) | (ram, 0xcdcae8, 1) | inferred |
| 4 | 0x5efe00 | (unique, 0x1000009a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000009a, 4) | (register, 0x4040, 4) | inferred |
| 5 | 0x5efe00 | (unique, 0x1000009e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009e, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5efe04 | (unique, 0x70200, 8) = int_sext((unique, 0x100000a2, 4)) | (unique, 0x70200, 8) | (unique, 0x100000a2, 4) | inferred |
| 7 | 0x5efe04 | (unique, 0x100000a2, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000a2, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x5efe10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 9 | 0x5efe10 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5efe10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x5efe10 | (unique, 0x10000052, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5efe14 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5efe14 | if ((unique, 0x31600, 1)) goto (ram, 0x5efe28, 1) |  | (ram, 0x5efe28, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5efe18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5efe18 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5efe18 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x584, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000005a, 8), (const, 0x584, 8) | inferred |
| 17 | 0x5efe18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5efe1c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5efe1c | if ((unique, 0x30c00, 1)) goto (ram, 0x5efe30, 1) |  | (ram, 0x5efe30, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5efe1c | (unique, 0x10000014, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x5efe20 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x5efe24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x5efe24 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 24 | 0x5efe28 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x5efe2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x5efe2c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 27 | 0x5efe30 | if ((register, 0x4008, 1)) goto (ram, 0x5efe4c, 1) |  | (ram, 0x5efe4c, 1), (register, 0x4008, 1) | inferred |
| 28 | 0x5efe34 | (register, 0x4050, 8) = int_sext((unique, 0x100000a6, 4)) | (register, 0x4050, 8) | (unique, 0x100000a6, 4) | inferred |
| 29 | 0x5efe34 | (unique, 0x100000a6, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000a6, 4) | (unique, 0x3b200, 4) | inferred |
| 30 | 0x5efe40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5efe40 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 32 | 0x5efe40 | (unique, 0x10000042, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4050, 8), (const, 0x1d8, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (register, 0x4050, 8), (const, 0x1d8, 8) | inferred |
| 33 | 0x5efe40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0xe0, 8) | inferred |
| 34 | 0x5efe44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5efe44 | if ((unique, 0x31600, 1)) goto (ram, 0x5efe4c, 1) |  | (ram, 0x5efe4c, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x5efe48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x5efe48 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 38 | 0x5efe4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5efe4c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5efe4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x708, 8) | inferred |
| 41 | 0x5efe50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x5efe50 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5efdec\n0x5efe00"]
    BB1["Block 1\n0x5efe00\n0x5efe00"]
    BB2["Block 2\n0x5efe00\n0x5efe14"]
    BB3["Block 3\n0x5efe28\n0x5efe2c"]
    BB4["Block 4\n0x5efe18\n0x5efe1c"]
    BB5["Block 5\n0x5efe30\n0x5efe30"]
    BB6["Block 6\n0x5efe34\n0x5efe44"]
    BB7["Block 7\n0x5efe4c\n0x5efe50"]
    BB8["Block 8\n0x5efe48\n0x5efe48"]
    BB9["Block 9\n0x5efe20\n0x5efe24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efdec | 0x5efe00 | 0 | 2 |
| 1 | 0x5efe00 | 0x5efe00 | 1 | 1 |
| 2 | 0x5efe00 | 0x5efe14 | 2 | 2 |
| 3 | 0x5efe28 | 0x5efe2c | 1 | 0 |
| 4 | 0x5efe18 | 0x5efe1c | 1 | 2 |
| 5 | 0x5efe30 | 0x5efe30 | 1 | 2 |
| 6 | 0x5efe34 | 0x5efe44 | 1 | 2 |
| 7 | 0x5efe4c | 0x5efe50 | 2 | 0 |
| 8 | 0x5efe48 | 0x5efe48 | 1 | 0 |
| 9 | 0x5efe20 | 0x5efe24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5efdec\n0x5efe17"]
    BB1["Block 1\n0x5efe18\n0x5efe1f"]
    BB2["Block 2\n0x5efe20\n0x5efe27"]
    BB3["Block 3\n0x5efe28\n0x5efe2f"]
    BB4["Block 4\n0x5efe30\n0x5efe33"]
    BB5["Block 5\n0x5efe34\n0x5efe47"]
    BB6["Block 6\n0x5efe48\n0x5efe4b"]
    BB7["Block 7\n0x5efe4c\n0x5efe53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5efdec | 0x5efe17 | 11 |
| 1 | 0x5efe18 | 0x5efe1f | 2 |
| 2 | 0x5efe20 | 0x5efe27 | 2 |
| 3 | 0x5efe28 | 0x5efe2f | 2 |
| 4 | 0x5efe30 | 0x5efe33 | 1 |
| 5 | 0x5efe34 | 0x5efe47 | 5 |
| 6 | 0x5efe48 | 0x5efe4b | 1 |
| 7 | 0x5efe4c | 0x5efe53 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |
| parameter | bReturnRemoteVehicle | bool |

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
    FindPlayerVehicle["FindPlayerVehicle"]
    FindPlayerVehicle_caller["FindPlayerVehicle"]
    FindPlayerVehicle_caller --> FindPlayerVehicle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e70` | — | — | DATA | No | Yes |
| `0x323b8c` | FindPlayerVehicle | — | COMPUTED_CALL | Yes | Yes |
| `0x8790b0` | — | — | INDIRECTION | No | Yes |
| `0x8d2628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerVehicle | — | DATA | Yes | Yes |
