# Function: `IsAnyoneParking`

> **Qualified Name:** `CCarCtrl::IsAnyoneParking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4d14` |
| **Signature** | `bool IsAnyoneParking(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4b4d14` .. `0x4b4d9f` |

## Function Metadata

**Comment:**

carctrl.cpp:12813
DWARF DIE: 4f9187
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b4d14
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool IsAnyoneParking(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* carctrl.cpp:12813
   DWARF DIE: 4f9187
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarCtrl::IsAnyoneParking(void)

{
  uint8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint8 *puVar5;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar3 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar3 == 0) {
    return false;
  }
  puVar5 = CPools::ms_pVehiclePool->m_aFlags + iVar3;
  lVar4 = (long)iVar3 * 0xc68;
  while( true ) {
    puVar5 = puVar5 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((((-1 < (char)*puVar5) &&
         (puVar1 = CPools::ms_pVehiclePool->m_aStorage[-1] + lVar4, puVar1 != (uint8 *)0x0)) &&
        (uVar2 = puVar1[0x4ea] - 0x2d, uVar2 < 6)) && ((0x33U >> (ulong)(uVar2 & 0x1f) & 1) != 0))
    break;
    iVar3 = iVar3 + -1;
    lVar4 = lVar4 + -0xc68;
    if (iVar3 == 0) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4b4d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b4d24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x4b4d24` | **CBRANCH** | `` | `(ram, 0x4b4d90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b4d28` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4b4d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b4d2c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b4d34` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x4b4d38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4b4d3c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 10 | `0x4b4d40` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000030, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4b4d44` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 12 | `0x4b4d48` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 13 | `0x4b4d48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4b4d48` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4b4d48` | **MULTIEQUAL** | `(unique, 0x10000030, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4b4d4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000007c, 1)` | Signed integer less-than (<) |
| 17 | `0x4b4d4c` | **CBRANCH** | `` | `(ram, 0x4b4d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4b4d4c` | **CAST** | `(unique, 0x1000007c, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 19 | `0x4b4d50` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 20 | `0x4b4d50` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b4d54` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4b4d54` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b4d54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4b4d58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4b4d58` | **CBRANCH** | `` | `(ram, 0x4b4d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4b4d5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4b4d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4b4d60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x2d, 4)` | Integer subtraction |
| 29 | `0x4b4d60` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4b4d68` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 31 | `0x4b4d68` | **CBRANCH** | `` | `(ram, 0x4b4d78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4b4d70` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 33 | `0x4b4d70` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4b4d70` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x33, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x4b4d74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x4b4d74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4b4d74` | **CBRANCH** | `` | `(ram, 0x4b4d98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4b4d7c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x4b4d84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x4b4d84` | **CBRANCH** | `` | `(ram, 0x4b4d48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4b4d84` | **COPY** | `(unique, 0x10000074, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 42 | `0x4b4d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x4b4d8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x4b4d8c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 45 | `0x4b4d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x4b4d94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x4b4d94` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 48 | `0x4b4d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x4b4d9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x4b4d9c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar5 | (unique, 0x24100, 8) | ? | — | 18 | 185 | 167 |
| puVar5 | (unique, 0x10000030, 8) | ? | — | 23 | 185 | 162 |
| puVar5 | (register, 0x4058, 8) | ? | — | 23 | 185 | 162 |
| lVar4 | (unique, 0x1000006c, 8) | ? | — | 184 | 201 | 17 |
| lVar4 | (unique, 0x10000074, 8) | ? | — | 184 | 202 | 18 |
| lVar4 | (register, 0x4050, 8) | ? | — | 22 | 200 | 178 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 6 | 169 | 163 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 74 | 169 | 95 |
| iVar3 | (register, 0x4048, 4) | ? | — | 74 | 169 | 95 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 47 | 64 | 17 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 42 | 200 | 158 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar5 | (unique, 0x10000030, 8) | 0x4b4d48 | PTRADD@0x4b4d40 |
| lVar4 | (register, 0x4050, 8) | 0x4b4d48 | INT_ADD@0x4b4d3c, PTRADD@0x4b4d54 |
| iVar3 | (register, 0x4048, 4) | 0x4b4d48 | INT_ADD@0x4b4d7c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b4d14 | — |
| block_1 | BlockNode | B1 | 0x4b4d90 | — |
| block_2 | BlockNode | B2 | 0x4b4d28 | — |
| block_3 | BlockNode | B3 | 0x4b4d48 | — |
| block_4 | BlockNode | B4 | 0x4b4d50 | — |
| block_5 | BlockNode | B5 | 0x4b4d5c | — |
| block_6 | BlockNode | B6 | 0x4b4d6c | — |
| block_7 | BlockNode | B7 | 0x4b4d98 | — |
| block_8 | BlockNode | B8 | 0x4b4d78 | — |
| block_9 | BlockNode | B9 | 0x4b4d88 | — |
| stmt_0 | StmtNode | load | 0x4b4d20 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b4d20 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b4d24 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4b4d24 | 3 |
| expr_7 | ExprNode | None (ram, 0x4b4d90, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4b4d28 | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b4d28 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b4d2c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b4d34 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b4d38 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x4b4d3c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b4d40 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x10000030, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b4d44 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4b4d48 | 12 |
| expr_25 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b4d48 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b4d48 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b4d48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b4d4c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4b4d4c | 17 |
| expr_35 | ExprNode | None (ram, 0x4b4d78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b4d4c | 18 |
| expr_37 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4b4d50 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b4d50 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b4d54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_44 | StmtNode | assignment | 0x4b4d54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b4d54 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005c, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x4b4d58 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4b4d58 | 25 |
| expr_51 | ExprNode | None (ram, 0x4b4d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b4d5c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4b4d5c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b4d60 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x4068, 4), (const, 0x2d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b4d60 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b4d68 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4b4d68 | 31 |
| expr_63 | ExprNode | None (ram, 0x4b4d78, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b4d70 | 32 |
| expr_65 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b4d70 | 33 |
| expr_67 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b4d70 | 34 |
| expr_69 | ExprNode | (unique, 0x50400, 4) (const, 0x33, 4), (unique, 0x50200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b4d74 | 35 |
| expr_71 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b4d74 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4b4d74 | 37 |
| expr_75 | ExprNode | None (ram, 0x4b4d98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b4d7c | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b4d84 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4b4d84 | 40 |
| expr_81 | ExprNode | None (ram, 0x4b4d48, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b4d84 | 41 |
| expr_83 | ExprNode | (unique, 0x10000074, 8) (register, 0x4050, 8) | — | — |
| stmt_84 | StmtNode | return | 0x4b4d8c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b4d8c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b4d8c | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4b4d94 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b4d94 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b4d94 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x4b4d9c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b4d9c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b4d9c | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b4d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4b4d20 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 2 | 0x4b4d24 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4b4d24 | if ((unique, 0x31500, 1)) goto (ram, 0x4b4d90, 1) |  | (ram, 0x4b4d90, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4b4d28 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4b4d28 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4b4d2c | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x4b4d34 | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0xc68, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x4b4d38 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4b4d3c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffff398, 8) | exact |
| 10 | 0x4b4d40 | (register, 0x4058, 8) = ptradd((unique, 0x10000030, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x10000030, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 11 | 0x4b4d44 | (unique, 0x1000006c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000006c, 8) | (register, 0x4050, 8) | inferred |
| 12 | 0x4b4d48 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 13 | 0x4b4d48 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x4b4d48 | (register, 0x4050, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (register, 0x4050, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 15 | 0x4b4d48 | (unique, 0x10000030, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (unique, 0x10000030, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 16 | 0x4b4d4c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000007c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000007c, 1) | inferred |
| 17 | 0x4b4d4c | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4d78, 1) |  | (ram, 0x4b4d78, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4b4d4c | (unique, 0x1000007c, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000007c, 1) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x4b4d50 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 20 | 0x4b4d50 | (unique, 0x1000004c, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4b4d54 | (unique, 0x10000054, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000054, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 22 | 0x4b4d54 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b4d54 | (unique, 0x24100, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4b4d58 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b4d58 | if ((unique, 0x31600, 1)) goto (ram, 0x4b4d78, 1) |  | (ram, 0x4b4d78, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x4b4d5c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x4ea, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4b4d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4b4d60 | (unique, 0x78c00, 4) = (register, 0x4068, 4) - (const, 0x2d, 4) | (unique, 0x78c00, 4) | (register, 0x4068, 4), (const, 0x2d, 4) | exact |
| 29 | 0x4b4d60 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x4b4d68 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 31 | 0x4b4d68 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b4d78, 1) |  | (ram, 0x4b4d78, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x4b4d70 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x4b4d70 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 34 | 0x4b4d70 | (unique, 0x50400, 4) = int_right((const, 0x33, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x33, 4), (unique, 0x50200, 8) | inferred |
| 35 | 0x4b4d74 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 36 | 0x4b4d74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4b4d74 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b4d98, 1) |  | (ram, 0x4b4d98, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x4b4d7c | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 39 | 0x4b4d84 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4b4d84 | if ((unique, 0x31300, 1)) goto (ram, 0x4b4d48, 1) |  | (ram, 0x4b4d48, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x4b4d84 | (unique, 0x10000074, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000074, 8) | (register, 0x4050, 8) | inferred |
| 42 | 0x4b4d8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x4b4d8c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x4b4d8c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 45 | 0x4b4d94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x4b4d94 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x4b4d94 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 48 | 0x4b4d9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x4b4d9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x4b4d9c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4d14\n0x4b4d24"]
    BB1["Block 1\n0x4b4d90\n0x4b4d94"]
    BB2["Block 2\n0x4b4d28\n0x4b4d44"]
    BB3["Block 3\n0x4b4d48\n0x4b4d4c"]
    BB4["Block 4\n0x4b4d50\n0x4b4d58"]
    BB5["Block 5\n0x4b4d5c\n0x4b4d68"]
    BB6["Block 6\n0x4b4d6c\n0x4b4d74"]
    BB7["Block 7\n0x4b4d98\n0x4b4d9c"]
    BB8["Block 8\n0x4b4d78\n0x4b4d84"]
    BB9["Block 9\n0x4b4d88\n0x4b4d8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB3
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4d14 | 0x4b4d24 | 0 | 2 |
| 1 | 0x4b4d90 | 0x4b4d94 | 1 | 0 |
| 2 | 0x4b4d28 | 0x4b4d44 | 1 | 1 |
| 3 | 0x4b4d48 | 0x4b4d4c | 2 | 2 |
| 4 | 0x4b4d50 | 0x4b4d58 | 1 | 2 |
| 5 | 0x4b4d5c | 0x4b4d68 | 1 | 2 |
| 6 | 0x4b4d6c | 0x4b4d74 | 1 | 2 |
| 7 | 0x4b4d98 | 0x4b4d9c | 1 | 0 |
| 8 | 0x4b4d78 | 0x4b4d84 | 4 | 2 |
| 9 | 0x4b4d88 | 0x4b4d8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4d14\n0x4b4d27"]
    BB1["Block 1\n0x4b4d28\n0x4b4d47"]
    BB2["Block 2\n0x4b4d48\n0x4b4d4f"]
    BB3["Block 3\n0x4b4d50\n0x4b4d5b"]
    BB4["Block 4\n0x4b4d5c\n0x4b4d6b"]
    BB5["Block 5\n0x4b4d6c\n0x4b4d77"]
    BB6["Block 6\n0x4b4d78\n0x4b4d87"]
    BB7["Block 7\n0x4b4d88\n0x4b4d8f"]
    BB8["Block 8\n0x4b4d90\n0x4b4d97"]
    BB9["Block 9\n0x4b4d98\n0x4b4d9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b4d14 | 0x4b4d27 | 5 |
| 1 | 0x4b4d28 | 0x4b4d47 | 8 |
| 2 | 0x4b4d48 | 0x4b4d4f | 2 |
| 3 | 0x4b4d50 | 0x4b4d5b | 3 |
| 4 | 0x4b4d5c | 0x4b4d6b | 4 |
| 5 | 0x4b4d6c | 0x4b4d77 | 3 |
| 6 | 0x4b4d78 | 0x4b4d87 | 4 |
| 7 | 0x4b4d88 | 0x4b4d8f | 2 |
| 8 | 0x4b4d90 | 0x4b4d97 | 2 |
| 9 | 0x4b4d98 | 0x4b4d9f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713e0` | — | — | INDIRECTION | No | Yes |
| `0x8b2cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CCarCtrl::IsAnyoneParking | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

