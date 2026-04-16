# Function: `CreateFxSystem`

> **Qualified Name:** `FxManager_c::CreateFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e3a8` |
| **Signature** | `FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `FxSystem_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x53e3a8` .. `0x53e48f` |

## Function Metadata

**Comment:**

fxManager.cpp:661
DWARF DIE: 783c6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e3a8
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldCreate @ 0x53e75c | FxManager_c
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FxSystem_c @ 0x31e130 | FxSystem_c
 * CALLEE: Init @ 0x32f850 | FxSystem_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: SetRateMult @ 0x324cd0 | FxSystem_c
 * TYPE: float | float
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:661
   DWARF DIE: 783c6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxSystem_c * CreateFxSystem(FxManager_c * this, FxSystemBP_c *
   fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat, bool8 forceCreation) */

FxSystem_c * __thiscall
FxManager_c::CreateFxSystem
          (FxManager_c *this,FxSystemBP_c *fxSysBPPtr,RwMatrix *offsetMat,RwMatrix *parentMat,
          bool8 forceCreation)

{
  bool8 bVar1;
  FxQuality_e FVar2;
  FxSystem_c *this_00;
  float rateMult;
  
                    /* Unresolved local var: FxSystem_c * fxSysPtr@[???] */
  if ((fxSysBPPtr == (FxSystemBP_c *)0x0) ||
     (bVar1 = ShouldCreate(this,fxSysBPPtr,offsetMat,parentMat,forceCreation), bVar1 == '\0')) {
    this_00 = (FxSystem_c *)0x0;
  }
  else {
    this_00 = operator_new(0x148);
    FxSystem_c::FxSystem_c(this_00);
    FxSystem_c::Init(this_00,fxSysBPPtr,offsetMat,parentMat);
    List_c::AddItem(&this->m_fxSystemList,&this_00->super_ListItem_c);
    FVar2 = Fx_c::GetFxQuality(&g_fx);
    if (FVar2 == FX_QUALITY_LOW) {
      rateMult = 0.5;
    }
    else {
      FVar2 = Fx_c::GetFxQuality(&g_fx);
      if (FVar2 == FX_QUALITY_MEDIUM) {
        rateMult = 0.75;
      }
      else {
        FVar2 = Fx_c::GetFxQuality(&g_fx);
        if ((int)FVar2 < 2) {
          return this_00;
        }
        rateMult = 1.0;
      }
    }
    FxSystem_c::SetRateMult(this_00,rateMult);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e3cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x53e3cc` | **CBRANCH** | `` | `(ram, 0x53e448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53e3e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x53e75c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 3 | `0x53e3e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x53e3e8` | **CBRANCH** | `` | `(ram, 0x53e448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x53e3f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x148, 8)` | Direct function call |
| 6 | `0x53e3f8` | **CALL** | `` | `(ram, 0x31e130, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x53e40c` | **CALL** | `` | `(ram, 0x32f850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 8 | `0x53e410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53e418` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000079, 8)` | Direct function call |
| 10 | `0x53e418` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x53e424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000059, 8)` | Direct function call |
| 12 | `0x53e424` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53e428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x53e428` | **CBRANCH** | `` | `(ram, 0x53e450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53e434` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000061, 8)` | Direct function call |
| 16 | `0x53e434` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53e438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 18 | `0x53e43c` | **CBRANCH** | `` | `(ram, 0x53e458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x53e440` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 20 | `0x53e444` | **BRANCH** | `` | `(ram, 0x53e470, 1)` | Unconditional jump to target address |
| 21 | `0x53e448` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x53e44c` | **BRANCH** | `` | `(ram, 0x53e478, 1)` | Unconditional jump to target address |
| 23 | `0x53e450` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x53e454` | **BRANCH** | `` | `(ram, 0x53e470, 1)` | Unconditional jump to target address |
| 25 | `0x53e460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000069, 8)` | Direct function call |
| 26 | `0x53e460` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53e468` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000081, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 28 | `0x53e468` | **CBRANCH** | `` | `(ram, 0x53e478, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x53e468` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 30 | `0x53e46c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 31 | `0x53e470` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x53e474` | **CALL** | `` | `(ram, 0x324cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 33 | `0x53e478` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 34 | `0x53e478` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x53e478` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x53e48c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x53e48c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rateMult | (register, 0x5000, 4) | ? | — | 98 | 415 | 317 |
| rateMult | (register, 0x5000, 4) | ? | — | 90 | 415 | 325 |
| rateMult | (register, 0x5000, 4) | ? | — | 140 | 415 | 275 |
| rateMult | (register, 0x5000, 4) | ? | — | 145 | 415 | 270 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 566 | 520 |
| this_00 | (register, 0x4098, 8) | ? | — | 99 | 402 | 303 |
| this_00 | (register, 0x4098, 8) | ? | — | 151 | 402 | 251 |
| FVar2 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| FVar2 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |
| FVar2 | (register, 0x4000, 4) | ? | — | 127 | 567 | 440 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 32 | 55 | 23 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 42 | 3 |
| parentMat | (register, 0x4018, 8) | ? | — | 39 | 55 | 16 |
| offsetMat | (register, 0x4010, 8) | ? | — | 39 | 55 | 16 |
| forceCreation | (register, 0x4020, 1) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | 39 | 565 | 526 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxSysBPPtr | FxSystemBP_c * | 1 |
| parentMat | RwMatrix * | 1 |
| offsetMat | RwMatrix * | 1 |
| forceCreation | typedef bool8 uchar | 1 |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | FxSystem_c * | (register, 0x4000, 8) |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rateMult | (register, 0x5000, 4) | 0x53e470 | CALL@0x53e474 |
| this_00 | (register, 0x4098, 8) | 0x53e478 | COPY@0x53e478 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e3a8 | — |
| block_1 | BlockNode | B1 | 0x53e3d0 | — |
| block_2 | BlockNode | B2 | 0x53e448 | — |
| block_3 | BlockNode | B3 | 0x53e3ec | — |
| block_4 | BlockNode | B4 | 0x53e450 | — |
| block_5 | BlockNode | B5 | 0x53e42c | — |
| block_6 | BlockNode | B6 | 0x53e458 | — |
| block_7 | BlockNode | B7 | 0x53e478 | — |
| block_8 | BlockNode | B8 | 0x53e46c | — |
| block_9 | BlockNode | B9 | 0x53e440 | — |
| block_10 | BlockNode | B10 | 0x53e470 | — |
| block_11 | BlockNode | B11 | 0x53e478 | — |
| stmt_0 | StmtNode | assignment | 0x53e3cc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x53e3cc | 1 |
| expr_3 | ExprNode | None (ram, 0x53e448, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x53e3e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x53e75c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x53e3e8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x53e3e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x53e448, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x53e3f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x148, 8) | — | — |
| stmt_12 | StmtNode | call | 0x53e3f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x31e130, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x53e40c | 7 |
| expr_15 | ExprNode | None (ram, 0x32f850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_16 | StmtNode | assignment | 0x53e410 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | call | 0x53e418 | 9 |
| expr_19 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000079, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53e418 | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53e424 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000059, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e424 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e428 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x53e428 | 14 |
| expr_29 | ExprNode | None (ram, 0x53e450, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x53e434 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000061, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e434 | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e438 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x53e43c | 18 |
| expr_37 | ExprNode | None (ram, 0x53e458, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e440 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x3f400000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x53e444 | 20 |
| expr_41 | ExprNode | None (ram, 0x53e470, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x53e448 | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x53e44c | 22 |
| expr_45 | ExprNode | None (ram, 0x53e478, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x53e450 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x53e454 | 24 |
| expr_49 | ExprNode | None (ram, 0x53e470, 1) | — | — |
| stmt_50 | StmtNode | call | 0x53e460 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000069, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e460 | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53e468 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000081, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x53e468 | 28 |
| expr_57 | ExprNode | None (ram, 0x53e478, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x53e468 | 29 |
| expr_59 | ExprNode | (unique, 0x10000081, 4) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53e46c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53e470 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_64 | StmtNode | call | 0x53e474 | 32 |
| expr_65 | ExprNode | None (ram, 0x324cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53e478 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53e478 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53e478 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x53e48c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x53e48c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e3cc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x53e3cc | if ((unique, 0x31600, 1)) goto (ram, 0x53e448, 1) |  | (ram, 0x53e448, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x53e3e0 | (register, 0x4000, 1) = (ram, 0x53e75c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x53e75c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 3 | 0x53e3e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x53e3e8 | if ((unique, 0x31500, 1)) goto (ram, 0x53e448, 1) |  | (ram, 0x53e448, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x53e3f0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x148, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x148, 8) | inferred |
| 6 | 0x53e3f8 | (ram, 0x31e130, 8)((register, 0x4000, 8)) |  | (ram, 0x31e130, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x53e40c | (ram, 0x32f850, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x32f850, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 8 | 0x53e410 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x53e418 | (ram, 0x324fa0, 8)((unique, 0x23700, 8), (unique, 0x10000079, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000079, 8) | inferred |
| 10 | 0x53e418 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x53e424 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000059, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000059, 8) | inferred |
| 12 | 0x53e424 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 13 | 0x53e428 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x53e428 | if ((unique, 0x31500, 1)) goto (ram, 0x53e450, 1) |  | (ram, 0x53e450, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x53e434 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000061, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000061, 8) | inferred |
| 16 | 0x53e434 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 17 | 0x53e438 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 18 | 0x53e43c | if ((register, 0x108, 1)) goto (ram, 0x53e458, 1) |  | (ram, 0x53e458, 1), (register, 0x108, 1) | inferred |
| 19 | 0x53e440 | (register, 0x5000, 4) = copy((const, 0x3f400000, 4)) | (register, 0x5000, 4) | (const, 0x3f400000, 4) | inferred |
| 20 | 0x53e444 | branch((ram, 0x53e470, 1)) |  | (ram, 0x53e470, 1) | inferred |
| 21 | 0x53e448 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x53e44c | branch((ram, 0x53e478, 1)) |  | (ram, 0x53e478, 1) | inferred |
| 23 | 0x53e450 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 24 | 0x53e454 | branch((ram, 0x53e470, 1)) |  | (ram, 0x53e470, 1) | inferred |
| 25 | 0x53e460 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000069, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000069, 8) | inferred |
| 26 | 0x53e460 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 27 | 0x53e468 | (unique, 0x2400, 1) = int_sless((unique, 0x10000081, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10000081, 4), (const, 0x2, 4) | inferred |
| 28 | 0x53e468 | if ((unique, 0x2400, 1)) goto (ram, 0x53e478, 1) |  | (ram, 0x53e478, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x53e468 | (unique, 0x10000081, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000081, 4) | (register, 0x4000, 4) | inferred |
| 30 | 0x53e46c | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 31 | 0x53e470 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x53e474 | (ram, 0x324cd0, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x324cd0, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 33 | 0x53e478 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 34 | 0x53e478 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 35 | 0x53e478 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x53e48c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x53e48c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x53e3a8\n0x53e3cc"]
    BB1["Block 1\n0x53e3d0\n0x53e3e8"]
    BB2["Block 2\n0x53e448\n0x53e44c"]
    BB3["Block 3\n0x53e3ec\n0x53e428"]
    BB4["Block 4\n0x53e450\n0x53e454"]
    BB5["Block 5\n0x53e42c\n0x53e43c"]
    BB6["Block 6\n0x53e458\n0x53e468"]
    BB7["Block 7\n0x53e478\n0x53e48c"]
    BB8["Block 8\n0x53e46c\n0x53e46c"]
    BB9["Block 9\n0x53e440\n0x53e444"]
    BB10["Block 10\n0x53e470\n0x53e474"]
    BB11["Block 11\n0x53e478\n0x53e48c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e3a8 | 0x53e3cc | 0 | 2 |
| 1 | 0x53e3d0 | 0x53e3e8 | 1 | 2 |
| 2 | 0x53e448 | 0x53e44c | 2 | 1 |
| 3 | 0x53e3ec | 0x53e428 | 1 | 2 |
| 4 | 0x53e450 | 0x53e454 | 1 | 1 |
| 5 | 0x53e42c | 0x53e43c | 1 | 2 |
| 6 | 0x53e458 | 0x53e468 | 1 | 2 |
| 7 | 0x53e478 | 0x53e48c | 1 | 0 |
| 8 | 0x53e46c | 0x53e46c | 1 | 1 |
| 9 | 0x53e440 | 0x53e444 | 1 | 1 |
| 10 | 0x53e470 | 0x53e474 | 3 | 1 |
| 11 | 0x53e478 | 0x53e48c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x53e3a8\n0x53e3cf"]
    BB1["Block 1\n0x53e3d0\n0x53e3eb"]
    BB2["Block 2\n0x53e3ec\n0x53e42b"]
    BB3["Block 3\n0x53e42c\n0x53e43f"]
    BB4["Block 4\n0x53e440\n0x53e447"]
    BB5["Block 5\n0x53e448\n0x53e44f"]
    BB6["Block 6\n0x53e450\n0x53e457"]
    BB7["Block 7\n0x53e458\n0x53e46b"]
    BB8["Block 8\n0x53e46c\n0x53e46f"]
    BB9["Block 9\n0x53e470\n0x53e477"]
    BB10["Block 10\n0x53e478\n0x53e48f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e3a8 | 0x53e3cf | 10 |
| 1 | 0x53e3d0 | 0x53e3eb | 7 |
| 2 | 0x53e3ec | 0x53e42b | 16 |
| 3 | 0x53e42c | 0x53e43f | 5 |
| 4 | 0x53e440 | 0x53e447 | 2 |
| 5 | 0x53e448 | 0x53e44f | 2 |
| 6 | 0x53e450 | 0x53e457 | 2 |
| 7 | 0x53e458 | 0x53e46b | 5 |
| 8 | 0x53e46c | 0x53e46f | 1 |
| 9 | 0x53e470 | 0x53e477 | 2 |
| 10 | 0x53e478 | 0x53e48f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 5 | 9 |
| 3 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxSysBPPtr | FxSystemBP_c * |
| parameter | parentMat | RwMatrix * |
| parameter | offsetMat | RwMatrix * |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e75c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31e130, 8) |
| call_arg | callee: (ram, 0x32f850, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x324cd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFxSystem["CreateFxSystem"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CreateFxSystem
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CreateFxSystem
    ShouldCreate_callee["ShouldCreate"]
    CreateFxSystem -->|"call"| ShouldCreate_callee
    operator_new_callee["operator.new"]
    CreateFxSystem -->|"call"| operator_new_callee
    FxSystem_c_callee["FxSystem_c"]
    CreateFxSystem -->|"call"| FxSystem_c_callee
    Init_callee["Init"]
    CreateFxSystem -->|"call"| Init_callee
    AddItem_callee["AddItem"]
    CreateFxSystem -->|"call"| AddItem_callee
    GetFxQuality_callee["GetFxQuality"]
    CreateFxSystem -->|"call"| GetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    CreateFxSystem -->|"call"| GetFxQuality_callee
    GetFxQuality_callee["GetFxQuality"]
    CreateFxSystem -->|"call"| GetFxQuality_callee
    SetRateMult_callee["SetRateMult"]
    CreateFxSystem -->|"call"| SetRateMult_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x31ac80` |
| `CreateFxSystem` | `FxManager_c` | `0x53e2f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` | `0x53e3e0` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x53e3f0` | No | Yes | operator.new |
| `FxSystem_c` | `FxSystem_c` | `0x31e130` | `0x53e3f8` | No | Yes | FxSystem_c |
| `Init` | `FxSystem_c` | `0x32f850` | `0x53e40c` | No | Yes | Init |
| `AddItem` | `List_c` | `0x324fa0` | `0x53e418` | No | Yes | AddItem |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53e424` | No | Yes | GetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53e434` | No | Yes | GetFxQuality |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x53e460` | No | Yes | GetFxQuality |
| `SetRateMult` | `FxSystem_c` | `0x324cd0` | `0x53e474` | No | Yes | SetRateMult |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6f0` | — | — | DATA | No | Yes |
| `0x31ac8c` | FxManager_c::CreateFxSystem | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873cc8` | — | — | INDIRECTION | No | Yes |
| `0x8bd9a8` | — | — | DATA | No | Yes |
| `0x53e378` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FxManager_c::CreateFxSystem | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

