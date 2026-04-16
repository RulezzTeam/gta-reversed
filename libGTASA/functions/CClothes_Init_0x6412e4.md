# Function: `Init`

> **Qualified Name:** `CClothes::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6412e4` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6412e4` .. `0x6413a7` |

## Function Metadata

**Comment:**

clothes.cpp:226
DWARF DIE: bc3976
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6412e4
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddImageToList @ 0x3285f0 | CStreaming
 * CALLEE: LoadClothesFile @ 0x6413a8 | CClothes
 * TYPE: long | long
 * TYPE: uint32 * | uint32
 * TYPE: ulong | ulong
 */

/* clothes.cpp:226
   DWARF DIE: bc3976
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::Init(void)

{
  long lVar1;
  uint32 *puVar2;
  ulong uVar3;
  uint32 *puVar4;
  
  lVar1 = -0x12;
  puVar2 = gOldClothesState.texturesKeyArray;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???]
                       Begin: inline ePlayerClothesModels GetTextureDependency(int32 tex) */
    uVar3 = lVar1 + 0x12;
    puVar4 = puVar2;
    switch(uVar3 & 0xffffffff) {
    case 0:
    case 1:
      break;
    case 2:
      uVar3 = 3;
      break;
    case 3:
      uVar3 = 4;
      break;
    default:
      goto switchD_0064131c_caseD_4;
    case 0xd:
      uVar3 = 5;
      break;
    case 0xe:
      uVar3 = 6;
      break;
    case 0xf:
      uVar3 = 7;
      break;
    case 0x10:
      uVar3 = 8;
      break;
    case 0x11:
      uVar3 = 9;
    }
    puVar4 = (uint32 *)((long)gOldClothesState.modelsKeyArray + ((long)(uVar3 << 0x20) >> 0x1e));
    *puVar2 = 0xffffffff;
switchD_0064131c_caseD_4:
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar4 = 0xffffffff;
    if (lVar1 == 0) {
      ms_numRuleTags = 0;
      ms_clothesImageId = CStreaming::AddImageToList("TEXDB\\PLAYER.IMG",false);
      LoadClothesFile();
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6412f0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffee, 8)` | Direct copy/assignment of a value |
| 1 | `0x6412f8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xd3eba0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6412f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000028, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641300` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Integer addition |
| 4 | `0x641300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x641300` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x641300` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x641310` | **INT_AND** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 8 | `0x64131c` | **BRANCHIND** | `` | `(register, 0x4078, 8)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x64131c` | **COPY** | `(unique, 0x10000050, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 10 | `0x641320` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 11 | `0x641324` | **BRANCH** | `` | `(ram, 0x641354, 1)` | Unconditional jump to target address |
| 12 | `0x641328` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 13 | `0x64132c` | **BRANCH** | `` | `(ram, 0x641354, 1)` | Unconditional jump to target address |
| 14 | `0x641330` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 15 | `0x641334` | **BRANCH** | `` | `(ram, 0x641354, 1)` | Unconditional jump to target address |
| 16 | `0x641338` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 17 | `0x64133c` | **BRANCH** | `` | `(ram, 0x641354, 1)` | Unconditional jump to target address |
| 18 | `0x641340` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 19 | `0x641344` | **BRANCH** | `` | `(ram, 0x641354, 1)` | Unconditional jump to target address |
| 20 | `0x641348` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 21 | `0x64134c` | **BRANCH** | `` | `(ram, 0x641354, 1)` | Unconditional jump to target address |
| 22 | `0x641350` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 23 | `0x641354` | **INT_LEFT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Left bit shift |
| 24 | `0x641354` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (register, 0x4068, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x641358` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000058, 8), (const, 0x1e, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x641358` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xd3eba0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x641358` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x641358` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (unique, 0x8c00, 8)` | Integer addition |
| 29 | `0x641358` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 30 | `0x641358` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 31 | `0x641358` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 32 | `0x64135c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 33 | `0x64135c` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x641360` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x641360` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x641360` | **MULTIEQUAL** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x641364` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x641368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 39 | `0x641368` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x64136c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x64136c` | **CBRANCH** | `` | `(ram, 0x641300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x64138c` | **COPY** | `(ram, 0xd3eb98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x641390` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3285f0, 8), (unique, 0x10000018, 8), (const, 0x0, 1)` | Direct function call |
| 44 | `0x641390` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x641390` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x641390` | **COPY** | `(unique, 0x10000018, 8)` | `(const, 0x854e23, 8)` | Direct copy/assignment of a value |
| 47 | `0x6413a4` | **CALL** | `` | `(ram, 0x6413a8, 8)` | Direct function call |
| 48 | `0x6413a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x6413a4` | **INDIRECT** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6413a4` | **COPY** | `(ram, 0xd3eb98, 4)` | `(ram, 0xd3eb98, 4)` | Direct copy/assignment of a value |
| 51 | `0x6413a4` | **INDIRECT** | `(ram, 0xd3eb9c, 4)` | `(register, 0x4000, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6413a4` | **COPY** | `(ram, 0xd3eb9c, 4)` | `(ram, 0xd3eb9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 65 | 228 | 163 |
| lVar1 | (register, 0x4048, 8) | ? | — | 28 | 228 | 200 |
| lVar1 | (register, 0x4048, 8) | ? | — | 9 | 228 | 219 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 235 | 282 | 47 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 235 | 285 | 50 |
| puVar2 | (register, 0x4058, 8) | ? | — | 130 | 286 | 156 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 28 | 244 | 216 |
| uVar3 | (register, 0x4068, 8) | ? | — | 120 | 244 | 124 |
| uVar3 | (register, 0x4068, 8) | ? | — | 119 | 244 | 125 |
| uVar3 | (register, 0x4068, 8) | ? | — | 131 | 244 | 113 |
| uVar3 | (register, 0x4068, 8) | ? | — | 135 | 244 | 109 |
| uVar3 | (register, 0x4068, 8) | ? | — | 139 | 244 | 105 |
| uVar3 | (register, 0x4068, 8) | ? | — | 141 | 244 | 103 |
| uVar3 | (register, 0x4068, 8) | ? | — | 143 | 244 | 101 |
| uVar3 | (register, 0x4068, 8) | ? | — | 147 | 244 | 97 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 248 | 289 | 41 |
| puVar4 | (unique, 0x10000050, 8) | ? | — | 248 | 286 | 38 |
| puVar4 | (register, 0x4070, 8) | ? | — | 77 | 248 | 171 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x641300 | INT_ADD@0x641300, INT_ADD@0x641360 |
| puVar2 | (register, 0x4058, 8) | 0x641300 | COPY@0x64131c, STORE@0x64135c, PTRADD@0x641364 |
| uVar3 | (register, 0x4068, 8) | 0x641354 | INT_LEFT@0x641354 |
| puVar4 | (register, 0x4070, 8) | 0x641360 | STORE@0x641368 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 41

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6412e4 | — |
| block_1 | BlockNode | B1 | 0x641300 | — |
| block_2 | BlockNode | B2 | 0x641350 | — |
| block_3 | BlockNode | B3 | 0x641348 | — |
| block_4 | BlockNode | B4 | 0x641340 | — |
| block_5 | BlockNode | B5 | 0x641338 | — |
| block_6 | BlockNode | B6 | 0x641330 | — |
| block_7 | BlockNode | B7 | 0x641328 | — |
| block_8 | BlockNode | B8 | 0x641320 | — |
| block_9 | BlockNode | B9 | 0x641354 | — |
| block_10 | BlockNode | B10 | 0x641360 | — |
| block_11 | BlockNode | B11 | 0x641370 | — |
| stmt_0 | StmtNode | assignment | 0x6412f0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffee, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6412f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xd3eba0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6412f8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000028, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x641300 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x641300 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641300 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x641300 | 6 |
| expr_13 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x641310 | 7 |
| expr_15 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (const, 0xffffffff, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x64131c | 8 |
| expr_17 | ExprNode | None (register, 0x4078, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x64131c | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (register, 0x4058, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x641320 | 10 |
| expr_21 | ExprNode | (register, 0x4068, 8) (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x641324 | 11 |
| expr_23 | ExprNode | None (ram, 0x641354, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x641328 | 12 |
| expr_25 | ExprNode | (register, 0x4068, 8) (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x64132c | 13 |
| expr_27 | ExprNode | None (ram, 0x641354, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x641330 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (const, 0x5, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x641334 | 15 |
| expr_31 | ExprNode | None (ram, 0x641354, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x641338 | 16 |
| expr_33 | ExprNode | (register, 0x4068, 8) (const, 0x6, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x64133c | 17 |
| expr_35 | ExprNode | None (ram, 0x641354, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x641340 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (const, 0x7, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x641344 | 19 |
| expr_39 | ExprNode | None (ram, 0x641354, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x641348 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x64134c | 21 |
| expr_43 | ExprNode | None (ram, 0x641354, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x641350 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (const, 0x9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x641354 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x641354 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4068, 8), (register,... | — | — |
| stmt_50 | StmtNode | assignment | 0x641358 | 25 |
| expr_51 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000058, 8), (const, 0x1e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x641358 | 26 |
| expr_53 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xd3eba0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x641358 | 27 |
| expr_55 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x641358 | 28 |
| expr_57 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (unique, 0x8c00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x641358 | 29 |
| expr_59 | ExprNode | (unique, 0x10000058, 8) (register, 0x4068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x641358 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x641358 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000068, 8) | — | — |
| stmt_64 | StmtNode | store | 0x64135c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64135c | 33 |
| expr_67 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x641360 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x641360 | 35 |
| expr_71 | ExprNode | (register, 0x4070, 8) (unique, 0x10000050, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x641360 | 36 |
| expr_73 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x641364 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x641368 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x641368 | 39 |
| expr_79 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64136c | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x64136c | 41 |
| expr_83 | ExprNode | None (ram, 0x641300, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x64138c | 42 |
| expr_85 | ExprNode | (ram, 0xd3eb98, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x641390 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3285f0, 8), (unique, 0x10000018, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x641390 | 44 |
| expr_89 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x68, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x641390 | 45 |
| expr_91 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4), (const, 0x68, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x641390 | 46 |
| expr_93 | ExprNode | (unique, 0x10000018, 8) (const, 0x854e23, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6413a4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6413a8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x6413a4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6413a4 | 49 |
| expr_99 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6413a4 | 50 |
| expr_101 | ExprNode | (ram, 0xd3eb98, 4) (ram, 0xd3eb98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6413a4 | 51 |
| expr_103 | ExprNode | (ram, 0xd3eb9c, 4) (register, 0x4000, 4), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6413a4 | 52 |
| expr_105 | ExprNode | (ram, 0xd3eb9c, 4) (ram, 0xd3eb9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6412f0 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffee, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffee, 8) | inferred |
| 1 | 0x6412f8 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xd3eba0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xd3eba0, 8) | inferred |
| 2 | 0x6412f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000028, 8), (const, 0x28, 8) | inferred |
| 3 | 0x641300 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x12, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x12, 8) | exact |
| 4 | 0x641300 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x641300 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x641300 | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 7 | 0x641310 | (register, 0x4078, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffff, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (const, 0xffffffff, 8) | inferred |
| 8 | 0x64131c | goto *((register, 0x4078, 8)) |  | (register, 0x4078, 8) | inferred |
| 9 | 0x64131c | (unique, 0x10000050, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000050, 8) | (register, 0x4058, 8) | inferred |
| 10 | 0x641320 | (register, 0x4068, 8) = copy((const, 0x3, 8)) | (register, 0x4068, 8) | (const, 0x3, 8) | inferred |
| 11 | 0x641324 | branch((ram, 0x641354, 1)) |  | (ram, 0x641354, 1) | inferred |
| 12 | 0x641328 | (register, 0x4068, 8) = copy((const, 0x4, 8)) | (register, 0x4068, 8) | (const, 0x4, 8) | inferred |
| 13 | 0x64132c | branch((ram, 0x641354, 1)) |  | (ram, 0x641354, 1) | inferred |
| 14 | 0x641330 | (register, 0x4068, 8) = copy((const, 0x5, 8)) | (register, 0x4068, 8) | (const, 0x5, 8) | inferred |
| 15 | 0x641334 | branch((ram, 0x641354, 1)) |  | (ram, 0x641354, 1) | inferred |
| 16 | 0x641338 | (register, 0x4068, 8) = copy((const, 0x6, 8)) | (register, 0x4068, 8) | (const, 0x6, 8) | inferred |
| 17 | 0x64133c | branch((ram, 0x641354, 1)) |  | (ram, 0x641354, 1) | inferred |
| 18 | 0x641340 | (register, 0x4068, 8) = copy((const, 0x7, 8)) | (register, 0x4068, 8) | (const, 0x7, 8) | inferred |
| 19 | 0x641344 | branch((ram, 0x641354, 1)) |  | (ram, 0x641354, 1) | inferred |
| 20 | 0x641348 | (register, 0x4068, 8) = copy((const, 0x8, 8)) | (register, 0x4068, 8) | (const, 0x8, 8) | inferred |
| 21 | 0x64134c | branch((ram, 0x641354, 1)) |  | (ram, 0x641354, 1) | inferred |
| 22 | 0x641350 | (register, 0x4068, 8) = copy((const, 0x9, 8)) | (register, 0x4068, 8) | (const, 0x9, 8) | inferred |
| 23 | 0x641354 | (register, 0x4068, 8) = int_left((register, 0x4068, 8), (const, 0x20, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 24 | 0x641354 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4068, 8), (register, 0x4068, 8),... | inferred |
| 25 | 0x641358 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000058, 8), (const, 0x1e, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000058, 8), (const, 0x1e, 4) | inferred |
| 26 | 0x641358 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xd3eba0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xd3eba0, 8) | inferred |
| 27 | 0x641358 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 28 | 0x641358 | (unique, 0x10000068, 8) = (unique, 0x10000060, 8) + (unique, 0x8c00, 8) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (unique, 0x8c00, 8) | exact |
| 29 | 0x641358 | (unique, 0x10000058, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000058, 8) | (register, 0x4068, 8) | inferred |
| 30 | 0x641358 | (unique, 0x10000060, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8) | inferred |
| 31 | 0x641358 | (unique, 0x24100, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x24100, 8) | (unique, 0x10000068, 8) | inferred |
| 32 | 0x64135c | *((register, 0x4058, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0xffffffff, 4) | exact |
| 33 | 0x64135c | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x82, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x82, 4) | inferred |
| 34 | 0x641360 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 35 | 0x641360 | (register, 0x4070, 8) = phi((unique, 0x10000050, 8), (unique, 0x24100, 8)) | (register, 0x4070, 8) | (unique, 0x10000050, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x641360 | (ram, 0xd3eb9c, 4) = phi((ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (ram, 0xd3eb9c, 4) | inferred |
| 37 | 0x641364 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x641368 | *((register, 0x4070, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (const, 0xffffffff, 4) | exact |
| 39 | 0x641368 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x4d, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x4d, 4) | inferred |
| 40 | 0x64136c | (unique, 0x31400, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 41 | 0x64136c | if ((unique, 0x31400, 1)) goto (ram, 0x641300, 1) |  | (ram, 0x641300, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x64138c | (ram, 0xd3eb98, 4) = copy((const, 0x0, 4)) | (ram, 0xd3eb98, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x641390 | (register, 0x4000, 4) = (ram, 0x3285f0, 8)((unique, 0x10000018, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x3285f0, 8), (unique, 0x10000018, 8), (const, 0x0, 1) | inferred |
| 44 | 0x641390 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x68, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x68, 4) | inferred |
| 45 | 0x641390 | (ram, 0xd3eb9c, 4) = indirect((ram, 0xd3eb9c, 4), (const, 0x68, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4), (const, 0x68, 4) | inferred |
| 46 | 0x641390 | (unique, 0x10000018, 8) = copy((const, 0x854e23, 8)) | (unique, 0x10000018, 8) | (const, 0x854e23, 8) | inferred |
| 47 | 0x6413a4 | (ram, 0x6413a8, 8)() |  | (ram, 0x6413a8, 8) | inferred |
| 48 | 0x6413a4 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x6413a4 | (ram, 0xd3eb98, 4) = indirect((ram, 0xd3eb98, 4), (const, 0x75, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4), (const, 0x75, 4) | inferred |
| 50 | 0x6413a4 | (ram, 0xd3eb98, 4) = copy((ram, 0xd3eb98, 4)) | (ram, 0xd3eb98, 4) | (ram, 0xd3eb98, 4) | inferred |
| 51 | 0x6413a4 | (ram, 0xd3eb9c, 4) = indirect((register, 0x4000, 4), (const, 0x75, 4)) | (ram, 0xd3eb9c, 4) | (register, 0x4000, 4), (const, 0x75, 4) | inferred |
| 52 | 0x6413a4 | (ram, 0xd3eb9c, 4) = copy((ram, 0xd3eb9c, 4)) | (ram, 0xd3eb9c, 4) | (ram, 0xd3eb9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6412e4\n0x6412fc"]
    BB1["Block 1\n0x641300\n0x64131c"]
    BB2["Block 2\n0x641350\n0x641350"]
    BB3["Block 3\n0x641348\n0x64134c"]
    BB4["Block 4\n0x641340\n0x641344"]
    BB5["Block 5\n0x641338\n0x64133c"]
    BB6["Block 6\n0x641330\n0x641334"]
    BB7["Block 7\n0x641328\n0x64132c"]
    BB8["Block 8\n0x641320\n0x641324"]
    BB9["Block 9\n0x641354\n0x64135c"]
    BB10["Block 10\n0x641360\n0x64136c"]
    BB11["Block 11\n0x641370\n0x6413a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6412e4 | 0x6412fc | 0 | 1 |
| 1 | 0x641300 | 0x64131c | 2 | 9 |
| 2 | 0x641350 | 0x641350 | 1 | 1 |
| 3 | 0x641348 | 0x64134c | 1 | 1 |
| 4 | 0x641340 | 0x641344 | 1 | 1 |
| 5 | 0x641338 | 0x64133c | 1 | 1 |
| 6 | 0x641330 | 0x641334 | 1 | 1 |
| 7 | 0x641328 | 0x64132c | 1 | 1 |
| 8 | 0x641320 | 0x641324 | 1 | 1 |
| 9 | 0x641354 | 0x64135c | 8 | 1 |
| 10 | 0x641360 | 0x64136c | 2 | 2 |
| 11 | 0x641370 | 0x6413a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6412e4\n0x6412ff"]
    BB1["Block 1\n0x641300\n0x64130f"]
    BB2["Block 2\n0x641310\n0x64131b"]
    BB3["Block 3\n0x64131c\n0x64131f"]
    BB4["Block 4\n0x641320\n0x641327"]
    BB5["Block 5\n0x641328\n0x64132f"]
    BB6["Block 6\n0x641330\n0x641337"]
    BB7["Block 7\n0x641338\n0x64133f"]
    BB8["Block 8\n0x641340\n0x641347"]
    BB9["Block 9\n0x641348\n0x64134f"]
    BB10["Block 10\n0x641350\n0x641353"]
    BB11["Block 11\n0x641354\n0x64135f"]
    BB12["Block 12\n0x641360\n0x64136f"]
    BB13["Block 13\n0x641370\n0x6413a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6412e4 | 0x6412ff | 7 |
| 1 | 0x641300 | 0x64130f | 4 |
| 2 | 0x641310 | 0x64131b | 3 |
| 3 | 0x64131c | 0x64131f | 1 |
| 4 | 0x641320 | 0x641327 | 2 |
| 5 | 0x641328 | 0x64132f | 2 |
| 6 | 0x641330 | 0x641337 | 2 |
| 7 | 0x641338 | 0x64133f | 2 |
| 8 | 0x641340 | 0x641347 | 2 |
| 9 | 0x641348 | 0x64134f | 2 |
| 10 | 0x641350 | 0x641353 | 1 |
| 11 | 0x641354 | 0x64135f | 3 |
| 12 | 0x641360 | 0x64136f | 4 |
| 13 | 0x641370 | 0x6413a7 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 1 | 5 |
| 1 | 6 |
| 1 | 7 |
| 1 | 8 |
| 1 | 9 |
| 1 | 10 |
| 10 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 9 | 0..8 | 9, 8, 7, 10, 6, 5, 4, 3, 2 | out_edges=9 |
| indirect_branch | 1 | 0x64131c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4070, 8) |
| call_arg | callee: (ram, 0x3285f0, 8) |
| call_arg | callee: (ram, 0x6413a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    AddImageToList_callee["AddImageToList"]
    Init -->|"call"| AddImageToList_callee
    LoadClothesFile_callee["LoadClothesFile"]
    Init -->|"call"| LoadClothesFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CClothes` | `0x324c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddImageToList` | `CStreaming` | `0x3285f0` | `0x641390` | No | Yes | AddImageToList |
| `LoadClothesFile` | `CClothes` | `0x6413a8` | `0x6413a4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436f0` | — | — | DATA | No | Yes |
| `0x324c8c` | CClothes::Init | CClothes | COMPUTED_CALL | Yes | Yes |
| `0x87afc8` | — | — | INDIRECTION | No | Yes |
| `0x8daab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd3e000` | — | CClothes::Init | CClothes | DATA | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

