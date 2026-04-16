# Function: `ScriptConnectLodsFunction`

> **Qualified Name:** `CTheScripts::ScriptConnectLodsFunction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ffd40` |
| **Signature** | `bool ScriptConnectLodsFunction(Int32 ObjectId1, Int32 ObjectId2)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4ffd40` .. `0x4ffdfb` |

## Function Metadata

**Comment:**

script11.cpp:842
DWARF DIE: 63dd4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ffd40
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: bool ScriptConnectLodsFunction(Int32 ObjectId1, Int32 ObjectId2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: SetupBigBuilding @ 0x323390 | CEntity
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

/* script11.cpp:842
   DWARF DIE: 63dd4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTheScripts::ScriptConnectLodsFunction(Int32 ObjectId1,Int32 ObjectId2)

{
  uint uVar1;
  bool bVar2;
  StorageType *pauVar3;
  StorageType *pauVar4;
  CEntity *pEntity;
  
                    /* Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CObject * pSecondObj@[???]
                       Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
  if ((ObjectId1 < 0) ||
     ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ObjectId1 >> 8] != (ObjectId1 & 0xffU))) {
    pauVar4 = (StorageType *)0x0;
  }
  else {
    pauVar4 = CPools::ms_pObjectPool->m_aStorage + ((uint)ObjectId1 >> 8);
  }
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
  if ((ObjectId2 < 0) ||
     (uVar1 = (uint)ObjectId2 >> 8,
     (uint)CPools::ms_pObjectPool->m_aFlags[uVar1] != (ObjectId2 & 0xffU))) {
    bVar2 = false;
  }
  else {
    bVar2 = false;
    if (pauVar4 != (StorageType *)0x0) {
      pauVar3 = CPools::ms_pObjectPool->m_aStorage;
      pEntity = (CEntity *)(pauVar3 + uVar1);
      if (pEntity != (CEntity *)0x0) {
        *(CEntity **)(*pauVar4 + 0x50) = pEntity;
                    /* Begin: inline void AddLodChild(CEntity * this) */
        pauVar3[uVar1][0x58] = pauVar3[uVar1][0x58] + '\x01';
        CWorld::Remove(pEntity);
        CEntity::SetupBigBuilding(pEntity);
        CWorld::Add(pEntity);
        bVar2 = true;
      }
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ffd4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x4ffd4c` | **CBRANCH** | `` | `(ram, 0x4ffd74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4ffd50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4ffd50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ffd54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100000bd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x4ffd54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4ffd54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4ffd54` | **CAST** | `(unique, 0x100000bd, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x4ffd58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4ffd58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x4ffd5c` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x4ffd5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 12 | `0x4ffd5c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4ffd60` | **CBRANCH** | `` | `(ram, 0x4ffd74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4ffd64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 15 | `0x4ffd64` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ffd6c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ffd70` | **BRANCH** | `` | `(ram, 0x4ffd78, 1)` | Unconditional jump to target address |
| 18 | `0x4ffd74` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4ffd78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4ffd84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x4ffd84` | **CBRANCH** | `` | `(ram, 0x4ffdec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4ffd88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4ffd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ffd8c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100000c1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x4ffd8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4ffd8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4ffd8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4ffd8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4ffd8c` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 30 | `0x4ffd90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ffd90` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x4ffd94` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 33 | `0x4ffd94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 34 | `0x4ffd94` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4ffd98` | **CBRANCH** | `` | `(ram, 0x4ffdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4ffd9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x4ffda0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4ffda0` | **CBRANCH** | `` | `(ram, 0x4ffdf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4ffda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 40 | `0x4ffda4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ffdac` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4ffdac` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 43 | `0x4ffdb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4ffdb0` | **CBRANCH** | `` | `(ram, 0x4ffdf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4ffdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4098, 8)` | Store value to memory address |
| 46 | `0x4ffdb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ffdb4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ffdb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4ffdb4` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x4ffdc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x4ffdc0` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4ffdc0` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ffdc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000095, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4ffdc8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 55 | `0x4ffdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 56 | `0x4ffdcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ffdcc` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4ffdcc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4ffdcc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4ffdd0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4098, 8)` | Direct function call |
| 61 | `0x4ffdd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4ffdd8` | **CALL** | `` | `(ram, 0x323390, 8), (register, 0x4098, 8)` | Direct function call |
| 63 | `0x4ffdd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4ffde0` | **CALL** | `` | `(ram, 0x32b1e0, 8), (register, 0x4098, 8)` | Direct function call |
| 65 | `0x4ffde0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ffde4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x4ffde8` | **BRANCH** | `` | `(ram, 0x4ffdf0, 1)` | Unconditional jump to target address |
| 68 | `0x4ffdec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x4ffdf0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4ffdf0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4ffdf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x4ffdf8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 73 | `0x4ffdf8` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ObjectId2 | (register, 0x4008, 4) | ? | — | 59 | 387 | 328 |
| ObjectId1 | (register, 0x4000, 4) | ? | — | 7 | 386 | 379 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 64 | 385 | 321 |
| pauVar4 | (register, 0x4048, 8) | ? | — | 89 | 368 | 279 |
| pauVar4 | (register, 0x4048, 8) | ? | — | 296 | 366 | 70 |
| pauVar4 | (register, 0x4048, 8) | ? | — | 140 | 296 | 156 |
| pEntity | (register, 0x4098, 8) | ? | — | 96 | 388 | 292 |
| bVar2 | (register, 0x4000, 1) | ? | — | 268 | 354 | 86 |
| bVar2 | (register, 0x4000, 1) | ? | — | 351 | 354 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 352 | 354 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 353 | 354 | 1 |
| pauVar3 | (register, 0x4040, 8) | ? | — | 92 | 377 | 285 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ObjectId2 | typedef Int32 sdword | 1 |
| ObjectId1 | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar4 | (register, 0x4048, 8) | 0x4ffd78 | INT_NOTEQUAL@0x4ffda0, PTRSUB@0x4ffdb4 |
| bVar2 | (register, 0x4000, 1) | 0x4ffdf0 | COPY@0x4ffdf8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ffd40 | — |
| block_1 | BlockNode | B1 | 0x4ffd50 | — |
| block_2 | BlockNode | B2 | 0x4ffd74 | — |
| block_3 | BlockNode | B3 | 0x4ffd64 | — |
| block_4 | BlockNode | B4 | 0x4ffd78 | — |
| block_5 | BlockNode | B5 | 0x4ffd88 | — |
| block_6 | BlockNode | B6 | 0x4ffdec | — |
| block_7 | BlockNode | B7 | 0x4ffd9c | — |
| block_8 | BlockNode | B8 | 0x4ffda4 | — |
| block_9 | BlockNode | B9 | 0x4ffdb4 | — |
| block_10 | BlockNode | B10 | 0x4ffdf0 | — |
| stmt_0 | StmtNode | assignment | 0x4ffd4c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4ffd4c | 1 |
| expr_3 | ExprNode | None (ram, 0x4ffd74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4ffd50 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ffd50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ffd54 | 4 |
| expr_9 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100000bd, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ffd54 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ffd54 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x50c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ffd54 | 7 |
| expr_15 | ExprNode | (unique, 0x100000bd, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ffd58 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x4ffd58 | 9 |
| expr_19 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ffd5c | 10 |
| expr_21 | ExprNode | (unique, 0x9400, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ffd5c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9400, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ffd5c | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (unique, 0x4a300, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4ffd60 | 13 |
| expr_27 | ExprNode | None (ram, 0x4ffd74, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4ffd64 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ffd64 | 15 |
| expr_31 | ExprNode | (unique, 0x10000035, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ffd6c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | branch | 0x4ffd70 | 17 |
| expr_35 | ExprNode | None (ram, 0x4ffd78, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ffd74 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ffd78 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ffd84 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4ffd84 | 21 |
| expr_43 | ExprNode | None (ram, 0x4ffdec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4ffd88 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ffd88 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ffd8c | 24 |
| expr_49 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100000c1, 4), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ffd8c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ffd8c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ffd8c | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ffd8c | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x50c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ffd8c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c1, 4) (register, 0x4008, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ffd90 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x4ffd90 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ffd94 | 32 |
| expr_65 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ffd94 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ffd94 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4ffd98 | 35 |
| expr_71 | ExprNode | None (ram, 0x4ffdec, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ffd9c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ffda0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4ffda0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4ffdf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4ffda4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ffda4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000045, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ffdac | 41 |
| expr_83 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ffdac | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ffdb0 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4ffdb0 | 44 |
| expr_89 | ExprNode | None (ram, 0x4ffdf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | store | 0x4ffdb4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ffdb4 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ffdb4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ffdb4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x50, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ffdb4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4ffdc0 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ffdc0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x4ffdc0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ffdc0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000095, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ffdc8 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | store | 0x4ffdcc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ffdcc | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x74, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ffdcc | 57 |
| expr_115 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x4ffdcc | 58 |
| expr_117 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ffdcc | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | call | 0x4ffdd0 | 60 |
| expr_121 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ffdd0 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4ffdd8 | 62 |
| expr_125 | ExprNode | None (ram, 0x323390, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ffdd8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x79, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4ffde0 | 64 |
| expr_129 | ExprNode | None (ram, 0x32b1e0, 8), (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ffde0 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ffde4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x4ffde8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4ffdf0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ffdec | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ffdf0 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x4ffdf0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_142 | StmtNode | return | 0x4ffdf8 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ffdf8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ffdf8 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ffd4c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4ffd4c | if ((unique, 0x30c00, 1)) goto (ram, 0x4ffd74, 1) |  | (ram, 0x4ffd74, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4ffd50 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4ffd50 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 4 | 0x4ffd54 | (unique, 0x50c00, 4) = int_right((unique, 0x100000bd, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100000bd, 4), (const, 0x8, 4) | inferred |
| 5 | 0x4ffd54 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 6 | 0x4ffd54 | (register, 0x4048, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4048, 8) | (unique, 0x50c00, 4) | inferred |
| 7 | 0x4ffd54 | (unique, 0x100000bd, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000bd, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x4ffd58 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4ffd58 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x4ffd5c | (unique, 0x9400, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 11 | 0x4ffd5c | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9400, 4) | inferred |
| 12 | 0x4ffd5c | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 13 | 0x4ffd60 | if ((register, 0x108, 1)) goto (ram, 0x4ffd74, 1) |  | (ram, 0x4ffd74, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4ffd64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 15 | 0x4ffd64 | (unique, 0x10000035, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4ffd6c | (register, 0x4048, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x220, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x220, 8) | inferred |
| 17 | 0x4ffd70 | branch((ram, 0x4ffd78, 1)) |  | (ram, 0x4ffd78, 1) | inferred |
| 18 | 0x4ffd74 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x4ffd78 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x4ffd84 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4ffd84 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ffdec, 1) |  | (ram, 0x4ffdec, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4ffd88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4ffd88 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4ffd8c | (unique, 0x50c00, 4) = int_right((unique, 0x100000c1, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x100000c1, 4), (const, 0x8, 4) | inferred |
| 25 | 0x4ffd8c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 26 | 0x4ffd8c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 27 | 0x4ffd8c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 28 | 0x4ffd8c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 29 | 0x4ffd8c | (unique, 0x100000c1, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000c1, 4) | (register, 0x4008, 4) | inferred |
| 30 | 0x4ffd90 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4ffd90 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x4ffd94 | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 33 | 0x4ffd94 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 34 | 0x4ffd94 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 35 | 0x4ffd98 | if ((register, 0x108, 1)) goto (ram, 0x4ffdec, 1) |  | (ram, 0x4ffdec, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4ffd9c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x4ffda0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4ffda0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ffdf0, 1) |  | (ram, 0x4ffdf0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4ffda4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 40 | 0x4ffda4 | (unique, 0x10000045, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4ffdac | (unique, 0x100000c5, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 42 | 0x4ffdac | (register, 0x4098, 8) = cast((unique, 0x100000c5, 8)) | (register, 0x4098, 8) | (unique, 0x100000c5, 8) | inferred |
| 43 | 0x4ffdb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4ffdb0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ffdf0, 1) |  | (ram, 0x4ffdf0, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x4ffdb4 | *((unique, 0x100000cd, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (register, 0x4098, 8) | exact |
| 46 | 0x4ffdb4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x63, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x63, 4) | inferred |
| 47 | 0x4ffdb4 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ffdb4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005d, 8), (const, 0x50, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x50, 8), (const, 0x1, 8) | inferred |
| 49 | 0x4ffdb4 | (unique, 0x100000cd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000cd, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x4ffdc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x4ffdc0 | (unique, 0x1000008d, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (unique, 0x1000008d, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 52 | 0x4ffdc0 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4ffdc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000095, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000095, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4ffdc8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 55 | 0x4ffdcc | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 56 | 0x4ffdcc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x74, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x74, 4) | inferred |
| 57 | 0x4ffdcc | (unique, 0x100000a5, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8) | inferred |
| 58 | 0x4ffdcc | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4ffdcc | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ad, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4ffdd0 | (ram, 0x32e6a0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4098, 8) | inferred |
| 61 | 0x4ffdd0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x76, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x76, 4) | inferred |
| 62 | 0x4ffdd8 | (ram, 0x323390, 8)((register, 0x4098, 8)) |  | (ram, 0x323390, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x4ffdd8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x79, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x79, 4) | inferred |
| 64 | 0x4ffde0 | (ram, 0x32b1e0, 8)((register, 0x4098, 8)) |  | (ram, 0x32b1e0, 8), (register, 0x4098, 8) | inferred |
| 65 | 0x4ffde0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7c, 4) | inferred |
| 66 | 0x4ffde4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x4ffde8 | branch((ram, 0x4ffdf0, 1)) |  | (ram, 0x4ffdf0, 1) | inferred |
| 68 | 0x4ffdec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x4ffdf0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 70 | 0x4ffdf0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 71 | 0x4ffdf8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x4ffdf8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 73 | 0x4ffdf8 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffd40\n0x4ffd4c"]
    BB1["Block 1\n0x4ffd50\n0x4ffd60"]
    BB2["Block 2\n0x4ffd74\n0x4ffd74"]
    BB3["Block 3\n0x4ffd64\n0x4ffd70"]
    BB4["Block 4\n0x4ffd78\n0x4ffd84"]
    BB5["Block 5\n0x4ffd88\n0x4ffd98"]
    BB6["Block 6\n0x4ffdec\n0x4ffdec"]
    BB7["Block 7\n0x4ffd9c\n0x4ffda0"]
    BB8["Block 8\n0x4ffda4\n0x4ffdb0"]
    BB9["Block 9\n0x4ffdb4\n0x4ffde8"]
    BB10["Block 10\n0x4ffdf0\n0x4ffdf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ffd40 | 0x4ffd4c | 0 | 2 |
| 1 | 0x4ffd50 | 0x4ffd60 | 1 | 2 |
| 2 | 0x4ffd74 | 0x4ffd74 | 2 | 1 |
| 3 | 0x4ffd64 | 0x4ffd70 | 1 | 1 |
| 4 | 0x4ffd78 | 0x4ffd84 | 2 | 2 |
| 5 | 0x4ffd88 | 0x4ffd98 | 1 | 2 |
| 6 | 0x4ffdec | 0x4ffdec | 2 | 1 |
| 7 | 0x4ffd9c | 0x4ffda0 | 1 | 2 |
| 8 | 0x4ffda4 | 0x4ffdb0 | 1 | 2 |
| 9 | 0x4ffdb4 | 0x4ffde8 | 1 | 1 |
| 10 | 0x4ffdf0 | 0x4ffdf8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ffd40\n0x4ffd4f"]
    BB1["Block 1\n0x4ffd50\n0x4ffd63"]
    BB2["Block 2\n0x4ffd64\n0x4ffd73"]
    BB3["Block 3\n0x4ffd74\n0x4ffd77"]
    BB4["Block 4\n0x4ffd78\n0x4ffd87"]
    BB5["Block 5\n0x4ffd88\n0x4ffd9b"]
    BB6["Block 6\n0x4ffd9c\n0x4ffda3"]
    BB7["Block 7\n0x4ffda4\n0x4ffdb3"]
    BB8["Block 8\n0x4ffdb4\n0x4ffdeb"]
    BB9["Block 9\n0x4ffdec\n0x4ffdef"]
    BB10["Block 10\n0x4ffdf0\n0x4ffdfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ffd40 | 0x4ffd4f | 4 |
| 1 | 0x4ffd50 | 0x4ffd63 | 5 |
| 2 | 0x4ffd64 | 0x4ffd73 | 4 |
| 3 | 0x4ffd74 | 0x4ffd77 | 1 |
| 4 | 0x4ffd78 | 0x4ffd87 | 4 |
| 5 | 0x4ffd88 | 0x4ffd9b | 5 |
| 6 | 0x4ffd9c | 0x4ffda3 | 2 |
| 7 | 0x4ffda4 | 0x4ffdb3 | 4 |
| 8 | 0x4ffdb4 | 0x4ffdeb | 14 |
| 9 | 0x4ffdec | 0x4ffdef | 1 |
| 10 | 0x4ffdf0 | 0x4ffdfb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ObjectId2 | typedef Int32 sdword |
| parameter | ObjectId1 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x323390, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ScriptConnectLodsFunction["ScriptConnectLodsFunction"]
    ScriptConnectLodsFunction_caller["ScriptConnectLodsFunction"]
    ScriptConnectLodsFunction_caller --> ScriptConnectLodsFunction
    Remove_callee["Remove"]
    ScriptConnectLodsFunction -->|"call"| Remove_callee
    SetupBigBuilding_callee["SetupBigBuilding"]
    ScriptConnectLodsFunction -->|"call"| SetupBigBuilding_callee
    Add_callee["Add"]
    ScriptConnectLodsFunction -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptConnectLodsFunction` | `CTheScripts` | `0x324bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4ffdd0` | No | Yes | Remove |
| `SetupBigBuilding` | `CEntity` | `0x323390` | `0x4ffdd8` | No | Yes | SetupBigBuilding |
| `Add` | `CWorld` | `0x32b1e0` | `0x4ffde0` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943690` | — | — | DATA | No | Yes |
| `0x324bcc` | CTheScripts::ScriptConnectLodsFunction | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872d00` | — | — | INDIRECTION | No | Yes |
| `0x8b9658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CTheScripts::ScriptConnectLodsFunction | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

