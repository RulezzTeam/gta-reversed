# Function: `SetGangWeapons`

> **Qualified Name:** `CGangs::SetGangWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694b88` |
| **Signature** | `void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32 SecondWeap, Int32 ThirdWeap)` |
| **Return Type** | `void` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x694b88` .. `0x694bcb` |

## Function Metadata

**Comment:**

Gangs.cpp:99
DWARF DIE: d2ef18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694b88
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: void SetGangWeapons(Int16 GangIndex, Int32 FirstWeap, Int32 SecondWeap, Int32 ThirdWeap)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Gangs.cpp:99
   DWARF DIE: d2ef18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangs::SetGangWeapons(Int16 GangIndex,Int32 FirstWeap,Int32 SecondWeap,Int32 ThirdWeap)

{
  if (-1 < FirstWeap) {
                    /* Unresolved local var: CGangInfo * pGang@[???] */
    Gang[GangIndex].FirstWeapon = FirstWeap;
  }
  if (-1 < SecondWeap) {
    Gang[GangIndex].SecondWeapon = SecondWeap;
  }
  if (-1 < ThirdWeap) {
    Gang[GangIndex].ThirdWeapon = ThirdWeap;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694b88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x694b88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x694b88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x694b8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 4 | `0x694b8c` | **CBRANCH** | `` | `(ram, 0x694ba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x694b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 6 | `0x694b9c` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694b9c` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x694b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x694ba0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 10 | `0x694ba0` | **CBRANCH** | `` | `(ram, 0x694bb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x694bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 12 | `0x694bb0` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x694bb0` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x694bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x694bb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 16 | `0x694bb4` | **CBRANCH** | `` | `(ram, 0x694bc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x694bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 18 | `0x694bc4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xd88744, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x694bc4` | **PTRADD** | `(unique, 0x10000077, 8)` | `(unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x694bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x694bc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FirstWeap | (register, 0x4008, 4) | ? | — | 4 | 19 | 15 |
| GangIndex | (register, 0x4000, 2) | ? | — | 132 | 134 | 2 |
| ThirdWeap | (register, 0x4018, 4) | ? | — | 40 | 55 | 15 |
| SecondWeap | (register, 0x4010, 4) | ? | — | 22 | 37 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FirstWeap | typedef Int32 sdword | 1 |
| GangIndex | typedef Int16 sword | 1 |
| ThirdWeap | typedef Int32 sdword | 1 |
| SecondWeap | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694b88 | — |
| block_1 | BlockNode | B1 | 0x694b90 | — |
| block_2 | BlockNode | B2 | 0x694ba0 | — |
| block_3 | BlockNode | B3 | 0x694ba4 | — |
| block_4 | BlockNode | B4 | 0x694bb4 | — |
| block_5 | BlockNode | B5 | 0x694bb8 | — |
| block_6 | BlockNode | B6 | 0x694bc8 | — |
| stmt_0 | StmtNode | assignment | 0x694b88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x694b88 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x694b88 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x694b8c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x694b8c | 4 |
| expr_9 | ExprNode | None (ram, 0x694ba0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | store | 0x694b9c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x694b9c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694b9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000000f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x694b9c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x694ba0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x694ba0 | 10 |
| expr_21 | ExprNode | None (ram, 0x694bb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | store | 0x694bb0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x694bb0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x694bb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x694bb0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x694bb4 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x694bb4 | 16 |
| expr_33 | ExprNode | None (ram, 0x694bc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | store | 0x694bc4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x694bc4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xd88744, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x694bc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000002f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x694bc4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | return | 0x694bc8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694b88 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x694b88 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x694b88 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x694b8c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x694b8c | if ((unique, 0x30c00, 1)) goto (ram, 0x694ba0, 1) |  | (ram, 0x694ba0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x694b9c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 6 | 0x694b9c | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 7 | 0x694b9c | (unique, 0x10000057, 8) = ptradd((unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000000f, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x694b9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 9 | 0x694ba0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4010, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4010, 4) | inferred |
| 10 | 0x694ba0 | if ((unique, 0x30c00, 1)) goto (ram, 0x694bb4, 1) |  | (ram, 0x694bb4, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x694bb0 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 12 | 0x694bb0 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 13 | 0x694bb0 | (unique, 0x10000067, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x694bb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 15 | 0x694bb4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4018, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4018, 4) | inferred |
| 16 | 0x694bb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x694bc8, 1) |  | (ram, 0x694bc8, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x694bc4 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 18 | 0x694bc4 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xd88744, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xd88744, 8) | inferred |
| 19 | 0x694bc4 | (unique, 0x10000077, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000002f, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 20 | 0x694bc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0xc, 8) | inferred |
| 21 | 0x694bc8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x694b88\n0x694b8c"]
    BB1["Block 1\n0x694b90\n0x694b9c"]
    BB2["Block 2\n0x694ba0\n0x694ba0"]
    BB3["Block 3\n0x694ba4\n0x694bb0"]
    BB4["Block 4\n0x694bb4\n0x694bb4"]
    BB5["Block 5\n0x694bb8\n0x694bc4"]
    BB6["Block 6\n0x694bc8\n0x694bc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694b88 | 0x694b8c | 0 | 2 |
| 1 | 0x694b90 | 0x694b9c | 1 | 1 |
| 2 | 0x694ba0 | 0x694ba0 | 2 | 2 |
| 3 | 0x694ba4 | 0x694bb0 | 1 | 1 |
| 4 | 0x694bb4 | 0x694bb4 | 2 | 2 |
| 5 | 0x694bb8 | 0x694bc4 | 1 | 1 |
| 6 | 0x694bc8 | 0x694bc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x694b88\n0x694b8f"]
    BB1["Block 1\n0x694b90\n0x694b9f"]
    BB2["Block 2\n0x694ba0\n0x694ba3"]
    BB3["Block 3\n0x694ba4\n0x694bb3"]
    BB4["Block 4\n0x694bb4\n0x694bb7"]
    BB5["Block 5\n0x694bb8\n0x694bc7"]
    BB6["Block 6\n0x694bc8\n0x694bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694b88 | 0x694b8f | 2 |
| 1 | 0x694b90 | 0x694b9f | 4 |
| 2 | 0x694ba0 | 0x694ba3 | 1 |
| 3 | 0x694ba4 | 0x694bb3 | 4 |
| 4 | 0x694bb4 | 0x694bb7 | 1 |
| 5 | 0x694bb8 | 0x694bc7 | 4 |
| 6 | 0x694bc8 | 0x694bcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FirstWeap | typedef Int32 sdword |
| parameter | GangIndex | typedef Int16 sword |
| parameter | ThirdWeap | typedef Int32 sdword |
| parameter | SecondWeap | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGangWeapons["SetGangWeapons"]
    SetGangWeapons_caller["SetGangWeapons"]
    SetGangWeapons_caller --> SetGangWeapons
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGangWeapons` | `CGangs` | `0x32a9b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946588` | — | — | DATA | No | Yes |
| `0x32a9bc` | CGangs::SetGangWeapons | CGangs | COMPUTED_CALL | Yes | Yes |
| `0x87ca68` | — | — | INDIRECTION | No | Yes |
| `0x8e1e70` | — | — | DATA | No | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

