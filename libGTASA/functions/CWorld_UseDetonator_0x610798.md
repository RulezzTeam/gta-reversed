# Function: `UseDetonator`

> **Qualified Name:** `CWorld::UseDetonator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610798` |
| **Signature** | `void UseDetonator(CEntity * pUser)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x610798` .. `0x610857` |

## Function Metadata

**Comment:**

World.cpp:4343
DWARF DIE: adbb04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610798
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void UseDetonator(CEntity * pUser)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: RemoveDetonatorProjectiles @ 0x3243a0 | CProjectileInfo
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: uint8 * | uint8
 * TYPE: CVehiclePool * | CVehiclePool
 */

/* World.cpp:4343
   DWARF DIE: adbb04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::UseDetonator(CEntity *pUser)

{
  uint8 *puVar1;
  CVehiclePool *pCVar2;
  long lVar3;
  StorageType *pauVar4;
  int iVar5;
  long lVar6;
  
                    /* Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int16 Count@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pVeh@[???] */
  pCVar2 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar5 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar5 != 0) {
    lVar3 = (long)iVar5;
    lVar6 = lVar3 * 0xc68 + -0x618;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar2->m_aFlags[lVar3]) {
        pauVar4 = pCVar2->m_aStorage;
        puVar1 = *pauVar4 + lVar6;
        if (((puVar1 != (uint8 *)0x650) && ((puVar1[-0x36] & 7) == 3)) &&
           (*(CEntity **)(*pauVar4 + lVar6) == pUser)) {
          puVar1[-0x36] = puVar1[-0x36] & 0xf8;
          *(CEntity **)(*pauVar4 + lVar6 + 0x18) = pUser;
          (*pauVar4 + lVar6 + 0x16)[0] = 0xf4;
          (*pauVar4 + lVar6 + 0x16)[1] = '\x01';
          if (pUser != (CEntity *)0x0) {
            CEntity::RegisterReference(pUser,(CEntity **)(*pauVar4 + lVar6 + 0x18));
          }
        }
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -0xc68;
    } while (iVar5 != 0);
  }
  CProjectileInfo::RemoveDetonatorProjectiles();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610798` | **COPY** | `(unique, 0x100000d6, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6107bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6107bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6107c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6107c0` | **CBRANCH** | `` | `(ram, 0x610844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6107c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6107cc` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000004e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x6107d0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x6107d4` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffff9e8, 8)` | Integer addition |
| 9 | `0x6107dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6107dc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6107dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6107dc` | **MULTIEQUAL** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6107dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6107dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6107e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6107e0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x6107e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000de, 1)` | Signed integer less-than (<) |
| 18 | `0x6107e4` | **CBRANCH** | `` | `(ram, 0x610834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6107e4` | **CAST** | `(unique, 0x100000de, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 20 | `0x6107e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 21 | `0x6107e8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6107ec` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6107ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000076, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6107f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x650, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6107f4` | **CBRANCH** | `` | `(ram, 0x610834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6107f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6107f8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x6107fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 1)` | Bitwise AND |
| 29 | `0x610800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 30 | `0x610804` | **CBRANCH** | `` | `(ram, 0x610834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x610808` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 32 | `0x610808` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x610808` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x610808` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 35 | `0x61080c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 36 | `0x610810` | **CBRANCH** | `` | `(ram, 0x610834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x610814` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x4d400, 1), (const, 0xf8, 1)` | Bitwise AND |
| 38 | `0x61081c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x61081c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 40 | `0x61081c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x610820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x610820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x610820` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Integer addition |
| 44 | `0x610820` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x610820` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100000a6, 8), (unique, 0x10000096, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x610820` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x610824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xf4, 1)` | Store value to memory address |
| 48 | `0x610824` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x610824` | **INT_ADD** | `(unique, 0x1000009e, 8)` | `(register, 0x40b8, 8), (const, 0x16, 8)` | Integer addition |
| 50 | `0x610824` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x610824` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b6, 8), (unique, 0x1000009e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x610824` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x610824` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x610824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x610828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x610828` | **CBRANCH** | `` | `(ram, 0x610834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x610830` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8)` | Direct function call |
| 58 | `0x610830` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x610830` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x610834` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x610838` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x61083c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 63 | `0x610840` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x610840` | **CBRANCH** | `` | `(ram, 0x6107dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x610844` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x610854` | **CALL** | `` | `(ram, 0x3243a0, 8)` | Direct function call |
| 67 | `0x610854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x610854` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x610854` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUser | (register, 0x4000, 8) | ? | — | 107 | 136 | 29 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 38 | 342 | 304 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 138 | 342 | 204 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 138 | 342 | 204 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 140 | 428 | 288 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 46 | 335 | 289 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 140 | 335 | 195 |
| lVar3 | (unique, 0x1000004e, 8) | ? | — | 44 | 358 | 314 |
| lVar3 | (register, 0x4040, 8) | ? | — | 42 | 358 | 316 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 44 | 358 | 314 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 62 | 431 | 369 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 75 | 424 | 349 |
| pCVar2 | (unique, 0x100000d6, 8) | ? | — | 421 | 436 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pUser | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x40a8, 4) | 0x6107dc | INT_ADD@0x610838 |
| lVar6 | (register, 0x40b8, 8) | 0x6107dc | PTRADD@0x6107ec, PTRADD@0x610808, INT_ADD@0x610820, INT_ADD@0x610824, INT_ADD@0x61083c |
| lVar3 | (unique, 0x1000004e, 8) | 0x6107dc | INT_ADD@0x6107cc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 43

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610798 | — |
| block_1 | BlockNode | B1 | 0x6107c4 | — |
| block_2 | BlockNode | B2 | 0x6107dc | — |
| block_3 | BlockNode | B3 | 0x6107e8 | — |
| block_4 | BlockNode | B4 | 0x6107f8 | — |
| block_5 | BlockNode | B5 | 0x610808 | — |
| block_6 | BlockNode | B6 | 0x610814 | — |
| block_7 | BlockNode | B7 | 0x61082c | — |
| block_8 | BlockNode | B8 | 0x610834 | — |
| block_9 | BlockNode | B9 | 0x610844 | — |
| stmt_0 | StmtNode | assignment | 0x610798 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d6, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6107bc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6107bc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6107c0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6107c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x610844, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6107c4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6107cc | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000004e, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6107d0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6107d4 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (const, 0xfffffffffffff9e8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6107dc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6107dc | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6107dc | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6107dc | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6107dc | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6107dc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6107e0 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x6107e0 | 16 |
| expr_33 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6107e4 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000de, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6107e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x610834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6107e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4b700, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6107e8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6107e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6107ec | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6107ec | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000076, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x6107f0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x650, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6107f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x610834, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6107f8 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (co... | — | — |
| stmt_54 | StmtNode | load | 0x6107f8 | 27 |
| expr_55 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6107fc | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 1) (unique, 0x4d400, 1), (const, 0x7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x610800 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x610804 | 30 |
| expr_61 | ExprNode | None (ram, 0x610834, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x610808 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x610808 | 32 |
| expr_65 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x610808 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x610808 | 34 |
| expr_69 | ExprNode | (unique, 0x100000df, 8) (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61080c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x610810 | 36 |
| expr_73 | ExprNode | None (ram, 0x610834, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x610814 | 37 |
| expr_75 | ExprNode | (unique, 0x74e00, 1) (unique, 0x4d400, 1), (const, 0xf8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x61081c | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (co... | — | — |
| stmt_78 | StmtNode | store | 0x61081c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x61081c | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7d, 4) | — | — |
| stmt_82 | StmtNode | store | 0x610820 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x610820 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x610820 | 43 |
| expr_87 | ExprNode | (unique, 0x10000096, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x610820 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x610820 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a6, 8), (unique, 0x10000096, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x610820 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | store | 0x610824 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xf4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x610824 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x610824 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009e, 8) (register, 0x40b8, 8), (const, 0x16, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x610824 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x610824 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b6, 8), (unique, 0x1000009e, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x610824 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x610824 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x610824 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x610828 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x610828 | 56 |
| expr_113 | ExprNode | None (ram, 0x610834, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x610830 | 57 |
| expr_115 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x610830 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x610830 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x610834 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x610838 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x61083c | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x610840 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x610840 | 64 |
| expr_129 | ExprNode | None (ram, 0x6107dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x610844 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x610854 | 66 |
| expr_133 | ExprNode | None (ram, 0x3243a0, 8) | — | — |
| stmt_134 | StmtNode | return | 0x610854 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x610854 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x610854 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610798 | (unique, 0x100000d6, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100000d6, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x6107bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6107bc | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6107c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6107c0 | if ((unique, 0x31500, 1)) goto (ram, 0x610844, 1) |  | (ram, 0x610844, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6107c4 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6107cc | (register, 0x40b0, 8) = (unique, 0x1000004e, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x1000004e, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x6107d0 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x6107d4 | (register, 0x40b8, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffff9e8, 8) | (register, 0x40b8, 8) | (register, 0x4040, 8), (const, 0xfffffffffffff9e8, 8) | exact |
| 9 | 0x6107dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6107dc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 11 | 0x6107dc | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x6107dc | (unique, 0x1000004e, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x6107dc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 14 | 0x6107dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6107e0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 16 | 0x6107e0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x6107e4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000de, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000de, 1) | inferred |
| 18 | 0x6107e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x610834, 1) |  | (ram, 0x610834, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x6107e4 | (unique, 0x100000de, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000de, 1) | (unique, 0x4b700, 1) | inferred |
| 20 | 0x6107e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 21 | 0x6107e8 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6107ec | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6107ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000076, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000076, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 24 | 0x6107f0 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x650, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x650, 8) | inferred |
| 25 | 0x6107f4 | if ((register, 0x108, 1)) goto (ram, 0x610834, 1) |  | (ram, 0x610834, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6107f8 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6107f8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x6107fc | (unique, 0x24300, 1) = int_and((unique, 0x4d400, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4d400, 1), (const, 0x7, 1) | inferred |
| 29 | 0x610800 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 30 | 0x610804 | if ((register, 0x108, 1)) goto (ram, 0x610834, 1) |  | (ram, 0x610834, 1), (register, 0x108, 1) | inferred |
| 31 | 0x610808 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 32 | 0x610808 | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x610808 | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x610808 | (unique, 0x100000df, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000df, 8) | (unique, 0xe300, 8) | inferred |
| 35 | 0x61080c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x610810 | if ((register, 0x108, 1)) goto (ram, 0x610834, 1) |  | (ram, 0x610834, 1), (register, 0x108, 1) | inferred |
| 37 | 0x610814 | (unique, 0x74e00, 1) = int_and((unique, 0x4d400, 1), (const, 0xf8, 1)) | (unique, 0x74e00, 1) | (unique, 0x4d400, 1), (const, 0xf8, 1) | inferred |
| 38 | 0x61081c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8) | inferred |
| 39 | 0x61081c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 40 | 0x61081c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7d, 4) | inferred |
| 41 | 0x610820 | *((unique, 0x100000e7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 8) | exact |
| 42 | 0x610820 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x80, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x80, 4) | inferred |
| 43 | 0x610820 | (unique, 0x10000096, 8) = (register, 0x40b8, 8) + (const, 0x18, 8) | (unique, 0x10000096, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | exact |
| 44 | 0x610820 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x610820 | (register, 0x4008, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0x10000096, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x100000a6, 8), (unique, 0x10000096, 8), (const, 0x1, 8) | inferred |
| 46 | 0x610820 | (unique, 0x100000e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x610824 | *((unique, 0x100000c6, 8)) = (const, 0xf4, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0xf4, 1) | exact |
| 48 | 0x610824 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x83, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x83, 4) | inferred |
| 49 | 0x610824 | (unique, 0x1000009e, 8) = (register, 0x40b8, 8) + (const, 0x16, 8) | (unique, 0x1000009e, 8) | (register, 0x40b8, 8), (const, 0x16, 8) | exact |
| 50 | 0x610824 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x610824 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000b6, 8), (unique, 0x1000009e, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b6, 8), (unique, 0x1000009e, 8), (const, 0x1, 8) | inferred |
| 52 | 0x610824 | (unique, 0x100000c6, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000c6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x610824 | (unique, 0x100000ce, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000ce, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x610824 | *((unique, 0x100000ce, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x1, 1) | exact |
| 55 | 0x610828 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x610828 | if ((unique, 0x31600, 1)) goto (ram, 0x610834, 1) |  | (ram, 0x610834, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x610830 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x100000ef, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100000ef, 8) | inferred |
| 58 | 0x610830 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x88, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x88, 4) | inferred |
| 59 | 0x610830 | (unique, 0x100000ef, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x610834 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 61 | 0x610838 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 62 | 0x61083c | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffff398, 8) | exact |
| 63 | 0x610840 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x610840 | if ((unique, 0x31300, 1)) goto (ram, 0x6107dc, 1) |  | (ram, 0x6107dc, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x610844 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 66 | 0x610854 | (ram, 0x3243a0, 8)() |  | (ram, 0x3243a0, 8) | inferred |
| 67 | 0x610854 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x610854 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa8, 4) | inferred |
| 69 | 0x610854 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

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
    BB0["Block 0\n0x610798\n0x6107c0"]
    BB1["Block 1\n0x6107c4\n0x6107d8"]
    BB2["Block 2\n0x6107dc\n0x6107e4"]
    BB3["Block 3\n0x6107e8\n0x6107f4"]
    BB4["Block 4\n0x6107f8\n0x610804"]
    BB5["Block 5\n0x610808\n0x610810"]
    BB6["Block 6\n0x610814\n0x610828"]
    BB7["Block 7\n0x61082c\n0x610830"]
    BB8["Block 8\n0x610834\n0x610840"]
    BB9["Block 9\n0x610844\n0x610854"]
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
| 0 | 0x610798 | 0x6107c0 | 0 | 2 |
| 1 | 0x6107c4 | 0x6107d8 | 1 | 1 |
| 2 | 0x6107dc | 0x6107e4 | 2 | 2 |
| 3 | 0x6107e8 | 0x6107f4 | 1 | 2 |
| 4 | 0x6107f8 | 0x610804 | 1 | 2 |
| 5 | 0x610808 | 0x610810 | 1 | 2 |
| 6 | 0x610814 | 0x610828 | 1 | 2 |
| 7 | 0x61082c | 0x610830 | 1 | 1 |
| 8 | 0x610834 | 0x610840 | 6 | 2 |
| 9 | 0x610844 | 0x610854 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x610798\n0x6107c3"]
    BB1["Block 1\n0x6107c4\n0x6107db"]
    BB2["Block 2\n0x6107dc\n0x6107e7"]
    BB3["Block 3\n0x6107e8\n0x6107f7"]
    BB4["Block 4\n0x6107f8\n0x610807"]
    BB5["Block 5\n0x610808\n0x610813"]
    BB6["Block 6\n0x610814\n0x61082b"]
    BB7["Block 7\n0x61082c\n0x610833"]
    BB8["Block 8\n0x610834\n0x610843"]
    BB9["Block 9\n0x610844\n0x610857"]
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
| 0 | 0x610798 | 0x6107c3 | 11 |
| 1 | 0x6107c4 | 0x6107db | 6 |
| 2 | 0x6107dc | 0x6107e7 | 3 |
| 3 | 0x6107e8 | 0x6107f7 | 4 |
| 4 | 0x6107f8 | 0x610807 | 4 |
| 5 | 0x610808 | 0x610813 | 3 |
| 6 | 0x610814 | 0x61082b | 6 |
| 7 | 0x61082c | 0x610833 | 2 |
| 8 | 0x610834 | 0x610843 | 4 |
| 9 | 0x610844 | 0x610857 | 5 |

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
| parameter | pUser | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3243a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UseDetonator["UseDetonator"]
    UseDetonator_caller["UseDetonator"]
    UseDetonator_caller --> UseDetonator
    RegisterReference_callee["RegisterReference"]
    UseDetonator -->|"call"| RegisterReference_callee
    RemoveDetonatorProjectiles_callee["RemoveDetonatorProjectiles"]
    UseDetonator -->|"call"| RemoveDetonatorProjectiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UseDetonator` | `CWorld` | `0x31df30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x610830` | No | Yes | RegisterReference |
| `RemoveDetonatorProjectiles` | `CProjectileInfo` | `0x3243a0` | `0x610854` | No | Yes | RemoveDetonatorProjectiles |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940048` | — | — | DATA | No | Yes |
| `0x31df3c` | CWorld::UseDetonator | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d78` | — | — | INDIRECTION | No | Yes |
| `0x8d5a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWorld::UseDetonator | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

