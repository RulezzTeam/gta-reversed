# Function: `SetAreaCodeForVisibleObjects`

> **Qualified Name:** `CEntryExitManager::SetAreaCodeForVisibleObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc3ac` |
| **Signature** | `void SetAreaCodeForVisibleObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x4cc3ac` .. `0x4cc46b` |

## Function Metadata

**Comment:**

entryexits.cpp:1904
DWARF DIE: 548fba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc3ac
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetAreaCodeForVisibleObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetObjectsInFrustum @ 0x32a000 | CRenderer
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: long * | long
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* entryexits.cpp:1904
   DWARF DIE: 548fba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::SetAreaCodeForVisibleObjects(void)

{
  int32 iVar1;
  CPlayerPed *pCVar2;
  int iVar3;
  int iVar4;
  CPlayerPed *pCVar5;
  long lVar6;
  long *plVar7;
  
                    /* Unresolved local var: CEntity * * pSprEntities@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: CEntity * pPlayer@[???] */
  plVar7 = (long *)(PC_Scratch + 0x100);
  iVar1 = CRenderer::GetObjectsInFrustum((CEntity **)(PC_Scratch + 0x100),6.0,(RwMatrix *)0x0);
  pCVar2 = FindPlayerPed(-1);
  ms_oldAreaCode = CGame::currArea;
  ms_numVisibleEntities = 0;
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar4 = -iVar1;
    do {
      iVar4 = iVar4 + 1;
      pCVar5 = (CPlayerPed *)*plVar7;
      if ((pCVar5 != pCVar2) &&
         (ms_oldAreaCode == (uint)(pCVar5->super_CPed).super_CPhysical.super_CEntity.m_areaCode)) {
        lVar6 = *plVar7;
        ms_visibleEntityList[iVar3] = (CEntity *)pCVar5;
        iVar3 = iVar3 + 1;
        ms_numVisibleEntities = iVar3;
        *(undefined1 *)(lVar6 + 0x4b) = 0xd;
      }
    } while ((iVar4 != 0) && (plVar7 = plVar7 + 1, iVar3 < 0x20));
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc3c8` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4cc3c8` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(unique, 0x10000036, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4cc3c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 3 | `0x4cc3d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a000, 8), (unique, 0x100000b6, 8), (const, 0x40c00000, 4), ...` | Direct function call |
| 4 | `0x4cc3d0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cc3d0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cc3d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cc3d0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4cc3d0` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4cc3d0` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 10 | `0x4cc3dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 11 | `0x4cc3dc` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cc3dc` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cc3dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cc3dc` | **COPY** | `(unique, 0x100000a6, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 15 | `0x4cc3f4` | **COPY** | `(ram, 0xa82088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x4cc3f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4cc3f8` | **CBRANCH** | `` | `(ram, 0x4cc454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4cc408` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x4cc40c` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x4cc40c` | **INT_2COMP** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 21 | `0x4cc414` | **LOAD** | `(unique, 0x100000be, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 22 | `0x4cc414` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4cc414` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4cc414` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x10000012, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4cc414` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4cc414` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4cc414` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 28 | `0x4cc418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4cc41c` | **CBRANCH** | `` | `(ram, 0x4cc440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4cc420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4cc420` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cc420` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4cc420` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4cc420` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008e, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4cc424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a6, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 36 | `0x4cc424` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4cc428` | **CBRANCH** | `` | `(ram, 0x4cc440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4cc42c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 39 | `0x4cc430` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4cc430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000c6, 8)` | Store value to memory address |
| 41 | `0x4cc430` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cc430` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xa81f88, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4cc430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4cc430` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 45 | `0x4cc434` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x4cc43c` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4078, 8), (const, 0x4b, 8)` | Integer addition |
| 47 | `0x4cc43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 48 | `0x4cc43c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(unique, 0x100000aa, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cc43c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cc43c` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x4cc43c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 52 | `0x4cc440` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x4cc440` | **CBRANCH** | `` | `(ram, 0x4cc454, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4cc440` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4cc440` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4cc440` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4cc444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4cc450` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 59 | `0x4cc450` | **CBRANCH** | `` | `(ram, 0x4cc414, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4cc454` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4cc454` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4cc460` | **COPY** | `(ram, 0xa8208c, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| 63 | `0x4cc468` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x4cc468` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 65 | `0x4cc468` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 66 | `0x4cc468` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar7 | (unique, 0x23700, 8) | ? | — | 321 | 405 | 84 |
| plVar7 | (unique, 0x23700, 8) | ? | — | 321 | 397 | 76 |
| plVar7 | (register, 0x4098, 8) | ? | — | 66 | 397 | 331 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 71 | 408 | 337 |
| lVar6 | (register, 0x4078, 8) | ? | — | 92 | 109 | 17 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 102 | 404 | 302 |
| iVar3 | (register, 0x4050, 4) | ? | — | 94 | 339 | 245 |
| iVar3 | (register, 0x4050, 4) | ? | — | 337 | 338 | 1 |
| iVar3 | (register, 0x4050, 4) | ? | — | 137 | 339 | 202 |
| iVar4 | (unique, 0x10000012, 4) | ? | — | 341 | 351 | 10 |
| iVar4 | (unique, 0x10000026, 4) | ? | — | 62 | 351 | 289 |
| iVar4 | (register, 0x4060, 4) | ? | — | 62 | 351 | 289 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 341 | 304 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 71 | 30 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar7 | (register, 0x4098, 8) | 0x4cc414 | LOAD@0x4cc414, LOAD@0x4cc42c, PTRADD@0x4cc444 |
| iVar3 | (register, 0x4050, 4) | 0x4cc414 | INT_SEXT@0x4cc430, INT_ADD@0x4cc434, MULTIEQUAL@0x4cc440, MULTIEQUAL@0x4cc440 |
| iVar3 | (register, 0x4050, 4) | 0x4cc440 | MULTIEQUAL@0x4cc414, INT_SLESS@0x4cc450 |
| iVar4 | (unique, 0x10000026, 4) | 0x4cc414 | INT_ADD@0x4cc40c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc3ac | — |
| block_1 | BlockNode | B1 | 0x4cc3fc | — |
| block_2 | BlockNode | B2 | 0x4cc414 | — |
| block_3 | BlockNode | B3 | 0x4cc420 | — |
| block_4 | BlockNode | B4 | 0x4cc42c | — |
| block_5 | BlockNode | B5 | 0x4cc440 | — |
| block_6 | BlockNode | B6 | 0x4cc444 | — |
| block_7 | BlockNode | B7 | 0x4cc454 | — |
| stmt_0 | StmtNode | assignment | 0x4cc3c8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc3c8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x10000036, 8), (const, 0x100, 8), (const, 0... | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc3c8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4cc3d0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32a000, 8), (unique, 0x100000b6, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc3d0 | 4 |
| expr_9 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc3d0 | 5 |
| expr_11 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc3d0 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cc3d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc3d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (const, 0x100, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc3d0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000046, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4cc3dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cc3dc | 11 |
| expr_23 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cc3dc | 12 |
| expr_25 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc3dc | 13 |
| expr_27 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc3dc | 14 |
| expr_29 | ExprNode | (unique, 0x100000a6, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc3f4 | 15 |
| expr_31 | ExprNode | (ram, 0xa82088, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc3f8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4cc3f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4cc454, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cc408 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc40c | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (unique, 0x10000026, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc40c | 20 |
| expr_41 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4cc414 | 21 |
| expr_43 | ExprNode | (unique, 0x100000be, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc414 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cc414 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc414 | 24 |
| expr_49 | ExprNode | (unique, 0x10000026, 4) (unique, 0x10000012, 4), (register, 0x4060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc414 | 25 |
| expr_51 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cc414 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cc414 | 27 |
| expr_55 | ExprNode | (register, 0x4070, 8) (unique, 0x100000be, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc418 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4cc41c | 29 |
| expr_59 | ExprNode | None (ram, 0x4cc440, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x4cc420 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc420 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc420 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cc420 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc420 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008e, 8), (const, 0x4b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc424 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x100000a6, 4), (register, 0x4078, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc424 | 36 |
| expr_73 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4cc428 | 37 |
| expr_75 | ExprNode | None (ram, 0x4cc440, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4cc42c | 38 |
| expr_77 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc430 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_80 | StmtNode | store | 0x4cc430 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cc430 | 41 |
| expr_83 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cc430 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xa81f88, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc430 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc430 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4070, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc434 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc43c | 46 |
| expr_93 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4078, 8), (const, 0x4b, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4cc43c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc43c | 48 |
| expr_97 | ExprNode | (ram, 0xa82088, 4) (unique, 0x100000aa, 4), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc43c | 49 |
| expr_99 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cc43c | 50 |
| expr_101 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cc43c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc440 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4cc440 | 53 |
| expr_107 | ExprNode | None (ram, 0x4cc454, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cc440 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (unique, ... | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc440 | 55 |
| expr_111 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc440 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc444 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc450 | 58 |
| expr_117 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 4), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4cc450 | 59 |
| expr_119 | ExprNode | None (ram, 0x4cc414, 1), (unique, 0x2400, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cc454 | 60 |
| expr_121 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc454 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc460 | 62 |
| expr_125 | ExprNode | (ram, 0xa8208c, 4) (unique, 0x100000a6, 4) | — | — |
| stmt_126 | StmtNode | return | 0x4cc468 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cc468 | 64 |
| expr_129 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cc468 | 65 |
| expr_131 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cc468 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc3c8 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 1 | 0x4cc3c8 | (unique, 0x100000ae, 8) = ptradd((unique, 0x10000036, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0x100000ae, 8) | (unique, 0x10000036, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 2 | 0x4cc3c8 | (unique, 0x23700, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ae, 8) | inferred |
| 3 | 0x4cc3d0 | (register, 0x4000, 4) = (ram, 0x32a000, 8)((unique, 0x100000b6, 8), (const, 0x40c00000, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32a000, 8), (unique, 0x100000b6, 8), (const, 0x40c00000, 4)... | inferred |
| 4 | 0x4cc3d0 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x25, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x25, 4) | inferred |
| 5 | 0x4cc3d0 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x25, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x25, 4) | inferred |
| 6 | 0x4cc3d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x25, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x25, 4) | inferred |
| 7 | 0x4cc3d0 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 8 | 0x4cc3d0 | (unique, 0x10000046, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4cc3d0 | (unique, 0x100000b6, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000046, 8) | inferred |
| 10 | 0x4cc3dc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 11 | 0x4cc3dc | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x29, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x29, 4) | inferred |
| 12 | 0x4cc3dc | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x29, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x29, 4) | inferred |
| 13 | 0x4cc3dc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x29, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x29, 4) | inferred |
| 14 | 0x4cc3dc | (unique, 0x100000a6, 4) = copy((ram, 0xcc2418, 4)) | (unique, 0x100000a6, 4) | (ram, 0xcc2418, 4) | inferred |
| 15 | 0x4cc3f4 | (ram, 0xa82088, 4) = copy((const, 0x0, 4)) | (ram, 0xa82088, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x4cc3f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4cc3f8 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc454, 1) |  | (ram, 0x4cc454, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4cc408 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x4cc40c | (register, 0x4060, 4) = (unique, 0x10000026, 4) + (const, 0x1, 4) | (register, 0x4060, 4) | (unique, 0x10000026, 4), (const, 0x1, 4) | exact |
| 20 | 0x4cc40c | (unique, 0x10000012, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x4cc414 | (unique, 0x100000be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000be, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 22 | 0x4cc414 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x4cc414 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 24 | 0x4cc414 | (unique, 0x10000026, 4) = phi((unique, 0x10000012, 4), (register, 0x4060, 4)) | (unique, 0x10000026, 4) | (unique, 0x10000012, 4), (register, 0x4060, 4) | inferred |
| 25 | 0x4cc414 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 26 | 0x4cc414 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 27 | 0x4cc414 | (register, 0x4070, 8) = cast((unique, 0x100000be, 8)) | (register, 0x4070, 8) | (unique, 0x100000be, 8) | inferred |
| 28 | 0x4cc418 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x4cc41c | if ((register, 0x108, 1)) goto (ram, 0x4cc440, 1) |  | (ram, 0x4cc440, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4cc420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4cc420 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4cc420 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4cc420 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4cc420 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008e, 8), (const, 0x4b, 8) | inferred |
| 35 | 0x4cc424 | (register, 0x108, 1) = int_equal((unique, 0x100000a6, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (unique, 0x100000a6, 4), (register, 0x4078, 4) | inferred |
| 36 | 0x4cc424 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x4cc428 | if ((register, 0x108, 1)) goto (ram, 0x4cc440, 1) |  | (ram, 0x4cc440, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4cc42c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 39 | 0x4cc430 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 40 | 0x4cc430 | *((unique, 0xe300, 8)) = (unique, 0x100000c6, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000c6, 8) | exact |
| 41 | 0x4cc430 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x62, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x62, 4) | inferred |
| 42 | 0x4cc430 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xa81f88, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xa81f88, 8) | inferred |
| 43 | 0x4cc430 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4cc430 | (unique, 0x100000c6, 8) = cast((register, 0x4070, 8)) | (unique, 0x100000c6, 8) | (register, 0x4070, 8) | inferred |
| 45 | 0x4cc434 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 46 | 0x4cc43c | (unique, 0x100000ce, 8) = (register, 0x4078, 8) + (const, 0x4b, 8) | (unique, 0x100000ce, 8) | (register, 0x4078, 8), (const, 0x4b, 8) | exact |
| 47 | 0x4cc43c | *((unique, 0xbc00, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | exact |
| 48 | 0x4cc43c | (ram, 0xa82088, 4) = indirect((unique, 0x100000aa, 4), (const, 0x6e, 4)) | (ram, 0xa82088, 4) | (unique, 0x100000aa, 4), (const, 0x6e, 4) | inferred |
| 49 | 0x4cc43c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6e, 4) | inferred |
| 50 | 0x4cc43c | (unique, 0x100000aa, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000aa, 4) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x4cc43c | (unique, 0xbc00, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8) | inferred |
| 52 | 0x4cc440 | (unique, 0x31500, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 53 | 0x4cc440 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc454, 1) |  | (ram, 0x4cc454, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x4cc440 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 55 | 0x4cc440 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 56 | 0x4cc440 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 57 | 0x4cc444 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4cc450 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 4), (const, 0x20, 4)) | (unique, 0x2400, 1) | (register, 0x4050, 4), (const, 0x20, 4) | inferred |
| 59 | 0x4cc450 | if ((unique, 0x2400, 1)) goto (ram, 0x4cc414, 1) |  | (ram, 0x4cc414, 1), (unique, 0x2400, 1) | inferred |
| 60 | 0x4cc454 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 61 | 0x4cc454 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 62 | 0x4cc460 | (ram, 0xa8208c, 4) = copy((unique, 0x100000a6, 4)) | (ram, 0xa8208c, 4) | (unique, 0x100000a6, 4) | inferred |
| 63 | 0x4cc468 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x4cc468 | (ram, 0xa82088, 4) = copy((ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4) | inferred |
| 65 | 0x4cc468 | (ram, 0xa8208c, 4) = copy((ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4) | inferred |
| 66 | 0x4cc468 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc3ac\n0x4cc3f8"]
    BB1["Block 1\n0x4cc3fc\n0x4cc410"]
    BB2["Block 2\n0x4cc414\n0x4cc41c"]
    BB3["Block 3\n0x4cc420\n0x4cc428"]
    BB4["Block 4\n0x4cc42c\n0x4cc43c"]
    BB5["Block 5\n0x4cc440\n0x4cc440"]
    BB6["Block 6\n0x4cc444\n0x4cc450"]
    BB7["Block 7\n0x4cc454\n0x4cc468"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc3ac | 0x4cc3f8 | 0 | 2 |
| 1 | 0x4cc3fc | 0x4cc410 | 1 | 1 |
| 2 | 0x4cc414 | 0x4cc41c | 2 | 2 |
| 3 | 0x4cc420 | 0x4cc428 | 1 | 2 |
| 4 | 0x4cc42c | 0x4cc43c | 1 | 1 |
| 5 | 0x4cc440 | 0x4cc440 | 3 | 2 |
| 6 | 0x4cc444 | 0x4cc450 | 1 | 2 |
| 7 | 0x4cc454 | 0x4cc468 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc3ac\n0x4cc3fb"]
    BB1["Block 1\n0x4cc3fc\n0x4cc413"]
    BB2["Block 2\n0x4cc414\n0x4cc41f"]
    BB3["Block 3\n0x4cc420\n0x4cc42b"]
    BB4["Block 4\n0x4cc42c\n0x4cc43f"]
    BB5["Block 5\n0x4cc440\n0x4cc443"]
    BB6["Block 6\n0x4cc444\n0x4cc453"]
    BB7["Block 7\n0x4cc454\n0x4cc46b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc3ac | 0x4cc3fb | 20 |
| 1 | 0x4cc3fc | 0x4cc413 | 6 |
| 2 | 0x4cc414 | 0x4cc41f | 3 |
| 3 | 0x4cc420 | 0x4cc42b | 3 |
| 4 | 0x4cc42c | 0x4cc43f | 5 |
| 5 | 0x4cc440 | 0x4cc443 | 1 |
| 6 | 0x4cc444 | 0x4cc453 | 4 |
| 7 | 0x4cc454 | 0x4cc46b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAreaCodeForVisibleObjects["SetAreaCodeForVisibleObjects"]
    GetObjectsInFrustum_callee["GetObjectsInFrustum"]
    SetAreaCodeForVisibleObjects -->|"call"| GetObjectsInFrustum_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetAreaCodeForVisibleObjects -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetObjectsInFrustum` | `CRenderer` | `0x32a000` | `0x4cc3d0` | No | Yes | GetObjectsInFrustum |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cc3dc` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c78` | — | — | INDIRECTION | No | Yes |
| `0x8b50a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

