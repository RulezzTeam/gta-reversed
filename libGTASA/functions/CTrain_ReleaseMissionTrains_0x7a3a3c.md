# Function: `ReleaseMissionTrains`

> **Qualified Name:** `CTrain::ReleaseMissionTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3a3c` |
| **Signature** | `void ReleaseMissionTrains(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7a3a3c` .. `0x7a3af3` |

## Function Metadata

**Comment:**

train.cpp:2518
DWARF DIE: 119aec9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3a3c
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void ReleaseMissionTrains(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2518
   DWARF DIE: 119aec9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::ReleaseMissionTrains(void)

{
  CVehiclePool *pCVar1;
  CVehicle *pCVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  StorageType *pauVar6;
  
                    /* Unresolved local var: CVehiclePool * VehiclePool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Unresolved local var: CTrain * pTrain@[???] */
  pCVar1 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar4 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar4 != 0) {
    lVar3 = (long)iVar4;
    lVar5 = lVar3 * 0xc68 + -0x534;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar1->m_aFlags[lVar3]) {
        pauVar6 = pCVar1->m_aStorage;
        if (((*pauVar6 + lVar5 != (uint8 *)0x734) && (*(int *)(*pauVar6 + lVar5) == 6)) &&
           (pCVar2 = FindPlayerVehicle(-1,false), (CVehicle *)(*pauVar6 + lVar5 + -0x734) != pCVar2)
           ) {
          *(ushort *)(*pauVar6 + lVar5 + 0x3c) = *(ushort *)(*pauVar6 + lVar5 + 0x3c) & 0xffdf;
        }
      }
      iVar4 = iVar4 + -1;
      lVar5 = lVar5 + -0xc68;
    } while (iVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3a3c` | **COPY** | `(unique, 0x100000ba, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7a3a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7a3a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a3a64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7a3a64` | **CBRANCH** | `` | `(ram, 0x7a3adc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a3a68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7a3a70` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000045, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x7a3a74` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x7a3a78` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffacc, 8)` | Integer addition |
| 9 | `0x7a3a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7a3a80` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a3a80` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a3a80` | **MULTIEQUAL** | `(unique, 0x10000045, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a3a80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a3a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a3a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7a3a84` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7a3a88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000c2, 1)` | Signed integer less-than (<) |
| 18 | `0x7a3a88` | **CBRANCH** | `` | `(ram, 0x7a3acc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7a3a88` | **CAST** | `(unique, 0x100000c2, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 20 | `0x7a3a8c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 21 | `0x7a3a8c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a3a90` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a3a90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006a, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7a3a94` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffff8cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7a3a94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x734, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7a3a94` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 27 | `0x7a3a98` | **CBRANCH** | `` | `(ram, 0x7a3acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a3a9c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 29 | `0x7a3a9c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a3a9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7a3a9c` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 32 | `0x7a3aa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 33 | `0x7a3aa4` | **CBRANCH** | `` | `(ram, 0x7a3acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a3ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 35 | `0x7a3ab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7a3ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 37 | `0x7a3ab8` | **CBRANCH** | `` | `(ram, 0x7a3acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a3ac0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 39 | `0x7a3ac0` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 40 | `0x7a3ac0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a3ac0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7a3ac0` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 43 | `0x7a3ac4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 44 | `0x7a3ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 45 | `0x7a3ac8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7a3ac8` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 47 | `0x7a3ac8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a3ac8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000aa, 8), (unique, 0x10000092, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7a3ac8` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 50 | `0x7a3acc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7a3ad0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x7a3ad4` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 53 | `0x7a3ad8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x7a3ad8` | **CBRANCH** | `` | `(ram, 0x7a3a80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a3adc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7a3af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x7a3af0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000045, 8) | ? | — | 46 | 343 | 297 |
| lVar3 | (register, 0x4040, 8) | ? | — | 44 | 343 | 299 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 46 | 343 | 297 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 106 | 111 | 5 |
| pCVar1 | (unique, 0x100000ba, 8) | ? | — | 394 | 406 | 12 |
| pauVar6 | (register, 0x40c0, 8) | ? | — | 64 | 404 | 340 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 135 | 401 | 266 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 48 | 308 | 260 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 135 | 308 | 173 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 40 | 321 | 281 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 133 | 321 | 188 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 133 | 321 | 188 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x10000045, 8) | 0x7a3a80 | INT_ADD@0x7a3a70 |
| lVar5 | (register, 0x40b0, 8) | 0x7a3a80 | PTRADD@0x7a3a90, PTRADD@0x7a3a9c, INT_ADD@0x7a3ac0, INT_ADD@0x7a3ac8, INT_ADD@0x7a3ad4 |
| iVar4 | (register, 0x40a0, 4) | 0x7a3a80 | INT_ADD@0x7a3ad0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3a3c | — |
| block_1 | BlockNode | B1 | 0x7a3a68 | — |
| block_2 | BlockNode | B2 | 0x7a3a80 | — |
| block_3 | BlockNode | B3 | 0x7a3a8c | — |
| block_4 | BlockNode | B4 | 0x7a3a9c | — |
| block_5 | BlockNode | B5 | 0x7a3aa8 | — |
| block_6 | BlockNode | B6 | 0x7a3abc | — |
| block_7 | BlockNode | B7 | 0x7a3acc | — |
| block_8 | BlockNode | B8 | 0x7a3adc | — |
| stmt_0 | StmtNode | assignment | 0x7a3a3c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ba, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7a3a60 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3a60 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a3a64 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7a3a64 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a3adc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3a68 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3a70 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000045, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3a74 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3a78 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7a3a80 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a3a80 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a3a80 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a3a80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a3a80 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a3a80 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a3a84 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x7a3a84 | 16 |
| expr_33 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a3a88 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7a3a88 | 18 |
| expr_37 | ExprNode | None (ram, 0x7a3acc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a3a88 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x4b700, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7a3a8c | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a3a8c | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a3a90 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a3a90 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006a, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x7a3a94 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x24100, 8), (const, 0xfffffffffffff8cc, 8),... | — | — |
| stmt_50 | StmtNode | assignment | 0x7a3a94 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x734, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a3a94 | 26 |
| expr_53 | ExprNode | (unique, 0x7b000, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7a3a98 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a3acc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7a3a9c | 28 |
| expr_57 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a3a9c | 29 |
| expr_59 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a3a9c | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x7a3a9c | 31 |
| expr_63 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a3aa0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7a3aa4 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a3acc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x7a3ab0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_70 | StmtNode | assignment | 0x7a3ab0 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a3ab4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x7a3ab8 | 37 |
| expr_75 | ExprNode | None (ram, 0x7a3acc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7a3ac0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a3ac0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a3ac0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a3ac0 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009a, 8), (unique, 0x1000008a, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x7a3ac0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a3ac4 | 43 |
| expr_87 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffdf, 2) | — | — |
| stmt_88 | StmtNode | store | 0x7a3ac8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x24900, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a3ac8 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a3ac8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000092, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a3ac8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000aa, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a3ac8 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000aa, 8), (unique, 0x10000092, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x7a3ac8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000db, 8) (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a3acc | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_102 | StmtNode | assignment | 0x7a3ad0 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a3ad4 | 52 |
| expr_105 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a3ad8 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7a3ad8 | 54 |
| expr_109 | ExprNode | None (ram, 0x7a3a80, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a3adc | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x7a3af0 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a3af0 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3a3c | (unique, 0x100000ba, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100000ba, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x7a3a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7a3a60 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7a3a64 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7a3a64 | if ((unique, 0x31500, 1)) goto (ram, 0x7a3adc, 1) |  | (ram, 0x7a3adc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x7a3a68 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x7a3a70 | (register, 0x40a8, 8) = (unique, 0x10000045, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000045, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x7a3a74 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x7a3a78 | (register, 0x40b0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffacc, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffacc, 8) | exact |
| 9 | 0x7a3a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7a3a80 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 11 | 0x7a3a80 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x7a3a80 | (unique, 0x10000045, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000045, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x7a3a80 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 14 | 0x7a3a80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7a3a84 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7a3a84 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7a3a88 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000c2, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000c2, 1) | inferred |
| 18 | 0x7a3a88 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a3acc, 1) |  | (ram, 0x7a3acc, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x7a3a88 | (unique, 0x100000c2, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000c2, 1) | (unique, 0x4b700, 1) | inferred |
| 20 | 0x7a3a8c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 21 | 0x7a3a8c | (unique, 0x10000062, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a3a90 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7a3a90 | (unique, 0x24100, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006a, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7a3a94 | (unique, 0x100000c3, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffff8cc, 8), (const, 0x1, 8)) | (unique, 0x100000c3, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffff8cc, 8), (const, 0x1, 8) | inferred |
| 25 | 0x7a3a94 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x734, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x734, 8) | inferred |
| 26 | 0x7a3a94 | (unique, 0x7b000, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x7b000, 8) | (unique, 0x100000c3, 8) | inferred |
| 27 | 0x7a3a98 | if ((register, 0x108, 1)) goto (ram, 0x7a3acc, 1) |  | (ram, 0x7a3acc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7a3a9c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 29 | 0x7a3a9c | (unique, 0x1000007a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a3a9c | (unique, 0xe300, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7a3a9c | (unique, 0x100000cb, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000cb, 8) | (unique, 0xe300, 8) | inferred |
| 32 | 0x7a3aa0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 33 | 0x7a3aa4 | if ((register, 0x108, 1)) goto (ram, 0x7a3acc, 1) |  | (ram, 0x7a3acc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x7a3ab0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 35 | 0x7a3ab0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6a, 4) | inferred |
| 36 | 0x7a3ab4 | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x7a3ab8 | if ((register, 0x108, 1)) goto (ram, 0x7a3acc, 1) |  | (ram, 0x7a3acc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7a3ac0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 39 | 0x7a3ac0 | (unique, 0x1000008a, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x1000008a, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 40 | 0x7a3ac0 | (unique, 0x1000009a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7a3ac0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000009a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009a, 8), (unique, 0x1000008a, 8), (const, 0x1, 8) | inferred |
| 42 | 0x7a3ac0 | (unique, 0x100000d3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d3, 8) | (unique, 0xbe00, 8) | inferred |
| 43 | 0x7a3ac4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffdf, 2) | inferred |
| 44 | 0x7a3ac8 | *((unique, 0x100000db, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x24900, 2) | exact |
| 45 | 0x7a3ac8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x83, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x83, 4) | inferred |
| 46 | 0x7a3ac8 | (unique, 0x10000092, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x10000092, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 47 | 0x7a3ac8 | (unique, 0x100000aa, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a3ac8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x10000092, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000aa, 8), (unique, 0x10000092, 8), (const, 0x1, 8) | inferred |
| 49 | 0x7a3ac8 | (unique, 0x100000db, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000db, 8) | (unique, 0xbe00, 8) | inferred |
| 50 | 0x7a3acc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 51 | 0x7a3ad0 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 52 | 0x7a3ad4 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffff398, 8) | exact |
| 53 | 0x7a3ad8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x7a3ad8 | if ((unique, 0x31300, 1)) goto (ram, 0x7a3a80, 1) |  | (ram, 0x7a3a80, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x7a3adc | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 56 | 0x7a3af0 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x7a3af0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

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
    BB0["Block 0\n0x7a3a3c\n0x7a3a64"]
    BB1["Block 1\n0x7a3a68\n0x7a3a7c"]
    BB2["Block 2\n0x7a3a80\n0x7a3a88"]
    BB3["Block 3\n0x7a3a8c\n0x7a3a98"]
    BB4["Block 4\n0x7a3a9c\n0x7a3aa4"]
    BB5["Block 5\n0x7a3aa8\n0x7a3ab8"]
    BB6["Block 6\n0x7a3abc\n0x7a3ac8"]
    BB7["Block 7\n0x7a3acc\n0x7a3ad8"]
    BB8["Block 8\n0x7a3adc\n0x7a3af0"]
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
| 0 | 0x7a3a3c | 0x7a3a64 | 0 | 2 |
| 1 | 0x7a3a68 | 0x7a3a7c | 1 | 1 |
| 2 | 0x7a3a80 | 0x7a3a88 | 2 | 2 |
| 3 | 0x7a3a8c | 0x7a3a98 | 1 | 2 |
| 4 | 0x7a3a9c | 0x7a3aa4 | 1 | 2 |
| 5 | 0x7a3aa8 | 0x7a3ab8 | 1 | 2 |
| 6 | 0x7a3abc | 0x7a3ac8 | 1 | 1 |
| 7 | 0x7a3acc | 0x7a3ad8 | 5 | 2 |
| 8 | 0x7a3adc | 0x7a3af0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3a3c\n0x7a3a67"]
    BB1["Block 1\n0x7a3a68\n0x7a3a7f"]
    BB2["Block 2\n0x7a3a80\n0x7a3a8b"]
    BB3["Block 3\n0x7a3a8c\n0x7a3a9b"]
    BB4["Block 4\n0x7a3a9c\n0x7a3aa7"]
    BB5["Block 5\n0x7a3aa8\n0x7a3abb"]
    BB6["Block 6\n0x7a3abc\n0x7a3acb"]
    BB7["Block 7\n0x7a3acc\n0x7a3adb"]
    BB8["Block 8\n0x7a3adc\n0x7a3af3"]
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
| 0 | 0x7a3a3c | 0x7a3a67 | 11 |
| 1 | 0x7a3a68 | 0x7a3a7f | 6 |
| 2 | 0x7a3a80 | 0x7a3a8b | 3 |
| 3 | 0x7a3a8c | 0x7a3a9b | 4 |
| 4 | 0x7a3a9c | 0x7a3aa7 | 3 |
| 5 | 0x7a3aa8 | 0x7a3abb | 5 |
| 6 | 0x7a3abc | 0x7a3acb | 4 |
| 7 | 0x7a3acc | 0x7a3adb | 4 |
| 8 | 0x7a3adc | 0x7a3af3 | 6 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseMissionTrains["ReleaseMissionTrains"]
    ReleaseMissionTrains_caller["ReleaseMissionTrains"]
    ReleaseMissionTrains_caller --> ReleaseMissionTrains
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ReleaseMissionTrains -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseMissionTrains` | `CTrain` | `0x322560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7a3ab0` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942360` | — | — | DATA | No | Yes |
| `0x32256c` | CTrain::ReleaseMissionTrains | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x885688` | — | — | INDIRECTION | No | Yes |
| `0x906300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTrain::ReleaseMissionTrains | CTrain | WRITE | Yes | Yes |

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
