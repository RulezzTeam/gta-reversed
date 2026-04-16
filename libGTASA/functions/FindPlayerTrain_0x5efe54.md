# Function: `FindPlayerTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efe54` |
| **Signature** | `CVehicle * FindPlayerTrain(Int32 Player)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5efe54` .. `0x5efea7` |

## Function Metadata

**Comment:**

player.cpp:1578
DWARF DIE: a4d0bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5efe54
 * Signature: CVehicle * FindPlayerTrain(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1578
   DWARF DIE: a4d0bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVehicle * FindPlayerTrain(Int32 Player)

{
  uint uVar1;
  CPlayerPed *pCVar2;
  CVehicle *pCVar3;
  
  uVar1 = (uint)CWorld::PlayerInFocus;
                    /* Begin: inline CVehicle * FindPlayerVehicle(Int32 Player, bool
                       bReturnRemoteVehicle) */
  if (-1 < Player) {
    uVar1 = Player;
  }
  pCVar2 = CWorld::Players[(int)uVar1].pPed;
  if (((pCVar2 != (CPlayerPed *)0x0) && (((pCVar2->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)) &&
     (pCVar3 = (pCVar2->super_CPed).m_pMyVehicle, pCVar3 != (CVehicle *)0x0)) {
    if (pCVar3->m_baseVehicleType != 6) {
      pCVar3 = (CVehicle *)0x0;
    }
    return pCVar3;
  }
  return (CVehicle *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5efe5c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x5efe68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5efe68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5efe68` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5efe68` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5 | `0x5efe68` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x5efe6c` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x1000007e, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5efe6c` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 8 | `0x5efe78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 9 | `0x5efe78` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5efe78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000016, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5efe78` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5efe7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5efe7c` | **CBRANCH** | `` | `(ram, 0x5efea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5efe80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x5efe80` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5efe80` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5efe80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000056, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5efe84` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x5efe84` | **CBRANCH** | `` | `(ram, 0x5efea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5efe84` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x5efe88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5efe88` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5efe88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5efe8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5efe8c` | **CBRANCH** | `` | `(ram, 0x5efea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5efe90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5efe90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5efe94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5efe98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5efe98` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x5efe98` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 32 | `0x5efe98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5efe9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x5efe9c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 35 | `0x5efea0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x5efea4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x5efea4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 7 | 121 | 114 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 32 | 114 | 82 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 76 | 122 | 46 |
| uVar1 | (unique, 0x10000076, 4) | ? | — | 76 | 120 | 44 |
| uVar1 | (unique, 0x1000007a, 4) | ? | — | 76 | 121 | 45 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 63 | 77 | 14 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 62 | 77 | 15 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 44 | 110 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5efe68 | CAST@0x5efe6c |
| pCVar3 | (unique, 0x3b500, 8) | 0x5efe98 | COPY@0x5efe98 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5efe54 | — |
| block_1 | BlockNode | B1 | 0x5efe68 | — |
| block_2 | BlockNode | B2 | 0x5efe68 | — |
| block_3 | BlockNode | B3 | 0x5efe80 | — |
| block_4 | BlockNode | B4 | 0x5efe88 | — |
| block_5 | BlockNode | B5 | 0x5efea0 | — |
| block_6 | BlockNode | B6 | 0x5efe90 | — |
| block_7 | BlockNode | B7 | 0x5efe98 | — |
| block_8 | BlockNode | B8 | 0x5efe98 | — |
| stmt_0 | StmtNode | assignment | 0x5efe5c | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5efe68 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5efe68 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5efe68 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5efe68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000076, 4) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5efe68 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007a, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5efe6c | 6 |
| expr_13 | ExprNode | (unique, 0x70200, 8) (unique, 0x1000007e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5efe6c | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5efe78 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5efe78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5efe78 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000016, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x5efe78 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5efe7c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5efe7c | 13 |
| expr_27 | ExprNode | None (ram, 0x5efea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5efe80 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5efe80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5efe80 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5efe80 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000056, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5efe84 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000010, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5efe84 | 19 |
| expr_39 | ExprNode | None (ram, 0x5efea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5efe84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5efe88 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5efe88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5efe88 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0x708, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5efe8c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5efe8c | 25 |
| expr_51 | ExprNode | None (ram, 0x5efea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5efe90 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5efe90 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5efe94 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5efe98 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5efe98 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5efe98 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5efe98 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_66 | StmtNode | return | 0x5efe9c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5efe9c | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5efea0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x5efea4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5efea4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5efe5c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5efe68 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 2 | 0x5efe68 | (unique, 0x3b200, 4) = phi((unique, 0x10000076, 4), (unique, 0x1000007a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000076, 4), (unique, 0x1000007a, 4) | inferred |
| 3 | 0x5efe68 | (register, 0x4040, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 4) | (ram, 0xcdcae8, 1) | inferred |
| 4 | 0x5efe68 | (unique, 0x10000076, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000076, 4) | (register, 0x4040, 4) | inferred |
| 5 | 0x5efe68 | (unique, 0x1000007a, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000007a, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5efe6c | (unique, 0x70200, 8) = int_sext((unique, 0x1000007e, 4)) | (unique, 0x70200, 8) | (unique, 0x1000007e, 4) | inferred |
| 7 | 0x5efe6c | (unique, 0x1000007e, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000007e, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x5efe78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 9 | 0x5efe78 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5efe78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000016, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000016, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x5efe78 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5efe7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5efe7c | if ((unique, 0x31600, 1)) goto (ram, 0x5efea0, 1) |  | (ram, 0x5efea0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5efe80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x5efe80 | (unique, 0x10000036, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5efe80 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x584, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x584, 8) | inferred |
| 17 | 0x5efe80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000056, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5efe84 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000010, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000010, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5efe84 | if ((unique, 0x30c00, 1)) goto (ram, 0x5efea0, 1) |  | (ram, 0x5efea0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5efe84 | (unique, 0x10000010, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x5efe88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5efe88 | (unique, 0x10000046, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5efe88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0x708, 8) | inferred |
| 24 | 0x5efe8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5efe8c | if ((unique, 0x31600, 1)) goto (ram, 0x5efea0, 1) |  | (ram, 0x5efea0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5efe90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5efe90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 28 | 0x5efe94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 29 | 0x5efe98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5efe98 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x5efe98 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 32 | 0x5efe98 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 33 | 0x5efe9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5efe9c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 35 | 0x5efea0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x5efea4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x5efea4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5efe54\n0x5efe68"]
    BB1["Block 1\n0x5efe68\n0x5efe68"]
    BB2["Block 2\n0x5efe68\n0x5efe7c"]
    BB3["Block 3\n0x5efe80\n0x5efe84"]
    BB4["Block 4\n0x5efe88\n0x5efe8c"]
    BB5["Block 5\n0x5efea0\n0x5efea4"]
    BB6["Block 6\n0x5efe90\n0x5efe98"]
    BB7["Block 7\n0x5efe98\n0x5efe98"]
    BB8["Block 8\n0x5efe98\n0x5efe9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efe54 | 0x5efe68 | 0 | 2 |
| 1 | 0x5efe68 | 0x5efe68 | 1 | 1 |
| 2 | 0x5efe68 | 0x5efe7c | 2 | 2 |
| 3 | 0x5efe80 | 0x5efe84 | 1 | 2 |
| 4 | 0x5efe88 | 0x5efe8c | 1 | 2 |
| 5 | 0x5efea0 | 0x5efea4 | 3 | 0 |
| 6 | 0x5efe90 | 0x5efe98 | 1 | 2 |
| 7 | 0x5efe98 | 0x5efe98 | 1 | 1 |
| 8 | 0x5efe98 | 0x5efe9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5efe54\n0x5efe7f"]
    BB1["Block 1\n0x5efe80\n0x5efe87"]
    BB2["Block 2\n0x5efe88\n0x5efe8f"]
    BB3["Block 3\n0x5efe90\n0x5efe9f"]
    BB4["Block 4\n0x5efea0\n0x5efea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5efe54 | 0x5efe7f | 11 |
| 1 | 0x5efe80 | 0x5efe87 | 2 |
| 2 | 0x5efe88 | 0x5efe8f | 2 |
| 3 | 0x5efe90 | 0x5efe9f | 4 |
| 4 | 0x5efea0 | 0x5efea7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerTrain["FindPlayerTrain"]
    FindPlayerTrain_caller["FindPlayerTrain"]
    FindPlayerTrain_caller --> FindPlayerTrain
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerTrain` | `—` | `0x31f990` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d78` | — | — | DATA | No | Yes |
| `0x31f99c` | FindPlayerTrain | — | COMPUTED_CALL | Yes | Yes |
| `0x8790b8` | — | — | INDIRECTION | No | Yes |
| `0x8d2640` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerTrain | — | DATA | Yes | Yes |
