# Function: `RequestBigBuildings`

> **Qualified Name:** `CStreaming::RequestBigBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497270` |
| **Signature** | `void RequestBigBuildings(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x497270` .. `0x49732b` |

## Function Metadata

**Comment:**

streaming.cpp:3726
DWARF DIE: 48ac20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497270
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RequestBigBuildings(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldModelBeStreamed @ 0x326290 | CRenderer
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: long | long
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:3726
   DWARF DIE: 48ac20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RequestBigBuildings(CVector *posn)

{
  CBuildingPool *pCVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  StorageType *pauVar6;
  float farPlane;
  
                    /* Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float farPlane@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
  pCVar1 = CPools::ms_pBuildingPool;
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar4 = CPools::ms_pBuildingPool->m_nSize;
  if (iVar4 != 0) {
    lVar3 = (long)iVar4;
    farPlane = (TheCamera.m_pRwCamera)->farPlane;
    lVar5 = lVar3 * 0x60 + -0x2e;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar1->m_aFlags[lVar3]) {
        pauVar6 = pCVar1->m_aStorage;
        if ((((CEntity *)(pauVar6[-1] + lVar5 + 0x2e) != (CEntity *)0x0) &&
            ((pauVar6[-1][lVar5 + 0x57] & 1) != 0)) &&
           (bVar2 = CRenderer::ShouldModelBeStreamed
                              ((CEntity *)(pauVar6[-1] + lVar5 + 0x2e),posn,farPlane), bVar2)) {
          RequestModel((int)*(short *)(*pauVar6 + lVar5),0);
        }
      }
      iVar4 = iVar4 + -1;
      lVar5 = lVar5 + -0x60;
    } while (iVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497270` | **COPY** | `(unique, 0x100000d8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x497298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x497298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49729c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x49729c` | **CBRANCH** | `` | `(ram, 0x497314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4972a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4972ac` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000004b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4972b4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4972b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4972bc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer multiplication |
| 10 | `0x4972c0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffd2, 8)` | Integer addition |
| 11 | `0x4972c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4972c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4972c4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4972c4` | **MULTIEQUAL** | `(unique, 0x1000004b, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4972c4` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4972c4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4972c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4972c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4972c8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4972cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000e0, 1)` | Signed integer less-than (<) |
| 21 | `0x4972cc` | **CBRANCH** | `` | `(ram, 0x497304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4972cc` | **CAST** | `(unique, 0x100000e0, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x4972d0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 24 | `0x4972d0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4972d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4972d8` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(register, 0x40b8, 8), (const, 0x2e, 8)` | Integer addition |
| 27 | `0x4972d8` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4972d8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4972d8` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000098, 8), (unique, 0x10000088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4972d8` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 31 | `0x4972dc` | **CBRANCH** | `` | `(ram, 0x497304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4972e0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 33 | `0x4972e0` | **INT_ADD** | `(unique, 0x100000a8, 8)` | `(register, 0x40b8, 8), (const, 0x57, 8)` | Integer addition |
| 34 | `0x4972e0` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4972e0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4972e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b8, 8), (unique, 0x100000a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4972e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x4972e4` | **CBRANCH** | `` | `(ram, 0x497304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4972e4` | **INT_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x4972f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326290, 8), (unique, 0x7b000, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 41 | `0x4972f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4972f0` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4972f4` | **CBRANCH** | `` | `(ram, 0x497304, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4972f8` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 45 | `0x4972f8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4972f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4972f8` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 48 | `0x497300` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 49 | `0x497300` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x497300` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x497300` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x497304` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x497304` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x497308` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x49730c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 56 | `0x497310` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x497310` | **CBRANCH** | `` | `(ram, 0x4972c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x497314` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x497314` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x497328` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x497328` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 62 | `0x497328` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x1000004b, 8) | ? | — | 48 | 375 | 327 |
| lVar3 | (register, 0x4048, 8) | ? | — | 47 | 375 | 328 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 48 | 375 | 327 |
| posn | (register, 0x4000, 8) | ? | — | 109 | 109 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 109 | 114 | 5 |
| pCVar1 | (unique, 0x100000d8, 8) | ? | — | 442 | 456 | 14 |
| farPlane | (register, 0x5100, 4) | ? | — | 52 | 109 | 57 |
| pauVar6 | (register, 0x40c0, 8) | ? | — | 76 | 454 | 378 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 128 | 455 | 327 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 61 | 311 | 250 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 128 | 311 | 183 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 40 | 360 | 320 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 126 | 360 | 234 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 126 | 360 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x1000004b, 8) | 0x4972c4 | INT_ADD@0x4972ac |
| lVar5 | (register, 0x40b8, 8) | 0x4972c4 | INT_ADD@0x4972d8, INT_ADD@0x4972e0, PTRADD@0x4972f8, INT_ADD@0x49730c |
| iVar4 | (register, 0x40a8, 4) | 0x4972c4 | INT_ADD@0x497308 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 38

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497270 | — |
| block_1 | BlockNode | B1 | 0x4972a0 | — |
| block_2 | BlockNode | B2 | 0x4972c4 | — |
| block_3 | BlockNode | B3 | 0x4972d0 | — |
| block_4 | BlockNode | B4 | 0x4972e0 | — |
| block_5 | BlockNode | B5 | 0x4972e8 | — |
| block_6 | BlockNode | B6 | 0x4972f8 | — |
| block_7 | BlockNode | B7 | 0x497304 | — |
| block_8 | BlockNode | B8 | 0x497314 | — |
| stmt_0 | StmtNode | assignment | 0x497270 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x497298 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x497298 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49729c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x49729c | 4 |
| expr_9 | ExprNode | None (ram, 0x497314, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4972a8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4972ac | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000004b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4972b4 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4972b4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4972bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4972c0 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4972c4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4972c4 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4972c4 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4972c4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4048, 8), (register, 0x40b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4972c4 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4972c4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4972c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4972c8 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x4972c8 | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4972cc | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4972cc | 21 |
| expr_43 | ExprNode | None (ram, 0x497304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4972cc | 22 |
| expr_45 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4972d0 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4972d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4972d8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4972d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000088, 8) (register, 0x40b8, 8), (const, 0x2e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4972d8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000090, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4972d8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4972d8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000098, 8), (unique, 0x10000088, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x4972d8 | 30 |
| expr_61 | ExprNode | (unique, 0x7b000, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4972dc | 31 |
| expr_63 | ExprNode | None (ram, 0x497304, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4972e0 | 32 |
| expr_65 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4972e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 8) (register, 0x40b8, 8), (const, 0x57, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4972e0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x4972e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4972e0 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b8, 8), (unique, 0x100000a8, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x4972e4 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004a, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4972e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x497304, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4972e4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | call | 0x4972f0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x326290, 8), (unique, 0x7b000, 8), (register, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x4972f0 | 41 |
| expr_83 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4972f0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4972f4 | 43 |
| expr_87 | ExprNode | None (ram, 0x497304, 1), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | load | 0x4972f8 | 44 |
| expr_89 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4972f8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4972f8 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x4972f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | call | 0x497300 | 48 |
| expr_97 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x497300 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x497300 | 50 |
| expr_101 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x497300 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x497304 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x497304 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x497308 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49730c | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x497310 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x497310 | 57 |
| expr_115 | ExprNode | None (ram, 0x4972c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x497314 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x497314 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_120 | StmtNode | return | 0x497328 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x497328 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x497328 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497270 | (unique, 0x100000d8, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x100000d8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 1 | 0x497298 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x497298 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x49729c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x49729c | if ((unique, 0x31500, 1)) goto (ram, 0x497314, 1) |  | (ram, 0x497314, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4972a8 | (register, 0x4048, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4972ac | (register, 0x40b0, 8) = (unique, 0x1000004b, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x1000004b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4972b4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4972b4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 9 | 0x4972bc | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 10 | 0x4972c0 | (register, 0x40b8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffd2, 8) | (register, 0x40b8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffd2, 8) | exact |
| 11 | 0x4972c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4972c4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x4972c4 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x4972c4 | (unique, 0x1000004b, 8) = phi((register, 0x4048, 8), (register, 0x40b0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4048, 8), (register, 0x40b0, 8) | inferred |
| 15 | 0x4972c4 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 16 | 0x4972c4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 17 | 0x4972c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4972c8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4972c8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4972cc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000e0, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000e0, 1) | inferred |
| 21 | 0x4972cc | if ((unique, 0x30c00, 1)) goto (ram, 0x497304, 1) |  | (ram, 0x497304, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4972cc | (unique, 0x100000e0, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000e0, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x4972d0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 24 | 0x4972d0 | (unique, 0x10000070, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4972d8 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4972d8 | (unique, 0x10000088, 8) = (register, 0x40b8, 8) + (const, 0x2e, 8) | (unique, 0x10000088, 8) | (register, 0x40b8, 8), (const, 0x2e, 8) | exact |
| 27 | 0x4972d8 | (unique, 0x10000090, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000090, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 28 | 0x4972d8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4972d8 | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000098, 8), (unique, 0x10000088, 8), (const, 0x1, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000098, 8), (unique, 0x10000088, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4972d8 | (unique, 0x7b000, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x7b000, 8) | (unique, 0x100000e1, 8) | inferred |
| 31 | 0x4972dc | if ((register, 0x108, 1)) goto (ram, 0x497304, 1) |  | (ram, 0x497304, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4972e0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 33 | 0x4972e0 | (unique, 0x100000a8, 8) = (register, 0x40b8, 8) + (const, 0x57, 8) | (unique, 0x100000a8, 8) | (register, 0x40b8, 8), (const, 0x57, 8) | exact |
| 34 | 0x4972e0 | (unique, 0x100000b0, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000b0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 35 | 0x4972e0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4972e0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000b8, 8), (unique, 0x100000a8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b8, 8), (unique, 0x100000a8, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4972e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004a, 1), (const, 0x0, 1) | inferred |
| 38 | 0x4972e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x497304, 1) |  | (ram, 0x497304, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x4972e4 | (unique, 0x1000004a, 1) = int_and((unique, 0x4d400, 1), (const, 0x1, 1)) | (unique, 0x1000004a, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 40 | 0x4972f0 | (register, 0x4000, 1) = (ram, 0x326290, 8)((unique, 0x7b000, 8), (register, 0x4000, 8), (register, 0x5100, 4)) | (register, 0x4000, 1) | (ram, 0x326290, 8), (unique, 0x7b000, 8), (register, 0x4000, 8), (r... | inferred |
| 41 | 0x4972f0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x6d, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x6d, 4) | inferred |
| 42 | 0x4972f0 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x6d, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x6d, 4) | inferred |
| 43 | 0x4972f4 | if ((register, 0x4000, 1)) goto (ram, 0x497304, 1) |  | (ram, 0x497304, 1), (register, 0x4000, 1) | inferred |
| 44 | 0x4972f8 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 45 | 0x4972f8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4972f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 47 | 0x4972f8 | (unique, 0x100000e9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000e9, 8) | (unique, 0xe300, 8) | inferred |
| 48 | 0x497300 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x497300 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |
| 50 | 0x497300 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x7c, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x7c, 4) | inferred |
| 51 | 0x497300 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x7c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x7c, 4) | inferred |
| 52 | 0x497304 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0... | inferred |
| 53 | 0x497304 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 54 | 0x497308 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 55 | 0x49730c | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 56 | 0x497310 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x497310 | if ((unique, 0x31300, 1)) goto (ram, 0x4972c4, 1) |  | (ram, 0x4972c4, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x497314 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 59 | 0x497314 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 60 | 0x497328 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x497328 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 62 | 0x497328 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x497270\n0x49729c"]
    BB1["Block 1\n0x4972a0\n0x4972c0"]
    BB2["Block 2\n0x4972c4\n0x4972cc"]
    BB3["Block 3\n0x4972d0\n0x4972dc"]
    BB4["Block 4\n0x4972e0\n0x4972e4"]
    BB5["Block 5\n0x4972e8\n0x4972f4"]
    BB6["Block 6\n0x4972f8\n0x497300"]
    BB7["Block 7\n0x497304\n0x497310"]
    BB8["Block 8\n0x497314\n0x497328"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497270 | 0x49729c | 0 | 2 |
| 1 | 0x4972a0 | 0x4972c0 | 1 | 1 |
| 2 | 0x4972c4 | 0x4972cc | 2 | 2 |
| 3 | 0x4972d0 | 0x4972dc | 1 | 2 |
| 4 | 0x4972e0 | 0x4972e4 | 1 | 2 |
| 5 | 0x4972e8 | 0x4972f4 | 1 | 2 |
| 6 | 0x4972f8 | 0x497300 | 1 | 1 |
| 7 | 0x497304 | 0x497310 | 5 | 2 |
| 8 | 0x497314 | 0x497328 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x497270\n0x49729f"]
    BB1["Block 1\n0x4972a0\n0x4972c3"]
    BB2["Block 2\n0x4972c4\n0x4972cf"]
    BB3["Block 3\n0x4972d0\n0x4972df"]
    BB4["Block 4\n0x4972e0\n0x4972e7"]
    BB5["Block 5\n0x4972e8\n0x4972f7"]
    BB6["Block 6\n0x4972f8\n0x497303"]
    BB7["Block 7\n0x497304\n0x497313"]
    BB8["Block 8\n0x497314\n0x49732b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497270 | 0x49729f | 12 |
| 1 | 0x4972a0 | 0x4972c3 | 9 |
| 2 | 0x4972c4 | 0x4972cf | 3 |
| 3 | 0x4972d0 | 0x4972df | 4 |
| 4 | 0x4972e0 | 0x4972e7 | 2 |
| 5 | 0x4972e8 | 0x4972f7 | 4 |
| 6 | 0x4972f8 | 0x497303 | 3 |
| 7 | 0x497304 | 0x497313 | 4 |
| 8 | 0x497314 | 0x49732b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326290, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestBigBuildings["RequestBigBuildings"]
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    RequestBigBuildings -->|"call"| ShouldModelBeStreamed_callee
    RequestModel_callee["RequestModel"]
    RequestBigBuildings -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldModelBeStreamed` | `CRenderer` | `0x326290` | `0x4972f0` | No | Yes | ShouldModelBeStreamed |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x497300` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b18` | — | — | INDIRECTION | No | Yes |
| `0x8b0440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CStreaming::RequestBigBuildings | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

