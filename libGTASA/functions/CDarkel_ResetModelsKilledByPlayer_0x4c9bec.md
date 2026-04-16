# Function: `ResetModelsKilledByPlayer`

> **Qualified Name:** `CDarkel::ResetModelsKilledByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9bec` |
| **Signature** | `void ResetModelsKilledByPlayer(Int32 PlayerIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4c9bec` .. `0x4c9c17` |

## Function Metadata

**Comment:**

darkel.cpp:825
DWARF DIE: 539381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9bec
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void ResetModelsKilledByPlayer(Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined2 * | undefined2
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* darkel.cpp:825
   DWARF DIE: 539381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CDarkel::ResetModelsKilledByPlayer(Int32 PlayerIndex)

{
  undefined2 *puVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 MI@[???] */
  lVar2 = 0;
  do {
    puVar1 = (undefined2 *)((long)RegisteredKills[0] + lVar2 + (long)PlayerIndex * 2);
    lVar2 = lVar2 + 8;
    *puVar1 = 0;
    puVar1[2] = 0;
  } while (lVar2 != 0xc80);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9bf4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c9bf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4c9bf8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 3 | `0x4c9bf8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c9bfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4c9bfc` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8)` | Integer addition |
| 6 | `0x4c9bfc` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c9bfc` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000010, 8)` | Integer addition |
| 8 | `0x4c9bfc` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 9 | `0x4c9bfc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 10 | `0x4c9c00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x4c9c04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc80, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4c9c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 2)` | Store value to memory address |
| 13 | `0x4c9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x4c9c0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4c9c10` | **CBRANCH** | `` | `(ram, 0x4c9bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4c9c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 41 | 84 | 43 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 24 | 74 | 50 |
| lVar2 | (register, 0x4040, 8) | ? | — | 24 | 79 | 55 |
| lVar2 | (register, 0x4040, 8) | ? | — | 3 | 74 | 71 |
| PlayerIndex | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4c9bfc | INT_ADD@0x4c9bfc, INT_ADD@0x4c9c00 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9bec | — |
| block_1 | BlockNode | B1 | 0x4c9bfc | — |
| block_2 | BlockNode | B2 | 0x4c9c14 | — |
| stmt_0 | StmtNode | assignment | 0x4c9bf4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9bf8 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9bf8 | 2 |
| expr_5 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c9bf8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xa812c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9bfc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9bfc | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (unique, 0xb900, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c9bfc | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9bfc | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (unique, 0x10000010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9bfc | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c9bfc | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000038, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9c00 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9c04 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc80, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4c9c08 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | store | 0x4c9c0c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c9c0c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4c9c10 | 15 |
| expr_31 | ExprNode | None (ram, 0x4c9bfc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x4c9c14 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9bf4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4c9bf8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4c9bf8 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 3 | 0x4c9bf8 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 4 | 0x4c9bfc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4c9bfc | (unique, 0x10000010, 8) = (register, 0x4040, 8) + (unique, 0xb900, 8) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (unique, 0xb900, 8) | exact |
| 6 | 0x4c9bfc | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4c9bfc | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (unique, 0x10000010, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (unique, 0x10000010, 8) | exact |
| 8 | 0x4c9bfc | (unique, 0x10000030, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000018, 8) | inferred |
| 9 | 0x4c9bfc | (unique, 0x24100, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x24100, 8) | (unique, 0x10000038, 8) | inferred |
| 10 | 0x4c9c00 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 11 | 0x4c9c04 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc80, 8) | inferred |
| 12 | 0x4c9c08 | *((unique, 0x24100, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 2) | exact |
| 13 | 0x4c9c0c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 14 | 0x4c9c0c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 15 | 0x4c9c10 | if ((register, 0x108, 1)) goto (ram, 0x4c9bfc, 1) |  | (ram, 0x4c9bfc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4c9c14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9bec\n0x4c9bf8"]
    BB1["Block 1\n0x4c9bfc\n0x4c9c10"]
    BB2["Block 2\n0x4c9c14\n0x4c9c14"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9bec | 0x4c9bf8 | 0 | 1 |
| 1 | 0x4c9bfc | 0x4c9c10 | 2 | 2 |
| 2 | 0x4c9c14 | 0x4c9c14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9bec\n0x4c9bfb"]
    BB1["Block 1\n0x4c9bfc\n0x4c9c13"]
    BB2["Block 2\n0x4c9c14\n0x4c9c17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9bec | 0x4c9bfb | 4 |
| 1 | 0x4c9bfc | 0x4c9c13 | 6 |
| 2 | 0x4c9c14 | 0x4c9c17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetModelsKilledByPlayer["ResetModelsKilledByPlayer"]
    ResetModelsKilledByPlayer_caller["ResetModelsKilledByPlayer"]
    ResetModelsKilledByPlayer_caller --> ResetModelsKilledByPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetModelsKilledByPlayer` | `CDarkel` | `0x3245c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943390` | — | — | DATA | No | Yes |
| `0x3245cc` | CDarkel::ResetModelsKilledByPlayer | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b70` | — | — | INDIRECTION | No | Yes |
| `0x8b4c20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CDarkel::ResetModelsKilledByPlayer | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

