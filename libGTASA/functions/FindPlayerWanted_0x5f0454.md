# Function: `FindPlayerWanted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0454` |
| **Signature** | `CWanted * FindPlayerWanted(Int32 Player)` |
| **Return Type** | `CWanted *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5f0454` .. `0x5f047f` |

## Function Metadata

**Comment:**

player.cpp:1609
DWARF DIE: a4dabe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0454
 * Signature: CWanted * FindPlayerWanted(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1609
   DWARF DIE: a4dabe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CWanted * FindPlayerWanted(Int32 Player)

{
  uint uVar1;
  
  uVar1 = (uint)CWorld::PlayerInFocus;
  if (-1 < Player) {
    uVar1 = Player;
  }
  return CWorld::Players[(int)uVar1].PlayerPedData.m_Wanted;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0460` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1 | `0x5f0470` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f0470` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5f0470` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5f0470` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 5 | `0x5f0470` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 6 | `0x5f0474` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000003d, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5f0474` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 8 | `0x5f0478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 9 | `0x5f0478` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f0478` | **PTRADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5f0478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f0478` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f047c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x5f047c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 8 | 55 | 47 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 34 | 56 | 22 |
| uVar1 | (unique, 0x10000035, 4) | ? | — | 34 | 54 | 20 |
| uVar1 | (unique, 0x10000039, 4) | ? | — | 34 | 55 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5f0470 | CAST@0x5f0474 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0454 | — |
| block_1 | BlockNode | B1 | 0x5f0470 | — |
| block_2 | BlockNode | B2 | 0x5f0470 | — |
| stmt_0 | StmtNode | assignment | 0x5f0460 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5f0470 | 1 |
| expr_3 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0470 | 2 |
| expr_5 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000035, 4), (unique, 0x10000039, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0470 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0470 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 4) (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0470 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0474 | 6 |
| expr_13 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000003d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0474 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5f0478 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0478 | 9 |
| expr_19 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0478 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0478 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001d, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0478 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x5f047c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f047c | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0460 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x5f0470 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 2 | 0x5f0470 | (unique, 0x3b200, 4) = phi((unique, 0x10000035, 4), (unique, 0x10000039, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000035, 4), (unique, 0x10000039, 4) | inferred |
| 3 | 0x5f0470 | (register, 0x4040, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 4) | (ram, 0xcdcae8, 1) | inferred |
| 4 | 0x5f0470 | (unique, 0x10000035, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000035, 4) | (register, 0x4040, 4) | inferred |
| 5 | 0x5f0470 | (unique, 0x10000039, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000039, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x5f0474 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000003d, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000003d, 4) | inferred |
| 7 | 0x5f0474 | (unique, 0x1000003d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000003d, 4) | (unique, 0x3b200, 4) | inferred |
| 8 | 0x5f0478 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 9 | 0x5f0478 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x5f0478 | (unique, 0x1000001d, 8) = ptradd((unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (unique, 0x1000001d, 8) | (unique, 0x10000005, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x5f0478 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001d, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5f0478 | (unique, 0x1000002d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f047c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5f047c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0454\n0x5f0470"]
    BB1["Block 1\n0x5f0470\n0x5f0470"]
    BB2["Block 2\n0x5f0470\n0x5f047c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0454 | 0x5f0470 | 0 | 2 |
| 1 | 0x5f0470 | 0x5f0470 | 1 | 1 |
| 2 | 0x5f0470 | 0x5f047c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0454\n0x5f047f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0454 | 0x5f047f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerWanted["FindPlayerWanted"]
    FindPlayerWanted_caller["FindPlayerWanted"]
    FindPlayerWanted_caller --> FindPlayerWanted
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947130` | — | — | DATA | No | Yes |
| `0x32c10c` | FindPlayerWanted | — | COMPUTED_CALL | Yes | Yes |
| `0x879108` | — | — | INDIRECTION | No | Yes |
| `0x8d2760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerWanted | — | DATA | Yes | Yes |
