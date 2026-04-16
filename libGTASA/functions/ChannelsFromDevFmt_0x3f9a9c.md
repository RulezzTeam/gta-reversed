# Function: `ChannelsFromDevFmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9a9c` |
| **Signature** | `ALuint ChannelsFromDevFmt(DevFmtChannels chans)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3f9a9c` .. `0x3f9aff` |

## Function Metadata

**Comment:**

ALc.c:1215
DWARF DIE: 211890
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9a9c
 * Signature: ALuint ChannelsFromDevFmt(DevFmtChannels chans)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DevFmtChannels | DevFmtChannels
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* ALc.c:1215
   DWARF DIE: 211890
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALuint ChannelsFromDevFmt(DevFmtChannels chans)

{
  switch(chans) {
  case DevFmtMono:
    return 1;
  case DevFmtChannelsDefault:
    return 2;
  case 0x1502:
    goto switchD_003f9ac0_caseD_1500;
  case DevFmtQuad:
    return 4;
  case DevFmtX51:
    return 6;
  case DevFmtX61:
    return 7;
  case DevFmtX71:
    return 8;
  default:
    if (chans == DevFmtX51Side) {
      return 6;
    }
switchD_003f9ac0_caseD_1500:
    return 0;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9ac0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x3f9ac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3f9ac8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3 | `0x3f9ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 4 | `0x3f9ad4` | **CBRANCH** | `` | `(ram, 0x3f9ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3f9adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x3f9adc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 7 | `0x3f9adc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 8 | `0x3f9adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3f9ae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3f9ae4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x3f9ae4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3f9ae4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3f9aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x3f9aec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 15 | `0x3f9af4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x3f9af4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 17 | `0x3f9afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x3f9afc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| chans | (register, 0x4000, 4) | ? | — | 44 | 50 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| chans | DevFmtChannels | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| chans | DevFmtChannels | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9a9c | — |
| block_1 | BlockNode | B1 | 0x3f9acc | — |
| block_2 | BlockNode | B2 | 0x3f9ad8 | — |
| block_3 | BlockNode | B3 | 0x3f9af8 | — |
| block_4 | BlockNode | B4 | 0x3f9af0 | — |
| block_5 | BlockNode | B5 | 0x3f9ad8 | — |
| block_6 | BlockNode | B6 | 0x3f9ae8 | — |
| block_7 | BlockNode | B7 | 0x3f9ae0 | — |
| block_8 | BlockNode | B8 | 0x3f9ac4 | — |
| block_9 | BlockNode | B9 | 0x3f9ae4 | — |
| stmt_0 | StmtNode | branch | 0x3f9ac0 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3f9ac8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9ac8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9ad0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x80000000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3f9ad4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3f9ae0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | return | 0x3f9adc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9adc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9adc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | return | 0x3f9adc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x3f9ae4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9ae4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9ae4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3f9ae4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x3f9aec | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9aec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | return | 0x3f9af4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9af4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | return | 0x3f9afc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9afc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9ac0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x3f9ac8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3f9ac8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 3 | 0x3f9ad0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x80000000, 4) | inferred |
| 4 | 0x3f9ad4 | if ((register, 0x108, 1)) goto (ram, 0x3f9ae0, 1) |  | (ram, 0x3f9ae0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x3f9adc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3f9adc | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 7 | 0x3f9adc | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 8 | 0x3f9adc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3f9ae4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3f9ae4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x3f9ae4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3f9ae4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3f9aec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x3f9aec | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 15 | 0x3f9af4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x3f9af4 | (register, 0x4000, 4) = copy((const, 0x7, 4)) | (register, 0x4000, 4) | (const, 0x7, 4) | inferred |
| 17 | 0x3f9afc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x3f9afc | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9a9c\n0x3f9ac0"]
    BB1["Block 1\n0x3f9acc\n0x3f9ad4"]
    BB2["Block 2\n0x3f9ad8\n0x3f9adc"]
    BB3["Block 3\n0x3f9af8\n0x3f9afc"]
    BB4["Block 4\n0x3f9af0\n0x3f9af4"]
    BB5["Block 5\n0x3f9ad8\n0x3f9adc"]
    BB6["Block 6\n0x3f9ae8\n0x3f9aec"]
    BB7["Block 7\n0x3f9ae0\n0x3f9ae4"]
    BB8["Block 8\n0x3f9ac4\n0x3f9ac8"]
    BB9["Block 9\n0x3f9ae4\n0x3f9ae4"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9a9c | 0x3f9ac0 | 0 | 8 |
| 1 | 0x3f9acc | 0x3f9ad4 | 1 | 2 |
| 2 | 0x3f9ad8 | 0x3f9adc | 1 | 0 |
| 3 | 0x3f9af8 | 0x3f9afc | 1 | 0 |
| 4 | 0x3f9af0 | 0x3f9af4 | 1 | 0 |
| 5 | 0x3f9ad8 | 0x3f9adc | 1 | 0 |
| 6 | 0x3f9ae8 | 0x3f9aec | 1 | 0 |
| 7 | 0x3f9ae0 | 0x3f9ae4 | 2 | 0 |
| 8 | 0x3f9ac4 | 0x3f9ac8 | 1 | 0 |
| 9 | 0x3f9ae4 | 0x3f9ae4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9a9c\n0x3f9aab"]
    BB1["Block 1\n0x3f9aac\n0x3f9abf"]
    BB2["Block 2\n0x3f9ac0\n0x3f9ac3"]
    BB3["Block 3\n0x3f9ac4\n0x3f9acb"]
    BB4["Block 4\n0x3f9acc\n0x3f9ad7"]
    BB5["Block 5\n0x3f9ad8\n0x3f9adf"]
    BB6["Block 6\n0x3f9ae0\n0x3f9ae3"]
    BB7["Block 7\n0x3f9ae4\n0x3f9ae7"]
    BB8["Block 8\n0x3f9ae8\n0x3f9aef"]
    BB9["Block 9\n0x3f9af0\n0x3f9af7"]
    BB10["Block 10\n0x3f9af8\n0x3f9aff"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9a9c | 0x3f9aab | 4 |
| 1 | 0x3f9aac | 0x3f9abf | 5 |
| 2 | 0x3f9ac0 | 0x3f9ac3 | 1 |
| 3 | 0x3f9ac4 | 0x3f9acb | 2 |
| 4 | 0x3f9acc | 0x3f9ad7 | 3 |
| 5 | 0x3f9ad8 | 0x3f9adf | 2 |
| 6 | 0x3f9ae0 | 0x3f9ae3 | 1 |
| 7 | 0x3f9ae4 | 0x3f9ae7 | 1 |
| 8 | 0x3f9ae8 | 0x3f9aef | 2 |
| 9 | 0x3f9af0 | 0x3f9af7 | 2 |
| 10 | 0x3f9af8 | 0x3f9aff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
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
| cfg_multiway | 0 | — | 8 | 0..7 | 9, 8, 7, 6, 5, 4, 3, 1 | out_edges=8 |
| indirect_branch | 0 | 0x3f9ac0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | chans | DevFmtChannels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c380` | — | — | INDIRECTION | No | Yes |
| `0x89da78` | — | — | DATA | No | Yes |
