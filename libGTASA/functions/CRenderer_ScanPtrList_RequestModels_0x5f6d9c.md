# Function: `ScanPtrList_RequestModels`

> **Qualified Name:** `CRenderer::ScanPtrList_RequestModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6d9c` |
| **Signature** | `void ScanPtrList_RequestModels(CPtrList * ptrList)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5f6d9c` .. `0x5f6e23` |

## Function Metadata

**Comment:**

Renderer.cpp:2436
DWARF DIE: a85c20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6d9c
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanPtrList_RequestModels(CPtrList * ptrList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldModelBeStreamed @ 0x5f6e24 | CRenderer
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPtrList * | CPtrList
 */

/* Renderer.cpp:2436
   DWARF DIE: a85c20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ScanPtrList_RequestModels(CPtrList *ptrList)

{
  CEntity *pEntity;
  bool bVar1;
  CPtrNode *pCVar2;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
  pCVar2 = ptrList->m_pHead;
  while (pCVar2 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
    pEntity = pCVar2->m_pVoid;
    pCVar2 = pCVar2->m_pNext;
    if (pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode) {
      pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode;
      bVar1 = ShouldModelBeStreamed(pEntity,&ms_vecCameraPosition,ms_fFarClipPlane);
      if (bVar1) {
        CStreaming::RequestModel((int)pEntity->m_nModelIndex,gStreamingFlags);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6db0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 1 | `0x5f6db0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f6db4` | **INT_NOTEQUAL** | `(unique, 0x10000059, 1)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f6db4` | **CBRANCH** | `` | `(ram, 0x5f6e10, 1), (unique, 0x10000059, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f6db4` | **MULTIEQUAL** | `(unique, 0x10000051, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5f6db4` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(ram, 0xcd3e40, 4), (unique, 0x1000005a, 4), (ram, 0xcd3e40, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5f6db4` | **MULTIEQUAL** | `(unique, 0x1000005e, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000005e, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f6db4` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(ram, 0xccf8e0, 4), (unique, 0x10000060, 4), (ram, 0xccf8e0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f6dd4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 9 | `0x5f6dd4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x5f6dd4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f6dd4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f6ddc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x5f6ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f6de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000005e, 2)` | Integer inequality comparison (!=) |
| 15 | `0x5f6de4` | **CBRANCH** | `` | `(ram, 0x5f6e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f6de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000005e, 2)` | Store value to memory address |
| 17 | `0x5f6de8` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(unique, 0x1000005a, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f6de8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000060, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f6de8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000005e, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f6de8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f6df8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000019, 8), (r...` | Direct function call |
| 22 | `0x5f6df8` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5f6df8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f6df8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f6df8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xccf8d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f6dfc` | **CBRANCH** | `` | `(ram, 0x5f6e0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5f6e00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x5f6e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f6e08` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4)` | Direct function call |
| 30 | `0x5f6e08` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x5f6e08` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5f6e08` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f6e08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f6e10` | **COPY** | `(ram, 0xcd3e40, 4)` | `(unique, 0x1000005a, 4)` | Direct copy/assignment of a value |
| 35 | `0x5f6e10` | **COPY** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000060, 4)` | Direct copy/assignment of a value |
| 36 | `0x5f6e10` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x1000005e, 2)` | Direct copy/assignment of a value |
| 37 | `0x5f6e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x5f6e20` | **COPY** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4)` | Direct copy/assignment of a value |
| 39 | `0x5f6e20` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 40 | `0x5f6e20` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 79 | 84 | 5 |
| pEntity | (unique, 0x48400, 8) | ? | — | 46 | 363 | 317 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 48 | 364 | 316 |
| pCVar2 | (unique, 0x10000051, 8) | ? | — | 33 | 364 | 331 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 32 | 364 | 332 |
| ptrList | (register, 0x4000, 8) | ? | — | 358 | 358 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ptrList | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000051, 8) | 0x5f6db4 | INT_NOTEQUAL@0x5f6db4, PTRSUB@0x5f6dd4, PTRSUB@0x5f6dd4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6d9c | — |
| block_1 | BlockNode | B1 | 0x5f6db4 | — |
| block_2 | BlockNode | B2 | 0x5f6dd4 | — |
| block_3 | BlockNode | B3 | 0x5f6de8 | — |
| block_4 | BlockNode | B4 | 0x5f6e00 | — |
| block_5 | BlockNode | B5 | 0x5f6e10 | — |
| stmt_0 | StmtNode | load | 0x5f6db0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f6db0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f6db4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f6db4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f6e10, 1), (unique, 0x10000059, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f6db4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000051, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x5f6db4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005a, 4) (ram, 0xcd3e40, 4), (unique, 0x1000005a, 4), (ram, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x5f6db4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 2) (ram, 0xd18350, 2), (unique, 0x1000005e, 2), (ram, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x5f6db4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 4) (ram, 0xccf8e0, 4), (unique, 0x10000060, 4), (ram, 0x... | — | — |
| stmt_16 | StmtNode | load | 0x5f6dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f6dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f6dd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f6dd4 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f6ddc | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f6ddc | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f6de0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000005e, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x5f6de4 | 15 |
| expr_31 | ExprNode | None (ram, 0x5f6e0c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x5f6de8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000005e, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f6de8 | 17 |
| expr_35 | ExprNode | (ram, 0xcd3e40, 4) (unique, 0x1000005a, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f6de8 | 18 |
| expr_37 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x10000060, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f6de8 | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000005e, 2), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f6de8 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5f6df8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10... | — | — |
| stmt_44 | StmtNode | assignment | 0x5f6df8 | 22 |
| expr_45 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f6df8 | 23 |
| expr_47 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x4f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f6df8 | 24 |
| expr_49 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x4f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f6df8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xccf8d0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5f6dfc | 26 |
| expr_53 | ExprNode | None (ram, 0x5f6e0c, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | load | 0x5f6e00 | 27 |
| expr_55 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f6e00 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5f6e08 | 29 |
| expr_59 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f6e08 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f6e08 | 31 |
| expr_63 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f6e08 | 32 |
| expr_65 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f6e08 | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f6e10 | 34 |
| expr_69 | ExprNode | (ram, 0xcd3e40, 4) (unique, 0x1000005a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f6e10 | 35 |
| expr_71 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x10000060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f6e10 | 36 |
| expr_73 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000005e, 2) | — | — |
| stmt_74 | StmtNode | return | 0x5f6e20 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f6e20 | 38 |
| expr_77 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f6e20 | 39 |
| expr_79 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f6e20 | 40 |
| expr_81 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f6db0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 1 | 0x5f6db0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f6db4 | (unique, 0x10000059, 1) = int_notequal((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000059, 1) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f6db4 | if ((unique, 0x10000059, 1)) goto (ram, 0x5f6e10, 1) |  | (ram, 0x5f6e10, 1), (unique, 0x10000059, 1) | inferred |
| 4 | 0x5f6db4 | (unique, 0x10000051, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000051, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x5f6db4 | (unique, 0x1000005a, 4) = phi((ram, 0xcd3e40, 4), (unique, 0x1000005a, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4)) | (unique, 0x1000005a, 4) | (ram, 0xcd3e40, 4), (unique, 0x1000005a, 4), (ram, 0xcd3e40, 4), (r... | inferred |
| 6 | 0x5f6db4 | (unique, 0x1000005e, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000005e, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000005e, 2) | (ram, 0xd18350, 2), (unique, 0x1000005e, 2), (ram, 0xd18350, 2), (r... | inferred |
| 7 | 0x5f6db4 | (unique, 0x10000060, 4) = phi((ram, 0xccf8e0, 4), (unique, 0x10000060, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x10000060, 4) | (ram, 0xccf8e0, 4), (unique, 0x10000060, 4), (ram, 0xccf8e0, 4), (r... | inferred |
| 8 | 0x5f6dd4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 9 | 0x5f6dd4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x5f6dd4 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f6dd4 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5f6ddc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x5f6ddc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 14 | 0x5f6de0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x1000005e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000005e, 2) | inferred |
| 15 | 0x5f6de4 | if ((register, 0x108, 1)) goto (ram, 0x5f6e0c, 1) |  | (ram, 0x5f6e0c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5f6de8 | *((unique, 0xbe00, 8)) = (unique, 0x1000005e, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000005e, 2) | exact |
| 17 | 0x5f6de8 | (ram, 0xcd3e40, 4) = indirect((unique, 0x1000005a, 4), (const, 0x45, 4)) | (ram, 0xcd3e40, 4) | (unique, 0x1000005a, 4), (const, 0x45, 4) | inferred |
| 18 | 0x5f6de8 | (ram, 0xccf8e0, 4) = indirect((unique, 0x10000060, 4), (const, 0x45, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000060, 4), (const, 0x45, 4) | inferred |
| 19 | 0x5f6de8 | (ram, 0xd18350, 2) = indirect((unique, 0x1000005e, 2), (const, 0x45, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000005e, 2), (const, 0x45, 4) | inferred |
| 20 | 0x5f6de8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 21 | 0x5f6df8 | (register, 0x4000, 1) = (ram, 0x5f6e24, 8)((unique, 0x48400, 8), (unique, 0x10000019, 8), (ram, 0xccf8e0, 4)) | (register, 0x4000, 1) | (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000019, 8), ... | inferred |
| 22 | 0x5f6df8 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x4f, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x5f6df8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x4f, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x4f, 4) | inferred |
| 24 | 0x5f6df8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4f, 4) | inferred |
| 25 | 0x5f6df8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xccf8d0, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xccf8d0, 8) | inferred |
| 26 | 0x5f6dfc | if ((register, 0x4000, 1)) goto (ram, 0x5f6e0c, 1) |  | (ram, 0x5f6e0c, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5f6e00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x5f6e00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 29 | 0x5f6e08 | (ram, 0x322000, 8)((register, 0x4000, 4), (ram, 0xcd3e40, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | inferred |
| 30 | 0x5f6e08 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 31 | 0x5f6e08 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x5c, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x5c, 4) | inferred |
| 32 | 0x5f6e08 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x5c, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x5c, 4) | inferred |
| 33 | 0x5f6e08 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5c, 4) | inferred |
| 34 | 0x5f6e10 | (ram, 0xcd3e40, 4) = copy((unique, 0x1000005a, 4)) | (ram, 0xcd3e40, 4) | (unique, 0x1000005a, 4) | inferred |
| 35 | 0x5f6e10 | (ram, 0xccf8e0, 4) = copy((unique, 0x10000060, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000060, 4) | inferred |
| 36 | 0x5f6e10 | (ram, 0xd18350, 2) = copy((unique, 0x1000005e, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000005e, 2) | inferred |
| 37 | 0x5f6e20 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x5f6e20 | (ram, 0xcd3e40, 4) = copy((ram, 0xcd3e40, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4) | inferred |
| 39 | 0x5f6e20 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 40 | 0x5f6e20 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6d9c\n0x5f6db4"]
    BB1["Block 1\n0x5f6db4\n0x5f6db4"]
    BB2["Block 2\n0x5f6dd4\n0x5f6de4"]
    BB3["Block 3\n0x5f6de8\n0x5f6dfc"]
    BB4["Block 4\n0x5f6e00\n0x5f6e08"]
    BB5["Block 5\n0x5f6e10\n0x5f6e20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6d9c | 0x5f6db4 | 0 | 1 |
| 1 | 0x5f6db4 | 0x5f6db4 | 4 | 2 |
| 2 | 0x5f6dd4 | 0x5f6de4 | 1 | 2 |
| 3 | 0x5f6de8 | 0x5f6dfc | 1 | 2 |
| 4 | 0x5f6e00 | 0x5f6e08 | 1 | 1 |
| 5 | 0x5f6e10 | 0x5f6e20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6d9c\n0x5f6db7"]
    BB1["Block 1\n0x5f6db8\n0x5f6dd3"]
    BB2["Block 2\n0x5f6dd4\n0x5f6de7"]
    BB3["Block 3\n0x5f6de8\n0x5f6dff"]
    BB4["Block 4\n0x5f6e00\n0x5f6e0b"]
    BB5["Block 5\n0x5f6e0c\n0x5f6e0f"]
    BB6["Block 6\n0x5f6e10\n0x5f6e23"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6d9c | 0x5f6db7 | 7 |
| 1 | 0x5f6db8 | 0x5f6dd3 | 7 |
| 2 | 0x5f6dd4 | 0x5f6de7 | 5 |
| 3 | 0x5f6de8 | 0x5f6dff | 6 |
| 4 | 0x5f6e00 | 0x5f6e0b | 3 |
| 5 | 0x5f6e0c | 0x5f6e0f | 1 |
| 6 | 0x5f6e10 | 0x5f6e23 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ptrList | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5f6e24, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanPtrList_RequestModels["ScanPtrList_RequestModels"]
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    ScanPtrList_RequestModels -->|"call"| ShouldModelBeStreamed_callee
    RequestModel_callee["RequestModel"]
    ScanPtrList_RequestModels -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldModelBeStreamed` | `CRenderer` | `0x5f6e24` | `0x5f6df8` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f6e08` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8794e0` | — | — | INDIRECTION | No | Yes |
| `0x8d3630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::ScanPtrList_RequestModels | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

