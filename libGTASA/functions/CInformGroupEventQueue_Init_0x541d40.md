# Function: `Init`

> **Qualified Name:** `CInformGroupEventQueue::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541d40` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEventQueue` |
| **Class** | `CInformGroupEventQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x541d40` .. `0x541db3` |

## Function Metadata

**Comment:**

Events.cpp:433
DWARF DIE: 7ad7e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541d40
 * Qualified namespace: CInformGroupEventQueue
 * Class / struct (namespace): CInformGroupEventQueue
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:433
   DWARF DIE: 7ad7e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CInformGroupEventQueue::Init(void)

{
  long lVar1;
  CEntity **ppAddress;
  CEntity *this;
  long *plVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
                    /* Begin: inline void Flush(void)
                       Unresolved local var: int i@[???]
                       Begin: inline void Flush(CInformGroupEvent * this) */
    this = *(CEntity **)((long)&ms_informGroupEvents[0].m_pPedWhoInformed + lVar3);
    if (this != (CEntity *)0x0) {
      ppAddress = (CEntity **)((long)&ms_informGroupEvents[0].m_pPedWhoInformed + lVar3);
      CEntity::CleanUpOldReference(this,ppAddress);
      *ppAddress = (CEntity *)0x0;
    }
    plVar2 = *(long **)((long)&ms_informGroupEvents[0].m_pEvent + lVar3);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      *(undefined8 *)((long)&ms_informGroupEvents[0].m_pEvent + lVar3) = 0;
    }
    lVar1 = lVar3 + 0x20;
    *(undefined4 *)((long)&ms_informGroupEvents[0].m_informTime + lVar3) = 0xffffffff;
    lVar3 = lVar1;
  } while (lVar1 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541d58` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x541d5c` | **COPY** | `(unique, 0x100000dc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2 | `0x541d60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x541d60` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000dc, 8), (unique, 0x100000e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x541d60` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x541d60` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x541d60` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (register, 0x40a0, 8)` | Integer addition |
| 7 | `0x541d60` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 8 | `0x541d60` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 9 | `0x541d64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x541d64` | **CBRANCH** | `` | `(ram, 0x541d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x541d68` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x541d68` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x541d68` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (register, 0x40a0, 8)` | Integer addition |
| 14 | `0x541d68` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 15 | `0x541d68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 16 | `0x541d70` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 17 | `0x541d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x541d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x541d7c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x541d7c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x541d7c` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (register, 0x40a0, 8)` | Integer addition |
| 22 | `0x541d7c` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 23 | `0x541d7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 24 | `0x541d80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x541d80` | **CBRANCH** | `` | `(ram, 0x541d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x541d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 27 | `0x541d88` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 28 | `0x541d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x541d88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 30 | `0x541d8c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x541d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x541d90` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x541d90` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000003c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x541d90` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (register, 0x40a0, 8)` | Integer addition |
| 35 | `0x541d90` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 36 | `0x541d90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 37 | `0x541d94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 38 | `0x541d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 39 | `0x541d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 40 | `0x541d9c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x541d9c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000004c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x541d9c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (register, 0x40a0, 8)` | Integer addition |
| 43 | `0x541d9c` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 44 | `0x541d9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 45 | `0x541da0` | **CBRANCH** | `` | `(ram, 0x541d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x541da0` | **COPY** | `(unique, 0x100000e4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x541db0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x100000dc, 8) | ? | — | 201 | 263 | 62 |
| lVar3 | (unique, 0x100000e4, 8) | ? | — | 201 | 264 | 63 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 74 | 262 | 188 |
| plVar2 | (register, 0x4000, 8) | ? | — | 58 | 62 | 4 |
| this | (register, 0x4000, 8) | ? | — | 34 | 46 | 12 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 46 | 268 | 222 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 74 | 264 | 190 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x541d60 | INT_ADD@0x541d60, INT_ADD@0x541d68, INT_ADD@0x541d7c, INT_ADD@0x541d90, INT_ADD@0x541d9... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541d40 | — |
| block_1 | BlockNode | B1 | 0x541d60 | — |
| block_2 | BlockNode | B2 | 0x541d68 | — |
| block_3 | BlockNode | B3 | 0x541d78 | — |
| block_4 | BlockNode | B4 | 0x541d84 | — |
| block_5 | BlockNode | B5 | 0x541d94 | — |
| block_6 | BlockNode | B6 | 0x541da4 | — |
| stmt_0 | StmtNode | assignment | 0x541d58 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541d5c | 1 |
| expr_3 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x541d60 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x541d60 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000dc, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x541d60 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541d60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541d60 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x541d60 | 7 |
| expr_15 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x541d60 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x541d64 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x541d64 | 10 |
| expr_21 | ExprNode | None (ram, 0x541d78, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x541d68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x541d68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x541d68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x541d68 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x541d68 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000104, 8) | — | — |
| stmt_32 | StmtNode | call | 0x541d70 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | store | 0x541d74 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x541d7c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x541d7c | 19 |
| expr_39 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x541d7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x541d7c | 21 |
| expr_43 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x541d7c | 22 |
| expr_45 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541d7c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x541d80 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x541d80 | 25 |
| expr_51 | ExprNode | None (ram, 0x541d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x541d84 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x541d88 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x541d88 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x541d88 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_60 | StmtNode | call | 0x541d8c | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | store | 0x541d90 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x541d90 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x541d90 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000003c, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x541d90 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x541d90 | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x541d90 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x541d94 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x541d98 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_78 | StmtNode | store | 0x541d9c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x541d9c | 40 |
| expr_81 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x541d9c | 41 |
| expr_83 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000004c, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x541d9c | 42 |
| expr_85 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x541d9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x541d9c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x541da0 | 45 |
| expr_91 | ExprNode | None (ram, 0x541d60, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x541da0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | return | 0x541db0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541d58 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x541d5c | (unique, 0x100000dc, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a0, 8) | inferred |
| 2 | 0x541d60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x541d60 | (register, 0x40a0, 8) = phi((unique, 0x100000dc, 8), (unique, 0x100000e4, 8)) | (register, 0x40a0, 8) | (unique, 0x100000dc, 8), (unique, 0x100000e4, 8) | inferred |
| 4 | 0x541d60 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 5 | 0x541d60 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x541d60 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (register, 0x40a0, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (register, 0x40a0, 8) | exact |
| 7 | 0x541d60 | (unique, 0x100000ec, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000005c, 8) | inferred |
| 8 | 0x541d60 | (unique, 0xe300, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8) | inferred |
| 9 | 0x541d64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x541d64 | if ((unique, 0x31600, 1)) goto (ram, 0x541d78, 1) |  | (ram, 0x541d78, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x541d68 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 12 | 0x541d68 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 13 | 0x541d68 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (register, 0x40a0, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (register, 0x40a0, 8) | exact |
| 14 | 0x541d68 | (unique, 0x100000fc, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000006c, 8) | inferred |
| 15 | 0x541d68 | (unique, 0x24100, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x24100, 8) | (unique, 0x10000104, 8) | inferred |
| 16 | 0x541d70 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 17 | 0x541d74 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 18 | 0x541d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x541d7c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 20 | 0x541d7c | (unique, 0x1000009c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 21 | 0x541d7c | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (register, 0x40a0, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (register, 0x40a0, 8) | exact |
| 22 | 0x541d7c | (unique, 0x1000010c, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000009c, 8) | inferred |
| 23 | 0x541d7c | (unique, 0xc200, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8) | inferred |
| 24 | 0x541d80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x541d80 | if ((unique, 0x31600, 1)) goto (ram, 0x541d94, 1) |  | (ram, 0x541d94, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x541d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 27 | 0x541d88 | (unique, 0x1000011c, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 28 | 0x541d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x541d88 | (unique, 0xc200, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8) | inferred |
| 30 | 0x541d8c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 31 | 0x541d90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x541d90 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 33 | 0x541d90 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000003c, 8), (const, 0x10, 8) | inferred |
| 34 | 0x541d90 | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (register, 0x40a0, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (register, 0x40a0, 8) | exact |
| 35 | 0x541d90 | (unique, 0x10000124, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000b4, 8) | inferred |
| 36 | 0x541d90 | (unique, 0xc200, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8) | inferred |
| 37 | 0x541d94 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 38 | 0x541d98 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 39 | 0x541d9c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 40 | 0x541d9c | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 41 | 0x541d9c | (unique, 0x100000cc, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000004c, 8), (const, 0x18, 8) | inferred |
| 42 | 0x541d9c | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (register, 0x40a0, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (register, 0x40a0, 8) | exact |
| 43 | 0x541d9c | (unique, 0x10000134, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8) | inferred |
| 44 | 0x541d9c | (unique, 0xc000, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8) | inferred |
| 45 | 0x541da0 | if ((register, 0x108, 1)) goto (ram, 0x541d60, 1) |  | (ram, 0x541d60, 1), (register, 0x108, 1) | inferred |
| 46 | 0x541da0 | (unique, 0x100000e4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e4, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x541db0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x541d40\n0x541d5c"]
    BB1["Block 1\n0x541d60\n0x541d64"]
    BB2["Block 2\n0x541d68\n0x541d74"]
    BB3["Block 3\n0x541d78\n0x541d80"]
    BB4["Block 4\n0x541d84\n0x541d90"]
    BB5["Block 5\n0x541d94\n0x541da0"]
    BB6["Block 6\n0x541da4\n0x541db0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541d40 | 0x541d5c | 0 | 1 |
| 1 | 0x541d60 | 0x541d64 | 2 | 2 |
| 2 | 0x541d68 | 0x541d74 | 1 | 1 |
| 3 | 0x541d78 | 0x541d80 | 2 | 2 |
| 4 | 0x541d84 | 0x541d90 | 1 | 1 |
| 5 | 0x541d94 | 0x541da0 | 2 | 2 |
| 6 | 0x541da4 | 0x541db0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x541d40\n0x541d5f"]
    BB1["Block 1\n0x541d60\n0x541d67"]
    BB2["Block 2\n0x541d68\n0x541d77"]
    BB3["Block 3\n0x541d78\n0x541d83"]
    BB4["Block 4\n0x541d84\n0x541d93"]
    BB5["Block 5\n0x541d94\n0x541da3"]
    BB6["Block 6\n0x541da4\n0x541db3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541d40 | 0x541d5f | 8 |
| 1 | 0x541d60 | 0x541d67 | 2 |
| 2 | 0x541d68 | 0x541d77 | 4 |
| 3 | 0x541d78 | 0x541d83 | 3 |
| 4 | 0x541d84 | 0x541d93 | 4 |
| 5 | 0x541d94 | 0x541da3 | 4 |
| 6 | 0x541da4 | 0x541db3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    CleanUpOldReference_callee["CleanUpOldReference"]
    Init -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CInformGroupEventQueue` | `0x329d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x541d70` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541d8c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f48` | — | — | DATA | No | Yes |
| `0x329d3c` | CInformGroupEventQueue::Init | CInformGroupEventQueue | COMPUTED_CALL | Yes | Yes |
| `0x8740c8` | — | — | INDIRECTION | No | Yes |
| `0x8be988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CInformGroupEventQueue::Init | CInformGroupEventQueue | WRITE | Yes | Yes |

## Class Context: `CInformGroupEventQueue`

```mermaid
classDiagram
    class CInformGroupEventQueue {
        undefined ?
        Process()
        Init()
        Flush()
        CInformGroupEventQueue()
        ~CInformGroupEventQueue()
    }
    note "No inheritance relations found"
```

