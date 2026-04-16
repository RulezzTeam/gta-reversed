# Function: `HasCarModelBeenSuppressed`

> **Qualified Name:** `CTheScripts::HasCarModelBeenSuppressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8d2c` |
| **Signature** | `Bool8 HasCarModelBeenSuppressed(Int32 CarModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4f8d2c` .. `0x4f8d67` |

## Function Metadata

**Comment:**

script10.cpp:219
DWARF DIE: 61db26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8d2c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: Bool8 HasCarModelBeenSuppressed(Int32 CarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 */

/* script10.cpp:219
   DWARF DIE: 61db26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CTheScripts::HasCarModelBeenSuppressed(Int32 CarModel)

{
  byte bVar1;
  
                    /* Unresolved local var: UInt8 loop@[???] */
  bVar1 = 0;
  do {
    if (SuppressedVehicleModels[bVar1] == CarModel) {
      return '\x01';
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x28);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8d34` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4f8d38` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4f8d3c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f8d3c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4f8d3c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f8d3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4f8d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x4f8d44` | **CBRANCH** | `` | `(ram, 0x4f8d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f8d48` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 9 | `0x4f8d54` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 1), (const, 0x28, 1)` | Unsigned integer less-than (<) |
| 10 | `0x4f8d54` | **CBRANCH** | `` | `(ram, 0x4f8d38, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f8d5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x4f8d5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x4f8d64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x4f8d64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarModel | (register, 0x4000, 4) | ? | — | 17 | 17 | 0 |
| bVar1 | (unique, 0x22f00, 1) | ? | — | 43 | 105 | 62 |
| bVar1 | (register, 0x4040, 1) | ? | — | 7 | 105 | 98 |
| bVar1 | (register, 0x4040, 1) | ? | — | 105 | 106 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarModel | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x4f8d38 | INT_ZEXT@0x4f8d3c, INT_ADD@0x4f8d48 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8d2c | — |
| block_1 | BlockNode | B1 | 0x4f8d38 | — |
| block_2 | BlockNode | B2 | 0x4f8d60 | — |
| block_3 | BlockNode | B3 | 0x4f8d48 | — |
| block_4 | BlockNode | B4 | 0x4f8d58 | — |
| stmt_0 | StmtNode | assignment | 0x4f8d34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8d38 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x22f00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f8d3c | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 1) | — | — |
| stmt_6 | StmtNode | load | 0x4f8d3c | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f8d3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f8d3c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | assignment | 0x4f8d40 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4f8d44 | 7 |
| expr_15 | ExprNode | None (ram, 0x4f8d60, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8d48 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f8d54 | 9 |
| expr_19 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 1), (const, 0x28, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4f8d54 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f8d38, 1), (unique, 0x2000, 1) | — | — |
| stmt_22 | StmtNode | return | 0x4f8d5c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f8d5c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4f8d64 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8d64 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8d34 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4f8d38 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x22f00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x22f00, 1) | inferred |
| 2 | 0x4f8d3c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 1)) | (unique, 0xab00, 8) | (register, 0x4040, 1) | inferred |
| 3 | 0x4f8d3c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4f8d3c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 5 | 0x4f8d3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4f8d40 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x4f8d44 | if ((register, 0x108, 1)) goto (ram, 0x4f8d60, 1) |  | (ram, 0x4f8d60, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f8d48 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 9 | 0x4f8d54 | (unique, 0x2000, 1) = int_less((unique, 0x22f00, 1), (const, 0x28, 1)) | (unique, 0x2000, 1) | (unique, 0x22f00, 1), (const, 0x28, 1) | inferred |
| 10 | 0x4f8d54 | if ((unique, 0x2000, 1)) goto (ram, 0x4f8d38, 1) |  | (ram, 0x4f8d38, 1), (unique, 0x2000, 1) | inferred |
| 11 | 0x4f8d5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x4f8d5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x4f8d64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x4f8d64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8d2c\n0x4f8d34"]
    BB1["Block 1\n0x4f8d38\n0x4f8d44"]
    BB2["Block 2\n0x4f8d60\n0x4f8d64"]
    BB3["Block 3\n0x4f8d48\n0x4f8d54"]
    BB4["Block 4\n0x4f8d58\n0x4f8d5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8d2c | 0x4f8d34 | 0 | 1 |
| 1 | 0x4f8d38 | 0x4f8d44 | 2 | 2 |
| 2 | 0x4f8d60 | 0x4f8d64 | 1 | 0 |
| 3 | 0x4f8d48 | 0x4f8d54 | 1 | 2 |
| 4 | 0x4f8d58 | 0x4f8d5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8d2c\n0x4f8d37"]
    BB1["Block 1\n0x4f8d38\n0x4f8d47"]
    BB2["Block 2\n0x4f8d48\n0x4f8d57"]
    BB3["Block 3\n0x4f8d58\n0x4f8d5f"]
    BB4["Block 4\n0x4f8d60\n0x4f8d67"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8d2c | 0x4f8d37 | 3 |
| 1 | 0x4f8d38 | 0x4f8d47 | 4 |
| 2 | 0x4f8d48 | 0x4f8d57 | 4 |
| 3 | 0x4f8d58 | 0x4f8d5f | 2 |
| 4 | 0x4f8d60 | 0x4f8d67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarModelBeenSuppressed["HasCarModelBeenSuppressed"]
    HasCarModelBeenSuppressed_caller["HasCarModelBeenSuppressed"]
    HasCarModelBeenSuppressed_caller --> HasCarModelBeenSuppressed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCarModelBeenSuppressed` | `CTheScripts` | `0x324820` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434c0` | — | — | DATA | No | Yes |
| `0x32482c` | CTheScripts::HasCarModelBeenSuppressed | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ac8` | — | — | INDIRECTION | No | Yes |
| `0x8b8d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::HasCarModelBeenSuppressed | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

