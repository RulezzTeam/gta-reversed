# Function: `LIB_PointerSetDoubleClickDelay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427090` |
| **Signature** | `void LIB_PointerSetDoubleClickDelay(float seconds)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x427090` .. `0x4270ab` |

## Function Metadata

**Comment:**

LIBInput.cpp:360
DWARF DIE: 244d45
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427090
 * Signature: void LIB_PointerSetDoubleClickDelay(float seconds)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* LIBInput.cpp:360
   DWARF DIE: 244d45
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LIB_PointerSetDoubleClickDelay(float seconds)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  pointers[0].doubleClickDelay = SUB164((float16)seconds,0);
  pointers[1].doubleClickDelay = pointers[0].doubleClickDelay;
  pointers[2].doubleClickDelay = pointers[0].doubleClickDelay;
  pointers[3].doubleClickDelay = pointers[0].doubleClickDelay;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427090` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x427098` | **COPY** | `(ram, 0x9b5060, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2 | `0x427098` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x42709c` | **COPY** | `(ram, 0x9b50d8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4270a0` | **COPY** | `(ram, 0x9b5150, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4270a4` | **COPY** | `(ram, 0x9b51c8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6 | `0x4270a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4270a8` | **COPY** | `(ram, 0x9b5060, 4)` | `(ram, 0x9b5060, 4)` | Direct copy/assignment of a value |
| 8 | `0x4270a8` | **COPY** | `(ram, 0x9b50d8, 4)` | `(ram, 0x9b50d8, 4)` | Direct copy/assignment of a value |
| 9 | `0x4270a8` | **COPY** | `(ram, 0x9b5150, 4)` | `(ram, 0x9b5150, 4)` | Direct copy/assignment of a value |
| 10 | `0x4270a8` | **COPY** | `(ram, 0x9b51c8, 4)` | `(ram, 0x9b51c8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| seconds | (VARIABLE, 0x0, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| seconds | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427090 | — |
| stmt_0 | StmtNode | assignment | 0x427090 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x427098 | 1 |
| expr_3 | ExprNode | (ram, 0x9b5060, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x427098 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42709c | 3 |
| expr_7 | ExprNode | (ram, 0x9b50d8, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4270a0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b5150, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4270a4 | 5 |
| expr_11 | ExprNode | (ram, 0x9b51c8, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | return | 0x4270a8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4270a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9b5060, 4) (ram, 0x9b5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4270a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b50d8, 4) (ram, 0x9b50d8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4270a8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b5150, 4) (ram, 0x9b5150, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4270a8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b51c8, 4) (ram, 0x9b51c8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427090 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x427098 | (ram, 0x9b5060, 4) = copy((register, 0x5000, 4)) | (ram, 0x9b5060, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x427098 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x42709c | (ram, 0x9b50d8, 4) = copy((register, 0x5000, 4)) | (ram, 0x9b50d8, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x4270a0 | (ram, 0x9b5150, 4) = copy((register, 0x5000, 4)) | (ram, 0x9b5150, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x4270a4 | (ram, 0x9b51c8, 4) = copy((register, 0x5000, 4)) | (ram, 0x9b51c8, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x4270a8 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4270a8 | (ram, 0x9b5060, 4) = copy((ram, 0x9b5060, 4)) | (ram, 0x9b5060, 4) | (ram, 0x9b5060, 4) | inferred |
| 8 | 0x4270a8 | (ram, 0x9b50d8, 4) = copy((ram, 0x9b50d8, 4)) | (ram, 0x9b50d8, 4) | (ram, 0x9b50d8, 4) | inferred |
| 9 | 0x4270a8 | (ram, 0x9b5150, 4) = copy((ram, 0x9b5150, 4)) | (ram, 0x9b5150, 4) | (ram, 0x9b5150, 4) | inferred |
| 10 | 0x4270a8 | (ram, 0x9b51c8, 4) = copy((ram, 0x9b51c8, 4)) | (ram, 0x9b51c8, 4) | (ram, 0x9b51c8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427090\n0x4270a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427090 | 0x4270a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427090\n0x4270ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427090 | 0x4270ab | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | seconds | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d730` | — | — | INDIRECTION | No | Yes |
| `0x8a2ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | LIB_PointerSetDoubleClickDelay | — | DATA | Yes | Yes |
