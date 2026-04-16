# Function: `NVLogFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f024` |
| **Signature** | `void NVLogFile(char * inFilePath)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x42f024` .. `0x42f06f` |

## Function Metadata

**Comment:**

nv_log.cpp:87
DWARF DIE: 24b60d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f024
 * Signature: void NVLogFile(char * inFilePath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * TYPE: char * | char
 */

/* nv_log.cpp:87
   DWARF DIE: 24b60d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NVLogFile(char *inFilePath)

{
  if (g_NVLogFile != (void *)0x0) {
    fclose(g_NVLogFile);
  }
  if (inFilePath != (char *)0x0) {
    g_NVLogFile = fopen(inFilePath,"w");
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b8498, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x42f040` | **CBRANCH** | `` | `(ram, 0x42f04c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42f048` | **CALL** | `` | `(ram, 0x330710, 8), (ram, 0x9b8498, 8)` | Direct function call |
| 3 | `0x42f048` | **INDIRECT** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42f04c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x42f04c` | **CBRANCH** | `` | `(ram, 0x42f064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x42f04c` | **MULTIEQUAL** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (ram, 0x9b8498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x42f05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 8 | `0x42f05c` | **INDIRECT** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42f05c` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x8120b5, 8)` | Direct copy/assignment of a value |
| 10 | `0x42f064` | **MULTIEQUAL** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x42f06c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x42f06c` | **COPY** | `(ram, 0x9b8498, 8)` | `(ram, 0x9b8498, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inFilePath | (register, 0x4000, 8) | ? | — | 30 | 42 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inFilePath | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f024 | — |
| block_1 | BlockNode | B1 | 0x42f044 | — |
| block_2 | BlockNode | B2 | 0x42f04c | — |
| block_3 | BlockNode | B3 | 0x42f050 | — |
| block_4 | BlockNode | B4 | 0x42f064 | — |
| stmt_0 | StmtNode | assignment | 0x42f040 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b8498, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x42f040 | 1 |
| expr_3 | ExprNode | None (ram, 0x42f04c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x42f048 | 2 |
| expr_5 | ExprNode | None (ram, 0x330710, 8), (ram, 0x9b8498, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f048 | 3 |
| expr_7 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42f04c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x42f04c | 5 |
| expr_11 | ExprNode | None (ram, 0x42f064, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f04c | 6 |
| expr_13 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (ram, 0x9b8498, 8) | — | — |
| stmt_14 | StmtNode | call | 0x42f05c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_16 | StmtNode | assignment | 0x42f05c | 8 |
| expr_17 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x42f05c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x8120b5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f064 | 10 |
| expr_21 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x42f06c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42f06c | 12 |
| expr_25 | ExprNode | (ram, 0x9b8498, 8) (ram, 0x9b8498, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f040 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b8498, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b8498, 8), (const, 0x0, 8) | inferred |
| 1 | 0x42f040 | if ((unique, 0x31600, 1)) goto (ram, 0x42f04c, 1) |  | (ram, 0x42f04c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x42f048 | (ram, 0x330710, 8)((ram, 0x9b8498, 8)) |  | (ram, 0x330710, 8), (ram, 0x9b8498, 8) | inferred |
| 3 | 0x42f048 | (ram, 0x9b8498, 8) = indirect((ram, 0x9b8498, 8), (const, 0x1d, 4)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x42f04c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x42f04c | if ((unique, 0x31600, 1)) goto (ram, 0x42f064, 1) |  | (ram, 0x42f064, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x42f04c | (ram, 0x9b8498, 8) = phi((ram, 0x9b8498, 8), (ram, 0x9b8498, 8)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (ram, 0x9b8498, 8) | inferred |
| 7 | 0x42f05c | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | inferred |
| 8 | 0x42f05c | (ram, 0x9b8498, 8) = indirect((ram, 0x9b8498, 8), (const, 0x2a, 4)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x42f05c | (unique, 0x1000001c, 8) = copy((const, 0x8120b5, 8)) | (unique, 0x1000001c, 8) | (const, 0x8120b5, 8) | inferred |
| 10 | 0x42f064 | (ram, 0x9b8498, 8) = phi((ram, 0x9b8498, 8), (register, 0x4000, 8)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x42f06c | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x42f06c | (ram, 0x9b8498, 8) = copy((ram, 0x9b8498, 8)) | (ram, 0x9b8498, 8) | (ram, 0x9b8498, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x42f024\n0x42f040"]
    BB1["Block 1\n0x42f044\n0x42f048"]
    BB2["Block 2\n0x42f04c\n0x42f04c"]
    BB3["Block 3\n0x42f050\n0x42f060"]
    BB4["Block 4\n0x42f064\n0x42f06c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f024 | 0x42f040 | 0 | 2 |
| 1 | 0x42f044 | 0x42f048 | 1 | 1 |
| 2 | 0x42f04c | 0x42f04c | 2 | 2 |
| 3 | 0x42f050 | 0x42f060 | 1 | 1 |
| 4 | 0x42f064 | 0x42f06c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x42f024\n0x42f043"]
    BB1["Block 1\n0x42f044\n0x42f04b"]
    BB2["Block 2\n0x42f04c\n0x42f04f"]
    BB3["Block 3\n0x42f050\n0x42f063"]
    BB4["Block 4\n0x42f064\n0x42f06f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f024 | 0x42f043 | 8 |
| 1 | 0x42f044 | 0x42f04b | 2 |
| 2 | 0x42f04c | 0x42f04f | 1 |
| 3 | 0x42f050 | 0x42f063 | 5 |
| 4 | 0x42f064 | 0x42f06f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inFilePath | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NVLogFile["NVLogFile"]
    fclose_callee["fclose"]
    NVLogFile -->|"call"| fclose_callee
    fopen_callee["fopen"]
    NVLogFile -->|"call"| fopen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x42f048` | No | Yes | fclose |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x42f05c` | No | Yes | fopen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d960` | — | — | INDIRECTION | No | Yes |
| `0x8a3830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NVLogFile | — | WRITE | Yes | Yes |
