# Function: `TryTattoo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641118` |
| **Signature** | `void TryTattoo(char * pTex, char * pTattoo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x641118` .. `0x6411bb` |

## Function Metadata

**Comment:**

clothes.cpp:178
DWARF DIE: bc386d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641118
 * Signature: void TryTattoo(char * pTex, char * pTattoo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: RebuildPlayer @ 0x640cdc | CClothes
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clothes.cpp:178
   DWARF DIE: bc386d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TryTattoo(char *pTex,char *pTattoo)

{
  char *pString;
  CPlayerPed *pPlayer;
  int iVar1;
  uint32 uVar2;
  CPedClothesDesc *pCVar3;
  
                    /* Unresolved local var: int32 tattoo@[???]
                       Unresolved local var: CPlayerPedData * pData@[???] */
  iVar1 = strcmp(pTex,"-");
  pString = (char *)0x0;
  if (iVar1 != 0) {
    pString = pTex;
  }
  iVar1 = atoi(pTattoo);
  if (7 < iVar1 - 1U) {
    return;
  }
  pCVar3 = (((CWorld::Players[0].pPed)->super_CPed).m_pPlayerData)->m_pClothes;
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, char * pTex,
                       char * pModel, int32 texType)
                       Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???]
                       Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???] */
  if (pString == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CKeyGen::GetUppercaseKey(pString);
  }
  pPlayer = CWorld::Players[0].pPed;
  pCVar3->texturesKeyArray[(long)iVar1 + 3] = uVar2;
  CClothes::RebuildPlayer(pPlayer,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000032, 8)` | Direct function call |
| 1 | `0x641138` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x641138` | **COPY** | `(unique, 0x10000032, 8)` | `(const, 0x8340e3, 8)` | Direct copy/assignment of a value |
| 3 | `0x64113c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x641144` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x641144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x641144` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000009a, 8), (unique, 0x100000a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x641144` | **COPY** | `(unique, 0x1000009a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 8 | `0x641144` | **COPY** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x641148` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x641148` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64114c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x641154` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x641154` | **CBRANCH** | `` | `(ram, 0x641168, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x641164` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x641164` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 16 | `0x641174` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x641174` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x641174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x641178` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x641178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x64117c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x641184` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x641184` | **CBRANCH** | `` | `(ram, 0x641198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x64118c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 25 | `0x64118c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x641194` | **BRANCH** | `` | `(ram, 0x64119c, 1)` | Unconditional jump to target address |
| 27 | `0x641198` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x64119c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x64119c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x64119c` | **COPY** | `(unique, 0x10000092, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 31 | `0x6411a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 32 | `0x6411a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6411a0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6411a0` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 35 | `0x6411a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006a, 8), (unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6411b8` | **CALL** | `` | `(ram, 0x640cdc, 8), (unique, 0x10000092, 8), (const, 0x0, 1)` | Direct function call |
| 37 | `0x6411b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x6411b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6411b8` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 99 | 311 | 212 |
| uVar2 | (register, 0x4000, 4) | ? | — | 125 | 261 | 136 |
| uVar2 | (register, 0x4000, 4) | ? | — | 112 | 261 | 149 |
| uVar2 | (register, 0x4000, 4) | ? | — | 261 | 262 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 100 | 46 |
| pTex | (register, 0x4000, 8) | ? | — | 36 | 318 | 282 |
| pTattoo | (register, 0x4008, 8) | ? | — | 54 | 54 | 0 |
| pPlayer | (unique, 0x10000092, 8) | ? | — | 148 | 316 | 168 |
| pString | (unique, 0x3b500, 8) | ? | — | 108 | 165 | 57 |
| pString | (unique, 0x1000009a, 8) | ? | — | 165 | 317 | 152 |
| pString | (unique, 0x100000a2, 8) | ? | — | 165 | 318 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTex | char * | 1 |
| pTattoo | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x64119c | STORE@0x6411a0 |
| pString | (unique, 0x3b500, 8) | 0x641144 | INT_EQUAL@0x641184, CALL@0x64118c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641118 | — |
| block_1 | BlockNode | B1 | 0x641144 | — |
| block_2 | BlockNode | B2 | 0x641144 | — |
| block_3 | BlockNode | B3 | 0x641168 | — |
| block_4 | BlockNode | B4 | 0x641198 | — |
| block_5 | BlockNode | B5 | 0x641188 | — |
| block_6 | BlockNode | B6 | 0x64119c | — |
| block_7 | BlockNode | B7 | 0x641158 | — |
| stmt_0 | StmtNode | call | 0x641138 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x641138 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x641138 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (const, 0x8340e3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64113c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x641144 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x641144 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x641144 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x641144 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x641144 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x641148 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x641148 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64114c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x641154 | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (const, 0x7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x641154 | 13 |
| expr_27 | ExprNode | None (ram, 0x641168, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | return | 0x641164 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x641164 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_32 | StmtNode | load | 0x641174 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x641174 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003a, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x641174 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x540, 8) | — | — |
| stmt_38 | StmtNode | load | 0x641178 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x641178 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64117c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x641184 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x641184 | 23 |
| expr_47 | ExprNode | None (ram, 0x641198, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x64118c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x64118c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x70, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x641194 | 26 |
| expr_53 | ExprNode | None (ram, 0x64119c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x641198 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64119c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64119c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64119c | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6411a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6411a0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x7d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6411a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6411a0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000082, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6411a0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006a, 8), (unique, 0x10000082, 8), (const,... | — | — |
| stmt_72 | StmtNode | call | 0x6411b8 | 36 |
| expr_73 | ExprNode | None (ram, 0x640cdc, 8), (unique, 0x10000092, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6411b8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6411b8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x94, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6411b8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641138 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000032, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000032, 8) | inferred |
| 1 | 0x641138 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x24, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x24, 4) | inferred |
| 2 | 0x641138 | (unique, 0x10000032, 8) = copy((const, 0x8340e3, 8)) | (unique, 0x10000032, 8) | (const, 0x8340e3, 8) | inferred |
| 3 | 0x64113c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x641144 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x641144 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x641144 | (unique, 0x3b500, 8) = phi((unique, 0x1000009a, 8), (unique, 0x100000a2, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000009a, 8), (unique, 0x100000a2, 8) | inferred |
| 7 | 0x641144 | (unique, 0x1000009a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000009a, 8) | (unique, 0x3b500, 8) | inferred |
| 8 | 0x641144 | (unique, 0x100000a2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x641148 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x641148 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x36, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x36, 4) | inferred |
| 11 | 0x64114c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 12 | 0x641154 | (unique, 0x2000, 1) = int_less((const, 0x7, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x7, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x641154 | if ((unique, 0x2000, 1)) goto (ram, 0x641168, 1) |  | (ram, 0x641168, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x641164 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x641164 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 16 | 0x641174 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x641174 | (unique, 0x1000003a, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 18 | 0x641174 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x540, 8) | inferred |
| 19 | 0x641178 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x641178 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x64117c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 22 | 0x641184 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x641184 | if ((unique, 0x31600, 1)) goto (ram, 0x641198, 1) |  | (ram, 0x641198, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x64118c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x3b500, 8) | inferred |
| 25 | 0x64118c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x70, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x70, 4) | inferred |
| 26 | 0x641194 | branch((ram, 0x64119c, 1)) |  | (ram, 0x64119c, 1) | inferred |
| 27 | 0x641198 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x64119c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x64119c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 30 | 0x64119c | (unique, 0x10000092, 8) = copy((ram, 0xcdc738, 8)) | (unique, 0x10000092, 8) | (ram, 0xcdc738, 8) | inferred |
| 31 | 0x6411a0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 32 | 0x6411a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7d, 4) | inferred |
| 33 | 0x6411a0 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6411a0 | (unique, 0x10000082, 8) = (register, 0x4048, 8) + (const, 0x3, 8) | (unique, 0x10000082, 8) | (register, 0x4048, 8), (const, 0x3, 8) | exact |
| 35 | 0x6411a0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006a, 8), (unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006a, 8), (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 36 | 0x6411b8 | (ram, 0x640cdc, 8)((unique, 0x10000092, 8), (const, 0x0, 1)) |  | (ram, 0x640cdc, 8), (unique, 0x10000092, 8), (const, 0x0, 1) | inferred |
| 37 | 0x6411b8 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x6411b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x94, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x94, 4) | inferred |
| 39 | 0x6411b8 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x641118\n0x641144"]
    BB1["Block 1\n0x641144\n0x641144"]
    BB2["Block 2\n0x641144\n0x641154"]
    BB3["Block 3\n0x641168\n0x641184"]
    BB4["Block 4\n0x641198\n0x641198"]
    BB5["Block 5\n0x641188\n0x641194"]
    BB6["Block 6\n0x64119c\n0x6411b8"]
    BB7["Block 7\n0x641158\n0x641164"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641118 | 0x641144 | 0 | 2 |
| 1 | 0x641144 | 0x641144 | 1 | 1 |
| 2 | 0x641144 | 0x641154 | 2 | 2 |
| 3 | 0x641168 | 0x641184 | 1 | 2 |
| 4 | 0x641198 | 0x641198 | 1 | 1 |
| 5 | 0x641188 | 0x641194 | 1 | 1 |
| 6 | 0x64119c | 0x6411b8 | 2 | 0 |
| 7 | 0x641158 | 0x641164 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x641118\n0x641157"]
    BB1["Block 1\n0x641158\n0x641167"]
    BB2["Block 2\n0x641168\n0x641187"]
    BB3["Block 3\n0x641188\n0x641197"]
    BB4["Block 4\n0x641198\n0x64119b"]
    BB5["Block 5\n0x64119c\n0x6411bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641118 | 0x641157 | 16 |
| 1 | 0x641158 | 0x641167 | 4 |
| 2 | 0x641168 | 0x641187 | 8 |
| 3 | 0x641188 | 0x641197 | 4 |
| 4 | 0x641198 | 0x64119b | 1 |
| 5 | 0x64119c | 0x6411bb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTex | char * |
| parameter | pTattoo | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x640cdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TryTattoo["TryTattoo"]
    strcmp_callee["strcmp"]
    TryTattoo -->|"call"| strcmp_callee
    atoi_callee["atoi"]
    TryTattoo -->|"call"| atoi_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    TryTattoo -->|"call"| GetUppercaseKey_callee
    RebuildPlayer_callee["RebuildPlayer"]
    TryTattoo -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x641138` | No | Yes | strcmp |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x641148` | No | Yes | atoi |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x64118c` | No | Yes | GetUppercaseKey |
| `RebuildPlayer` | `CClothes` | `0x640cdc` | `0x6411b8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87afb8` | — | — | INDIRECTION | No | Yes |
| `0x8daa70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TryTattoo | — | WRITE | Yes | Yes |
