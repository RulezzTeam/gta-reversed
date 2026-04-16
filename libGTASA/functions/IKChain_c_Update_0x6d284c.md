# Function: `Update`

> **Qualified Name:** `IKChain_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d284c` |
| **Signature** | `void Update(IKChain_c * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6d284c` .. `0x6d28eb` |

## Function Metadata

**Comment:**

IKChain.cpp:159
DWARF DIE: e524bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(IKChain_c * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d284c
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void Update(IKChain_c * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: CalcWldMat @ 0x321ba0 | BoneNode_c
 * CALLEE: MoveBonesToTarget @ 0x6d28ec | IKChain_c
 * CALLEE: BlendKeyframe @ 0x329610 | BoneNode_c
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: IKChain_c * | IKChain_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:159
   DWARF DIE: e524bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(IKChain_c * this, float deltaTime) */

void __thiscall IKChain_c::Update(IKChain_c *this,float deltaTime)

{
  RwInt32 RVar1;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar2;
  long lVar3;
  
                    /* Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
  hierarchy = GetAnimHierarchyFromSkinClump
                        ((RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject);
  pRVar2 = RpHAnimHierarchyGetMatrixArray(hierarchy);
  RVar1 = RpHAnimIDGetIndex(hierarchy,(int)this->m_pivotBoneTag);
  this->m_pPivotWldMat = pRVar2 + RVar1;
  BoneNode_c::CalcWldMat(this->m_ppBoneNodes[(long)this->m_numBoneNodes + -1],pRVar2 + RVar1);
  MoveBonesToTarget(this);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numBoneNodes) {
    lVar3 = 0;
    do {
      BoneNode_c::BlendKeyframe(this->m_ppBoneNodes[lVar3],this->m_blend);
      lVar3 = lVar3 + 1;
    } while (lVar3 < this->m_numBoneNodes);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d2860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d2864` | **LOAD** | `(unique, 0x100000db, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d2864` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d2864` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d2864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d2864` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 7 | `0x6d2868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x6d2870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6d2874` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x6d2874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d2880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 12 | `0x6d2880` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x6d2884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6d2884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d2888` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x6d2888` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6d2888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d288c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6d2890` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6d2894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 21 | `0x6d2894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d289c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x6d289c` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 24 | `0x6d289c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6d28a0` | **CALL** | `` | `(ram, 0x321ba0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 26 | `0x6d28a8` | **CALL** | `` | `(ram, 0x6d28ec, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x6d28ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6d28ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d28b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 30 | `0x6d28b4` | **CBRANCH** | `` | `(ram, 0x6d28dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d28b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x6d28bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6d28bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6d28bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d28c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6d28c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d28c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x6d28c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6d28c8` | **CALL** | `` | `(ram, 0x329610, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 40 | `0x6d28cc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6d28cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x6d28cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d28d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x6d28d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 45 | `0x6d28d8` | **CBRANCH** | `` | `(ram, 0x6d28bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6d28e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | — | — | — |
| lVar3 | (unique, 0x23700, 8) | ? | — | 107 | 291 | 184 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 107 | 394 | 287 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 85 | 291 | 206 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 31 | 386 | 355 |
| hierarchy | (register, 0x4000, 8) | ? | — | 28 | 38 | 10 |
| RVar1 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| this | (register, 0x4000, 8) | ? | — | 69 | 395 | 326 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | IKChain_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x6d28bc | PTRADD@0x6d28c4, INT_ADD@0x6d28d0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d284c | — |
| block_1 | BlockNode | B1 | 0x6d28b8 | — |
| block_2 | BlockNode | B2 | 0x6d28bc | — |
| block_3 | BlockNode | B3 | 0x6d28dc | — |
| stmt_0 | StmtNode | load | 0x6d2860 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2860 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d2864 | 2 |
| expr_5 | ExprNode | (unique, 0x100000db, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2864 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d2864 | 4 |
| expr_9 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d2864 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2864 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100000db, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6d2868 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6d2870 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6d2874 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2874 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6d2880 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2880 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | load | 0x6d2884 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d2884 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d2888 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2888 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d2888 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d288c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2890 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | store | 0x6d2894 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d2894 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6d289c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d289c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d289c | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (unique, 0x1000008b, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | call | 0x6d28a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x321ba0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6d28a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6d28ec, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6d28ac | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d28ac | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d28b4 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6d28b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d28dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d28b8 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d28bc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d28bc | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d28bc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6d28c0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d28c0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6d28c4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d28c4 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | call | 0x6d28c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x329610, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6d28cc | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d28cc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d28cc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d28d0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d28d8 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6d28d8 | 45 |
| expr_91 | ExprNode | None (ram, 0x6d28bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | return | 0x6d28e8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d2860 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d2864 | (unique, 0x100000db, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000db, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d2864 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d2864 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d2864 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6d2864 | (register, 0x4000, 8) = cast((unique, 0x100000db, 8)) | (register, 0x4000, 8) | (unique, 0x100000db, 8) | inferred |
| 7 | 0x6d2868 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6d2870 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6d2874 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x6d2874 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 11 | 0x6d2880 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 12 | 0x6d2880 | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 13 | 0x6d2884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6d2884 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6d2888 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x6d2888 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x6d2888 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6d288c | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x6d2890 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 20 | 0x6d2894 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 21 | 0x6d2894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6d289c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x6d289c | (unique, 0x1000008b, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000008b, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 24 | 0x6d289c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6d28a0 | (ram, 0x321ba0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x321ba0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 26 | 0x6d28a8 | (ram, 0x6d28ec, 8)((register, 0x4000, 8)) |  | (ram, 0x6d28ec, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6d28ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6d28ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6d28b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x6d28b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6d28dc, 1) |  | (ram, 0x6d28dc, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x6d28b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x6d28bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6d28bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x6d28bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6d28c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6d28c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x6d28c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x6d28c4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6d28c8 | (ram, 0x329610, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x329610, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 40 | 0x6d28cc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6d28cc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x6d28cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6d28d0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 44 | 0x6d28d8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x6d28d8 | if ((unique, 0x2400, 1)) goto (ram, 0x6d28bc, 1) |  | (ram, 0x6d28bc, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x6d28e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d284c\n0x6d28b4"]
    BB1["Block 1\n0x6d28b8\n0x6d28b8"]
    BB2["Block 2\n0x6d28bc\n0x6d28d8"]
    BB3["Block 3\n0x6d28dc\n0x6d28e8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d284c | 0x6d28b4 | 0 | 2 |
| 1 | 0x6d28b8 | 0x6d28b8 | 1 | 1 |
| 2 | 0x6d28bc | 0x6d28d8 | 2 | 2 |
| 3 | 0x6d28dc | 0x6d28e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d284c\n0x6d28b7"]
    BB1["Block 1\n0x6d28b8\n0x6d28bb"]
    BB2["Block 2\n0x6d28bc\n0x6d28db"]
    BB3["Block 3\n0x6d28dc\n0x6d28eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d284c | 0x6d28b7 | 27 |
| 1 | 0x6d28b8 | 0x6d28bb | 1 |
| 2 | 0x6d28bc | 0x6d28db | 8 |
| 3 | 0x6d28dc | 0x6d28eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321ba0, 8) |
| call_arg | callee: (ram, 0x6d28ec, 8) |
| call_arg | callee: (ram, 0x329610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    Update -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    Update -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    Update -->|"call"| RpHAnimIDGetIndex_callee
    CalcWldMat_callee["CalcWldMat"]
    Update -->|"call"| CalcWldMat_callee
    MoveBonesToTarget_callee["MoveBonesToTarget"]
    Update -->|"call"| MoveBonesToTarget_callee
    BlendKeyframe_callee["BlendKeyframe"]
    Update -->|"call"| BlendKeyframe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `IKChainManager_c` | `0x6d338c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6d2868` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6d2870` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6d2880` | No | Yes | RpHAnimIDGetIndex |
| `CalcWldMat` | `BoneNode_c` | `0x321ba0` | `0x6d28a0` | No | Yes | CalcWldMat |
| `MoveBonesToTarget` | `IKChain_c` | `0x6d28ec` | `0x6d28a8` | No | No |  |
| `BlendKeyframe` | `BoneNode_c` | `0x329610` | `0x6d28c8` | No | Yes | BlendKeyframe |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e670` | — | — | INDIRECTION | No | Yes |
| `0x8e9250` | — | — | DATA | No | Yes |
| `0x6d3414` | IKChainManager_c::Update | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | IKChain_c::Update | IKChain_c | WRITE | Yes | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

