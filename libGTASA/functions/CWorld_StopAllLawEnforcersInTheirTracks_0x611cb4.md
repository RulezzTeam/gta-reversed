# Function: `StopAllLawEnforcersInTheirTracks`

> **Qualified Name:** `CWorld::StopAllLawEnforcersInTheirTracks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611cb4` |
| **Signature** | `void StopAllLawEnforcersInTheirTracks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x611cb4` .. `0x611d27` |

## Function Metadata

**Comment:**

World.cpp:5672
DWARF DIE: add74a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611cb4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void StopAllLawEnforcersInTheirTracks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: uint8 * | uint8
 */

/* World.cpp:5672
   DWARF DIE: add74a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::StopAllLawEnforcersInTheirTracks(void)

{
  CVehiclePool *pCVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  StorageType *pauVar5;
  uint8 *puVar6;
  uint8 *puVar7;
  
                    /* Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  pCVar1 = CPools::ms_pVehiclePool;
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar2 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar2 != 0) {
    lVar3 = (long)iVar2;
    lVar4 = lVar3 * 0xc68;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar1->m_aFlags[lVar3]) {
        pauVar5 = pCVar1->m_aStorage;
        if ((*pauVar5 + lVar4 != (uint8 *)0xc68) && (((*pauVar5 + lVar4)[-0x700] & 1) != 0)) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
          puVar7 = pauVar5[-1] + lVar4 + 0x68;
          puVar6 = pauVar5[-1] + lVar4 + 0x70;
          puVar7[0] = '\0';
          puVar7[1] = '\0';
          puVar7[2] = '\0';
          puVar7[3] = '\0';
          puVar7[4] = '\0';
          puVar7[5] = '\0';
          puVar7[6] = '\0';
          puVar7[7] = '\0';
          puVar6[0] = '\0';
          puVar6[1] = '\0';
          puVar6[2] = '\0';
          puVar6[3] = '\0';
        }
      }
      iVar2 = iVar2 + -1;
      lVar4 = lVar4 + -0xc68;
    } while (iVar2 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611cb4` | **COPY** | `(unique, 0x1000012d, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x611cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x611cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x611cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x611cc4` | **CBRANCH** | `` | `(ram, 0x611d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x611cc8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x611cd0` | **INT_ADD** | `(register, 0x4050, 8)` | `(unique, 0x10000049, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x611cd4` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x611cd8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x611cd8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x611cd8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x611cd8` | **MULTIEQUAL** | `(unique, 0x10000049, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x611cd8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x611cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x611cdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x611cdc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x611ce0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000135, 1)` | Signed integer less-than (<) |
| 17 | `0x611ce0` | **CBRANCH** | `` | `(ram, 0x611d14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x611ce0` | **CAST** | `(unique, 0x10000135, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 19 | `0x611ce4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 20 | `0x611ce4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x611ce8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x611ce8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006d, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x611cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0xc68, 8)` | Integer inequality comparison (!=) |
| 24 | `0x611cf0` | **CBRANCH** | `` | `(ram, 0x611d14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x611cf4` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x611cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 27 | `0x611cfc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x611cfc` | **CBRANCH** | `` | `(ram, 0x611d14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x611cfc` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x611d04` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4058, 8), (const, 0x68, 8)` | Integer addition |
| 31 | `0x611d04` | **PTRADD** | `(unique, 0x10000095, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x611d04` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x611d04` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x1000009d, 8), (unique, 0x1000008d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x611d08` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4058, 8), (const, 0x70, 8)` | Integer addition |
| 35 | `0x611d08` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x611d08` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x611d08` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000ad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x611d0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x611d0c` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x611d0c` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x611d0c` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x611d0c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x611d0c` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x611d0c` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x611d0c` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x611d0c` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x611d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x611d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x611d10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x611d10` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x611d10` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x611d10` | **PTRADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x611d10` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x611d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x611d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x611d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x611d14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x611d18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 66 | `0x611d1c` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 67 | `0x611d20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x611d20` | **CBRANCH** | `` | `(ram, 0x611cd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x611d24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x611d24` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 71 | `0x611d24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x1000012d, 8) | ? | — | 205 | 241 | 36 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 6 | 178 | 172 |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 72 | 178 | 106 |
| iVar2 | (register, 0x4048, 4) | ? | — | 72 | 178 | 106 |
| lVar3 | (unique, 0x10000049, 8) | ? | — | 12 | 191 | 179 |
| lVar3 | (register, 0x4050, 8) | ? | — | 12 | 191 | 179 |
| lVar3 | (register, 0x4058, 8) | ? | — | 10 | 191 | 181 |
| lVar4 | (register, 0x4058, 8) | ? | — | 74 | 215 | 141 |
| lVar4 | (register, 0x4058, 8) | ? | — | 13 | 168 | 155 |
| lVar4 | (register, 0x4058, 8) | ? | — | 74 | 168 | 94 |
| pauVar5 | (register, 0x4060, 8) | ? | — | 28 | 216 | 188 |
| puVar6 | (register, 0x4060, 8) | ? | — | 218 | 237 | 19 |
| puVar7 | (register, 0x4068, 8) | ? | — | 214 | 226 | 12 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x611cd8 | INT_ADD@0x611d18 |
| lVar3 | (unique, 0x10000049, 8) | 0x611cd8 | INT_ADD@0x611cd0 |
| lVar4 | (register, 0x4058, 8) | 0x611cd8 | PTRADD@0x611ce8, INT_ADD@0x611d04, INT_ADD@0x611d08, INT_ADD@0x611d1c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 47

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611cb4 | — |
| block_1 | BlockNode | B1 | 0x611cc8 | — |
| block_2 | BlockNode | B2 | 0x611cd8 | — |
| block_3 | BlockNode | B3 | 0x611ce4 | — |
| block_4 | BlockNode | B4 | 0x611cf4 | — |
| block_5 | BlockNode | B5 | 0x611d00 | — |
| block_6 | BlockNode | B6 | 0x611d14 | — |
| block_7 | BlockNode | B7 | 0x611d24 | — |
| stmt_0 | StmtNode | assignment | 0x611cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000012d, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x611cc0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x611cc0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x611cc4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x611cc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x611d24, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x611cc8 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x611cd0 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x10000049, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x611cd4 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | load | 0x611cd8 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x611cd8 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x611cd8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x611cd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x611cd8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x611cd8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x611cdc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | load | 0x611cdc | 15 |
| expr_31 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x611ce0 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000135, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x611ce0 | 17 |
| expr_35 | ExprNode | None (ram, 0x611d14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x611ce0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000135, 1) (unique, 0x4b700, 1) | — | — |
| stmt_38 | StmtNode | load | 0x611ce4 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x611ce4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x611ce8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x611ce8 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006d, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_46 | StmtNode | assignment | 0x611cec | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0xc68, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x611cf0 | 24 |
| expr_49 | ExprNode | None (ram, 0x611d14, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x611cf4 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (... | — | — |
| stmt_52 | StmtNode | load | 0x611cf8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x611cfc | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x611cfc | 28 |
| expr_57 | ExprNode | None (ram, 0x611d14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x611cfc | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x611d04 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4058, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x611d04 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x611d04 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x611d04 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x1000009d, 8), (unique, 0x1000008d, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x611d08 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4058, 8), (const, 0x70, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x611d08 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x611d08 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x611d08 | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (unique, 0x100000bd, 8), (unique, 0x100000ad, 8), (cons... | — | — |
| stmt_76 | StmtNode | store | 0x611d0c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x611d0c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x611d0c | 40 |
| expr_81 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4068, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x611d0c | 41 |
| expr_83 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x611d0c | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x611d0c | 43 |
| expr_87 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x611d0c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x611d0c | 45 |
| expr_91 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x611d0c | 46 |
| expr_93 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x611d0c | 47 |
| expr_95 | ExprNode | (unique, 0x10000105, 8) (register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x611d0c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x611d0c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x611d0c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x611d0c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x611d0c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x611d0c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x611d0c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | store | 0x611d10 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x611d10 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x46, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x611d10 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4060, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x611d10 | 58 |
| expr_117 | ExprNode | (unique, 0x10000115, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x611d10 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x611d10 | 60 |
| expr_121 | ExprNode | (unique, 0x10000125, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | store | 0x611d10 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x611d10 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x611d10 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x611d14 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x611d18 | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x611d1c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x611d20 | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x611d20 | 68 |
| expr_137 | ExprNode | None (ram, 0x611cd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | return | 0x611d24 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x611d24 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x611d24 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611cb4 | (unique, 0x1000012d, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000012d, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x611cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x611cc0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x611cc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x611cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x611d24, 1) |  | (ram, 0x611d24, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x611cc8 | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x611cd0 | (register, 0x4050, 8) = (unique, 0x10000049, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (unique, 0x10000049, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x611cd4 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (const, 0xc68, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x611cd8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x611cd8 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 10 | 0x611cd8 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x611cd8 | (unique, 0x10000049, 8) = phi((register, 0x4058, 8), (register, 0x4050, 8)) | (unique, 0x10000049, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 12 | 0x611cd8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 13 | 0x611cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 14 | 0x611cdc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 15 | 0x611cdc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x611ce0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000135, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000135, 1) | inferred |
| 17 | 0x611ce0 | if ((unique, 0x30c00, 1)) goto (ram, 0x611d14, 1) |  | (ram, 0x611d14, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x611ce0 | (unique, 0x10000135, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000135, 1) | (unique, 0x4b700, 1) | inferred |
| 19 | 0x611ce4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 20 | 0x611ce4 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x611ce8 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x611ce8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006d, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 23 | 0x611cec | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc68, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0xc68, 8) | inferred |
| 24 | 0x611cf0 | if ((register, 0x108, 1)) goto (ram, 0x611d14, 1) |  | (ram, 0x611d14, 1), (register, 0x108, 1) | inferred |
| 25 | 0x611cf4 | (register, 0x4068, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (const, 0x1, 8) | inferred |
| 26 | 0x611cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 27 | 0x611cfc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 28 | 0x611cfc | if ((unique, 0x30c00, 1)) goto (ram, 0x611d14, 1) |  | (ram, 0x611d14, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x611cfc | (unique, 0x10000048, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x611d04 | (unique, 0x1000008d, 8) = (register, 0x4058, 8) + (const, 0x68, 8) | (unique, 0x1000008d, 8) | (register, 0x4058, 8), (const, 0x68, 8) | exact |
| 31 | 0x611d04 | (unique, 0x10000095, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000095, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 32 | 0x611d04 | (unique, 0x1000009d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 33 | 0x611d04 | (register, 0x4068, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0x1000008d, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (unique, 0x1000009d, 8), (unique, 0x1000008d, 8), (const, 0x1, 8) | inferred |
| 34 | 0x611d08 | (unique, 0x100000ad, 8) = (register, 0x4058, 8) + (const, 0x70, 8) | (unique, 0x100000ad, 8) | (register, 0x4058, 8), (const, 0x70, 8) | exact |
| 35 | 0x611d08 | (unique, 0x100000b5, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b5, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 36 | 0x611d08 | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x611d08 | (register, 0x4060, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0x100000ad, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (unique, 0x100000bd, 8), (unique, 0x100000ad, 8), (const, 0x1, 8) | inferred |
| 38 | 0x611d0c | *((unique, 0x100000cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 1) | exact |
| 39 | 0x611d0c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x43, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x43, 4) | inferred |
| 40 | 0x611d0c | (unique, 0x100000cd, 8) = ptradd((register, 0x4068, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000cd, 8) | (register, 0x4068, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 41 | 0x611d0c | (unique, 0x100000d5, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000d5, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x611d0c | (unique, 0x100000dd, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000dd, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 43 | 0x611d0c | (unique, 0x100000e5, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000e5, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 44 | 0x611d0c | (unique, 0x100000ed, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000ed, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 45 | 0x611d0c | (unique, 0x100000f5, 8) = ptradd((register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000f5, 8) | (register, 0x4068, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 46 | 0x611d0c | (unique, 0x100000fd, 8) = ptradd((register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000fd, 8) | (register, 0x4068, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 47 | 0x611d0c | (unique, 0x10000105, 8) = ptradd((register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000105, 8) | (register, 0x4068, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 48 | 0x611d0c | *((unique, 0x100000d5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 1) | exact |
| 49 | 0x611d0c | *((unique, 0x100000dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (const, 0x0, 1) | exact |
| 50 | 0x611d0c | *((unique, 0x100000e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 1) | exact |
| 51 | 0x611d0c | *((unique, 0x100000ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 1) | exact |
| 52 | 0x611d0c | *((unique, 0x100000f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 1) | exact |
| 53 | 0x611d0c | *((unique, 0x100000fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (const, 0x0, 1) | exact |
| 54 | 0x611d0c | *((unique, 0x10000105, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 1) | exact |
| 55 | 0x611d10 | *((unique, 0x1000010d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (const, 0x0, 1) | exact |
| 56 | 0x611d10 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x46, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x46, 4) | inferred |
| 57 | 0x611d10 | (unique, 0x1000010d, 8) = ptradd((register, 0x4060, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000010d, 8) | (register, 0x4060, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 58 | 0x611d10 | (unique, 0x10000115, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000115, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x611d10 | (unique, 0x1000011d, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000011d, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 60 | 0x611d10 | (unique, 0x10000125, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000125, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 61 | 0x611d10 | *((unique, 0x10000115, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 1) | exact |
| 62 | 0x611d10 | *((unique, 0x1000011d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 1) | exact |
| 63 | 0x611d10 | *((unique, 0x10000125, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1) | exact |
| 64 | 0x611d14 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 65 | 0x611d18 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 66 | 0x611d1c | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffff398, 8) | exact |
| 67 | 0x611d20 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x611d20 | if ((unique, 0x31300, 1)) goto (ram, 0x611cd8, 1) |  | (ram, 0x611cd8, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x611d24 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x611d24 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 71 | 0x611d24 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x611cb4\n0x611cc4"]
    BB1["Block 1\n0x611cc8\n0x611cd4"]
    BB2["Block 2\n0x611cd8\n0x611ce0"]
    BB3["Block 3\n0x611ce4\n0x611cf0"]
    BB4["Block 4\n0x611cf4\n0x611cfc"]
    BB5["Block 5\n0x611d00\n0x611d10"]
    BB6["Block 6\n0x611d14\n0x611d20"]
    BB7["Block 7\n0x611d24\n0x611d24"]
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
| 0 | 0x611cb4 | 0x611cc4 | 0 | 2 |
| 1 | 0x611cc8 | 0x611cd4 | 1 | 1 |
| 2 | 0x611cd8 | 0x611ce0 | 2 | 2 |
| 3 | 0x611ce4 | 0x611cf0 | 1 | 2 |
| 4 | 0x611cf4 | 0x611cfc | 1 | 2 |
| 5 | 0x611d00 | 0x611d10 | 1 | 1 |
| 6 | 0x611d14 | 0x611d20 | 4 | 2 |
| 7 | 0x611d24 | 0x611d24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x611cb4\n0x611cc7"]
    BB1["Block 1\n0x611cc8\n0x611cd7"]
    BB2["Block 2\n0x611cd8\n0x611ce3"]
    BB3["Block 3\n0x611ce4\n0x611cf3"]
    BB4["Block 4\n0x611cf4\n0x611cff"]
    BB5["Block 5\n0x611d00\n0x611d13"]
    BB6["Block 6\n0x611d14\n0x611d23"]
    BB7["Block 7\n0x611d24\n0x611d27"]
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
| 0 | 0x611cb4 | 0x611cc7 | 5 |
| 1 | 0x611cc8 | 0x611cd7 | 4 |
| 2 | 0x611cd8 | 0x611ce3 | 3 |
| 3 | 0x611ce4 | 0x611cf3 | 4 |
| 4 | 0x611cf4 | 0x611cff | 3 |
| 5 | 0x611d00 | 0x611d13 | 5 |
| 6 | 0x611d14 | 0x611d23 | 4 |
| 7 | 0x611d24 | 0x611d27 | 1 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopAllLawEnforcersInTheirTracks["StopAllLawEnforcersInTheirTracks"]
    StopAllLawEnforcersInTheirTracks_caller["StopAllLawEnforcersInTheirTracks"]
    StopAllLawEnforcersInTheirTracks_caller --> StopAllLawEnforcersInTheirTracks
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopAllLawEnforcersInTheirTracks` | `CWorld` | `0x31e420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402c0` | — | — | DATA | No | Yes |
| `0x31e42c` | CWorld::StopAllLawEnforcersInTheirTracks | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879e08` | — | — | INDIRECTION | No | Yes |
| `0x8d5d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::StopAllLawEnforcersInTheirTracks | CWorld | DATA | Yes | Yes |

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

