# Function: `GetEditableMaterialListCB`

> **Qualified Name:** `CVehicleModelInfo::GetEditableMaterialListCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560434` |
| **Signature** | `RpMaterial * GetEditableMaterialListCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x560434` .. `0x56049b` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1982
DWARF DIE: 81aea1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560434
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpMaterial * GetEditableMaterialListCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 * TYPE: int | int
 */

/* VehicleModelInfo.cpp:1982
   DWARF DIE: 81aea1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CVehicleModelInfo::GetEditableMaterialListCB(RpMaterial *pMaterial,void *pData)

{
  int iVar1;
  
                    /* Unresolved local var: VehicleColourCBData * pColourData@[???]
                       Unresolved local var: RwTexture * pTex@[???] */
  if ((pMaterial->texture != (RwTexture *)0x0) &&
     (iVar1 = (**(code **)((long)RwEngineInstance + 0x210))
                        (pMaterial->texture->name,"vehiclegrunge256"), iVar1 == 0)) {
    iVar1 = *(int *)((long)pData + 0x18);
    *(int *)((long)pData + 0x18) = iVar1 + 1;
    *(RpMaterial **)(*(long *)pData + (long)iVar1 * 8 + 0x438) = pMaterial;
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 1 | `0x560444` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56044c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x56044c` | **CBRANCH** | `` | `(ram, 0x56048c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56045c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x560468` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x210, 8)` | Integer addition |
| 6 | `0x560468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x560468` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x560468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 9 | `0x56046c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x1000000b, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x56046c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56046c` | **COPY** | `(unique, 0x1000000b, 8)` | `(const, 0x83e745, 8)` | Direct copy/assignment of a value |
| 12 | `0x560470` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x560470` | **CBRANCH** | `` | `(ram, 0x56048c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x560474` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x560474` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x560474` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x560474` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x560474` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 19 | `0x560478` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 20 | `0x560478` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x56047c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x560480` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 23 | `0x560480` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Integer addition |
| 24 | `0x560484` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x560484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x560484` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x560484` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x560484` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 29 | `0x560488` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(unique, 0x24100, 8), (const, 0x438, 8)` | Integer addition |
| 30 | `0x560488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x560488` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x560488` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 33 | `0x56048c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x560490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x560498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x560498` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 75 | 150 | 75 |
| pData | (register, 0x4008, 8) | ? | — | 154 | 157 | 3 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 53 | 60 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560434 | — |
| block_1 | BlockNode | B1 | 0x560450 | — |
| block_2 | BlockNode | B2 | 0x560474 | — |
| block_3 | BlockNode | B3 | 0x56048c | — |
| stmt_0 | StmtNode | load | 0x560444 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560444 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56044c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56044c | 3 |
| expr_7 | ExprNode | None (ram, 0x56048c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56045c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560468 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x210, 8) | — | — |
| stmt_12 | StmtNode | load | 0x560468 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560468 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560468 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56046c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x56046c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56046c | 11 |
| expr_23 | ExprNode | (unique, 0x1000000b, 8) (const, 0x83e745, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x560470 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x560470 | 13 |
| expr_27 | ExprNode | None (ram, 0x56048c, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x560474 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x560474 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x560474 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x560474 | 17 |
| expr_35 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560474 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x560478 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x560478 | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56047c | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x560480 | 22 |
| expr_45 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560480 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x8800, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x560484 | 24 |
| expr_49 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | store | 0x560484 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x560484 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x560484 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x560484 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x560488 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x24100, 8), (const, 0x438, 8) | — | — |
| stmt_60 | StmtNode | store | 0x560488 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x560488 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x560488 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56048c | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x560490 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x560498 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x560498 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 1 | 0x560444 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x56044c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56044c | if ((unique, 0x31600, 1)) goto (ram, 0x56048c, 1) |  | (ram, 0x56048c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56045c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x560468 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x210, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x210, 8) | exact |
| 6 | 0x560468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x560468 | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x560468 | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 9 | 0x56046c | (register, 0x4000, 4) = (register, 0x4048, 8)((unique, 0x23700, 8), (unique, 0x1000000b, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x1000000b, 8) | inferred |
| 10 | 0x56046c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 11 | 0x56046c | (unique, 0x1000000b, 8) = copy((const, 0x83e745, 8)) | (unique, 0x1000000b, 8) | (const, 0x83e745, 8) | inferred |
| 12 | 0x560470 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x560470 | if ((unique, 0x31300, 1)) goto (ram, 0x56048c, 1) |  | (ram, 0x56048c, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x560474 | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (const, 0x18, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x18, 8) | exact |
| 15 | 0x560474 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x560474 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x560474 | (unique, 0x10000033, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x560474 | (unique, 0xc000, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8) | inferred |
| 19 | 0x560478 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 20 | 0x560478 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x56047c | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 22 | 0x560480 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x560480 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | exact |
| 24 | 0x560484 | (unique, 0x10000053, 8) = (unique, 0x1000004b, 8) + (const, 0x18, 8) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x18, 8) | exact |
| 25 | 0x560484 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x560484 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 27 | 0x560484 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x560484 | (unique, 0xc000, 8) = cast((unique, 0x10000053, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8) | inferred |
| 29 | 0x560488 | (unique, 0x1000005b, 8) = (unique, 0x24100, 8) + (const, 0x438, 8) | (unique, 0x1000005b, 8) | (unique, 0x24100, 8), (const, 0x438, 8) | exact |
| 30 | 0x560488 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 31 | 0x560488 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 32 | 0x560488 | (unique, 0xc200, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8) | inferred |
| 33 | 0x56048c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 34 | 0x560490 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x560498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x560498 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x560434\n0x56044c"]
    BB1["Block 1\n0x560450\n0x560470"]
    BB2["Block 2\n0x560474\n0x560488"]
    BB3["Block 3\n0x56048c\n0x560498"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560434 | 0x56044c | 0 | 2 |
| 1 | 0x560450 | 0x560470 | 1 | 2 |
| 2 | 0x560474 | 0x560488 | 1 | 1 |
| 3 | 0x56048c | 0x560498 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x560434\n0x56044f"]
    BB1["Block 1\n0x560450\n0x560473"]
    BB2["Block 2\n0x560474\n0x56048b"]
    BB3["Block 3\n0x56048c\n0x56049b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560434 | 0x56044f | 7 |
| 1 | 0x560450 | 0x560473 | 9 |
| 2 | 0x560474 | 0x56048b | 6 |
| 3 | 0x56048c | 0x56049b | 4 |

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
| parameter | pMaterial | RpMaterial * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEditableMaterialListCB["GetEditableMaterialListCB"]
    None_callee[""]
    GetEditableMaterialListCB --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x56046c` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fba8` | — | — | DATA | No | Yes |
| `0x875a88` | — | — | INDIRECTION | No | Yes |
| `0x8c4818` | — | — | DATA | No | Yes |
| `0x5604b8` | CVehicleModelInfo::GetEditableMaterialListCB | CVehicleModelInfo | PARAM | No | Yes |
| `0x55eb50` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | PARAM | No | Yes |
| `0x55eb74` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::GetEditableMaterialListCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
