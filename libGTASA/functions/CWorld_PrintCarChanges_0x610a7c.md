# Function: `PrintCarChanges`

> **Qualified Name:** `CWorld::PrintCarChanges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610a7c` |
| **Signature** | `void PrintCarChanges(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x610a7c` .. `0x610b17` |

## Function Metadata

**Comment:**

World.cpp:4622
DWARF DIE: adbe76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610a7c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void PrintCarChanges(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: UInt32 * | UInt32
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint8 * | uint8
 */

/* World.cpp:4622
   DWARF DIE: adbe76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::PrintCarChanges(void)

{
  CVehiclePool *pCVar1;
  int iVar2;
  long lVar3;
  uint8 *puVar4;
  UInt32 *pUVar5;
  UInt32 UVar6;
  StorageType *pauVar7;
  long lVar8;
  
                    /* Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int16 Count@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: UInt32 MINow@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  pCVar1 = CPools::ms_pVehiclePool;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar2 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar2 != 0) {
    lVar8 = (long)iVar2 + -1;
    lVar3 = (long)iVar2 * 0xc68 + -0x534;
    puVar4 = CPools::ms_pVehiclePool->m_aFlags + lVar8;
    pUVar5 = MIs + lVar8;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((((char)*puVar4 < '\0') ||
          (pauVar7 = pCVar1->m_aStorage, *pauVar7 + lVar3 == (uint8 *)0x734)) ||
         (*(int *)(*pauVar7 + lVar3) != 0)) {
        UVar6 = 0;
      }
      else {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        UVar6 = (UInt32)*(short *)(pauVar7[-1] + lVar3 + 0x566);
      }
      if (UVar6 != *pUVar5) {
        *pUVar5 = UVar6;
      }
      puVar4 = puVar4 + -1;
      lVar3 = lVar3 + -0xc68;
      iVar2 = iVar2 + -1;
      pUVar5 = pUVar5 + -1;
    } while (iVar2 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610a7c` | **COPY** | `(unique, 0x100000bf, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x610a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x610a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x610a8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x610a8c` | **CBRANCH** | `` | `(ram, 0x610b14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x610a90` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x610a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x610a94` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x610aa4` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 9 | `0x610aa8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xc68, 8)` | Integer multiplication |
| 10 | `0x610aac` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffacc, 8)` | Integer addition |
| 11 | `0x610ab0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x610ab4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xd18e58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x610ab4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000047, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x610ab8` | **BRANCH** | `` | `(ram, 0x610acc, 1)` | Unconditional jump to target address |
| 15 | `0x610ac0` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4050, 8), (const, 0x566, 8)` | Integer addition |
| 16 | `0x610ac0` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x610ac0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x610ac0` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x1000008f, 8), (unique, 0x1000007f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x610ac4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 20 | `0x610ac4` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x610ac4` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 22 | `0x610ac8` | **BRANCH** | `` | `(ram, 0x610af0, 1)` | Unconditional jump to target address |
| 23 | `0x610acc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 24 | `0x610acc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x610acc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x610acc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x610acc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x610acc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x610ad0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c7, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 30 | `0x610ad0` | **CBRANCH** | `` | `(ram, 0x610aec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x610ad0` | **CAST** | `(unique, 0x100000c7, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 32 | `0x610ad4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 33 | `0x610ad4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x610ad8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x610ad8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000009f, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x610adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Integer equality comparison (==) |
| 37 | `0x610ae0` | **CBRANCH** | `` | `(ram, 0x610aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x610ae4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 39 | `0x610ae4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x610ae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x610ae4` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 42 | `0x610ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x610ae8` | **CBRANCH** | `` | `(ram, 0x610abc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x610aec` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x610af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 46 | `0x610af0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x610af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 48 | `0x610af8` | **CBRANCH** | `` | `(ram, 0x610b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x610afc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 4)` | Store value to memory address |
| 50 | `0x610afc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x610b00` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x610b00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x610b04` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 54 | `0x610b08` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x610b0c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x610b10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x610b10` | **CBRANCH** | `` | `(ram, 0x610acc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x610b14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x610b14` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 60 | `0x610b14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar6 | (register, 0x4068, 4) | ? | — | 86 | 262 | 176 |
| UVar6 | (register, 0x4068, 4) | ? | — | 261 | 262 | 1 |
| UVar6 | (register, 0x4068, 4) | ? | — | 113 | 262 | 149 |
| pUVar5 | (unique, 0x24100, 8) | ? | — | 234 | 283 | 49 |
| pUVar5 | (register, 0x4060, 8) | ? | — | 80 | 285 | 205 |
| pUVar5 | (register, 0x4060, 8) | ? | — | 234 | 285 | 51 |
| lVar8 | (register, 0x4070, 8) | ? | — | 22 | 283 | 261 |
| pauVar7 | (register, 0x4068, 8) | ? | — | 50 | 293 | 243 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 6 | 253 | 247 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 96 | 253 | 157 |
| iVar2 | (register, 0x4048, 4) | ? | — | 96 | 253 | 157 |
| pCVar1 | (unique, 0x100000bf, 8) | ? | — | 284 | 295 | 11 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 28 | 232 | 204 |
| puVar4 | (register, 0x4058, 8) | ? | — | 42 | 232 | 190 |
| puVar4 | (register, 0x4058, 8) | ? | — | 94 | 232 | 138 |
| lVar3 | (register, 0x4050, 8) | ? | — | 95 | 294 | 199 |
| lVar3 | (register, 0x4050, 8) | ? | — | 24 | 230 | 206 |
| lVar3 | (register, 0x4050, 8) | ? | — | 95 | 230 | 135 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar6 | (register, 0x4068, 4) | 0x610af0 | INT_NOTEQUAL@0x610af4, STORE@0x610afc |
| pUVar5 | (register, 0x4060, 8) | 0x610acc | LOAD@0x610af0, STORE@0x610afc, PTRADD@0x610b0c |
| iVar2 | (register, 0x4048, 4) | 0x610acc | INT_ADD@0x610b08 |
| puVar4 | (register, 0x4058, 8) | 0x610acc | LOAD@0x610acc, PTRADD@0x610b00 |
| lVar3 | (register, 0x4050, 8) | 0x610acc | PTRADD@0x610ad8, PTRADD@0x610ae4, INT_ADD@0x610ac0, INT_ADD@0x610b04 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610a7c | — |
| block_1 | BlockNode | B1 | 0x610a90 | — |
| block_2 | BlockNode | B2 | 0x610acc | — |
| block_3 | BlockNode | B3 | 0x610ad4 | — |
| block_4 | BlockNode | B4 | 0x610ae4 | — |
| block_5 | BlockNode | B5 | 0x610abc | — |
| block_6 | BlockNode | B6 | 0x610aec | — |
| block_7 | BlockNode | B7 | 0x610af0 | — |
| block_8 | BlockNode | B8 | 0x610afc | — |
| block_9 | BlockNode | B9 | 0x610b00 | — |
| block_10 | BlockNode | B10 | 0x610b14 | — |
| stmt_0 | StmtNode | assignment | 0x610a7c | 0 |
| expr_1 | ExprNode | (unique, 0x100000bf, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x610a88 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x610a88 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x610a8c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x610a8c | 4 |
| expr_9 | ExprNode | None (ram, 0x610b14, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x610a90 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x610a90 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x610a94 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x610aa4 | 8 |
| expr_17 | ExprNode | (register, 0x4070, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x610aa8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xc68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x610aac | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x610ab0 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4070, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x610ab4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xd18e58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x610ab4 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000047, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_28 | StmtNode | branch | 0x610ab8 | 14 |
| expr_29 | ExprNode | None (ram, 0x610acc, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x610ac0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4050, 8), (const, 0x566, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x610ac0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x610ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x610ac0 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (unique, 0x1000008f, 8), (unique, 0x1000007f, 8), (cons... | — | — |
| stmt_38 | StmtNode | load | 0x610ac4 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x610ac4 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x610ac4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4068, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x610ac8 | 22 |
| expr_45 | ExprNode | None (ram, 0x610af0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x610acc | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x610acc | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x610acc | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x610acc | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (unique, 0x24100, 8), (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x610acc | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x610acc | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x610ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c7, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x610ad0 | 30 |
| expr_61 | ExprNode | None (ram, 0x610aec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x610ad0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c7, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x610ad4 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x610ad4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000067, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x610ad8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x610ad8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000009f, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_72 | StmtNode | assignment | 0x610adc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x734, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x610ae0 | 37 |
| expr_75 | ExprNode | None (ram, 0x610aec, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x610ae4 | 38 |
| expr_77 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x610ae4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000af, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x610ae4 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x610ae4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x610ae8 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x610ae8 | 43 |
| expr_87 | ExprNode | None (ram, 0x610abc, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x610aec | 44 |
| expr_89 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x610af0 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x610af0 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (register, 0x4068, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x610af4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x610af8 | 48 |
| expr_97 | ExprNode | None (ram, 0x610b00, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | store | 0x610afc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x610afc | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x610b00 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_104 | StmtNode | assignment | 0x610b00 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x610b04 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x610b08 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x610b0c | 55 |
| expr_111 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_112 | StmtNode | assignment | 0x610b10 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x610b10 | 57 |
| expr_115 | ExprNode | None (ram, 0x610acc, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | return | 0x610b14 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x610b14 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x610b14 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610a7c | (unique, 0x100000bf, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100000bf, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x610a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x610a88 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x610a8c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x610a8c | if ((unique, 0x31500, 1)) goto (ram, 0x610b14, 1) |  | (ram, 0x610b14, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x610a90 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x610a90 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 7 | 0x610a94 | (register, 0x4050, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x610aa4 | (register, 0x4070, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 9 | 0x610aa8 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0xc68, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xc68, 8) | inferred |
| 10 | 0x610aac | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffacc, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffacc, 8) | exact |
| 11 | 0x610ab0 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 12 | 0x610ab4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xd18e58, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xd18e58, 8) | inferred |
| 13 | 0x610ab4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000047, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 14 | 0x610ab8 | branch((ram, 0x610acc, 1)) |  | (ram, 0x610acc, 1) | inferred |
| 15 | 0x610ac0 | (unique, 0x1000007f, 8) = (register, 0x4050, 8) + (const, 0x566, 8) | (unique, 0x1000007f, 8) | (register, 0x4050, 8), (const, 0x566, 8) | exact |
| 16 | 0x610ac0 | (unique, 0x10000087, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000087, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 17 | 0x610ac0 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 18 | 0x610ac0 | (register, 0x4068, 8) = ptradd((unique, 0x1000008f, 8), (unique, 0x1000007f, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x1000008f, 8), (unique, 0x1000007f, 8), (const, 0x1, 8) | inferred |
| 19 | 0x610ac4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 20 | 0x610ac4 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 21 | 0x610ac4 | (unique, 0x100000d0, 8) = cast((register, 0x4068, 8)) | (unique, 0x100000d0, 8) | (register, 0x4068, 8) | inferred |
| 22 | 0x610ac8 | branch((ram, 0x610af0, 1)) |  | (ram, 0x610af0, 1) | inferred |
| 23 | 0x610acc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 24 | 0x610acc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 25 | 0x610acc | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 26 | 0x610acc | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (register, 0x4060, 8) | inferred |
| 27 | 0x610acc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 28 | 0x610acc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 29 | 0x610ad0 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000c7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c7, 1), (const, 0x0, 1) | inferred |
| 30 | 0x610ad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x610aec, 1) |  | (ram, 0x610aec, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x610ad0 | (unique, 0x100000c7, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100000c7, 1) | (unique, 0x4ab00, 1) | inferred |
| 32 | 0x610ad4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 33 | 0x610ad4 | (unique, 0x10000067, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 34 | 0x610ad8 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 35 | 0x610ad8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000009f, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 36 | 0x610adc | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (const, 0x734, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x734, 8) | inferred |
| 37 | 0x610ae0 | if ((register, 0x108, 1)) goto (ram, 0x610aec, 1) |  | (ram, 0x610aec, 1), (register, 0x108, 1) | inferred |
| 38 | 0x610ae4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 39 | 0x610ae4 | (unique, 0x100000af, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 40 | 0x610ae4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000af, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 41 | 0x610ae4 | (unique, 0x100000c8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c8, 8) | (unique, 0xe300, 8) | inferred |
| 42 | 0x610ae8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x610ae8 | if ((unique, 0x31500, 1)) goto (ram, 0x610abc, 1) |  | (ram, 0x610abc, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x610aec | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x610af0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 46 | 0x610af0 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4) | inferred |
| 47 | 0x610af4 | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x610af8 | if ((register, 0x108, 1)) goto (ram, 0x610b00, 1) |  | (ram, 0x610b00, 1), (register, 0x108, 1) | inferred |
| 49 | 0x610afc | *((register, 0x4060, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x4068, 4) | exact |
| 50 | 0x610afc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5d, 4) | inferred |
| 51 | 0x610b00 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 52 | 0x610b00 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 53 | 0x610b04 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffff398, 8) | exact |
| 54 | 0x610b08 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 55 | 0x610b0c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 56 | 0x610b10 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x610b10 | if ((unique, 0x31300, 1)) goto (ram, 0x610acc, 1) |  | (ram, 0x610acc, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x610b14 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x610b14 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 60 | 0x610b14 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x610a7c\n0x610a8c"]
    BB1["Block 1\n0x610a90\n0x610ab8"]
    BB2["Block 2\n0x610acc\n0x610ad0"]
    BB3["Block 3\n0x610ad4\n0x610ae0"]
    BB4["Block 4\n0x610ae4\n0x610ae8"]
    BB5["Block 5\n0x610abc\n0x610ac8"]
    BB6["Block 6\n0x610aec\n0x610aec"]
    BB7["Block 7\n0x610af0\n0x610af8"]
    BB8["Block 8\n0x610afc\n0x610afc"]
    BB9["Block 9\n0x610b00\n0x610b10"]
    BB10["Block 10\n0x610b14\n0x610b14"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610a7c | 0x610a8c | 0 | 2 |
| 1 | 0x610a90 | 0x610ab8 | 1 | 1 |
| 2 | 0x610acc | 0x610ad0 | 2 | 2 |
| 3 | 0x610ad4 | 0x610ae0 | 1 | 2 |
| 4 | 0x610ae4 | 0x610ae8 | 1 | 2 |
| 5 | 0x610abc | 0x610ac8 | 1 | 1 |
| 6 | 0x610aec | 0x610aec | 3 | 1 |
| 7 | 0x610af0 | 0x610af8 | 2 | 2 |
| 8 | 0x610afc | 0x610afc | 1 | 1 |
| 9 | 0x610b00 | 0x610b10 | 2 | 2 |
| 10 | 0x610b14 | 0x610b14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x610a7c\n0x610a8f"]
    BB1["Block 1\n0x610a90\n0x610abb"]
    BB2["Block 2\n0x610abc\n0x610acb"]
    BB3["Block 3\n0x610acc\n0x610ad3"]
    BB4["Block 4\n0x610ad4\n0x610ae3"]
    BB5["Block 5\n0x610ae4\n0x610aeb"]
    BB6["Block 6\n0x610aec\n0x610aef"]
    BB7["Block 7\n0x610af0\n0x610afb"]
    BB8["Block 8\n0x610afc\n0x610aff"]
    BB9["Block 9\n0x610b00\n0x610b13"]
    BB10["Block 10\n0x610b14\n0x610b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610a7c | 0x610a8f | 5 |
| 1 | 0x610a90 | 0x610abb | 11 |
| 2 | 0x610abc | 0x610acb | 4 |
| 3 | 0x610acc | 0x610ad3 | 2 |
| 4 | 0x610ad4 | 0x610ae3 | 4 |
| 5 | 0x610ae4 | 0x610aeb | 2 |
| 6 | 0x610aec | 0x610aef | 1 |
| 7 | 0x610af0 | 0x610afb | 3 |
| 8 | 0x610afc | 0x610aff | 1 |
| 9 | 0x610b00 | 0x610b13 | 5 |
| 10 | 0x610b14 | 0x610b17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4060, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879d88` | — | — | INDIRECTION | No | Yes |
| `0x8d5ad8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::PrintCarChanges | CWorld | DATA | Yes | Yes |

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

