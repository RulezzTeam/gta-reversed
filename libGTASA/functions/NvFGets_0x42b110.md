# Function: `NvFGets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b110` |
| **Signature** | `char * NvFGets(char * s, int size, NvFile * stream)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x42b110` .. `0x42b127` |

## Function Metadata

**Comment:**

nv_file.cpp:150
DWARF DIE: 24a091
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42b110
 * Signature: char * NvFGets(char * s, int size, NvFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fgets @ 0x31bc10 | <EXTERNAL>
 * CALLEE: NvAPKGets @ 0x42773c | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: NvFile * | NvFile
 */

/* nv_file.cpp:150
   DWARF DIE: 24a091
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * NvFGets(char *s,int size,NvFile *stream)

{
  char *pcVar1;
  
                    /* Unresolved local var: NvFileHandle * handle@[DW_OP_reg2(x2)] */
  if (*(int *)stream == 1) {
    pcVar1 = fgets(s,size,*(FILE **)((long)stream + 8));
    return pcVar1;
  }
  pcVar1 = NvAPKGets(s,size,*(FILE **)((long)stream + 8));
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42b110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 1 | `0x42b110` | **CAST** | `(unique, 0x10000017, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 2 | `0x42b114` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x42b114` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x42b114` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 5 | `0x42b114` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 6 | `0x42b118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x42b11c` | **CBRANCH** | `` | `(ram, 0x42b124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x42b120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 9 | `0x42b120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x42b124` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x42773c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 11 | `0x42b124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 17 | 19 | 2 |
| size | (register, 0x4008, 4) | ? | — | 17 | 19 | 2 |
| stream | (register, 0x4010, 8) | ? | — | 58 | 59 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 17 | 18 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | char * | 1 |
| size | int | 1 |
| stream | NvFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| s | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42b110 | — |
| block_1 | BlockNode | B1 | 0x42b124 | — |
| block_2 | BlockNode | B2 | 0x42b120 | — |
| stmt_0 | StmtNode | load | 0x42b110 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42b110 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42b114 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x42b114 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42b114 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4010, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42b114 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42b118 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x42b11c | 7 |
| expr_15 | ExprNode | None (ram, 0x42b124, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x42b120 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | return | 0x42b120 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x42b124 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x42773c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | return | 0x42b124 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42b110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 1 | 0x42b110 | (unique, 0x10000017, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000017, 8) | (register, 0x4010, 8) | inferred |
| 2 | 0x42b114 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (const, 0x8, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x8, 8) | exact |
| 3 | 0x42b114 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x42b114 | (unique, 0x1000001f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000001f, 8) | (register, 0x4010, 8) | inferred |
| 5 | 0x42b114 | (unique, 0xc200, 8) = cast((unique, 0x10000027, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8) | inferred |
| 6 | 0x42b118 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x42b11c | if ((register, 0x108, 1)) goto (ram, 0x42b124, 1) |  | (ram, 0x42b124, 1), (register, 0x108, 1) | inferred |
| 8 | 0x42b120 | (register, 0x4000, 8) = (ram, 0x31bc10, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31bc10, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 9 | 0x42b120 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x42b124 | (register, 0x4000, 8) = (ram, 0x42773c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x42773c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 11 | 0x42b124 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42b110\n0x42b11c"]
    BB1["Block 1\n0x42b124\n0x42b124"]
    BB2["Block 2\n0x42b120\n0x42b120"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42b110 | 0x42b11c | 0 | 2 |
| 1 | 0x42b124 | 0x42b124 | 1 | 0 |
| 2 | 0x42b120 | 0x42b120 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42b110\n0x42b11f"]
    BB1["Block 1\n0x42b120\n0x42b123"]
    BB2["Block 2\n0x42b124\n0x42b127"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42b110 | 0x42b11f | 4 |
| 1 | 0x42b120 | 0x42b123 | 1 |
| 2 | 0x42b124 | 0x42b127 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | char * |
| parameter | size | int |
| parameter | stream | NvFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bc10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x42773c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvFGets["NvFGets"]
    fgets_callee["fgets"]
    NvFGets -->|"call"| fgets_callee
    NvAPKGets_callee["NvAPKGets"]
    NvFGets -->|"call"| NvAPKGets_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fgets` | `<EXTERNAL>` | `0x31bc10` | `0x42b120` | No | Yes | fgets |
| `NvAPKGets` | `—` | `0x42773c` | `0x42b124` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d8c8` | — | — | INDIRECTION | No | Yes |
| `0x8a3560` | — | — | DATA | No | Yes |
