# Function: `ClearTheStreets`

> **Qualified Name:** `CGangWars::ClearTheStreets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0294` |
| **Signature** | `void ClearTheStreets(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x4d0294` .. `0x4d0347` |

## Function Metadata

**Comment:**

gangwars.cpp:654
DWARF DIE: 56c870
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0294
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void ClearTheStreets(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: long | long
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: CPedPool * | CPedPool
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gangwars.cpp:654
   DWARF DIE: 56c870
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::ClearTheStreets(void)

{
  CPedPool *pCVar1;
  bool bVar2;
  CTask *pCVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  StorageType *pauVar7;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar1 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar5 = CPools::ms_pPedPool->m_nSize;
  if (iVar5 != 0) {
    lVar4 = (long)iVar5;
    lVar6 = lVar4 * 0x9c8 + -0x490;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar1->m_aFlags[lVar4]) {
        pauVar7 = pCVar1->m_aStorage;
                    /* Begin: inline int32 GetPedType(CPed * this) */
                    /* Begin: lexical_block_4
                       Unresolved local var: CTaskComplexWander * p@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        if (((((CPed *)(pauVar7[-1] + lVar6 + 0x490) != (CPed *)0x0) &&
             (bVar2 = CPed::IsPlayer((CPed *)(pauVar7[-1] + lVar6 + 0x490)), !bVar2)) &&
            ((*(uint *)(*pauVar7 + lVar6 + 0x1e8) & 0xfffffffe) == 4)) &&
           (pCVar3 = CTaskManager::FindActiveTaskByType
                               ((CTaskManager *)(*(long *)(*pauVar7 + lVar6) + 8),0x390),
           pCVar3 != (CTask *)0x0)) {
          *(undefined4 *)&pCVar3[1].m_pParent = 7;
        }
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -0x9c8;
    } while (iVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0294` | **COPY** | `(unique, 0x100000cc, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d02b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d02b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d02b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4d02b8` | **CBRANCH** | `` | `(ram, 0x4d0334, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d02bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4d02c4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000046, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4d02c8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x4d02cc` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 9 | `0x4d02d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4d02d4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4d02d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4d02d4` | **MULTIEQUAL** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d02d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d02d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d02d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4d02d8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4d02dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000d4, 1)` | Signed integer less-than (<) |
| 18 | `0x4d02dc` | **CBRANCH** | `` | `(ram, 0x4d0324, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4d02dc` | **CAST** | `(unique, 0x100000d4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 20 | `0x4d02e0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 21 | `0x4d02e0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d02e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4d02e8` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x40b0, 8), (const, 0x490, 8)` | Integer addition |
| 24 | `0x4d02e8` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d02e8` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d02e8` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000094, 8), (unique, 0x10000084, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d02e8` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 28 | `0x4d02ec` | **CBRANCH** | `` | `(ram, 0x4d0324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d02f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x7b000, 8)` | Direct function call |
| 30 | `0x4d02f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d02f4` | **CBRANCH** | `` | `(ram, 0x4d0324, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d02f4` | **BOOL_NEGATE** | `(unique, 0x10000051, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 33 | `0x4d02fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 34 | `0x4d02fc` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(register, 0x40b0, 8), (const, 0x1e8, 8)` | Integer addition |
| 35 | `0x4d02fc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d02fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (unique, 0x100000a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4d02fc` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x4d0300` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 39 | `0x4d0304` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 40 | `0x4d0308` | **CBRANCH** | `` | `(ram, 0x4d0324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d030c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 42 | `0x4d030c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d030c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4d030c` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 45 | `0x4d0314` | **INT_ADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x4d0314` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 47 | `0x4d0318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4)` | Direct function call |
| 48 | `0x4d0318` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d031c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4d031c` | **CBRANCH** | `` | `(ram, 0x4d0324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d0320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x7, 4)` | Store value to memory address |
| 52 | `0x4d0320` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d0320` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4d0320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d0320` | **CAST** | `(unique, 0x100000f5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x4d0324` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4d0328` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x4d032c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 59 | `0x4d0330` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x4d0330` | **CBRANCH** | `` | `(ram, 0x4d02d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4d0334` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4d0344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x4d0344` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x10000046, 8) | ? | — | 43 | 350 | 307 |
| lVar4 | (register, 0x4040, 8) | ? | — | 41 | 350 | 309 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 43 | 350 | 307 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 128 | 409 | 281 |
| bVar2 | (register, 0x4000, 1) | ? | — | 84 | 396 | 312 |
| pCVar1 | (unique, 0x100000cc, 8) | ? | — | 407 | 421 | 14 |
| pauVar7 | (register, 0x40c0, 8) | ? | — | 63 | 419 | 356 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 136 | 420 | 284 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 45 | 327 | 282 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 136 | 327 | 191 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 37 | 337 | 300 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 134 | 337 | 203 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 134 | 337 | 203 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (unique, 0x10000046, 8) | 0x4d02d4 | INT_ADD@0x4d02c4 |
| lVar6 | (register, 0x40b0, 8) | 0x4d02d4 | INT_ADD@0x4d02e8, INT_ADD@0x4d02fc, PTRADD@0x4d030c, INT_ADD@0x4d032c |
| iVar5 | (register, 0x40a0, 4) | 0x4d02d4 | INT_ADD@0x4d0328 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0294 | — |
| block_1 | BlockNode | B1 | 0x4d02bc | — |
| block_2 | BlockNode | B2 | 0x4d02d4 | — |
| block_3 | BlockNode | B3 | 0x4d02e0 | — |
| block_4 | BlockNode | B4 | 0x4d02f0 | — |
| block_5 | BlockNode | B5 | 0x4d02f8 | — |
| block_6 | BlockNode | B6 | 0x4d030c | — |
| block_7 | BlockNode | B7 | 0x4d0320 | — |
| block_8 | BlockNode | B8 | 0x4d0324 | — |
| block_9 | BlockNode | B9 | 0x4d0334 | — |
| stmt_0 | StmtNode | assignment | 0x4d0294 | 0 |
| expr_1 | ExprNode | (unique, 0x100000cc, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d02b4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d02b4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d02b8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d02b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d0334, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d02bc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d02c4 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000046, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d02c8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d02cc | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffb70, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4d02d4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d02d4 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d02d4 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d02d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d02d4 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d02d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d02d8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x4d02d8 | 16 |
| expr_33 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d02dc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4d02dc | 18 |
| expr_37 | ExprNode | None (ram, 0x4d0324, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d02dc | 19 |
| expr_39 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4d02e0 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d02e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000064, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d02e8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d02e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000084, 8) (register, 0x40b0, 8), (const, 0x490, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d02e8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d02e8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d02e8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000094, 8), (unique, 0x10000084, 8), (co... | — | — |
| stmt_54 | StmtNode | assignment | 0x4d02e8 | 27 |
| expr_55 | ExprNode | (unique, 0x7b000, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4d02ec | 28 |
| expr_57 | ExprNode | None (ram, 0x4d0324, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4d02f0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x7b000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d02f0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4d02f4 | 31 |
| expr_63 | ExprNode | None (ram, 0x4d0324, 1), (unique, 0x10000051, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d02f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000051, 1) (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4d02fc | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d02fc | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (register, 0x40b0, 8), (const, 0x1e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d02fc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d02fc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (unique, 0x100000a4, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x4d02fc | 37 |
| expr_75 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d0300 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d0304 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4d0308 | 40 |
| expr_81 | ExprNode | None (ram, 0x4d0324, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4d030c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d030c | 42 |
| expr_85 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d030c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x4d030c | 44 |
| expr_89 | ExprNode | (unique, 0x100000e5, 8) (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0314 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0314 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4d0318 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390... | — | — |
| stmt_96 | StmtNode | assignment | 0x4d0318 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d031c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x4d031c | 50 |
| expr_101 | ExprNode | None (ram, 0x4d0324, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | store | 0x4d0320 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d0320 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x84, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d0320 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d0320 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d0320 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d0324 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_114 | StmtNode | assignment | 0x4d0328 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d032c | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0330 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4d0330 | 60 |
| expr_121 | ExprNode | None (ram, 0x4d02d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d0334 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_124 | StmtNode | return | 0x4d0344 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0344 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0294 | (unique, 0x100000cc, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100000cc, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x4d02b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d02b4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4d02b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d02b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d0334, 1) |  | (ram, 0x4d0334, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d02bc | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4d02c4 | (register, 0x40a8, 8) = (unique, 0x10000046, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000046, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4d02c8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x4d02cc | (register, 0x40b0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffb70, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffb70, 8) | exact |
| 9 | 0x4d02d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4d02d4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 11 | 0x4d02d4 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4d02d4 | (unique, 0x10000046, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x4d02d4 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 14 | 0x4d02d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4d02d8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4d02d8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4d02dc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000d4, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000d4, 1) | inferred |
| 18 | 0x4d02dc | if ((unique, 0x30c00, 1)) goto (ram, 0x4d0324, 1) |  | (ram, 0x4d0324, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x4d02dc | (unique, 0x100000d4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000d4, 1) | (unique, 0x4b700, 1) | inferred |
| 20 | 0x4d02e0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 21 | 0x4d02e0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d02e8 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4d02e8 | (unique, 0x10000084, 8) = (register, 0x40b0, 8) + (const, 0x490, 8) | (unique, 0x10000084, 8) | (register, 0x40b0, 8), (const, 0x490, 8) | exact |
| 24 | 0x4d02e8 | (unique, 0x1000008c, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000008c, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 25 | 0x4d02e8 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d02e8 | (unique, 0x100000d5, 8) = ptradd((unique, 0x10000094, 8), (unique, 0x10000084, 8), (const, 0x1, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000094, 8), (unique, 0x10000084, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4d02e8 | (unique, 0x7b000, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x7b000, 8) | (unique, 0x100000d5, 8) | inferred |
| 28 | 0x4d02ec | if ((register, 0x108, 1)) goto (ram, 0x4d0324, 1) |  | (ram, 0x4d0324, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4d02f0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x7b000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x7b000, 8) | inferred |
| 30 | 0x4d02f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x54, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x54, 4) | inferred |
| 31 | 0x4d02f4 | if ((unique, 0x10000051, 1)) goto (ram, 0x4d0324, 1) |  | (ram, 0x4d0324, 1), (unique, 0x10000051, 1) | inferred |
| 32 | 0x4d02f4 | (unique, 0x10000051, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000051, 1) | (register, 0x4000, 1) | inferred |
| 33 | 0x4d02fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 34 | 0x4d02fc | (unique, 0x100000a4, 8) = (register, 0x40b0, 8) + (const, 0x1e8, 8) | (unique, 0x100000a4, 8) | (register, 0x40b0, 8), (const, 0x1e8, 8) | exact |
| 35 | 0x4d02fc | (unique, 0x100000ac, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d02fc | (unique, 0xc000, 8) = ptradd((unique, 0x100000ac, 8), (unique, 0x100000a4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (unique, 0x100000a4, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4d02fc | (unique, 0x100000dd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000dd, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x4d0300 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 39 | 0x4d0304 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 40 | 0x4d0308 | if ((register, 0x108, 1)) goto (ram, 0x4d0324, 1) |  | (ram, 0x4d0324, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4d030c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 42 | 0x4d030c | (unique, 0x100000bc, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d030c | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 44 | 0x4d030c | (unique, 0x100000e5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000e5, 8) | (unique, 0xe300, 8) | inferred |
| 45 | 0x4d0314 | (unique, 0x100000ed, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 46 | 0x4d0314 | (unique, 0x23700, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8) | inferred |
| 47 | 0x4d0318 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x390, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x390, 4) | inferred |
| 48 | 0x4d0318 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x80, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x80, 4) | inferred |
| 49 | 0x4d031c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4d031c | if ((unique, 0x31600, 1)) goto (ram, 0x4d0324, 1) |  | (ram, 0x4d0324, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x4d0320 | *((unique, 0x100000f5, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x7, 4) | exact |
| 52 | 0x4d0320 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x84, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x84, 4) | inferred |
| 53 | 0x4d0320 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 54 | 0x4d0320 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4d0320 | (unique, 0x100000f5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000f5, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x4d0324 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 57 | 0x4d0328 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 58 | 0x4d032c | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffff638, 8) | exact |
| 59 | 0x4d0330 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4d0330 | if ((unique, 0x31300, 1)) goto (ram, 0x4d02d4, 1) |  | (ram, 0x4d02d4, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x4d0334 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 62 | 0x4d0344 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x4d0344 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0294\n0x4d02b8"]
    BB1["Block 1\n0x4d02bc\n0x4d02d0"]
    BB2["Block 2\n0x4d02d4\n0x4d02dc"]
    BB3["Block 3\n0x4d02e0\n0x4d02ec"]
    BB4["Block 4\n0x4d02f0\n0x4d02f4"]
    BB5["Block 5\n0x4d02f8\n0x4d0308"]
    BB6["Block 6\n0x4d030c\n0x4d031c"]
    BB7["Block 7\n0x4d0320\n0x4d0320"]
    BB8["Block 8\n0x4d0324\n0x4d0330"]
    BB9["Block 9\n0x4d0334\n0x4d0344"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0294 | 0x4d02b8 | 0 | 2 |
| 1 | 0x4d02bc | 0x4d02d0 | 1 | 1 |
| 2 | 0x4d02d4 | 0x4d02dc | 2 | 2 |
| 3 | 0x4d02e0 | 0x4d02ec | 1 | 2 |
| 4 | 0x4d02f0 | 0x4d02f4 | 1 | 2 |
| 5 | 0x4d02f8 | 0x4d0308 | 1 | 2 |
| 6 | 0x4d030c | 0x4d031c | 1 | 2 |
| 7 | 0x4d0320 | 0x4d0320 | 1 | 1 |
| 8 | 0x4d0324 | 0x4d0330 | 6 | 2 |
| 9 | 0x4d0334 | 0x4d0344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0294\n0x4d02bb"]
    BB1["Block 1\n0x4d02bc\n0x4d02d3"]
    BB2["Block 2\n0x4d02d4\n0x4d02df"]
    BB3["Block 3\n0x4d02e0\n0x4d02ef"]
    BB4["Block 4\n0x4d02f0\n0x4d02f7"]
    BB5["Block 5\n0x4d02f8\n0x4d030b"]
    BB6["Block 6\n0x4d030c\n0x4d031f"]
    BB7["Block 7\n0x4d0320\n0x4d0323"]
    BB8["Block 8\n0x4d0324\n0x4d0333"]
    BB9["Block 9\n0x4d0334\n0x4d0347"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d0294 | 0x4d02bb | 10 |
| 1 | 0x4d02bc | 0x4d02d3 | 6 |
| 2 | 0x4d02d4 | 0x4d02df | 3 |
| 3 | 0x4d02e0 | 0x4d02ef | 4 |
| 4 | 0x4d02f0 | 0x4d02f7 | 2 |
| 5 | 0x4d02f8 | 0x4d030b | 5 |
| 6 | 0x4d030c | 0x4d031f | 5 |
| 7 | 0x4d0320 | 0x4d0323 | 1 |
| 8 | 0x4d0324 | 0x4d0333 | 4 |
| 9 | 0x4d0334 | 0x4d0347 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTheStreets["ClearTheStreets"]
    IsPlayer_callee["IsPlayer"]
    ClearTheStreets -->|"call"| IsPlayer_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ClearTheStreets -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x4d02f0` | No | Yes | IsPlayer |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x4d0318` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871df0` | — | — | INDIRECTION | No | Yes |
| `0x8b5720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGangWars::ClearTheStreets | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

