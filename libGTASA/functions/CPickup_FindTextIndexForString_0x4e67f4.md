# Function: `FindTextIndexForString`

> **Qualified Name:** `CPickup::FindTextIndexForString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e67f4` |
| **Signature** | `Int32 FindTextIndexForString(char * pString)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4e67f4` .. `0x4e685f` |

## Function Metadata

**Comment:**

pickups.cpp:4759
DWARF DIE: 5c2506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e67f4
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: Int32 FindTextIndexForString(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* pickups.cpp:4759
   DWARF DIE: 5c2506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPickup::FindTextIndexForString(char *pString)

{
  int iVar1;
  
  iVar1 = 0;
  if (pString != (char *)0x0) {
    iVar1 = strcasecmp("PROP_3",pString);
    if ((iVar1 == 0) || (iVar1 = strcasecmp("PROP_3X",pString), iVar1 == 0)) {
      iVar1 = 1;
    }
    else {
      iVar1 = strcasecmp("PROP_4",pString);
      iVar1 = (uint)(iVar1 == 0) << 1;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4e6804` | **CBRANCH** | `` | `(ram, 0x4e6854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e6804` | **COPY** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4e6814` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x4e6814` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x840dee, 8)` | Direct copy/assignment of a value |
| 5 | `0x4e6818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4e6818` | **CBRANCH** | `` | `(ram, 0x4e6850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e6828` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000038, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x4e6828` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x840df5, 8)` | Direct copy/assignment of a value |
| 9 | `0x4e682c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x4e682c` | **CBRANCH** | `` | `(ram, 0x4e6850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4e683c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000040, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x4e683c` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x840dfd, 8)` | Direct copy/assignment of a value |
| 13 | `0x4e6840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4e6848` | **INT_ZEXT** | `(unique, 0x1000001f, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4e6848` | **INT_LEFT** | `(register, 0x4000, 4)` | `(unique, 0x1000001f, 4), (const, 0x1, 4)` | Left bit shift |
| 16 | `0x4e684c` | **BRANCH** | `` | `(ram, 0x4e6854, 1)` | Unconditional jump to target address |
| 17 | `0x4e6850` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 18 | `0x4e6854` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000028, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4e685c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x4e685c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x10000028, 4) | ? | — | 203 | 206 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 150 | 206 | 56 |
| iVar1 | (register, 0x4000, 4) | ? | — | 206 | 208 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 205 | 206 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 30 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 55 | 61 | 6 |
| pString | (register, 0x4000, 8) | ? | — | 17 | 55 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x4e6854 | COPY@0x4e685c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e67f4 | — |
| block_1 | BlockNode | B1 | 0x4e6808 | — |
| block_2 | BlockNode | B2 | 0x4e681c | — |
| block_3 | BlockNode | B3 | 0x4e6850 | — |
| block_4 | BlockNode | B4 | 0x4e6830 | — |
| block_5 | BlockNode | B5 | 0x4e6854 | — |
| stmt_0 | StmtNode | assignment | 0x4e6804 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4e6804 | 1 |
| expr_3 | ExprNode | None (ram, 0x4e6854, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6804 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4e6814 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000030, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6814 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (const, 0x840dee, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6818 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e6818 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e6850, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4e6828 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000038, 8), (register,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6828 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (const, 0x840df5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e682c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4e682c | 10 |
| expr_21 | ExprNode | None (ram, 0x4e6850, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4e683c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000040, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x4e683c | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (const, 0x840dfd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6840 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6848 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001f, 4) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6848 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x1000001f, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4e684c | 16 |
| expr_33 | ExprNode | None (ram, 0x4e6854, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6850 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e6854 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x10000028, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_38 | StmtNode | return | 0x4e685c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e685c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6804 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4e6804 | if ((unique, 0x31600, 1)) goto (ram, 0x4e6854, 1) |  | (ram, 0x4e6854, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4e6804 | (unique, 0x10000028, 4) = copy((const, 0x0, 4)) | (unique, 0x10000028, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4e6814 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000030, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000030, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x4e6814 | (unique, 0x10000030, 8) = copy((const, 0x840dee, 8)) | (unique, 0x10000030, 8) | (const, 0x840dee, 8) | inferred |
| 5 | 0x4e6818 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4e6818 | if ((unique, 0x31500, 1)) goto (ram, 0x4e6850, 1) |  | (ram, 0x4e6850, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4e6828 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000038, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000038, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4e6828 | (unique, 0x10000038, 8) = copy((const, 0x840df5, 8)) | (unique, 0x10000038, 8) | (const, 0x840df5, 8) | inferred |
| 9 | 0x4e682c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4e682c | if ((unique, 0x31500, 1)) goto (ram, 0x4e6850, 1) |  | (ram, 0x4e6850, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4e683c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000040, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4e683c | (unique, 0x10000040, 8) = copy((const, 0x840dfd, 8)) | (unique, 0x10000040, 8) | (const, 0x840dfd, 8) | inferred |
| 13 | 0x4e6840 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4e6848 | (unique, 0x1000001f, 4) = int_zext((register, 0x108, 1)) | (unique, 0x1000001f, 4) | (register, 0x108, 1) | inferred |
| 15 | 0x4e6848 | (register, 0x4000, 4) = int_left((unique, 0x1000001f, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (unique, 0x1000001f, 4), (const, 0x1, 4) | inferred |
| 16 | 0x4e684c | branch((ram, 0x4e6854, 1)) |  | (ram, 0x4e6854, 1) | inferred |
| 17 | 0x4e6850 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 18 | 0x4e6854 | (register, 0x4000, 4) = phi((unique, 0x10000028, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000028, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x4e685c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x4e685c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e67f4\n0x4e6804"]
    BB1["Block 1\n0x4e6808\n0x4e6818"]
    BB2["Block 2\n0x4e681c\n0x4e682c"]
    BB3["Block 3\n0x4e6850\n0x4e6850"]
    BB4["Block 4\n0x4e6830\n0x4e684c"]
    BB5["Block 5\n0x4e6854\n0x4e685c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e67f4 | 0x4e6804 | 0 | 2 |
| 1 | 0x4e6808 | 0x4e6818 | 1 | 2 |
| 2 | 0x4e681c | 0x4e682c | 1 | 2 |
| 3 | 0x4e6850 | 0x4e6850 | 2 | 1 |
| 4 | 0x4e6830 | 0x4e684c | 1 | 1 |
| 5 | 0x4e6854 | 0x4e685c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e67f4\n0x4e6807"]
    BB1["Block 1\n0x4e6808\n0x4e681b"]
    BB2["Block 2\n0x4e681c\n0x4e682f"]
    BB3["Block 3\n0x4e6830\n0x4e684f"]
    BB4["Block 4\n0x4e6850\n0x4e6853"]
    BB5["Block 5\n0x4e6854\n0x4e685f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e67f4 | 0x4e6807 | 5 |
| 1 | 0x4e6808 | 0x4e681b | 5 |
| 2 | 0x4e681c | 0x4e682f | 5 |
| 3 | 0x4e6830 | 0x4e684f | 8 |
| 4 | 0x4e6850 | 0x4e6853 | 1 |
| 5 | 0x4e6854 | 0x4e685f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTextIndexForString["FindTextIndexForString"]
    strcasecmp_callee["strcasecmp"]
    FindTextIndexForString -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    FindTextIndexForString -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    FindTextIndexForString -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4e6814` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4e6828` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4e683c` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872578` | — | — | INDIRECTION | No | Yes |
| `0x8b76c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickup::FindTextIndexForString | CPickup | WRITE | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

