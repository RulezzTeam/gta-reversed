# Function: `RemoveAllUnusedModels`

> **Qualified Name:** `CStreaming::RemoveAllUnusedModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491d90` |
| **Signature** | `void RemoveAllUnusedModels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x491d90` .. `0x491ecf` |

## Function Metadata

**Comment:**

streaming.cpp:3879
DWARF DIE: 48365f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491d90
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveAllUnusedModels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveLoadedVehicle @ 0x495b10 | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 */

/* streaming.cpp:3879
   DWARF DIE: 48365f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveAllUnusedModels(void)

{
  uint8 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: bool bOnHardDrive@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  RemoveLoadedVehicle();
  puVar1 = &ms_aInfoForModel[1000].m_status;
  RemoveLoadedVehicle();
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    if ((*puVar1 == '\x01') && (CModelInfo::ms_modelInfoPtrs[lVar2 + 1000]->m_numRefs == 0)) {
      RemoveModel((int)lVar2 + 1000);
      puVar1[-10] = '\0';
    }
    lVar2 = lVar2 + 1;
    puVar1 = puVar1 + 0x14;
  } while (lVar2 != 19000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491da0` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 1 | `0x491da4` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 2 | `0x491da8` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 3 | `0x491dac` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 4 | `0x491db0` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 5 | `0x491db4` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 6 | `0x491db8` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 7 | `0x491dbc` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 8 | `0x491dc0` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 9 | `0x491dc4` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 10 | `0x491dc8` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 11 | `0x491dcc` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 12 | `0x491dd0` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 13 | `0x491dd4` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 14 | `0x491dd8` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 15 | `0x491ddc` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 16 | `0x491de0` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 17 | `0x491de4` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 18 | `0x491de8` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 19 | `0x491dec` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 20 | `0x491df0` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 21 | `0x491df4` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 22 | `0x491df8` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 23 | `0x491dfc` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 24 | `0x491e00` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 25 | `0x491e04` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 26 | `0x491e08` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 27 | `0x491e0c` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 28 | `0x491e10` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 29 | `0x491e14` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 30 | `0x491e18` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 31 | `0x491e1c` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 32 | `0x491e20` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 33 | `0x491e24` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 34 | `0x491e28` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 35 | `0x491e2c` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 36 | `0x491e30` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 37 | `0x491e34` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 38 | `0x491e38` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 39 | `0x491e3c` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 40 | `0x491e40` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 41 | `0x491e44` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 42 | `0x491e48` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 43 | `0x491e4c` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 44 | `0x491e50` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 45 | `0x491e54` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 46 | `0x491e58` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 47 | `0x491e5c` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 48 | `0x491e60` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 49 | `0x491e70` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x491e70` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001d9, 8), (const, 0x3e8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x491e70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x491e74` | **CALL** | `` | `(ram, 0x495b10, 8)` | Direct function call |
| 53 | `0x491e80` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x491e88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 55 | `0x491e88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x491e88` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x491e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 58 | `0x491e90` | **CBRANCH** | `` | `(ram, 0x491eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x491e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x491e98` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x491e98` | **INT_ADD** | `(unique, 0x10000209, 8)` | `(register, 0x40a0, 8), (const, 0x3e8, 8)` | Integer addition |
| 62 | `0x491e98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (unique, 0x10000209, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x491e9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x491e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x491ea0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 66 | `0x491ea0` | **CBRANCH** | `` | `(ram, 0x491eb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x491ea4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x3e8, 4)` | Integer addition |
| 68 | `0x491ea4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x491ea8` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x22f00, 4)` | Direct function call |
| 70 | `0x491eac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x491eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x491eb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x491eb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4a38, 8)` | Integer inequality comparison (!=) |
| 74 | `0x491eb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x491ebc` | **CBRANCH** | `` | `(ram, 0x491e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x491ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 203 | 1206 | 1003 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1206 | 1540 | 334 |
| puVar1 | (register, 0x4098, 8) | ? | — | 142 | 1206 | 1064 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 187 | 1210 | 1023 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 187 | 1542 | 1355 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 139 | 1210 | 1071 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (register, 0x4098, 8) | 0x491e88 | LOAD@0x491e88, PTRADD@0x491eac, PTRADD@0x491eb8 |
| lVar2 | (register, 0x40a0, 8) | 0x491e88 | INT_ADD@0x491e98, SUBPIECE@0x491ea4, INT_ADD@0x491eb0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491d90 | — |
| block_1 | BlockNode | B1 | 0x491e88 | — |
| block_2 | BlockNode | B2 | 0x491e94 | — |
| block_3 | BlockNode | B3 | 0x491ea4 | — |
| block_4 | BlockNode | B4 | 0x491eb0 | — |
| block_5 | BlockNode | B5 | 0x491ec0 | — |
| stmt_0 | StmtNode | call | 0x491da0 | 0 |
| expr_1 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x491da4 | 1 |
| expr_3 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x491da8 | 2 |
| expr_5 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x491dac | 3 |
| expr_7 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x491db0 | 4 |
| expr_9 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_10 | StmtNode | call | 0x491db4 | 5 |
| expr_11 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x491db8 | 6 |
| expr_13 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_14 | StmtNode | call | 0x491dbc | 7 |
| expr_15 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x491dc0 | 8 |
| expr_17 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x491dc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x491dc8 | 10 |
| expr_21 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x491dcc | 11 |
| expr_23 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x491dd0 | 12 |
| expr_25 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_26 | StmtNode | call | 0x491dd4 | 13 |
| expr_27 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x491dd8 | 14 |
| expr_29 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_30 | StmtNode | call | 0x491ddc | 15 |
| expr_31 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x491de0 | 16 |
| expr_33 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_34 | StmtNode | call | 0x491de4 | 17 |
| expr_35 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_36 | StmtNode | call | 0x491de8 | 18 |
| expr_37 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x491dec | 19 |
| expr_39 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_40 | StmtNode | call | 0x491df0 | 20 |
| expr_41 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_42 | StmtNode | call | 0x491df4 | 21 |
| expr_43 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_44 | StmtNode | call | 0x491df8 | 22 |
| expr_45 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_46 | StmtNode | call | 0x491dfc | 23 |
| expr_47 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x491e00 | 24 |
| expr_49 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_50 | StmtNode | call | 0x491e04 | 25 |
| expr_51 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_52 | StmtNode | call | 0x491e08 | 26 |
| expr_53 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_54 | StmtNode | call | 0x491e0c | 27 |
| expr_55 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_56 | StmtNode | call | 0x491e10 | 28 |
| expr_57 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_58 | StmtNode | call | 0x491e14 | 29 |
| expr_59 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_60 | StmtNode | call | 0x491e18 | 30 |
| expr_61 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_62 | StmtNode | call | 0x491e1c | 31 |
| expr_63 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_64 | StmtNode | call | 0x491e20 | 32 |
| expr_65 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_66 | StmtNode | call | 0x491e24 | 33 |
| expr_67 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_68 | StmtNode | call | 0x491e28 | 34 |
| expr_69 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_70 | StmtNode | call | 0x491e2c | 35 |
| expr_71 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_72 | StmtNode | call | 0x491e30 | 36 |
| expr_73 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_74 | StmtNode | call | 0x491e34 | 37 |
| expr_75 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_76 | StmtNode | call | 0x491e38 | 38 |
| expr_77 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_78 | StmtNode | call | 0x491e3c | 39 |
| expr_79 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x491e40 | 40 |
| expr_81 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_82 | StmtNode | call | 0x491e44 | 41 |
| expr_83 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_84 | StmtNode | call | 0x491e48 | 42 |
| expr_85 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_86 | StmtNode | call | 0x491e4c | 43 |
| expr_87 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_88 | StmtNode | call | 0x491e50 | 44 |
| expr_89 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_90 | StmtNode | call | 0x491e54 | 45 |
| expr_91 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_92 | StmtNode | call | 0x491e58 | 46 |
| expr_93 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_94 | StmtNode | call | 0x491e5c | 47 |
| expr_95 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_96 | StmtNode | call | 0x491e60 | 48 |
| expr_97 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x491e70 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x491e70 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001d9, 8), (const, 0x3e8, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x491e70 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001f1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | call | 0x491e74 | 52 |
| expr_105 | ExprNode | None (ram, 0x495b10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x491e80 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x491e88 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x491e88 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x491e88 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x491e8c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x491e90 | 58 |
| expr_117 | ExprNode | None (ram, 0x491eb0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x491e98 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x491e98 | 60 |
| expr_121 | ExprNode | (unique, 0x100001e1, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x491e98 | 61 |
| expr_123 | ExprNode | (unique, 0x10000209, 8) (register, 0x40a0, 8), (const, 0x3e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x491e98 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (unique, 0x10000209, 8), (const,... | — | — |
| stmt_126 | StmtNode | load | 0x491e9c | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x491e9c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x491ea0 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x491ea0 | 66 |
| expr_133 | ExprNode | None (ram, 0x491eb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x491ea4 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x3e8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x491ea4 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x491ea8 | 69 |
| expr_139 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x491eac | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_142 | StmtNode | store | 0x491eac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x491eb0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x491eb4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4a38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x491eb8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x491ebc | 75 |
| expr_151 | ExprNode | None (ram, 0x491e88, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | return | 0x491ecc | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491da0 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 1 | 0x491da4 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 2 | 0x491da8 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 3 | 0x491dac | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 4 | 0x491db0 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 5 | 0x491db4 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 6 | 0x491db8 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 7 | 0x491dbc | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 8 | 0x491dc0 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 9 | 0x491dc4 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 10 | 0x491dc8 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 11 | 0x491dcc | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 12 | 0x491dd0 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 13 | 0x491dd4 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 14 | 0x491dd8 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 15 | 0x491ddc | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 16 | 0x491de0 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 17 | 0x491de4 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 18 | 0x491de8 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 19 | 0x491dec | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 20 | 0x491df0 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 21 | 0x491df4 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 22 | 0x491df8 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 23 | 0x491dfc | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 24 | 0x491e00 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 25 | 0x491e04 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 26 | 0x491e08 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 27 | 0x491e0c | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 28 | 0x491e10 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 29 | 0x491e14 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 30 | 0x491e18 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 31 | 0x491e1c | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 32 | 0x491e20 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 33 | 0x491e24 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 34 | 0x491e28 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 35 | 0x491e2c | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 36 | 0x491e30 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 37 | 0x491e34 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 38 | 0x491e38 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 39 | 0x491e3c | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 40 | 0x491e40 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 41 | 0x491e44 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 42 | 0x491e48 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 43 | 0x491e4c | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 44 | 0x491e50 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 45 | 0x491e54 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 46 | 0x491e58 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 47 | 0x491e5c | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 48 | 0x491e60 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 49 | 0x491e70 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 50 | 0x491e70 | (unique, 0x100001f1, 8) = ptradd((unique, 0x100001d9, 8), (const, 0x3e8, 8), (const, 0x14, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001d9, 8), (const, 0x3e8, 8), (const, 0x14, 8) | inferred |
| 51 | 0x491e70 | (unique, 0x24100, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100001f1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x491e74 | (ram, 0x495b10, 8)() |  | (ram, 0x495b10, 8) | inferred |
| 53 | 0x491e80 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x491e88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 55 | 0x491e88 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x491e88 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x491e8c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 58 | 0x491e90 | if ((register, 0x108, 1)) goto (ram, 0x491eb0, 1) |  | (ram, 0x491eb0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x491e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x491e98 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x491e98 | (unique, 0x10000209, 8) = (register, 0x40a0, 8) + (const, 0x3e8, 8) | (unique, 0x10000209, 8) | (register, 0x40a0, 8), (const, 0x3e8, 8) | exact |
| 62 | 0x491e98 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0x10000209, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (unique, 0x10000209, 8), (const, 0x8, 8) | inferred |
| 63 | 0x491e9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x491e9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 65 | 0x491ea0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 66 | 0x491ea0 | if ((unique, 0x31300, 1)) goto (ram, 0x491eb0, 1) |  | (ram, 0x491eb0, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x491ea4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x3e8, 4) | exact |
| 68 | 0x491ea4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 69 | 0x491ea8 | (ram, 0x491ff0, 8)((unique, 0x22f00, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x22f00, 4) | inferred |
| 70 | 0x491eac | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 71 | 0x491eac | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 72 | 0x491eb0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 73 | 0x491eb4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4a38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4a38, 8) | inferred |
| 74 | 0x491eb8 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 75 | 0x491ebc | if ((register, 0x108, 1)) goto (ram, 0x491e88, 1) |  | (ram, 0x491e88, 1), (register, 0x108, 1) | inferred |
| 76 | 0x491ecc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x491d90\n0x491e84"]
    BB1["Block 1\n0x491e88\n0x491e90"]
    BB2["Block 2\n0x491e94\n0x491ea0"]
    BB3["Block 3\n0x491ea4\n0x491eac"]
    BB4["Block 4\n0x491eb0\n0x491ebc"]
    BB5["Block 5\n0x491ec0\n0x491ecc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491d90 | 0x491e84 | 0 | 1 |
| 1 | 0x491e88 | 0x491e90 | 2 | 2 |
| 2 | 0x491e94 | 0x491ea0 | 1 | 2 |
| 3 | 0x491ea4 | 0x491eac | 1 | 1 |
| 4 | 0x491eb0 | 0x491ebc | 3 | 2 |
| 5 | 0x491ec0 | 0x491ecc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x491d90\n0x491e87"]
    BB1["Block 1\n0x491e88\n0x491e93"]
    BB2["Block 2\n0x491e94\n0x491ea3"]
    BB3["Block 3\n0x491ea4\n0x491eaf"]
    BB4["Block 4\n0x491eb0\n0x491ebf"]
    BB5["Block 5\n0x491ec0\n0x491ecf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491d90 | 0x491e87 | 62 |
| 1 | 0x491e88 | 0x491e93 | 3 |
| 2 | 0x491e94 | 0x491ea3 | 4 |
| 3 | 0x491ea4 | 0x491eaf | 3 |
| 4 | 0x491eb0 | 0x491ebf | 4 |
| 5 | 0x491ec0 | 0x491ecf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |

## Call Graph

```mermaid
flowchart LR
    RemoveAllUnusedModels["RemoveAllUnusedModels"]
    ReInit_caller["ReInit"]
    ReInit_caller --> RemoveAllUnusedModels
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveAllUnusedModels -->|"call"| RemoveLoadedVehicle_callee
    RemoveModel_callee["RemoveModel"]
    RemoveAllUnusedModels -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInit` | `CStreaming` | `0x4916dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491da0` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491da4` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491da8` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dac` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491db0` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491db4` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491db8` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dbc` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dc0` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dc4` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dc8` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dcc` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dd0` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dd4` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dd8` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491ddc` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491de0` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491de4` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491de8` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dec` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491df0` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491df4` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491df8` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491dfc` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e00` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e04` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e08` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e0c` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e10` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e14` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e18` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e1c` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e20` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e24` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e28` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e2c` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e30` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e34` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e38` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e3c` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e40` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e44` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e48` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e4c` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e50` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e54` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e58` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e5c` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e60` | No | No |  |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x491e74` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x491ea8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8709c0` | — | — | INDIRECTION | No | Yes |
| `0x8afd70` | — | — | DATA | No | Yes |
| `0x4917b4` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::RemoveAllUnusedModels | CStreaming | WRITE | Yes | Yes |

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

