# Function: `BlowUpCarsCheat`

> **Qualified Name:** `CCheat::BlowUpCarsCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2220` |
| **Signature** | `void BlowUpCarsCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4c2220` .. `0x4c22a3` |

## Function Metadata

**Comment:**

cheat.cpp:2019
DWARF DIE: 518009
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2220
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void BlowUpCarsCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: CVehiclePool * | CVehiclePool
 */

/* cheat.cpp:2019
   DWARF DIE: 518009
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::BlowUpCarsCheat(void)

{
  uint8 *puVar1;
  long lVar2;
  CVehiclePool *pCVar3;
  long lVar4;
  int iVar5;
  
                    /* Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar5 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar5 != 0) {
    lVar4 = (long)iVar5;
    lVar2 = lVar4 * 0xc68;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((-1 < (char)pCVar3->m_aFlags[lVar4]) &&
         (puVar1 = pCVar3->m_aStorage[-1] + lVar2, puVar1 != (uint8 *)0x0)) {
        (**(code **)(*(long *)puVar1 + 0x150))(puVar1,0,0);
      }
      iVar5 = iVar5 + -1;
      lVar2 = lVar2 + -0xc68;
    } while (iVar5 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2220` | **COPY** | `(unique, 0x10000074, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c223c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4c223c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c2240` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4c2240` | **CBRANCH** | `` | `(ram, 0x4c2294, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c2244` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4c224c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4c2250` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x4c2254` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000039, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x4c2254` | **COPY** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x4c2258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4c2258` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c2258` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c2258` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c2258` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4c2258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c225c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4c225c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x4c2260` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000008c, 1)` | Signed integer less-than (<) |
| 19 | `0x4c2260` | **CBRANCH** | `` | `(ram, 0x4c2284, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c2260` | **CAST** | `(unique, 0x1000008c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x4c2264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 22 | `0x4c2264` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c2268` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4c2268` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c2268` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000064, 8), (unique, 0x10000039, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4c226c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4c226c` | **CBRANCH** | `` | `(ram, 0x4c2284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4c2270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 29 | `0x4c2270` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 30 | `0x4c227c` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(register, 0x4040, 8), (const, 0x150, 8)` | Integer addition |
| 31 | `0x4c227c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4c227c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 33 | `0x4c2280` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x0, 8), (const,...` | Indirect (virtual/computed) function call |
| 34 | `0x4c2280` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c2284` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4c2288` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x4c2290` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x4c2290` | **CBRANCH** | `` | `(ram, 0x4c2258, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4c2290` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4c2294` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c22a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x4c22a0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000039, 8) | ? | — | 39 | 245 | 206 |
| lVar2 | (unique, 0x1000007c, 8) | ? | — | 205 | 247 | 42 |
| lVar2 | (unique, 0x10000084, 8) | ? | — | 205 | 248 | 43 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 62 | 250 | 188 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 31 | 196 | 165 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 75 | 196 | 121 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 75 | 196 | 121 |
| lVar4 | (unique, 0x10000031, 8) | ? | — | 37 | 204 | 167 |
| lVar4 | (register, 0x4040, 8) | ? | — | 35 | 204 | 169 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 37 | 204 | 167 |
| pCVar3 | (unique, 0x10000074, 8) | ? | — | 241 | 246 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x10000039, 8) | 0x4c2258 | INT_ADD@0x4c2254, PTRADD@0x4c2268 |
| iVar5 | (register, 0x40a0, 4) | 0x4c2258 | INT_ADD@0x4c2288 |
| lVar4 | (unique, 0x10000031, 8) | 0x4c2258 | INT_ADD@0x4c224c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2220 | — |
| block_1 | BlockNode | B1 | 0x4c2244 | — |
| block_2 | BlockNode | B2 | 0x4c2258 | — |
| block_3 | BlockNode | B3 | 0x4c2264 | — |
| block_4 | BlockNode | B4 | 0x4c2270 | — |
| block_5 | BlockNode | B5 | 0x4c2284 | — |
| block_6 | BlockNode | B6 | 0x4c2294 | — |
| stmt_0 | StmtNode | assignment | 0x4c2220 | 0 |
| expr_1 | ExprNode | (unique, 0x10000074, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4c223c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c223c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2240 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4c2240 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c2294, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2244 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c224c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2250 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2254 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000039, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2254 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4c2258 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2258 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2258 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2258 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2258 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2258 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c225c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x4c225c | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2260 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4c2260 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c2284, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c2260 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4c2264 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c2264 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c2268 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x4c2268 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c2268 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000064, 8), (unique, 0x10000039, 8), (const... | — | — |
| stmt_52 | StmtNode | assignment | 0x4c226c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4c226c | 27 |
| expr_55 | ExprNode | None (ram, 0x4c2284, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4c2270 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c2270 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c227c | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (register, 0x4040, 8), (const, 0x150, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4c227c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c227c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4c2280 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x4c2280 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c2284 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c2288 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c2290 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4c2290 | 38 |
| expr_77 | ExprNode | None (ram, 0x4c2258, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c2290 | 39 |
| expr_79 | ExprNode | (unique, 0x10000084, 8) (register, 0x40b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c2294 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x4c22a0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c22a0 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2220 | (unique, 0x10000074, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000074, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4c223c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4c223c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4c2240 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4c2240 | if ((unique, 0x31500, 1)) goto (ram, 0x4c2294, 1) |  | (ram, 0x4c2294, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c2244 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4c224c | (register, 0x40a8, 8) = (unique, 0x10000031, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4c2250 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x4c2254 | (register, 0x40b0, 8) = (unique, 0x10000039, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b0, 8) | (unique, 0x10000039, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x4c2254 | (unique, 0x1000007c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x4c2258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4c2258 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4c2258 | (unique, 0x10000031, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x4c2258 | (unique, 0x10000039, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) | (unique, 0x10000039, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 14 | 0x4c2258 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x4c2258 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4c225c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4c225c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x4c2260 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000008c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000008c, 1) | inferred |
| 19 | 0x4c2260 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c2284, 1) |  | (ram, 0x4c2284, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x4c2260 | (unique, 0x1000008c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000008c, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x4c2264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 22 | 0x4c2264 | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4c2268 | (unique, 0x1000005c, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 24 | 0x4c2268 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4c2268 | (unique, 0x24100, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x10000039, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000064, 8), (unique, 0x10000039, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4c226c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4c226c | if ((unique, 0x31600, 1)) goto (ram, 0x4c2284, 1) |  | (ram, 0x4c2284, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4c2270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 29 | 0x4c2270 | (unique, 0x1000008d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000008d, 8) | (unique, 0x24100, 8) | inferred |
| 30 | 0x4c227c | (unique, 0x10000095, 8) = (register, 0x4040, 8) + (const, 0x150, 8) | (unique, 0x10000095, 8) | (register, 0x4040, 8), (const, 0x150, 8) | exact |
| 31 | 0x4c227c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4c227c | (unique, 0xc200, 8) = cast((unique, 0x10000095, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8) | inferred |
| 33 | 0x4c2280 | (register, 0x4040, 8)((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x24100, 8), (const, 0x0, 8), (cons... | inferred |
| 34 | 0x4c2280 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x49, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x49, 4) | inferred |
| 35 | 0x4c2284 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 36 | 0x4c2288 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 37 | 0x4c2290 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x4c2290 | if ((unique, 0x31300, 1)) goto (ram, 0x4c2258, 1) |  | (ram, 0x4c2258, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x4c2290 | (unique, 0x10000084, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000084, 8) | (register, 0x40b0, 8) | inferred |
| 40 | 0x4c2294 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 41 | 0x4c22a0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x4c22a0 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2220\n0x4c2240"]
    BB1["Block 1\n0x4c2244\n0x4c2254"]
    BB2["Block 2\n0x4c2258\n0x4c2260"]
    BB3["Block 3\n0x4c2264\n0x4c226c"]
    BB4["Block 4\n0x4c2270\n0x4c2280"]
    BB5["Block 5\n0x4c2284\n0x4c2290"]
    BB6["Block 6\n0x4c2294\n0x4c22a0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2220 | 0x4c2240 | 0 | 2 |
| 1 | 0x4c2244 | 0x4c2254 | 1 | 1 |
| 2 | 0x4c2258 | 0x4c2260 | 2 | 2 |
| 3 | 0x4c2264 | 0x4c226c | 1 | 2 |
| 4 | 0x4c2270 | 0x4c2280 | 1 | 1 |
| 5 | 0x4c2284 | 0x4c2290 | 3 | 2 |
| 6 | 0x4c2294 | 0x4c22a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2220\n0x4c2243"]
    BB1["Block 1\n0x4c2244\n0x4c2257"]
    BB2["Block 2\n0x4c2258\n0x4c2263"]
    BB3["Block 3\n0x4c2264\n0x4c226f"]
    BB4["Block 4\n0x4c2270\n0x4c2283"]
    BB5["Block 5\n0x4c2284\n0x4c2293"]
    BB6["Block 6\n0x4c2294\n0x4c22a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2220 | 0x4c2243 | 9 |
| 1 | 0x4c2244 | 0x4c2257 | 5 |
| 2 | 0x4c2258 | 0x4c2263 | 3 |
| 3 | 0x4c2264 | 0x4c226f | 3 |
| 4 | 0x4c2270 | 0x4c2283 | 5 |
| 5 | 0x4c2284 | 0x4c2293 | 4 |
| 6 | 0x4c2294 | 0x4c22a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlowUpCarsCheat["BlowUpCarsCheat"]
    None_callee[""]
    BlowUpCarsCheat --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4c2280` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f080` | — | — | DATA | No | Yes |
| `0x871798` | — | — | INDIRECTION | No | Yes |
| `0x8b3ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCheat::BlowUpCarsCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

