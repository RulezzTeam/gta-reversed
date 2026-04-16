# Function: `FindPlayerEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0414` |
| **Signature** | `CEntity * FindPlayerEntity(Int32 Player)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5f0414` .. `0x5f0453` |

## Function Metadata

**Comment:**

player.cpp:1554
DWARF DIE: a4da8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0414
 * Signature: CEntity * FindPlayerEntity(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1554
   DWARF DIE: a4da8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CEntity * FindPlayerEntity(Int32 Player)

{
  uint uVar1;
  CPlayerPed *pCVar2;
  CPlayerPed *pCVar3;
  
  uVar1 = (uint)CWorld::PlayerInFocus;
  if (-1 < Player) {
    uVar1 = Player;
  }
  pCVar2 = CWorld::Players[(int)uVar1].pPed;
  if ((((pCVar2->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
     (pCVar3 = (CPlayerPed *)(pCVar2->super_CPed).m_pMyVehicle, pCVar3 != (CPlayerPed *)0x0)) {
    pCVar2 = pCVar3;
  }
  return (CEntity *)pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f041c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x5f0428` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f0428` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5f0428` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f0428` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5 | `0x5f0428` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x5f042c` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100000b8, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5f042c` | **CAST** | `(unique, 0x100000b8, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 8 | `0x5f0438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 9 | `0x5f0438` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f0438` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f0438` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f043c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 13 | `0x5f043c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f043c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000058, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f043c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000078, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f0440` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000014, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x5f0440` | **CBRANCH** | `` | `(ram, 0x5f0450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5f0440` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x5f0440` | **COPY** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x5f0444` | **LOAD** | `(unique, 0x100000bc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5f0444` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f0444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f0444` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 24 | `0x5f0448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5f044c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5f044c` | **COPY** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x5f044c` | **COPY** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 28 | `0x5f0450` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000c4, 8)` | Return from current function |
| 29 | `0x5f0450` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5f0450` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 31 | `0x5f0450` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| Player | (register, 0x4000, 4) | ? | — | 7 | 112 | 105 |
| pCVar2 | (unique, 0x100000a0, 8) | ? | — | 79 | 113 | 34 |
| pCVar2 | (unique, 0x100000a8, 8) | ? | — | 79 | 114 | 35 |
| pCVar2 | (unique, 0x100000b0, 8) | ? | — | 79 | 115 | 36 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 79 | 118 | 39 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 32 | 114 | 82 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 63 | 116 | 53 |
| uVar1 | (unique, 0x10000098, 4) | ? | — | 63 | 111 | 48 |
| uVar1 | (unique, 0x1000009c, 4) | ? | — | 63 | 112 | 49 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 48 | 117 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5f0450 | CAST@0x5f0450 |
| uVar1 | (unique, 0x3b200, 4) | 0x5f0428 | CAST@0x5f042c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0414 | — |
| block_1 | BlockNode | B1 | 0x5f0428 | — |
| block_2 | BlockNode | B2 | 0x5f0428 | — |
| block_3 | BlockNode | B3 | 0x5f0444 | — |
| block_4 | BlockNode | B4 | 0x5f044c | — |
| block_5 | BlockNode | B5 | 0x5f0450 | — |
| stmt_0 | StmtNode | assignment | 0x5f041c | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5f0428 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0428 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0428 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0428 | 4 |
| expr_9 | ExprNode | (unique, 0x10000098, 4) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0428 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f042c | 6 |
| expr_13 | ExprNode | (unique, 0x70200, 8) (unique, 0x100000b8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f042c | 7 |
| expr_15 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5f0438 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0438 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0438 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0438 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f043c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f043c | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f043c | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000058, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f043c | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000078, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0440 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000014, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5f0440 | 17 |
| expr_35 | ExprNode | None (ram, 0x5f0450, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f0440 | 18 |
| expr_37 | ExprNode | (unique, 0x10000014, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0440 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5f0444 | 20 |
| expr_41 | ExprNode | (unique, 0x100000bc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0444 | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0444 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x708, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f0444 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0448 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5f044c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f044c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f044c | 27 |
| expr_55 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | return | 0x5f0450 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f0450 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (uniq... | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0450 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f0450 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f041c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5f0428 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 2 | 0x5f0428 | (unique, 0x3b200, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | inferred |
| 3 | 0x5f0428 | (register, 0x4040, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 4) | (ram, 0xcdcae8, 1) | inferred |
| 4 | 0x5f0428 | (unique, 0x10000098, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000098, 4) | (register, 0x4040, 4) | inferred |
| 5 | 0x5f0428 | (unique, 0x1000009c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009c, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5f042c | (unique, 0x70200, 8) = int_sext((unique, 0x100000b8, 4)) | (unique, 0x70200, 8) | (unique, 0x100000b8, 4) | inferred |
| 7 | 0x5f042c | (unique, 0x100000b8, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000b8, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x5f0438 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 9 | 0x5f0438 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5f0438 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x5f0438 | (unique, 0x10000050, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f043c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 13 | 0x5f043c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5f043c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x584, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000058, 8), (const, 0x584, 8) | inferred |
| 15 | 0x5f043c | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x1, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000078, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5f0440 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000014, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000014, 1), (const, 0x0, 1) | inferred |
| 17 | 0x5f0440 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0450, 1) |  | (ram, 0x5f0450, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x5f0440 | (unique, 0x10000014, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 19 | 0x5f0440 | (unique, 0x100000a0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x5f0444 | (unique, 0x100000bc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000bc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5f0444 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f0444 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x708, 8) | inferred |
| 23 | 0x5f0444 | (register, 0x4040, 8) = cast((unique, 0x100000bc, 8)) | (register, 0x4040, 8) | (unique, 0x100000bc, 8) | inferred |
| 24 | 0x5f0448 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f044c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5f044c | (unique, 0x100000a8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x5f044c | (unique, 0x100000b0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x5f0450 | return (unique, 0x100000c4, 8) |  | (const, 0x0, 8), (unique, 0x100000c4, 8) | inferred |
| 29 | 0x5f0450 | (register, 0x4000, 8) = phi((unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (unique, 0x100000b0, 8)) | (register, 0x4000, 8) | (unique, 0x100000a0, 8), (unique, 0x100000a8, 8), (unique, 0x100000... | inferred |
| 30 | 0x5f0450 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 31 | 0x5f0450 | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0414\n0x5f0428"]
    BB1["Block 1\n0x5f0428\n0x5f0428"]
    BB2["Block 2\n0x5f0428\n0x5f0440"]
    BB3["Block 3\n0x5f0444\n0x5f044c"]
    BB4["Block 4\n0x5f044c\n0x5f044c"]
    BB5["Block 5\n0x5f0450\n0x5f0450"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0414 | 0x5f0428 | 0 | 2 |
| 1 | 0x5f0428 | 0x5f0428 | 1 | 1 |
| 2 | 0x5f0428 | 0x5f0440 | 2 | 2 |
| 3 | 0x5f0444 | 0x5f044c | 1 | 2 |
| 4 | 0x5f044c | 0x5f044c | 1 | 1 |
| 5 | 0x5f0450 | 0x5f0450 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0414\n0x5f0443"]
    BB1["Block 1\n0x5f0444\n0x5f044f"]
    BB2["Block 2\n0x5f0450\n0x5f0453"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0414 | 0x5f0443 | 12 |
| 1 | 0x5f0444 | 0x5f044f | 3 |
| 2 | 0x5f0450 | 0x5f0453 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100000c4 |

## Call Graph

```mermaid
flowchart LR
    FindPlayerEntity["FindPlayerEntity"]
    FindPlayerEntity_caller["FindPlayerEntity"]
    FindPlayerEntity_caller --> FindPlayerEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerEntity` | `—` | `0x3297d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c98` | — | — | DATA | No | Yes |
| `0x3297dc` | FindPlayerEntity | — | COMPUTED_CALL | Yes | Yes |
| `0x879100` | — | — | INDIRECTION | No | Yes |
| `0x8d2748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerEntity | — | DATA | Yes | Yes |
