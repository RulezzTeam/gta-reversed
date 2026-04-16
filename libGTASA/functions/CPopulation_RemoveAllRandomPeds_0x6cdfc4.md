# Function: `RemoveAllRandomPeds`

> **Qualified Name:** `CPopulation::RemoveAllRandomPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cdfc4` |
| **Signature** | `void RemoveAllRandomPeds(CPopulation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6cdfc4` .. `0x6ce067` |

## Function Metadata

**Comment:**

Population.cpp:942
DWARF DIE: e4171e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cdfc4
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemoveAllRandomPeds(CPopulation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanBeDeleted @ 0x323410 | CPed
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPedPool * | CPedPool
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CPopulation * | CPopulation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Population.cpp:942
   DWARF DIE: e4171e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CPopulation::RemoveAllRandomPeds(CPopulation *this)

{
  CPed *this_00;
  CEntity *pEntity;
  long lVar1;
  CPedPool *pCVar2;
  Bool8 BVar3;
  long lVar4;
  StorageType *pauVar5;
  int iVar6;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar2 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar6 = CPools::ms_pPedPool->m_nSize;
  if (iVar6 != 0) {
    lVar4 = (long)iVar6;
    lVar1 = lVar4 * 0x9c8;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar2->m_aFlags[lVar4]) {
        pauVar5 = pCVar2->m_aStorage;
        this_00 = (CPed *)(pauVar5[-1] + lVar1);
        if ((this_00 != (CPed *)0x0) && (BVar3 = CPed::CanBeDeleted(this_00), BVar3 != '\0')) {
          pEntity = (CEntity *)(pauVar5[-1] + lVar1);
          CWorld::Remove(pEntity);
          (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(this_00);
        }
      }
      iVar6 = iVar6 + -1;
      lVar1 = lVar1 + -0x9c8;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cdfc4` | **COPY** | `(unique, 0x100000b7, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x6cdfe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6cdfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6cdfe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6cdfe8` | **CBRANCH** | `` | `(ram, 0x6ce054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6cdfec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6cdff4` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000043, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x6cdff8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x6cdffc` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000004b, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 9 | `0x6cdffc` | **COPY** | `(unique, 0x100000bf, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x6ce000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6ce000` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6ce000` | **MULTIEQUAL** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6ce000` | **MULTIEQUAL** | `(unique, 0x1000004b, 8)` | `(unique, 0x100000bf, 8), (unique, 0x100000c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6ce000` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ce000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ce004` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6ce004` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x6ce008` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000cf, 1)` | Signed integer less-than (<) |
| 19 | `0x6ce008` | **CBRANCH** | `` | `(ram, 0x6ce044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ce008` | **CAST** | `(unique, 0x100000cf, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x6ce00c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 22 | `0x6ce00c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ce010` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ce010` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ce010` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x1000007f, 8), (unique, 0x1000004b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ce010` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 27 | `0x6ce014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6ce014` | **CBRANCH** | `` | `(ram, 0x6ce044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ce01c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323410, 8), (unique, 0x24100, 8)` | Direct function call |
| 30 | `0x6ce01c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6ce024` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6ce024` | **CBRANCH** | `` | `(ram, 0x6ce044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ce028` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ce028` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ce028` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000097, 8), (unique, 0x1000004b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6ce028` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 37 | `0x6ce030` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 38 | `0x6ce030` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6ce034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 40 | `0x6ce034` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ce034` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ce03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6ce03c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ce040` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x6ce040` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ce044` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6ce048` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 48 | `0x6ce050` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x6ce050` | **CBRANCH** | `` | `(ram, 0x6ce000, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6ce050` | **COPY** | `(unique, 0x100000c7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 51 | `0x6ce054` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6ce064` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x6ce064` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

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
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x24100, 8) | ? | — | 68 | 341 | 273 |
| lVar1 | (unique, 0x1000004b, 8) | ? | — | 45 | 334 | 289 |
| lVar1 | (unique, 0x100000bf, 8) | ? | — | 263 | 338 | 75 |
| lVar1 | (unique, 0x100000c7, 8) | ? | — | 263 | 339 | 76 |
| pEntity | (unique, 0x24100, 8) | ? | — | 86 | 342 | 256 |
| BVar3 | (register, 0x4000, 1) | ? | — | 72 | 75 | 3 |
| pCVar2 | (unique, 0x100000b7, 8) | ? | — | 326 | 337 | 11 |
| pauVar5 | (register, 0x40a0, 8) | ? | — | 60 | 332 | 272 |
| lVar4 | (unique, 0x10000043, 8) | ? | — | 43 | 262 | 219 |
| lVar4 | (register, 0x4040, 8) | ? | — | 41 | 262 | 221 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 43 | 262 | 219 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 37 | 254 | 217 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 96 | 254 | 158 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 96 | 254 | 158 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPopulation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x1000004b, 8) | 0x6ce000 | INT_ADD@0x6cdffc, PTRADD@0x6ce010, PTRADD@0x6ce028 |
| lVar4 | (unique, 0x10000043, 8) | 0x6ce000 | INT_ADD@0x6cdff4 |
| iVar6 | (register, 0x40b0, 4) | 0x6ce000 | INT_ADD@0x6ce048 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cdfc4 | — |
| block_1 | BlockNode | B1 | 0x6cdfec | — |
| block_2 | BlockNode | B2 | 0x6ce000 | — |
| block_3 | BlockNode | B3 | 0x6ce00c | — |
| block_4 | BlockNode | B4 | 0x6ce018 | — |
| block_5 | BlockNode | B5 | 0x6ce028 | — |
| block_6 | BlockNode | B6 | 0x6ce044 | — |
| block_7 | BlockNode | B7 | 0x6ce054 | — |
| stmt_0 | StmtNode | assignment | 0x6cdfc4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b7, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6cdfe4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cdfe4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cdfe8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6cdfe8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ce054, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cdfec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cdff4 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000043, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cdff8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cdffc | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000004b, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cdffc | 9 |
| expr_19 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6ce000 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ce000 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ce000 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ce000 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ce000 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ce000 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce004 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x6ce004 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ce008 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6ce008 | 19 |
| expr_39 | ExprNode | None (ram, 0x6ce044, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ce008 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ce00c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce00c | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ce010 | 23 |
| expr_47 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x6ce010 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ce010 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x1000007f, 8), (unique, 0x1000004b, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x6ce010 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ce014 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ce014 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ce044, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6ce01c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x323410, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ce01c | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ce024 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6ce024 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ce044, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ce028 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x6ce028 | 34 |
| expr_69 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ce028 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000097, 8), (unique, 0x1000004b, 8), (co... | — | — |
| stmt_72 | StmtNode | assignment | 0x6ce028 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x6ce030 | 37 |
| expr_75 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ce030 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6ce034 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ce034 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ce034 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6ce03c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ce03c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6ce040 | 44 |
| expr_89 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ce040 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ce044 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x6ce048 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ce050 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6ce050 | 49 |
| expr_99 | ExprNode | None (ram, 0x6ce000, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ce050 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ce054 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6ce064 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ce064 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cdfc4 | (unique, 0x100000b7, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100000b7, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x6cdfe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6cdfe4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6cdfe8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6cdfe8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ce054, 1) |  | (ram, 0x6ce054, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6cdfec | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6cdff4 | (register, 0x40b8, 8) = (unique, 0x10000043, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000043, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x6cdff8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x6cdffc | (register, 0x40c0, 8) = (unique, 0x1000004b, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (unique, 0x1000004b, 8), (const, 0xfffffffffffff638, 8) | exact |
| 9 | 0x6cdffc | (unique, 0x100000bf, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000bf, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x6ce000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6ce000 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x6ce000 | (unique, 0x10000043, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x6ce000 | (unique, 0x1000004b, 8) = phi((unique, 0x100000bf, 8), (unique, 0x100000c7, 8)) | (unique, 0x1000004b, 8) | (unique, 0x100000bf, 8), (unique, 0x100000c7, 8) | inferred |
| 14 | 0x6ce000 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 15 | 0x6ce000 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6ce004 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6ce004 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x6ce008 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000cf, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000cf, 1) | inferred |
| 19 | 0x6ce008 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ce044, 1) |  | (ram, 0x6ce044, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x6ce008 | (unique, 0x100000cf, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000cf, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x6ce00c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 22 | 0x6ce00c | (unique, 0x10000067, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ce010 | (unique, 0x10000077, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000077, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 24 | 0x6ce010 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ce010 | (unique, 0x100000d0, 8) = ptradd((unique, 0x1000007f, 8), (unique, 0x1000004b, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x1000007f, 8), (unique, 0x1000004b, 8), (const, 0x1, 8) | inferred |
| 26 | 0x6ce010 | (unique, 0x24100, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d0, 8) | inferred |
| 27 | 0x6ce014 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ce014 | if ((unique, 0x31600, 1)) goto (ram, 0x6ce044, 1) |  | (ram, 0x6ce044, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6ce01c | (register, 0x4000, 1) = (ram, 0x323410, 8)((unique, 0x24100, 8)) | (register, 0x4000, 1) | (ram, 0x323410, 8), (unique, 0x24100, 8) | inferred |
| 30 | 0x6ce01c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x48, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x48, 4) | inferred |
| 31 | 0x6ce024 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 32 | 0x6ce024 | if ((unique, 0x31500, 1)) goto (ram, 0x6ce044, 1) |  | (ram, 0x6ce044, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x6ce028 | (unique, 0x1000008f, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x1000008f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 34 | 0x6ce028 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ce028 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000097, 8), (unique, 0x1000004b, 8), (const, 0x1, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000097, 8), (unique, 0x1000004b, 8), (const, 0x1, 8) | inferred |
| 36 | 0x6ce028 | (unique, 0x24100, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d8, 8) | inferred |
| 37 | 0x6ce030 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 38 | 0x6ce030 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x56, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x56, 4) | inferred |
| 39 | 0x6ce034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 40 | 0x6ce034 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ce034 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ce03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6ce03c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6ce040 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x6ce040 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5e, 4) | inferred |
| 46 | 0x6ce044 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 47 | 0x6ce048 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 48 | 0x6ce050 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x6ce050 | if ((unique, 0x31300, 1)) goto (ram, 0x6ce000, 1) |  | (ram, 0x6ce000, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x6ce050 | (unique, 0x100000c7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000c7, 8) | (register, 0x40c0, 8) | inferred |
| 51 | 0x6ce054 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 52 | 0x6ce064 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x6ce064 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdfc4\n0x6cdfe8"]
    BB1["Block 1\n0x6cdfec\n0x6cdffc"]
    BB2["Block 2\n0x6ce000\n0x6ce008"]
    BB3["Block 3\n0x6ce00c\n0x6ce014"]
    BB4["Block 4\n0x6ce018\n0x6ce024"]
    BB5["Block 5\n0x6ce028\n0x6ce040"]
    BB6["Block 6\n0x6ce044\n0x6ce050"]
    BB7["Block 7\n0x6ce054\n0x6ce064"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cdfc4 | 0x6cdfe8 | 0 | 2 |
| 1 | 0x6cdfec | 0x6cdffc | 1 | 1 |
| 2 | 0x6ce000 | 0x6ce008 | 2 | 2 |
| 3 | 0x6ce00c | 0x6ce014 | 1 | 2 |
| 4 | 0x6ce018 | 0x6ce024 | 1 | 2 |
| 5 | 0x6ce028 | 0x6ce040 | 1 | 1 |
| 6 | 0x6ce044 | 0x6ce050 | 4 | 2 |
| 7 | 0x6ce054 | 0x6ce064 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6cdfc4\n0x6cdfeb"]
    BB1["Block 1\n0x6cdfec\n0x6cdfff"]
    BB2["Block 2\n0x6ce000\n0x6ce00b"]
    BB3["Block 3\n0x6ce00c\n0x6ce017"]
    BB4["Block 4\n0x6ce018\n0x6ce027"]
    BB5["Block 5\n0x6ce028\n0x6ce043"]
    BB6["Block 6\n0x6ce044\n0x6ce053"]
    BB7["Block 7\n0x6ce054\n0x6ce067"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cdfc4 | 0x6cdfeb | 10 |
| 1 | 0x6cdfec | 0x6cdfff | 5 |
| 2 | 0x6ce000 | 0x6ce00b | 3 |
| 3 | 0x6ce00c | 0x6ce017 | 3 |
| 4 | 0x6ce018 | 0x6ce027 | 4 |
| 5 | 0x6ce028 | 0x6ce043 | 7 |
| 6 | 0x6ce044 | 0x6ce053 | 4 |
| 7 | 0x6ce054 | 0x6ce067 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPopulation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323410, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllRandomPeds["RemoveAllRandomPeds"]
    RemoveAllRandomPeds_caller["RemoveAllRandomPeds"]
    RemoveAllRandomPeds_caller --> RemoveAllRandomPeds
    CanBeDeleted_callee["CanBeDeleted"]
    RemoveAllRandomPeds -->|"call"| CanBeDeleted_callee
    Remove_callee["Remove"]
    RemoveAllRandomPeds -->|"call"| Remove_callee
    None_callee[""]
    RemoveAllRandomPeds --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllRandomPeds` | `CPopulation` | `0x32c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanBeDeleted` | `CPed` | `0x323410` | `0x6ce01c` | No | Yes | CanBeDeleted |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6ce030` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ce040` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947290` | — | — | DATA | No | Yes |
| `0x32c3cc` | CPopulation::RemoveAllRandomPeds | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e3f8` | — | — | INDIRECTION | No | Yes |
| `0x8e87f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPopulation::RemoveAllRandomPeds | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

