# Function: `FindPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efae0` |
| **Signature** | `CPlayerPed * FindPlayerPed(Int32 Player)` |
| **Return Type** | `CPlayerPed *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5efae0` .. `0x5efb2b` |

## Function Metadata

**Comment:**

player.cpp:1598
DWARF DIE: a4cb39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5efae0
 * Signature: CPlayerPed * FindPlayerPed(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1598
   DWARF DIE: a4cb39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPlayerPed * FindPlayerPed(Int32 Player)

{
  uint uVar1;
  
                    /* Begin: inline int GetInstanceIndex(void) */
  if (CHID::currentInstanceIndex == 1) {
    return CWorld::Players[1].pPed;
  }
  uVar1 = (uint)CWorld::PlayerInFocus;
  if (-1 < Player) {
    uVar1 = Player;
  }
  return CWorld::Players[(int)uVar1].pPed;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5efaec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x5efaf8` | **CBRANCH** | `` | `(ram, 0x5efb08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5efb00` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 3 | `0x5efb04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x5efb04` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 5 | `0x5efb04` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 6 | `0x5efb04` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 7 | `0x5efb10` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 8 | `0x5efb1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5efb1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000026, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5efb1c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5efb1c` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 12 | `0x5efb1c` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 13 | `0x5efb20` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000002a, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5efb20` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5efb20` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5efb20` | **CAST** | `(unique, 0x1000002a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 17 | `0x5efb24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 18 | `0x5efb24` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5efb28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x5efb28` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 21 | `0x5efb28` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 22 | `0x5efb28` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Player | (register, 0x4000, 4) | ? | — | 39 | 92 | 53 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 63 | 93 | 30 |
| uVar1 | (unique, 0x10000022, 4) | ? | — | 63 | 91 | 28 |
| uVar1 | (unique, 0x10000026, 4) | ? | — | 63 | 92 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x5efb1c | CAST@0x5efb20 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5efae0 | — |
| block_1 | BlockNode | B1 | 0x5efb08 | — |
| block_2 | BlockNode | B2 | 0x5efb1c | — |
| block_3 | BlockNode | B3 | 0x5efb1c | — |
| block_4 | BlockNode | B4 | 0x5efafc | — |
| stmt_0 | StmtNode | assignment | 0x5efaec | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9be728, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5efaf8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5efb08, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5efb00 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_6 | StmtNode | return | 0x5efb04 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5efb04 | 4 |
| expr_9 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5efb04 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5efb04 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5efb10 | 7 |
| expr_15 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5efb1c | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5efb1c | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000022, 4), (unique, 0x10000026, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5efb1c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (ram, 0xcdcae8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5efb1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 4) (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5efb1c | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 4) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5efb20 | 13 |
| expr_27 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5efb20 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5efb20 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x5efb20 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5efb24 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5efb24 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5efb28 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5efb28 | 20 |
| expr_41 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5efb28 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5efb28 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5efaec | (register, 0x108, 1) = int_equal((ram, 0x9be728, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9be728, 4), (const, 0x1, 4) | inferred |
| 1 | 0x5efaf8 | if ((register, 0x108, 1)) goto (ram, 0x5efb08, 1) |  | (ram, 0x5efb08, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5efb00 | (register, 0x4000, 8) = copy((ram, 0xcdc910, 8)) | (register, 0x4000, 8) | (ram, 0xcdc910, 8) | inferred |
| 3 | 0x5efb04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x5efb04 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 5 | 0x5efb04 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 6 | 0x5efb04 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 7 | 0x5efb10 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x5efb1c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 9 | 0x5efb1c | (unique, 0x3b200, 4) = phi((unique, 0x10000022, 4), (unique, 0x10000026, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000022, 4), (unique, 0x10000026, 4) | inferred |
| 10 | 0x5efb1c | (register, 0x4048, 4) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 4) | (ram, 0xcdcae8, 1) | inferred |
| 11 | 0x5efb1c | (unique, 0x10000022, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000022, 4) | (register, 0x4048, 4) | inferred |
| 12 | 0x5efb1c | (unique, 0x10000026, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000026, 4) | (register, 0x4000, 4) | inferred |
| 13 | 0x5efb20 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000002a, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000002a, 4) | inferred |
| 14 | 0x5efb20 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 15 | 0x5efb20 | (register, 0x4040, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8)) | (register, 0x4040, 8) | (unique, 0x1000000a, 8), (unique, 0x6db00, 8), (const, 0x1d8, 8) | inferred |
| 16 | 0x5efb20 | (unique, 0x1000002a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000002a, 4) | (unique, 0x3b200, 4) | inferred |
| 17 | 0x5efb24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 18 | 0x5efb24 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5efb28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x5efb28 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 21 | 0x5efb28 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 22 | 0x5efb28 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5efae0\n0x5efaf8"]
    BB1["Block 1\n0x5efb08\n0x5efb1c"]
    BB2["Block 2\n0x5efb1c\n0x5efb1c"]
    BB3["Block 3\n0x5efb1c\n0x5efb28"]
    BB4["Block 4\n0x5efafc\n0x5efb04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efae0 | 0x5efaf8 | 0 | 2 |
| 1 | 0x5efb08 | 0x5efb1c | 1 | 2 |
| 2 | 0x5efb1c | 0x5efb1c | 1 | 1 |
| 3 | 0x5efb1c | 0x5efb28 | 2 | 0 |
| 4 | 0x5efafc | 0x5efb04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5efae0\n0x5efafb"]
    BB1["Block 1\n0x5efafc\n0x5efb07"]
    BB2["Block 2\n0x5efb08\n0x5efb2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5efae0 | 0x5efafb | 7 |
| 1 | 0x5efafc | 0x5efb07 | 3 |
| 2 | 0x5efb08 | 0x5efb2b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerPed["FindPlayerPed"]
    FindPlayerPed_caller["FindPlayerPed"]
    FindPlayerPed_caller --> FindPlayerPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945090` | — | — | DATA | No | Yes |
| `0x327fcc` | FindPlayerPed | — | COMPUTED_CALL | Yes | Yes |
| `0x8790a0` | — | — | INDIRECTION | No | Yes |
| `0x8d25c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | FindPlayerPed | — | DATA | Yes | Yes |
