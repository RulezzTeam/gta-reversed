# Function: `Save`

> **Qualified Name:** `CTaskSequences::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5154` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6f5154` .. `0x6f5267` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3763
DWARF DIE: ede6c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5154
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: long | long
 */

/* TaskBasic.cpp:3763
   DWARF DIE: ede6c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSequences::Save(void)

{
  undefined4 uVar1;
  void *__dest;
  undefined4 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<script_unique_thing_struct>(script_unique_thing_struct *
                       pData, int32 size) */
  __dest = malloc(0x100);
  memcpy(__dest,CTheScripts::ScriptSequenceTaskArray,0x100);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0x100);
  free(__dest);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(ms_bIsOpened,0x40);
  lVar4 = 0;
  lVar5 = 0xd9cbb0;
  do {
    lVar6 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: int ti@[???]
                       Begin: lexical_block_2_0_0
                       Unresolved local var: int taskType@[???]
                       Unresolved local var: CTask * task@[???]
                       Begin: inline CTask * GetTask(CTaskComplexSequence * this, int i) */
      plVar3 = *(long **)(lVar5 + lVar6);
      if (plVar3 == (long *)0x0) {
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        puVar2 = malloc(4);
        *puVar2 = 0xffffffff;
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
        free(puVar2);
      }
      else {
        uVar1 = (**(code **)(*plVar3 + 0x28))(plVar3);
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
        puVar2 = malloc(4);
        *puVar2 = uVar1;
        CGenericGameStorage::_SaveDataToWorkBuffer(puVar2,4);
        free(puVar2);
        (**(code **)(*plVar3 + 0x40))(plVar3);
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x40);
    lVar4 = lVar4 + 1;
    lVar5 = lVar5 + 0x70;
  } while (lVar4 != 0x40);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x100, 8)` | Direct function call |
| 1 | `0x6f5184` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8), (...` | Direct function call |
| 2 | `0x6f5184` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xaffe42, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f5190` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x100, 4)` | Direct function call |
| 4 | `0x6f5198` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6f51a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000095, 8), (const, 0x40, 4)` | Direct function call |
| 6 | `0x6f51a8` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f51b4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6f51bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xd9cbb0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6f51c0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6f51c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6f51c0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6f51c4` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(register, 0x40b8, 8), (register, 0x40c8, 8)` | Integer addition |
| 13 | `0x6f51c4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x6f51c4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6f51c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 16 | `0x6f51c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6f51c8` | **CBRANCH** | `` | `(ram, 0x6f5214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f51cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 19 | `0x6f51d4` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 20 | `0x6f51d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6f51d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 22 | `0x6f51d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6f51e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 24 | `0x6f51f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 25 | `0x6f51f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 26 | `0x6f51fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x6f5200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 28 | `0x6f5208` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 29 | `0x6f5208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f5208` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 31 | `0x6f520c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x6f5210` | **BRANCH** | `` | `(ram, 0x6f5234, 1)` | Unconditional jump to target address |
| 33 | `0x6f5218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 34 | `0x6f5224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 35 | `0x6f5228` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 36 | `0x6f5230` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6f5234` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 38 | `0x6f5238` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6f523c` | **CBRANCH** | `` | `(ram, 0x6f51c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6f5240` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x6f5244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6f5248` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x70, 8)` | Integer addition |
| 43 | `0x6f524c` | **CBRANCH** | `` | `(ram, 0x6f51c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f5264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (register, 0x4000, 8) | ? | — | 183 | 192 | 9 |
| puVar2 | (register, 0x4000, 8) | ? | — | 88 | 97 | 9 |
| __dest | (register, 0x4000, 8) | ? | — | 36 | 50 | 14 |
| uVar1 | (register, 0x4000, 4) | ? | — | 84 | 92 | 8 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 110 | 484 | 374 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 73 | 484 | 411 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 69 | 484 | 415 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 65 | 482 | 417 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 146 | 482 | 336 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 73 | 482 | 409 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 129 | 481 | 352 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 129 | 481 | 352 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 60 | 481 | 421 |
| plVar3 | (register, 0x4098, 8) | ? | — | 74 | 105 | 31 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40c8, 8) | 0x6f51c4 | INT_ADD@0x6f51c4, INT_ADD@0x6f5234 |
| lVar5 | (register, 0x40b8, 8) | 0x6f51c0 | INT_ADD@0x6f51c4, INT_ADD@0x6f5248 |
| lVar4 | (register, 0x40b0, 8) | 0x6f51c0 | INT_ADD@0x6f5240 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5154 | — |
| block_1 | BlockNode | B1 | 0x6f51c0 | — |
| block_2 | BlockNode | B2 | 0x6f51c4 | — |
| block_3 | BlockNode | B3 | 0x6f5214 | — |
| block_4 | BlockNode | B4 | 0x6f51cc | — |
| block_5 | BlockNode | B5 | 0x6f5234 | — |
| block_6 | BlockNode | B6 | 0x6f5240 | — |
| block_7 | BlockNode | B7 | 0x6f5250 | — |
| stmt_0 | StmtNode | call | 0x6f5170 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x100, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6f5184 | 1 |
| expr_3 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8), (con... | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5184 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xaffe42, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6f5190 | 3 |
| expr_7 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x100, 4) | — | — |
| stmt_8 | StmtNode | call | 0x6f5198 | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6f51a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000095, 8), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f51a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xd9cb50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f51b4 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f51bc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (const, 0xd9cbb0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f51c0 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f51c0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f51c0 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f51c4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (register, 0x40b8, 8), (register, 0x40c8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f51c4 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f51c4 | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f51c4 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f51c8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f51c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f5214, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6f51cc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f51d4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f51d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f51d4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6f51d8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6f51e4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6f51f0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6f51f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6f51fc | 26 |
| expr_53 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f5200 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f5208 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f5208 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f5208 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6f520c | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6f5210 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f5234, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6f5218 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6f5224 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6f5228 | 35 |
| expr_71 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6f5230 | 36 |
| expr_73 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f5234 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f5238 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6f523c | 39 |
| expr_79 | ExprNode | None (ram, 0x6f51c4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f5240 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f5244 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f5248 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x70, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6f524c | 43 |
| expr_87 | ExprNode | None (ram, 0x6f51c0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | return | 0x6f5264 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5170 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x100, 8) | inferred |
| 1 | 0x6f5184 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x1000008d, 8), (const, 0x100, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x1000008d, 8),... | inferred |
| 2 | 0x6f5184 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xaffe42, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xaffe42, 8) | inferred |
| 3 | 0x6f5190 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x100, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x100, 4) | inferred |
| 4 | 0x6f5198 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6f51a8 | (ram, 0x32eaa0, 8)((unique, 0x10000095, 8), (const, 0x40, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000095, 8), (const, 0x40, 4) | inferred |
| 6 | 0x6f51a8 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb50, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xd9cb50, 8) | inferred |
| 7 | 0x6f51b4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6f51bc | (unique, 0x23700, 8) = copy((const, 0xd9cbb0, 8)) | (unique, 0x23700, 8) | (const, 0xd9cbb0, 8) | inferred |
| 9 | 0x6f51c0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6f51c0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6f51c0 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6f51c4 | (unique, 0x1000009d, 8) = (register, 0x40b8, 8) + (register, 0x40c8, 8) | (unique, 0x1000009d, 8) | (register, 0x40b8, 8), (register, 0x40c8, 8) | exact |
| 13 | 0x6f51c4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x6f51c4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6f51c4 | (unique, 0xe300, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8) | inferred |
| 16 | 0x6f51c8 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f51c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5214, 1) |  | (ram, 0x6f5214, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6f51cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 19 | 0x6f51d4 | (unique, 0x100000a5, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 20 | 0x6f51d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6f51d4 | (unique, 0xc200, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8) | inferred |
| 22 | 0x6f51d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x6f51e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6f51f0 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 25 | 0x6f51f4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 26 | 0x6f51fc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x6f5200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 28 | 0x6f5208 | (unique, 0x100000ad, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000ad, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 29 | 0x6f5208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f5208 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 31 | 0x6f520c | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x6f5210 | branch((ram, 0x6f5234, 1)) |  | (ram, 0x6f5234, 1) | inferred |
| 33 | 0x6f5218 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 34 | 0x6f5224 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 35 | 0x6f5228 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 36 | 0x6f5230 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6f5234 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 38 | 0x6f5238 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 39 | 0x6f523c | if ((register, 0x108, 1)) goto (ram, 0x6f51c4, 1) |  | (ram, 0x6f51c4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6f5240 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 41 | 0x6f5244 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 42 | 0x6f5248 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x70, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x70, 8) | exact |
| 43 | 0x6f524c | if ((register, 0x108, 1)) goto (ram, 0x6f51c0, 1) |  | (ram, 0x6f51c0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6f5264 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5154\n0x6f51bc"]
    BB1["Block 1\n0x6f51c0\n0x6f51c0"]
    BB2["Block 2\n0x6f51c4\n0x6f51c8"]
    BB3["Block 3\n0x6f5214\n0x6f5230"]
    BB4["Block 4\n0x6f51cc\n0x6f5210"]
    BB5["Block 5\n0x6f5234\n0x6f523c"]
    BB6["Block 6\n0x6f5240\n0x6f524c"]
    BB7["Block 7\n0x6f5250\n0x6f5264"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5154 | 0x6f51bc | 0 | 1 |
| 1 | 0x6f51c0 | 0x6f51c0 | 2 | 1 |
| 2 | 0x6f51c4 | 0x6f51c8 | 2 | 2 |
| 3 | 0x6f5214 | 0x6f5230 | 1 | 1 |
| 4 | 0x6f51cc | 0x6f5210 | 1 | 1 |
| 5 | 0x6f5234 | 0x6f523c | 2 | 2 |
| 6 | 0x6f5240 | 0x6f524c | 1 | 2 |
| 7 | 0x6f5250 | 0x6f5264 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5154\n0x6f51bf"]
    BB1["Block 1\n0x6f51c0\n0x6f51c3"]
    BB2["Block 2\n0x6f51c4\n0x6f51cb"]
    BB3["Block 3\n0x6f51cc\n0x6f5213"]
    BB4["Block 4\n0x6f5214\n0x6f5233"]
    BB5["Block 5\n0x6f5234\n0x6f523f"]
    BB6["Block 6\n0x6f5240\n0x6f524f"]
    BB7["Block 7\n0x6f5250\n0x6f5267"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5154 | 0x6f51bf | 27 |
| 1 | 0x6f51c0 | 0x6f51c3 | 1 |
| 2 | 0x6f51c4 | 0x6f51cb | 2 |
| 3 | 0x6f51cc | 0x6f5213 | 18 |
| 4 | 0x6f5214 | 0x6f5233 | 8 |
| 5 | 0x6f5234 | 0x6f523f | 3 |
| 6 | 0x6f5240 | 0x6f524f | 4 |
| 7 | 0x6f5250 | 0x6f5267 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    None_callee[""]
    Save --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    None_callee[""]
    Save --->|"indirect"| None_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CTaskSequences` | `0x31fdf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6f5170` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x6f5184` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f5190` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6f5198` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f51a8` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f51d8` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6f51e4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f51f4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6f51fc` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f520c` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6f5218` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6f5228` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6f5230` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fa8` | — | — | DATA | No | Yes |
| `0x31fdfc` | CTaskSequences::Save | CTaskSequences | COMPUTED_CALL | Yes | Yes |
| `0x87fb08` | — | — | INDIRECTION | No | Yes |
| `0x8ee718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSequences::Save | CTaskSequences | WRITE | Yes | Yes |

## Class Context: `CTaskSequences`

```mermaid
classDiagram
    class CTaskSequences {
        undefined ?
        Init()
        CleanUpForShutdown()
        Save()
        GetAvailableSlot()
        Load()
    }
    note "No inheritance relations found"
```

