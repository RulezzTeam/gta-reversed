# Function: `GetMaterialParameter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34cddc` |
| **Signature** | `RQVector * GetMaterialParameter(GLenum value)` |
| **Return Type** | `RQVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x34cddc` .. `0x34ce47` |

## Function Metadata

**Comment:**

EmuLighting.cpp:28
DWARF DIE: 43c46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34cddc
 * Signature: RQVector * GetMaterialParameter(GLenum value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuLighting.cpp:28
   DWARF DIE: 43c46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQVector * GetMaterialParameter(GLenum value)

{
  if ((int)value < 0x1202) {
    if (value == 0x1200) {
      return &MaterialAmbient;
    }
  }
  else {
    if (value == 0x1202) {
      return &MaterialSpecular;
    }
    if (value == 0x1600) {
      return &MaterialEmissive;
    }
  }
  return &MaterialDiffuse;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34cde4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000011, 4), (const, 0x1202, 4)` | Signed integer less-than (<) |
| 1 | `0x34cde4` | **CBRANCH** | `` | `(ram, 0x34ce00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34cde4` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x34cdec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1200, 4)` | Integer equality comparison (==) |
| 4 | `0x34cdf0` | **CBRANCH** | `` | `(ram, 0x34ce30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34ce04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1202, 4)` | Integer equality comparison (==) |
| 6 | `0x34ce08` | **CBRANCH** | `` | `(ram, 0x34ce3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34ce10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1600, 4)` | Integer equality comparison (==) |
| 8 | `0x34ce14` | **CBRANCH** | `` | `(ram, 0x34ce24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34ce1c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x990760, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x34ce20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x34ce28` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x990740, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x34ce2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x34ce34` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x990730, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x34ce38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x34ce40` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x990750, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x34ce44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 4) | ? | — | 19 | 128 | 109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34cddc | — |
| block_1 | BlockNode | B1 | 0x34ce00 | — |
| block_2 | BlockNode | B2 | 0x34ce3c | — |
| block_3 | BlockNode | B3 | 0x34ce0c | — |
| block_4 | BlockNode | B4 | 0x34ce18 | — |
| block_5 | BlockNode | B5 | 0x34cde8 | — |
| block_6 | BlockNode | B6 | 0x34ce30 | — |
| block_7 | BlockNode | B7 | 0x34ce24 | — |
| stmt_0 | StmtNode | assignment | 0x34cde4 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000011, 4), (const, 0x1202, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x34cde4 | 1 |
| expr_3 | ExprNode | None (ram, 0x34ce00, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34cde4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34cdec | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1200, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x34cdf0 | 4 |
| expr_9 | ExprNode | None (ram, 0x34ce30, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ce04 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1202, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34ce08 | 6 |
| expr_13 | ExprNode | None (ram, 0x34ce3c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ce10 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1600, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34ce14 | 8 |
| expr_17 | ExprNode | None (ram, 0x34ce24, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ce1c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x990760, 8) | — | — |
| stmt_20 | StmtNode | return | 0x34ce20 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ce28 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x990740, 8) | — | — |
| stmt_24 | StmtNode | return | 0x34ce2c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ce34 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x990730, 8) | — | — |
| stmt_28 | StmtNode | return | 0x34ce38 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34ce40 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x990750, 8) | — | — |
| stmt_32 | StmtNode | return | 0x34ce44 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34cde4 | (unique, 0x2800, 1) = int_sless((unique, 0x10000011, 4), (const, 0x1202, 4)) | (unique, 0x2800, 1) | (unique, 0x10000011, 4), (const, 0x1202, 4) | inferred |
| 1 | 0x34cde4 | if ((unique, 0x2800, 1)) goto (ram, 0x34ce00, 1) |  | (ram, 0x34ce00, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x34cde4 | (unique, 0x10000011, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000011, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x34cdec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1200, 4) | inferred |
| 4 | 0x34cdf0 | if ((register, 0x108, 1)) goto (ram, 0x34ce30, 1) |  | (ram, 0x34ce30, 1), (register, 0x108, 1) | inferred |
| 5 | 0x34ce04 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1202, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1202, 4) | inferred |
| 6 | 0x34ce08 | if ((register, 0x108, 1)) goto (ram, 0x34ce3c, 1) |  | (ram, 0x34ce3c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x34ce10 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1600, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1600, 4) | inferred |
| 8 | 0x34ce14 | if ((register, 0x108, 1)) goto (ram, 0x34ce24, 1) |  | (ram, 0x34ce24, 1), (register, 0x108, 1) | inferred |
| 9 | 0x34ce1c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x990760, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x990760, 8) | inferred |
| 10 | 0x34ce20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x34ce28 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x990740, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x990740, 8) | inferred |
| 12 | 0x34ce2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x34ce34 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x990730, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x990730, 8) | inferred |
| 14 | 0x34ce38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x34ce40 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x990750, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x990750, 8) | inferred |
| 16 | 0x34ce44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x34cddc\n0x34cde4"]
    BB1["Block 1\n0x34ce00\n0x34ce08"]
    BB2["Block 2\n0x34ce3c\n0x34ce44"]
    BB3["Block 3\n0x34ce0c\n0x34ce14"]
    BB4["Block 4\n0x34ce18\n0x34ce20"]
    BB5["Block 5\n0x34cde8\n0x34cdf0"]
    BB6["Block 6\n0x34ce30\n0x34ce38"]
    BB7["Block 7\n0x34ce24\n0x34ce2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34cddc | 0x34cde4 | 0 | 2 |
| 1 | 0x34ce00 | 0x34ce08 | 1 | 2 |
| 2 | 0x34ce3c | 0x34ce44 | 1 | 0 |
| 3 | 0x34ce0c | 0x34ce14 | 1 | 2 |
| 4 | 0x34ce18 | 0x34ce20 | 1 | 0 |
| 5 | 0x34cde8 | 0x34cdf0 | 1 | 2 |
| 6 | 0x34ce30 | 0x34ce38 | 1 | 0 |
| 7 | 0x34ce24 | 0x34ce2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x34cddc\n0x34cde7"]
    BB1["Block 1\n0x34cde8\n0x34cdf3"]
    BB2["Block 2\n0x34cdf4\n0x34cdff"]
    BB3["Block 3\n0x34ce00\n0x34ce0b"]
    BB4["Block 4\n0x34ce0c\n0x34ce17"]
    BB5["Block 5\n0x34ce18\n0x34ce23"]
    BB6["Block 6\n0x34ce24\n0x34ce2f"]
    BB7["Block 7\n0x34ce30\n0x34ce3b"]
    BB8["Block 8\n0x34ce3c\n0x34ce47"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34cddc | 0x34cde7 | 3 |
| 1 | 0x34cde8 | 0x34cdf3 | 3 |
| 2 | 0x34cdf4 | 0x34cdff | 3 |
| 3 | 0x34ce00 | 0x34ce0b | 3 |
| 4 | 0x34ce0c | 0x34ce17 | 3 |
| 5 | 0x34ce18 | 0x34ce23 | 3 |
| 6 | 0x34ce24 | 0x34ce2f | 3 |
| 7 | 0x34ce30 | 0x34ce3b | 3 |
| 8 | 0x34ce3c | 0x34ce47 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaterialParameter["GetMaterialParameter"]
    GetMaterialParameter_caller["GetMaterialParameter"]
    GetMaterialParameter_caller --> GetMaterialParameter
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMaterialParameter` | `—` | `0x3211c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941990` | — | — | DATA | No | Yes |
| `0x3211cc` | GetMaterialParameter | — | COMPUTED_CALL | Yes | Yes |
| `0x867518` | — | — | INDIRECTION | No | Yes |
| `0x88a188` | — | — | DATA | No | Yes |
