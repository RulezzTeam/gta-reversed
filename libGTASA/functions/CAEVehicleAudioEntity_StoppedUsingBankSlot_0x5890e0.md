# Function: `StoppedUsingBankSlot`

> **Qualified Name:** `CAEVehicleAudioEntity::StoppedUsingBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5890e0` |
| **Signature** | `void StoppedUsingBankSlot(Int16 AbsoluteBankSlotId)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5890e0` .. `0x58911b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1249
DWARF DIE: 91345e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5890e0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void StoppedUsingBankSlot(Int16 AbsoluteBankSlotId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: long | long
 */

/* AEVehicleAudioEntity.cpp:1249
   DWARF DIE: 91345e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEVehicleAudioEntity::StoppedUsingBankSlot(Int16 AbsoluteBankSlotId)

{
  long lVar1;
  short sVar2;
  short sVar3;
  
                    /* Unresolved local var: Int16 BankSlotId@[???] */
  if ((ushort)(AbsoluteBankSlotId - 7U) < 10) {
    lVar1 = (long)((ulong)(ushort)(AbsoluteBankSlotId - 7U) << 0x30) >> 0x2e;
    sVar3 = *(short *)((long)&s_DummyEngineSlots[0].NumberOfUsers + lVar1);
    sVar2 = sVar3 + -1;
    if (sVar3 < 1) {
      sVar2 = 0;
    }
    *(short *)((long)&s_DummyEngineSlots[0].NumberOfUsers + lVar1) = sVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5890e4` | **INT_SUB** | `(unique, 0x22400, 2)` | `(register, 0x4000, 2), (const, 0x7, 2)` | Integer subtraction |
| 1 | `0x5890f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000078, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 2 | `0x5890f0` | **CBRANCH** | `` | `(ram, 0x589118, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5890f0` | **CAST** | `(unique, 0x10000078, 2)` | `(unique, 0x22400, 2)` | Type cast without changing bit representation |
| 4 | `0x5890fc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(unique, 0x1000000e, 8), (const, 0x30, 4)` | Left bit shift |
| 5 | `0x5890fc` | **INT_ZEXT** | `(unique, 0x1000000e, 8)` | `(unique, 0x1000007a, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5890fc` | **CAST** | `(unique, 0x1000007a, 2)` | `(unique, 0x22400, 2)` | Type cast without changing bit representation |
| 7 | `0x589100` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000007c, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x589100` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x589104` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x589104` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x589104` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x589104` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (unique, 0x8c00, 8)` | Integer addition |
| 13 | `0x589104` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 14 | `0x589104` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 15 | `0x589108` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer addition |
| 16 | `0x589110` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 17 | `0x589110` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x589110` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 19 | `0x589110` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x589114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 21 | `0x589114` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x589114` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x589114` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (unique, 0x8c00, 8)` | Integer addition |
| 24 | `0x589114` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 25 | `0x589114` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 26 | `0x589118` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AbsoluteBankSlotId | (register, 0x4000, 2) | ? | — | 132 | 132 | 0 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 41 | 125 | 84 |
| lVar1 | (unique, 0x8c00, 8) | ? | — | 32 | 149 | 117 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 65 | 124 | 59 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 123 | 124 | 1 |
| sVar2 | (unique, 0x78c00, 2) | ? | — | 124 | 125 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AbsoluteBankSlotId | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (unique, 0x3b200, 2) | 0x589110 | STORE@0x589114 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5890e0 | — |
| block_1 | BlockNode | B1 | 0x5890f4 | — |
| block_2 | BlockNode | B2 | 0x589110 | — |
| block_3 | BlockNode | B3 | 0x589110 | — |
| block_4 | BlockNode | B4 | 0x589118 | — |
| stmt_0 | StmtNode | assignment | 0x5890e4 | 0 |
| expr_1 | ExprNode | (unique, 0x22400, 2) (register, 0x4000, 2), (const, 0x7, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5890f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000078, 2), (const, 0xa, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x5890f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x589118, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5890f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 2) (unique, 0x22400, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5890fc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000e, 8), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5890fc | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x1000007a, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5890fc | 6 |
| expr_13 | ExprNode | (unique, 0x1000007a, 2) (unique, 0x22400, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x589100 | 7 |
| expr_15 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000007c, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x589100 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x589104 | 9 |
| expr_19 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x589104 | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x589104 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000018, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x589104 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (unique, 0x8c00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x589104 | 13 |
| expr_27 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x589104 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x589108 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 2) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x589110 | 16 |
| expr_33 | ExprNode | (unique, 0x4100, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x589110 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x589110 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x589110 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 2) (unique, 0x78c00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_40 | StmtNode | store | 0x589114 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x589114 | 21 |
| expr_43 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x589114 | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000028, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x589114 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (unique, 0x8c00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x589114 | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000068, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x589114 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_52 | StmtNode | return | 0x589118 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5890e4 | (unique, 0x22400, 2) = (register, 0x4000, 2) - (const, 0x7, 2) | (unique, 0x22400, 2) | (register, 0x4000, 2), (const, 0x7, 2) | exact |
| 1 | 0x5890f0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000078, 2), (const, 0xa, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000078, 2), (const, 0xa, 2) | inferred |
| 2 | 0x5890f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x589118, 1) |  | (ram, 0x589118, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x5890f0 | (unique, 0x10000078, 2) = cast((unique, 0x22400, 2)) | (unique, 0x10000078, 2) | (unique, 0x22400, 2) | inferred |
| 4 | 0x5890fc | (register, 0x4040, 8) = int_left((unique, 0x1000000e, 8), (const, 0x30, 4)) | (register, 0x4040, 8) | (unique, 0x1000000e, 8), (const, 0x30, 4) | inferred |
| 5 | 0x5890fc | (unique, 0x1000000e, 8) = int_zext((unique, 0x1000007a, 2)) | (unique, 0x1000000e, 8) | (unique, 0x1000007a, 2) | inferred |
| 6 | 0x5890fc | (unique, 0x1000007a, 2) = cast((unique, 0x22400, 2)) | (unique, 0x1000007a, 2) | (unique, 0x22400, 2) | inferred |
| 7 | 0x589100 | (unique, 0x8c00, 8) = int_sright((unique, 0x1000007c, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000007c, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x589100 | (unique, 0x1000007c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x589104 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x589104 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 11 | 0x589104 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x2, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000018, 8), (const, 0x2, 8) | inferred |
| 12 | 0x589104 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (unique, 0x8c00, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (unique, 0x8c00, 8) | exact |
| 13 | 0x589104 | (unique, 0x10000084, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000050, 8) | inferred |
| 14 | 0x589104 | (unique, 0xbe00, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008c, 8) | inferred |
| 15 | 0x589108 | (unique, 0x78c00, 2) = (unique, 0x4bb00, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | exact |
| 16 | 0x589110 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 17 | 0x589110 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 18 | 0x589110 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 19 | 0x589110 | (unique, 0x3b200, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 20 | 0x589114 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 21 | 0x589114 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 22 | 0x589114 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x2, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000028, 8), (const, 0x2, 8) | inferred |
| 23 | 0x589114 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (unique, 0x8c00, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (unique, 0x8c00, 8) | exact |
| 24 | 0x589114 | (unique, 0x10000094, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000068, 8) | inferred |
| 25 | 0x589114 | (unique, 0xbe00, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009c, 8) | inferred |
| 26 | 0x589118 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5890e0\n0x5890f0"]
    BB1["Block 1\n0x5890f4\n0x589110"]
    BB2["Block 2\n0x589110\n0x589110"]
    BB3["Block 3\n0x589110\n0x589114"]
    BB4["Block 4\n0x589118\n0x589118"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5890e0 | 0x5890f0 | 0 | 2 |
| 1 | 0x5890f4 | 0x589110 | 1 | 2 |
| 2 | 0x589110 | 0x589110 | 1 | 1 |
| 3 | 0x589110 | 0x589114 | 2 | 1 |
| 4 | 0x589118 | 0x589118 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5890e0\n0x5890f3"]
    BB1["Block 1\n0x5890f4\n0x589117"]
    BB2["Block 2\n0x589118\n0x58911b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5890e0 | 0x5890f3 | 5 |
| 1 | 0x5890f4 | 0x589117 | 9 |
| 2 | 0x589118 | 0x58911b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AbsoluteBankSlotId | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877058` | — | — | INDIRECTION | No | Yes |
| `0x8c9db0` | — | — | DATA | No | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
