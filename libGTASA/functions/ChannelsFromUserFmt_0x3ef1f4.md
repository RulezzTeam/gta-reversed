# Function: `ChannelsFromUserFmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ef1f4` |
| **Signature** | `ALuint ChannelsFromUserFmt(UserFmtChannels chans)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3ef1f4` .. `0x3ef21b` |

## Function Metadata

**Comment:**

alBuffer.c:2030
DWARF DIE: 204539
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ef1f4
 * Signature: ALuint ChannelsFromUserFmt(UserFmtChannels chans)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UserFmtChannels | UserFmtChannels
 */

/* alBuffer.c:2030
   DWARF DIE: 204539
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALuint ChannelsFromUserFmt(UserFmtChannels chans)

{
  if (chans - UserFmtMono < 7) {
    return (&DAT_00833730)[(int)(chans - UserFmtMono)];
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ef1f8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x1500, 4)` | Integer subtraction |
| 1 | `0x3ef200` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3ef200` | **CBRANCH** | `` | `(ram, 0x3ef214, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ef20c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000015, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3ef20c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3ef20c` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ef20c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3ef20c` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 8 | `0x3ef210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3ef210` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 10 | `0x3ef218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3ef218` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| chans | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| chans | UserFmtChannels | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| chans | UserFmtChannels | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ef1f4 | — |
| block_1 | BlockNode | B1 | 0x3ef214 | — |
| block_2 | BlockNode | B2 | 0x3ef204 | — |
| stmt_0 | StmtNode | assignment | 0x3ef1f8 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x1500, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ef200 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3ef200 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ef214, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ef20c | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000015, 4) | — | — |
| stmt_8 | StmtNode | load | 0x3ef20c | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ef20c | 5 |
| expr_11 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ef20c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | assignment | 0x3ef20c | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 4) (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | return | 0x3ef210 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ef210 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_20 | StmtNode | return | 0x3ef218 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ef218 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ef1f8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x1500, 4) | exact |
| 1 | 0x3ef200 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 2 | 0x3ef200 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef214, 1) |  | (ram, 0x3ef214, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x3ef20c | (unique, 0xb700, 8) = int_sext((unique, 0x10000015, 4)) | (unique, 0xb700, 8) | (unique, 0x10000015, 4) | inferred |
| 4 | 0x3ef20c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3ef20c | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 6 | 0x3ef20c | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3ef20c | (unique, 0x10000015, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000015, 4) | (unique, 0x23d00, 4) | inferred |
| 8 | 0x3ef210 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3ef210 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 10 | 0x3ef218 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3ef218 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef1f4\n0x3ef200"]
    BB1["Block 1\n0x3ef214\n0x3ef218"]
    BB2["Block 2\n0x3ef204\n0x3ef210"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ef1f4 | 0x3ef200 | 0 | 2 |
| 1 | 0x3ef214 | 0x3ef218 | 1 | 0 |
| 2 | 0x3ef204 | 0x3ef210 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef1f4\n0x3ef203"]
    BB1["Block 1\n0x3ef204\n0x3ef213"]
    BB2["Block 2\n0x3ef214\n0x3ef21b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ef1f4 | 0x3ef203 | 4 |
| 1 | 0x3ef204 | 0x3ef213 | 4 |
| 2 | 0x3ef214 | 0x3ef21b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | chans | UserFmtChannels |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c230` | — | — | INDIRECTION | No | Yes |
| `0x89d4b0` | — | — | DATA | No | Yes |
