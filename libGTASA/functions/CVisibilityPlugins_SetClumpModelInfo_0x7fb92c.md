# Function: `SetClumpModelInfo`

> **Qualified Name:** `CVisibilityPlugins::SetClumpModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb92c` |
| **Signature** | `void SetClumpModelInfo(RpClump * pClump, CClumpModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7fb92c` .. `0x7fb9ab` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1638
DWARF DIE: 12ef811
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb92c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetClumpModelInfo(RpClump * pClump, CClumpModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

/* VisibilityPlugins.cpp:1638
   DWARF DIE: 12ef811
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::SetClumpModelInfo(RpClump *pClump,CClumpModelInfo *pModelInfo)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
                    /* Begin: inline void SetFrameHierarchyId(RwFrame * pFrame, u_native value) */
  *(CClumpModelInfo **)((long)(pClump->object).parent + (long)ms_framePluginOffset) = pModelInfo;
  uVar3 = (*(pModelInfo->super_CBaseModelInfo)._vptr_CBaseModelInfo[5])(pModelInfo);
  if ((uVar3 & 0xff) == 6) {
    iVar2 = *(int *)(pModelInfo[1].super_CBaseModelInfo.m_modelName + 0x10);
    pcVar1 = VehicleVisibilityCB_BigVehicle;
    if (iVar2 != 8 && iVar2 != 6) {
      pcVar1 = VehicleVisibilityCB;
    }
    *(code **)(&(pClump->object).type + ms_clumpPluginOffset) = pcVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fb940` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb950` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fb954` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (register, 0x4048, 8)` | Integer addition |
| 5 | `0x7fb954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x7fb954` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fb954` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fb954` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x7fb954` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 10 | `0x7fb958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 11 | `0x7fb958` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fb958` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fb95c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7fb95c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7fb960` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x7fb960` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7fb960` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7fb964` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 19 | `0x7fb968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 20 | `0x7fb96c` | **CBRANCH** | `` | `(ram, 0x7fb9a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7fb970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 22 | `0x7fb970` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7fb970` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fb970` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000003a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fb970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7fb970` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x7fb97c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x7fb7f0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fb984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 29 | `0x7fb988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7fb990` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x7fb994` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x7fb8c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fb998` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7fb998` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000092, 8), (unique, 0x1000009a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7fb998` | **BOOL_AND** | `(unique, 0x10000017, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 35 | `0x7fb998` | **COPY** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 36 | `0x7fb998` | **COPY** | `(unique, 0x1000009a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 37 | `0x7fb99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 38 | `0x7fb99c` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7fb99c` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7fb99c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fb99c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7fb99c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7fb99c` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 44 | `0x7fb9a0` | **MULTIEQUAL** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (ram, 0x98f628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7fb9a0` | **MULTIEQUAL** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (ram, 0x98f62c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7fb9a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x7fb9a8` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |
| 48 | `0x7fb9a8` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4008, 8) | ? | — | 35 | 231 | 196 |
| pClump | (register, 0x4000, 8) | ? | — | 228 | 234 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 58 | 208 | 150 |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 113 | 150 | 37 |
| pcVar1 | (unique, 0x10000092, 8) | ? | — | 150 | 243 | 93 |
| pcVar1 | (unique, 0x1000009a, 8) | ? | — | 150 | 244 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CClumpModelInfo * | 1 |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x7fb998 | STORE@0x7fb99c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb92c | — |
| block_1 | BlockNode | B1 | 0x7fb970 | — |
| block_2 | BlockNode | B2 | 0x7fb998 | — |
| block_3 | BlockNode | B3 | 0x7fb998 | — |
| block_4 | BlockNode | B4 | 0x7fb9a0 | — |
| stmt_0 | StmtNode | load | 0x7fb940 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb940 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb940 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb950 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x98f628, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb954 | 4 |
| expr_9 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7fb954 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb954 | 6 |
| expr_13 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb954 | 7 |
| expr_15 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb954 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb954 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7fb958 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb958 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb958 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7fb95c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb95c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7fb960 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb960 | 16 |
| expr_33 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fb960 | 17 |
| expr_35 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb964 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb968 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7fb96c | 20 |
| expr_41 | ExprNode | None (ram, 0x7fb9a0, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7fb970 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb970 | 22 |
| expr_45 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb970 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb970 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000003a, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb970 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb970 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb97c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x7fb7f0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb984 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb988 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb990 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb994 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x7fb8c0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7fb998 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x10000017, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb998 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb998 | 34 |
| expr_69 | ExprNode | (unique, 0x10000017, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb998 | 35 |
| expr_71 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb998 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7fb99c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb99c | 38 |
| expr_77 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0x71, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fb99c | 39 |
| expr_79 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb99c | 40 |
| expr_81 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb99c | 41 |
| expr_83 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb99c | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb99c | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb9a0 | 44 |
| expr_89 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (ram, 0x98f628, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fb9a0 | 45 |
| expr_91 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | — | — |
| stmt_92 | StmtNode | return | 0x7fb9a8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fb9a8 | 47 |
| expr_95 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb9a8 | 48 |
| expr_97 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fb940 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7fb940 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7fb950 | (register, 0x4048, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4048, 8) | (ram, 0x98f628, 4) | inferred |
| 4 | 0x7fb954 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (register, 0x4048, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (register, 0x4048, 8) | exact |
| 5 | 0x7fb954 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 6 | 0x7fb954 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x23, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x23, 4) | inferred |
| 7 | 0x7fb954 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x23, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x23, 4) | inferred |
| 8 | 0x7fb954 | (unique, 0x100000a2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a2, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x7fb954 | (unique, 0xe300, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8) | inferred |
| 10 | 0x7fb958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 11 | 0x7fb958 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fb958 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7fb95c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7fb95c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7fb960 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x7fb960 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x2a, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x2a, 4) | inferred |
| 17 | 0x7fb960 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x2a, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x7fb964 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 19 | 0x7fb968 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 20 | 0x7fb96c | if ((register, 0x108, 1)) goto (ram, 0x7fb9a0, 1) |  | (ram, 0x7fb9a0, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7fb970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 22 | 0x7fb970 | (unique, 0x10000032, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 23 | 0x7fb970 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7fb970 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0xc, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000003a, 8), (const, 0xc, 8) | inferred |
| 25 | 0x7fb970 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006a, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7fb970 | (unique, 0x100000b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x7fb97c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb7f0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x7fb7f0, 8) | inferred |
| 28 | 0x7fb984 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 29 | 0x7fb988 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 30 | 0x7fb990 | (register, 0x4050, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4050, 8) | (ram, 0x98f62c, 4) | inferred |
| 31 | 0x7fb994 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x7fb8c0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x7fb8c0, 8) | inferred |
| 32 | 0x7fb998 | if ((unique, 0x10000017, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000017, 1) | inferred |
| 33 | 0x7fb998 | (unique, 0x3b500, 8) = phi((unique, 0x10000092, 8), (unique, 0x1000009a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | inferred |
| 34 | 0x7fb998 | (unique, 0x10000017, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000017, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7fb998 | (unique, 0x10000092, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x7fb998 | (unique, 0x1000009a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000009a, 8) | (register, 0x4048, 8) | inferred |
| 37 | 0x7fb99c | *((unique, 0x100000ba, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (unique, 0x3b500, 8) | exact |
| 38 | 0x7fb99c | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0x71, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0x71, 4) | inferred |
| 39 | 0x7fb99c | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x71, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x71, 4) | inferred |
| 40 | 0x7fb99c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7fb99c | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7fb99c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7fb99c | (unique, 0x100000ba, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ba, 8) | (unique, 0xe300, 8) | inferred |
| 44 | 0x7fb9a0 | (ram, 0x98f628, 4) = phi((ram, 0x98f628, 4), (ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (ram, 0x98f628, 4) | inferred |
| 45 | 0x7fb9a0 | (ram, 0x98f62c, 4) = phi((ram, 0x98f62c, 4), (ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | inferred |
| 46 | 0x7fb9a8 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x7fb9a8 | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |
| 48 | 0x7fb9a8 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb92c\n0x7fb96c"]
    BB1["Block 1\n0x7fb970\n0x7fb998"]
    BB2["Block 2\n0x7fb998\n0x7fb998"]
    BB3["Block 3\n0x7fb998\n0x7fb99c"]
    BB4["Block 4\n0x7fb9a0\n0x7fb9a8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb92c | 0x7fb96c | 0 | 2 |
| 1 | 0x7fb970 | 0x7fb998 | 1 | 2 |
| 2 | 0x7fb998 | 0x7fb998 | 1 | 1 |
| 3 | 0x7fb998 | 0x7fb99c | 2 | 1 |
| 4 | 0x7fb9a0 | 0x7fb9a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb92c\n0x7fb96f"]
    BB1["Block 1\n0x7fb970\n0x7fb99f"]
    BB2["Block 2\n0x7fb9a0\n0x7fb9ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb92c | 0x7fb96f | 17 |
| 1 | 0x7fb970 | 0x7fb99f | 12 |
| 2 | 0x7fb9a0 | 0x7fb9ab | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CClumpModelInfo * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClumpModelInfo["SetClumpModelInfo"]
    SetClumpModelInfo_caller["SetClumpModelInfo"]
    SetClumpModelInfo_caller --> SetClumpModelInfo
    None_callee[""]
    SetClumpModelInfo --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClumpModelInfo` | `CVisibilityPlugins` | `0x32bfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7fb960` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947080` | — | — | DATA | No | Yes |
| `0x32bfac` | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x8878f8` | — | — | INDIRECTION | No | Yes |
| `0x90f798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::SetClumpModelInfo | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

