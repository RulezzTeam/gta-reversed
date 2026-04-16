# Function: `PopulateScannerDialogueLists`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57ae98` |
| **Signature** | `void PopulateScannerDialogueLists(tScannerSlot * pScannerSlotFirst, tScannerSlot * pScannerSlotSecond)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x57ae98` .. `0x57af0f` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1392
DWARF DIE: 8d77e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57ae98
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void PopulateScannerDialogueLists(tScannerSlot * pScannerSlotFirst, tScannerSlot * pScannerSlotSecond)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: tScannerSlot * | tScannerSlot
 */

/* AEPoliceScannerAudioEntity.cpp:1392
   DWARF DIE: 8d77e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists
               (tScannerSlot *pScannerSlotFirst,tScannerSlot *pScannerSlotSecond)

{
                    /* Unresolved local var: Int16 i@[???] */
  if (s_nScannerPlaybackState != 0) {
    return;
  }
  s_ScannerSlotFirst[0] = *pScannerSlotFirst;
  s_ScannerSlotSecond[0] = *pScannerSlotSecond;
  s_ScannerSlotFirst[1] = pScannerSlotFirst[1];
  s_ScannerSlotSecond[1] = pScannerSlotSecond[1];
  s_ScannerSlotFirst[2] = pScannerSlotFirst[2];
  s_ScannerSlotSecond[2] = pScannerSlotSecond[2];
  s_ScannerSlotFirst[3] = pScannerSlotFirst[3];
  s_ScannerSlotSecond[3] = pScannerSlotSecond[3];
  s_ScannerSlotFirst[4] = pScannerSlotFirst[4];
  s_ScannerSlotSecond[4] = pScannerSlotSecond[4];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57aea4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x57aea4` | **CBRANCH** | `` | `(ram, 0x57aeac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57aea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x57aea8` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 4 | `0x57aea8` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 5 | `0x57aea8` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 6 | `0x57aea8` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 7 | `0x57aea8` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 8 | `0x57aea8` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 9 | `0x57aea8` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 10 | `0x57aea8` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 11 | `0x57aea8` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 12 | `0x57aea8` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 13 | `0x57aea8` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 14 | `0x57aeb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 15 | `0x57aebc` | **COPY** | `(ram, 0xcab9a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 16 | `0x57aec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x57aec8` | **COPY** | `(ram, 0xcab9b4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 18 | `0x57aecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x57aecc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x57aed0` | **COPY** | `(ram, 0xcab9a4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x57aed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x57aed4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x57aed8` | **COPY** | `(ram, 0xcab9b8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 24 | `0x57aedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x57aedc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x57aee0` | **COPY** | `(ram, 0xcab9a8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 27 | `0x57aee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x57aee4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x57aee8` | **COPY** | `(ram, 0xcab9bc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 30 | `0x57aeec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x57aeec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x57aef0` | **COPY** | `(ram, 0xcab9ac, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x57aef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x57aef4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x57aef8` | **COPY** | `(ram, 0xcab9c0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x57aefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x57aefc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x57af00` | **COPY** | `(ram, 0xcab9b0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 39 | `0x57af04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x57af04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x57af08` | **COPY** | `(ram, 0xcab9c4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x57af0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x57af0c` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 44 | `0x57af0c` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 45 | `0x57af0c` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 46 | `0x57af0c` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x57af0c` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 48 | `0x57af0c` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 49 | `0x57af0c` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 50 | `0x57af0c` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 51 | `0x57af0c` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 52 | `0x57af0c` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 53 | `0x57af0c` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScannerSlotSecond | (register, 0x4008, 8) | ? | — | 20 | 119 | 99 |
| pScannerSlotFirst | (register, 0x4000, 8) | ? | — | 12 | 118 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScannerSlotSecond | tScannerSlot * | 1 |
| pScannerSlotFirst | tScannerSlot * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57ae98 | — |
| block_1 | BlockNode | B1 | 0x57aeac | — |
| block_2 | BlockNode | B2 | 0x57aea8 | — |
| stmt_0 | StmtNode | assignment | 0x57aea4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x57aea4 | 1 |
| expr_3 | ExprNode | None (ram, 0x57aeac, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x57aea8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57aea8 | 3 |
| expr_7 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x57aea8 | 4 |
| expr_9 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x57aea8 | 5 |
| expr_11 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x57aea8 | 6 |
| expr_13 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x57aea8 | 7 |
| expr_15 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x57aea8 | 8 |
| expr_17 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57aea8 | 9 |
| expr_19 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57aea8 | 10 |
| expr_21 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57aea8 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57aea8 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57aea8 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_28 | StmtNode | load | 0x57aeb0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57aebc | 15 |
| expr_31 | ExprNode | (ram, 0xcab9a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x57aec0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57aec8 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | load | 0x57aecc | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57aecc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57aed0 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9a4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x57aed4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57aed4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57aed8 | 23 |
| expr_47 | ExprNode | (ram, 0xcab9b8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | load | 0x57aedc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57aedc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57aee0 | 26 |
| expr_53 | ExprNode | (ram, 0xcab9a8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | load | 0x57aee4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57aee4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57aee8 | 29 |
| expr_59 | ExprNode | (ram, 0xcab9bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x57aeec | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57aeec | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57aef0 | 32 |
| expr_65 | ExprNode | (ram, 0xcab9ac, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x57aef4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57aef4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57aef8 | 35 |
| expr_71 | ExprNode | (ram, 0xcab9c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | load | 0x57aefc | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57aefc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57af00 | 38 |
| expr_77 | ExprNode | (ram, 0xcab9b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x57af04 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57af04 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57af08 | 41 |
| expr_83 | ExprNode | (ram, 0xcab9c4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | return | 0x57af0c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57af0c | 43 |
| expr_87 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x57af0c | 44 |
| expr_89 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57af0c | 45 |
| expr_91 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57af0c | 46 |
| expr_93 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57af0c | 47 |
| expr_95 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57af0c | 48 |
| expr_97 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57af0c | 49 |
| expr_99 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57af0c | 50 |
| expr_101 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57af0c | 51 |
| expr_103 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57af0c | 52 |
| expr_105 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57af0c | 53 |
| expr_107 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57aea4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 1 | 0x57aea4 | if ((unique, 0x31500, 1)) goto (ram, 0x57aeac, 1) |  | (ram, 0x57aeac, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x57aea8 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x57aea8 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 4 | 0x57aea8 | (ram, 0xcab9a0, 4) = copy((ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4) | inferred |
| 5 | 0x57aea8 | (ram, 0xcab9a4, 4) = copy((ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4) | inferred |
| 6 | 0x57aea8 | (ram, 0xcab9a8, 4) = copy((ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4) | inferred |
| 7 | 0x57aea8 | (ram, 0xcab9ac, 4) = copy((ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4) | inferred |
| 8 | 0x57aea8 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 9 | 0x57aea8 | (ram, 0xcab9b4, 4) = copy((ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4) | inferred |
| 10 | 0x57aea8 | (ram, 0xcab9b8, 4) = copy((ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4) | inferred |
| 11 | 0x57aea8 | (ram, 0xcab9bc, 4) = copy((ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4) | inferred |
| 12 | 0x57aea8 | (ram, 0xcab9c0, 4) = copy((ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4) | inferred |
| 13 | 0x57aea8 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 14 | 0x57aeb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 15 | 0x57aebc | (ram, 0xcab9a0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9a0, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x57aec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x57aec8 | (ram, 0xcab9b4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9b4, 4) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x57aecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x57aecc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x57aed0 | (ram, 0xcab9a4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9a4, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x57aed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x57aed4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x57aed8 | (ram, 0xcab9b8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9b8, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x57aedc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x57aedc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x57aee0 | (ram, 0xcab9a8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9a8, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x57aee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x57aee4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 29 | 0x57aee8 | (ram, 0xcab9bc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9bc, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x57aeec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x57aeec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x57aef0 | (ram, 0xcab9ac, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9ac, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x57aef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x57aef4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 35 | 0x57aef8 | (ram, 0xcab9c0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9c0, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x57aefc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x57aefc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 38 | 0x57af00 | (ram, 0xcab9b0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9b0, 4) | (unique, 0x48f00, 4) | inferred |
| 39 | 0x57af04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x57af04 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 41 | 0x57af08 | (ram, 0xcab9c4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcab9c4, 4) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x57af0c | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x57af0c | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 44 | 0x57af0c | (ram, 0xcab9a0, 4) = copy((ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4) | inferred |
| 45 | 0x57af0c | (ram, 0xcab9a4, 4) = copy((ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4) | inferred |
| 46 | 0x57af0c | (ram, 0xcab9a8, 4) = copy((ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4) | inferred |
| 47 | 0x57af0c | (ram, 0xcab9ac, 4) = copy((ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4) | inferred |
| 48 | 0x57af0c | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 49 | 0x57af0c | (ram, 0xcab9b4, 4) = copy((ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4) | inferred |
| 50 | 0x57af0c | (ram, 0xcab9b8, 4) = copy((ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4) | inferred |
| 51 | 0x57af0c | (ram, 0xcab9bc, 4) = copy((ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4) | inferred |
| 52 | 0x57af0c | (ram, 0xcab9c0, 4) = copy((ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4) | inferred |
| 53 | 0x57af0c | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x57ae98\n0x57aea4"]
    BB1["Block 1\n0x57aeac\n0x57af0c"]
    BB2["Block 2\n0x57aea8\n0x57aea8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57ae98 | 0x57aea4 | 0 | 2 |
| 1 | 0x57aeac | 0x57af0c | 1 | 0 |
| 2 | 0x57aea8 | 0x57aea8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x57ae98\n0x57aea7"]
    BB1["Block 1\n0x57aea8\n0x57aeab"]
    BB2["Block 2\n0x57aeac\n0x57af0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57ae98 | 0x57aea7 | 4 |
| 1 | 0x57aea8 | 0x57aeab | 1 |
| 2 | 0x57aeac | 0x57af0f | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScannerSlotSecond | tScannerSlot * |
| parameter | pScannerSlotFirst | tScannerSlot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a08` | — | — | INDIRECTION | No | Yes |
| `0x8c84d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
