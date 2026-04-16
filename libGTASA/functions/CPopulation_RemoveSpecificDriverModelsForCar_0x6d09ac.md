# Function: `RemoveSpecificDriverModelsForCar`

> **Qualified Name:** `CPopulation::RemoveSpecificDriverModelsForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d09ac` |
| **Signature** | `void RemoveSpecificDriverModelsForCar(Int32 CarMI)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6d09ac` .. `0x6d0a6f` |

## Function Metadata

**Comment:**

Population.cpp:4539
DWARF DIE: e46b6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d09ac
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemoveSpecificDriverModelsForCar(Int32 CarMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultCabDriverModel @ 0x328830 | CStreaming
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: SetModelTxdIsDeletable @ 0x327ca0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Population.cpp:4539
   DWARF DIE: e46b6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::RemoveSpecificDriverModelsForCar(Int32 CarMI)

{
  int32 index;
  
  switch(CarMI) {
  case 0x199:
    CStreaming::SetModelIsDeletable(0xff);
    index = 0xff;
    break;
  default:
    return;
  case 0x1a4:
  case 0x1b6:
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 cabbie@[???] */
    index = CStreaming::GetDefaultCabDriverModel();
    CStreaming::SetModelIsDeletable(index);
    break;
  case 0x1a7:
    CStreaming::SetModelIsDeletable(0x108);
    index = 0x108;
    break;
  case 0x1ac:
    CStreaming::SetModelIsDeletable(0x47);
    index = 0x47;
    break;
  case 0x1c0:
    CStreaming::SetModelIsDeletable(0x9b);
    index = 0x9b;
    break;
  case 0x1cf:
    CStreaming::SetModelIsDeletable(0xf7);
    CStreaming::SetModelTxdIsDeletable(0xf7);
    CStreaming::SetModelIsDeletable(0xf8);
    index = 0xf8;
    break;
  case 0x1e1:
    CStreaming::SetModelIsDeletable(0x17);
    index = 0x17;
  }
  CStreaming::SetModelTxdIsDeletable(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d09d4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x6d09d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328830, 8)` | Direct function call |
| 2 | `0x6d09e0` | **CALL** | `` | `(ram, 0x32bac0, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x6d09e8` | **BRANCH** | `` | `(ram, 0x6d0a64, 1)` | Unconditional jump to target address |
| 4 | `0x6d09f0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0xff, 4)` | Direct function call |
| 5 | `0x6d09f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 6 | `0x6d09f8` | **BRANCH** | `` | `(ram, 0x6d0a64, 1)` | Unconditional jump to target address |
| 7 | `0x6d0a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x6d0a0c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x108, 4)` | Direct function call |
| 9 | `0x6d0a10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 10 | `0x6d0a14` | **BRANCH** | `` | `(ram, 0x6d0a64, 1)` | Unconditional jump to target address |
| 11 | `0x6d0a1c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x47, 4)` | Direct function call |
| 12 | `0x6d0a20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 13 | `0x6d0a24` | **BRANCH** | `` | `(ram, 0x6d0a64, 1)` | Unconditional jump to target address |
| 14 | `0x6d0a2c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x9b, 4)` | Direct function call |
| 15 | `0x6d0a30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 16 | `0x6d0a34` | **BRANCH** | `` | `(ram, 0x6d0a64, 1)` | Unconditional jump to target address |
| 17 | `0x6d0a3c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0xf7, 4)` | Direct function call |
| 18 | `0x6d0a44` | **CALL** | `` | `(ram, 0x327ca0, 8), (const, 0xf7, 4)` | Direct function call |
| 19 | `0x6d0a4c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0xf8, 4)` | Direct function call |
| 20 | `0x6d0a50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 21 | `0x6d0a54` | **BRANCH** | `` | `(ram, 0x6d0a64, 1)` | Unconditional jump to target address |
| 22 | `0x6d0a5c` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x17, 4)` | Direct function call |
| 23 | `0x6d0a60` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 24 | `0x6d0a64` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d0a6c` | **CALL** | `` | `(ram, 0x327ca0, 8), (register, 0x4000, 4)` | Direct function call |
| 26 | `0x6d0a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 78 | 347 | 269 |
| index | (register, 0x4000, 4) | ? | — | 340 | 347 | 7 |
| index | (register, 0x4000, 4) | ? | — | 341 | 347 | 6 |
| index | (register, 0x4000, 4) | ? | — | 342 | 347 | 5 |
| index | (register, 0x4000, 4) | ? | — | 101 | 347 | 246 |
| index | (register, 0x4000, 4) | ? | — | 344 | 347 | 3 |
| index | (register, 0x4000, 4) | ? | — | 345 | 347 | 2 |
| index | (register, 0x4000, 4) | ? | — | 346 | 347 | 1 |
| CarMI | (register, 0x4000, 4) | ? | — | 53 | 53 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarMI | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| index | (register, 0x4000, 4) | 0x6d0a64 | CALL@0x6d0a6c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d09ac | — |
| block_1 | BlockNode | B1 | 0x6d0a58 | — |
| block_2 | BlockNode | B2 | 0x6d0a38 | — |
| block_3 | BlockNode | B3 | 0x6d0a28 | — |
| block_4 | BlockNode | B4 | 0x6d0a18 | — |
| block_5 | BlockNode | B5 | 0x6d0a08 | — |
| block_6 | BlockNode | B6 | 0x6d09d8 | — |
| block_7 | BlockNode | B7 | 0x6d09fc | — |
| block_8 | BlockNode | B8 | 0x6d09ec | — |
| block_9 | BlockNode | B9 | 0x6d0a64 | — |
| stmt_0 | StmtNode | branch | 0x6d09d4 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x6d09d8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x328830, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6d09e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x32bac0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d09e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d0a64, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6d09f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x32bac0, 8), (const, 0xff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d09f4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6d09f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d0a64, 1) | — | — |
| stmt_14 | StmtNode | return | 0x6d0a04 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6d0a0c | 8 |
| expr_17 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x108, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0a10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x108, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6d0a14 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d0a64, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6d0a1c | 11 |
| expr_23 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0a20 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x47, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6d0a24 | 13 |
| expr_27 | ExprNode | None (ram, 0x6d0a64, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d0a2c | 14 |
| expr_29 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x9b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d0a30 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x9b, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6d0a34 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d0a64, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6d0a3c | 17 |
| expr_35 | ExprNode | None (ram, 0x32bac0, 8), (const, 0xf7, 4) | — | — |
| stmt_36 | StmtNode | call | 0x6d0a44 | 18 |
| expr_37 | ExprNode | None (ram, 0x327ca0, 8), (const, 0xf7, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6d0a4c | 19 |
| expr_39 | ExprNode | None (ram, 0x32bac0, 8), (const, 0xf8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0a50 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0xf8, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6d0a54 | 21 |
| expr_43 | ExprNode | None (ram, 0x6d0a64, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6d0a5c | 22 |
| expr_45 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x17, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d0a60 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x17, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d0a64 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_50 | StmtNode | call | 0x6d0a6c | 25 |
| expr_51 | ExprNode | None (ram, 0x327ca0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | return | 0x6d0a6c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d09d4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x6d09d8 | (register, 0x4000, 4) = (ram, 0x328830, 8)() | (register, 0x4000, 4) | (ram, 0x328830, 8) | inferred |
| 2 | 0x6d09e0 | (ram, 0x32bac0, 8)((register, 0x4000, 4)) |  | (ram, 0x32bac0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x6d09e8 | branch((ram, 0x6d0a64, 1)) |  | (ram, 0x6d0a64, 1) | inferred |
| 4 | 0x6d09f0 | (ram, 0x32bac0, 8)((const, 0xff, 4)) |  | (ram, 0x32bac0, 8), (const, 0xff, 4) | inferred |
| 5 | 0x6d09f4 | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 6 | 0x6d09f8 | branch((ram, 0x6d0a64, 1)) |  | (ram, 0x6d0a64, 1) | inferred |
| 7 | 0x6d0a04 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x6d0a0c | (ram, 0x32bac0, 8)((const, 0x108, 4)) |  | (ram, 0x32bac0, 8), (const, 0x108, 4) | inferred |
| 9 | 0x6d0a10 | (register, 0x4000, 4) = copy((const, 0x108, 4)) | (register, 0x4000, 4) | (const, 0x108, 4) | inferred |
| 10 | 0x6d0a14 | branch((ram, 0x6d0a64, 1)) |  | (ram, 0x6d0a64, 1) | inferred |
| 11 | 0x6d0a1c | (ram, 0x32bac0, 8)((const, 0x47, 4)) |  | (ram, 0x32bac0, 8), (const, 0x47, 4) | inferred |
| 12 | 0x6d0a20 | (register, 0x4000, 4) = copy((const, 0x47, 4)) | (register, 0x4000, 4) | (const, 0x47, 4) | inferred |
| 13 | 0x6d0a24 | branch((ram, 0x6d0a64, 1)) |  | (ram, 0x6d0a64, 1) | inferred |
| 14 | 0x6d0a2c | (ram, 0x32bac0, 8)((const, 0x9b, 4)) |  | (ram, 0x32bac0, 8), (const, 0x9b, 4) | inferred |
| 15 | 0x6d0a30 | (register, 0x4000, 4) = copy((const, 0x9b, 4)) | (register, 0x4000, 4) | (const, 0x9b, 4) | inferred |
| 16 | 0x6d0a34 | branch((ram, 0x6d0a64, 1)) |  | (ram, 0x6d0a64, 1) | inferred |
| 17 | 0x6d0a3c | (ram, 0x32bac0, 8)((const, 0xf7, 4)) |  | (ram, 0x32bac0, 8), (const, 0xf7, 4) | inferred |
| 18 | 0x6d0a44 | (ram, 0x327ca0, 8)((const, 0xf7, 4)) |  | (ram, 0x327ca0, 8), (const, 0xf7, 4) | inferred |
| 19 | 0x6d0a4c | (ram, 0x32bac0, 8)((const, 0xf8, 4)) |  | (ram, 0x32bac0, 8), (const, 0xf8, 4) | inferred |
| 20 | 0x6d0a50 | (register, 0x4000, 4) = copy((const, 0xf8, 4)) | (register, 0x4000, 4) | (const, 0xf8, 4) | inferred |
| 21 | 0x6d0a54 | branch((ram, 0x6d0a64, 1)) |  | (ram, 0x6d0a64, 1) | inferred |
| 22 | 0x6d0a5c | (ram, 0x32bac0, 8)((const, 0x17, 4)) |  | (ram, 0x32bac0, 8), (const, 0x17, 4) | inferred |
| 23 | 0x6d0a60 | (register, 0x4000, 4) = copy((const, 0x17, 4)) | (register, 0x4000, 4) | (const, 0x17, 4) | inferred |
| 24 | 0x6d0a64 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 25 | 0x6d0a6c | (ram, 0x327ca0, 8)((register, 0x4000, 4)) |  | (ram, 0x327ca0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x6d0a6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d09ac\n0x6d09d4"]
    BB1["Block 1\n0x6d0a58\n0x6d0a60"]
    BB2["Block 2\n0x6d0a38\n0x6d0a54"]
    BB3["Block 3\n0x6d0a28\n0x6d0a34"]
    BB4["Block 4\n0x6d0a18\n0x6d0a24"]
    BB5["Block 5\n0x6d0a08\n0x6d0a14"]
    BB6["Block 6\n0x6d09d8\n0x6d09e8"]
    BB7["Block 7\n0x6d09fc\n0x6d0a04"]
    BB8["Block 8\n0x6d09ec\n0x6d09f8"]
    BB9["Block 9\n0x6d0a64\n0x6d0a6c"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d09ac | 0x6d09d4 | 0 | 8 |
| 1 | 0x6d0a58 | 0x6d0a60 | 1 | 1 |
| 2 | 0x6d0a38 | 0x6d0a54 | 1 | 1 |
| 3 | 0x6d0a28 | 0x6d0a34 | 1 | 1 |
| 4 | 0x6d0a18 | 0x6d0a24 | 1 | 1 |
| 5 | 0x6d0a08 | 0x6d0a14 | 1 | 1 |
| 6 | 0x6d09d8 | 0x6d09e8 | 1 | 1 |
| 7 | 0x6d09fc | 0x6d0a04 | 1 | 0 |
| 8 | 0x6d09ec | 0x6d09f8 | 1 | 1 |
| 9 | 0x6d0a64 | 0x6d0a6c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d09ac\n0x6d09c3"]
    BB1["Block 1\n0x6d09c4\n0x6d09d3"]
    BB2["Block 2\n0x6d09d4\n0x6d09d7"]
    BB3["Block 3\n0x6d09d8\n0x6d09eb"]
    BB4["Block 4\n0x6d09ec\n0x6d09fb"]
    BB5["Block 5\n0x6d09fc\n0x6d0a07"]
    BB6["Block 6\n0x6d0a08\n0x6d0a17"]
    BB7["Block 7\n0x6d0a18\n0x6d0a27"]
    BB8["Block 8\n0x6d0a28\n0x6d0a37"]
    BB9["Block 9\n0x6d0a38\n0x6d0a57"]
    BB10["Block 10\n0x6d0a58\n0x6d0a63"]
    BB11["Block 11\n0x6d0a64\n0x6d0a6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d09ac | 0x6d09c3 | 6 |
| 1 | 0x6d09c4 | 0x6d09d3 | 4 |
| 2 | 0x6d09d4 | 0x6d09d7 | 1 |
| 3 | 0x6d09d8 | 0x6d09eb | 5 |
| 4 | 0x6d09ec | 0x6d09fb | 4 |
| 5 | 0x6d09fc | 0x6d0a07 | 3 |
| 6 | 0x6d0a08 | 0x6d0a17 | 4 |
| 7 | 0x6d0a18 | 0x6d0a27 | 4 |
| 8 | 0x6d0a28 | 0x6d0a37 | 4 |
| 9 | 0x6d0a38 | 0x6d0a57 | 8 |
| 10 | 0x6d0a58 | 0x6d0a63 | 3 |
| 11 | 0x6d0a64 | 0x6d0a6f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=8 |
| indirect_branch | 0 | 0x6d09d4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarMI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328830, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveSpecificDriverModelsForCar["RemoveSpecificDriverModelsForCar"]
    RemoveSpecificDriverModelsForCar_caller["RemoveSpecificDriverModelsForCar"]
    RemoveSpecificDriverModelsForCar_caller --> RemoveSpecificDriverModelsForCar
    GetDefaultCabDriverModel_callee["GetDefaultCabDriverModel"]
    RemoveSpecificDriverModelsForCar -->|"call"| GetDefaultCabDriverModel_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelTxdIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    RemoveSpecificDriverModelsForCar -->|"call"| SetModelTxdIsDeletable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveSpecificDriverModelsForCar` | `CPopulation` | `0x32d6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x328830` | `0x6d09d8` | No | Yes | GetDefaultCabDriverModel |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d09e0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d09f0` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d0a0c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d0a1c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d0a2c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d0a3c` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x6d0a44` | No | Yes | SetModelTxdIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d0a4c` | No | Yes | SetModelIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x6d0a5c` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x6d0a6c` | No | Yes | SetModelTxdIsDeletable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c18` | — | — | DATA | No | Yes |
| `0x32d6dc` | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e508` | — | — | INDIRECTION | No | Yes |
| `0x8e8c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

