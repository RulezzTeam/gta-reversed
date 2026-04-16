# Function: `RemoveMissionTrains`

> **Qualified Name:** `CTrain::RemoveMissionTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3860` |
| **Signature** | `void RemoveMissionTrains(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7a3860` .. `0x7a391b` |

## Function Metadata

**Comment:**

train.cpp:2426
DWARF DIE: 119ad18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3860
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void RemoveMissionTrains(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CTrain * | CTrain
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2426
   DWARF DIE: 119ad18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CTrain::RemoveMissionTrains(CTrain *this)

{
  CVehicle *pCVar1;
  CEntity *pEntity;
  long lVar2;
  CVehiclePool *pCVar3;
  CVehicle *pCVar4;
  long lVar5;
  StorageType *pauVar6;
  int iVar7;
  
                    /* Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar7 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar7 != 0) {
    lVar5 = (long)iVar7;
    lVar2 = lVar5 * 0xc68;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[lVar5]) {
        pauVar6 = pCVar3->m_aStorage;
        pCVar1 = (CVehicle *)(pauVar6[-1] + lVar2);
        if ((((pCVar1 != (CVehicle *)0x0) && (pCVar1->m_baseVehicleType == 6)) &&
            (pCVar4 = FindPlayerVehicle(-1,false), pCVar1 != pCVar4)) &&
           (pEntity = (CEntity *)(pauVar6[-1] + lVar2),
           (*(byte *)&pEntity[0x13].m_pLod >> 5 & 1) != 0)) {
          CWorld::Remove(pEntity);
          (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pCVar1);
        }
      }
      iVar7 = iVar7 + -1;
      lVar2 = lVar2 + -0xc68;
    } while (iVar7 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3860` | **COPY** | `(unique, 0x100000df, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7a3880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7a3880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a3884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7a3884` | **CBRANCH** | `` | `(ram, 0x7a3908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a3888` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7a3890` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x7a3894` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x7a3898` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000059, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x7a3898` | **COPY** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x7a389c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a389c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a389c` | **MULTIEQUAL** | `(unique, 0x10000051, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a389c` | **MULTIEQUAL** | `(unique, 0x10000059, 8)` | `(unique, 0x100000e7, 8), (unique, 0x100000ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a389c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7a389c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a38a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7a38a0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x7a38a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000f7, 1)` | Signed integer less-than (<) |
| 19 | `0x7a38a4` | **CBRANCH** | `` | `(ram, 0x7a38f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7a38a4` | **CAST** | `(unique, 0x100000f7, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x7a38a8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 22 | `0x7a38a8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a38ac` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a38ac` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a38ac` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000a7, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7a38ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 27 | `0x7a38b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7a38b0` | **CBRANCH** | `` | `(ram, 0x7a38f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7a38b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7a38b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a38b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 32 | `0x7a38bc` | **CBRANCH** | `` | `(ram, 0x7a38f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7a38c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 34 | `0x7a38c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7a38cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7a38d0` | **CBRANCH** | `` | `(ram, 0x7a38f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7a38d4` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a38d4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7a38d4` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000bf, 8), (unique, 0x10000059, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7a38d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 41 | `0x7a38d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 42 | `0x7a38d8` | **PTRADD** | `(unique, 0x10000087, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a38d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a38d8` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 45 | `0x7a38dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x7a38dc` | **CBRANCH** | `` | `(ram, 0x7a38f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a38dc` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7a38dc` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x1000004f, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x7a38e4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 50 | `0x7a38e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7a38e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 52 | `0x7a38e8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a38e8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a38f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7a38f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7a38f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x7a38f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7a38f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a38fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x7a3904` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x7a3904` | **CBRANCH** | `` | `(ram, 0x7a389c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7a3904` | **COPY** | `(unique, 0x100000ef, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 63 | `0x7a3908` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7a3918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x7a3918` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 37 | 339 | 302 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 127 | 339 | 212 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 127 | 339 | 212 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pauVar6 | (register, 0x40a0, 8) | ? | — | 60 | 428 | 368 |
| lVar5 | (unique, 0x10000051, 8) | ? | — | 43 | 353 | 310 |
| lVar5 | (register, 0x4040, 8) | ? | — | 41 | 353 | 312 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 43 | 353 | 310 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 89 | 94 | 5 |
| pCVar3 | (unique, 0x100000df, 8) | ? | — | 419 | 433 | 14 |
| lVar2 | (unique, 0x10000059, 8) | ? | — | 45 | 430 | 385 |
| lVar2 | (unique, 0x100000e7, 8) | ? | — | 354 | 434 | 80 |
| lVar2 | (unique, 0x100000ef, 8) | ? | — | 354 | 435 | 81 |
| pEntity | (unique, 0x24100, 8) | ? | — | 117 | 438 | 321 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 68 | 437 | 369 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x40b0, 4) | 0x7a389c | INT_ADD@0x7a38fc |
| lVar5 | (unique, 0x10000051, 8) | 0x7a389c | INT_ADD@0x7a3890 |
| lVar2 | (unique, 0x10000059, 8) | 0x7a389c | INT_ADD@0x7a3898, PTRADD@0x7a38ac, PTRADD@0x7a38d4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3860 | — |
| block_1 | BlockNode | B1 | 0x7a3888 | — |
| block_2 | BlockNode | B2 | 0x7a389c | — |
| block_3 | BlockNode | B3 | 0x7a38a8 | — |
| block_4 | BlockNode | B4 | 0x7a38b4 | — |
| block_5 | BlockNode | B5 | 0x7a38c0 | — |
| block_6 | BlockNode | B6 | 0x7a38d4 | — |
| block_7 | BlockNode | B7 | 0x7a38e0 | — |
| block_8 | BlockNode | B8 | 0x7a38f8 | — |
| block_9 | BlockNode | B9 | 0x7a3908 | — |
| stmt_0 | StmtNode | assignment | 0x7a3860 | 0 |
| expr_1 | ExprNode | (unique, 0x100000df, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7a3880 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3880 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a3884 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7a3884 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a3908, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3888 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3890 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3894 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3898 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000059, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a3898 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7a389c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a389c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a389c | 12 |
| expr_25 | ExprNode | (unique, 0x10000051, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a389c | 13 |
| expr_27 | ExprNode | (unique, 0x10000059, 8) (unique, 0x100000e7, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a389c | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a389c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a38a0 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x7a38a0 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a38a4 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x7a38a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7a38f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a38a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7a38a8 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a38a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000077, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a38ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000009f, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x7a38ac | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a38ac | 25 |
| expr_51 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000a7, 8), (unique, 0x10000059, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x7a38ac | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a38b0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7a38b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x7a38f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x7a38b4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a38b4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x734, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a38b8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7a38bc | 32 |
| expr_65 | ExprNode | None (ram, 0x7a38f8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7a38c8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_68 | StmtNode | assignment | 0x7a38c8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a38cc | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7a38d0 | 36 |
| expr_73 | ExprNode | None (ram, 0x7a38f8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a38d4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x7a38d4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a38d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000bf, 8), (unique, 0x10000059, 8), (co... | — | — |
| stmt_80 | StmtNode | assignment | 0x7a38d4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000100, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7a38d8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a38d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000087, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a38d8 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8), (const, 0x50, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a38d8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000108, 8) (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a38dc | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7a38dc | 46 |
| expr_93 | ExprNode | None (ram, 0x7a38f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a38dc | 47 |
| expr_95 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a38dc | 48 |
| expr_97 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000004f, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7a38e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a38e4 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x75, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7a38e8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a38e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000097, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a38e8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7a38f0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a38f0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7a38f4 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a38f4 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a38f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_118 | StmtNode | assignment | 0x7a38fc | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a3904 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7a3904 | 61 |
| expr_123 | ExprNode | None (ram, 0x7a389c, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a3904 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ef, 8) (register, 0x40c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a3908 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x7a3918 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a3918 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3860 | (unique, 0x100000df, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100000df, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x7a3880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7a3880 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7a3884 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7a3884 | if ((unique, 0x31500, 1)) goto (ram, 0x7a3908, 1) |  | (ram, 0x7a3908, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x7a3888 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x7a3890 | (register, 0x40b8, 8) = (unique, 0x10000051, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000051, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x7a3894 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x7a3898 | (register, 0x40c0, 8) = (unique, 0x10000059, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40c0, 8) | (unique, 0x10000059, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x7a3898 | (unique, 0x100000e7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x7a389c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a389c | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x7a389c | (unique, 0x10000051, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x10000051, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x7a389c | (unique, 0x10000059, 8) = phi((unique, 0x100000e7, 8), (unique, 0x100000ef, 8)) | (unique, 0x10000059, 8) | (unique, 0x100000e7, 8), (unique, 0x100000ef, 8) | inferred |
| 14 | 0x7a389c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x7a389c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7a38a0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7a38a0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x7a38a4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000f7, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000f7, 1) | inferred |
| 19 | 0x7a38a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a38f8, 1) |  | (ram, 0x7a38f8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x7a38a4 | (unique, 0x100000f7, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000f7, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x7a38a8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 22 | 0x7a38a8 | (unique, 0x10000077, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a38ac | (unique, 0x1000009f, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000009f, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 24 | 0x7a38ac | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7a38ac | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000a7, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000a7, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 26 | 0x7a38ac | (unique, 0x24100, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f8, 8) | inferred |
| 27 | 0x7a38b0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a38b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a38f8, 1) |  | (ram, 0x7a38f8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7a38b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7a38b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x734, 8) | inferred |
| 31 | 0x7a38b8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 32 | 0x7a38bc | if ((register, 0x108, 1)) goto (ram, 0x7a38f8, 1) |  | (ram, 0x7a38f8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x7a38c8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 34 | 0x7a38c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x59, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x59, 4) | inferred |
| 35 | 0x7a38cc | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7a38d0 | if ((register, 0x108, 1)) goto (ram, 0x7a38f8, 1) |  | (ram, 0x7a38f8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7a38d4 | (unique, 0x100000b7, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b7, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 38 | 0x7a38d4 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a38d4 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000bf, 8), (unique, 0x10000059, 8), (const, 0x1, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000bf, 8), (unique, 0x10000059, 8), (const, 0x1, 8) | inferred |
| 40 | 0x7a38d4 | (unique, 0x24100, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x24100, 8) | (unique, 0x10000100, 8) | inferred |
| 41 | 0x7a38d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 42 | 0x7a38d8 | (unique, 0x10000087, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0x10000087, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 43 | 0x7a38d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8), (const, 0x50, 8) | inferred |
| 44 | 0x7a38d8 | (unique, 0x10000108, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000108, 8) | (unique, 0xbc00, 8) | inferred |
| 45 | 0x7a38dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 46 | 0x7a38dc | if ((unique, 0x30c00, 1)) goto (ram, 0x7a38f8, 1) |  | (ram, 0x7a38f8, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x7a38dc | (unique, 0x1000004f, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000004f, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 48 | 0x7a38dc | (unique, 0x10000050, 1) = int_and((unique, 0x1000004f, 1), (const, 0x1, 1)) | (unique, 0x10000050, 1) | (unique, 0x1000004f, 1), (const, 0x1, 1) | inferred |
| 49 | 0x7a38e4 | (ram, 0x32e6a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x24100, 8) | inferred |
| 50 | 0x7a38e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x75, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x75, 4) | inferred |
| 51 | 0x7a38e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 52 | 0x7a38e8 | (unique, 0x10000097, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a38e8 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7a38f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7a38f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7a38f4 | (register, 0x4040, 8)((unique, 0x24100, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 57 | 0x7a38f4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7d, 4) | inferred |
| 58 | 0x7a38f8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 59 | 0x7a38fc | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 60 | 0x7a3904 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7a3904 | if ((unique, 0x31300, 1)) goto (ram, 0x7a389c, 1) |  | (ram, 0x7a389c, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x7a3904 | (unique, 0x100000ef, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000ef, 8) | (register, 0x40c0, 8) | inferred |
| 63 | 0x7a3908 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 64 | 0x7a3918 | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x7a3918 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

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
    BB0["Block 0\n0x7a3860\n0x7a3884"]
    BB1["Block 1\n0x7a3888\n0x7a3898"]
    BB2["Block 2\n0x7a389c\n0x7a38a4"]
    BB3["Block 3\n0x7a38a8\n0x7a38b0"]
    BB4["Block 4\n0x7a38b4\n0x7a38bc"]
    BB5["Block 5\n0x7a38c0\n0x7a38d0"]
    BB6["Block 6\n0x7a38d4\n0x7a38dc"]
    BB7["Block 7\n0x7a38e0\n0x7a38f4"]
    BB8["Block 8\n0x7a38f8\n0x7a3904"]
    BB9["Block 9\n0x7a3908\n0x7a3918"]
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
| 0 | 0x7a3860 | 0x7a3884 | 0 | 2 |
| 1 | 0x7a3888 | 0x7a3898 | 1 | 1 |
| 2 | 0x7a389c | 0x7a38a4 | 2 | 2 |
| 3 | 0x7a38a8 | 0x7a38b0 | 1 | 2 |
| 4 | 0x7a38b4 | 0x7a38bc | 1 | 2 |
| 5 | 0x7a38c0 | 0x7a38d0 | 1 | 2 |
| 6 | 0x7a38d4 | 0x7a38dc | 1 | 2 |
| 7 | 0x7a38e0 | 0x7a38f4 | 1 | 1 |
| 8 | 0x7a38f8 | 0x7a3904 | 6 | 2 |
| 9 | 0x7a3908 | 0x7a3918 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3860\n0x7a3887"]
    BB1["Block 1\n0x7a3888\n0x7a389b"]
    BB2["Block 2\n0x7a389c\n0x7a38a7"]
    BB3["Block 3\n0x7a38a8\n0x7a38b3"]
    BB4["Block 4\n0x7a38b4\n0x7a38bf"]
    BB5["Block 5\n0x7a38c0\n0x7a38d3"]
    BB6["Block 6\n0x7a38d4\n0x7a38df"]
    BB7["Block 7\n0x7a38e0\n0x7a38f7"]
    BB8["Block 8\n0x7a38f8\n0x7a3907"]
    BB9["Block 9\n0x7a3908\n0x7a391b"]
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
| 0 | 0x7a3860 | 0x7a3887 | 10 |
| 1 | 0x7a3888 | 0x7a389b | 5 |
| 2 | 0x7a389c | 0x7a38a7 | 3 |
| 3 | 0x7a38a8 | 0x7a38b3 | 3 |
| 4 | 0x7a38b4 | 0x7a38bf | 3 |
| 5 | 0x7a38c0 | 0x7a38d3 | 5 |
| 6 | 0x7a38d4 | 0x7a38df | 3 |
| 7 | 0x7a38e0 | 0x7a38f7 | 6 |
| 8 | 0x7a38f8 | 0x7a3907 | 4 |
| 9 | 0x7a3908 | 0x7a391b | 5 |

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

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMissionTrains["RemoveMissionTrains"]
    RemoveMissionTrains_caller["RemoveMissionTrains"]
    RemoveMissionTrains_caller --> RemoveMissionTrains
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    RemoveMissionTrains -->|"call"| FindPlayerVehicle_callee
    Remove_callee["Remove"]
    RemoveMissionTrains -->|"call"| Remove_callee
    None_callee[""]
    RemoveMissionTrains --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMissionTrains` | `CTrain` | `0x31a140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a38c8` | No | Yes | FindPlayerVehicle |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7a38e4` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7a38f4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e150` | — | — | DATA | No | Yes |
| `0x31a14c` | CTrain::RemoveMissionTrains | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885670` | — | — | INDIRECTION | No | Yes |
| `0x906290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTrain::RemoveMissionTrains | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
