# Function: `NvFClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c154` |
| **Signature** | `void NvFClose(NvFile * file)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x41c154` .. `0x41c18f` |

## Function Metadata

**Comment:**

nv_file.cpp:131
DWARF DIE: 23807f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c154
 * Signature: void NvFClose(NvFile * file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: AAsset_close @ 0x31c790 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: NvFile * | NvFile
 */

/* nv_file.cpp:131
   DWARF DIE: 23807f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvFClose(NvFile *file)

{
                    /* Unresolved local var: NvFileHandle * handle@[???] */
  if (*(int *)file == 1) {
    fclose(*(FILE **)((long)file + 8));
  }
  else {
    AAsset_close();
  }
  free(file);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 1 | `0x41c164` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x41c168` | **INT_ADD** | `(unique, 0x1000002f, 8)` | `(unique, 0x10000027, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x41c168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x41c168` | **CAST** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x41c168` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 6 | `0x41c16c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x41c170` | **CBRANCH** | `` | `(ram, 0x41c17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41c174` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x41c178` | **BRANCH** | `` | `(ram, 0x41c180, 1)` | Unconditional jump to target address |
| 10 | `0x41c17c` | **CALL** | `` | `(ram, 0x31c790, 8)` | Direct function call |
| 11 | `0x41c18c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x41c18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 47 | 119 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | NvFile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c154 | — |
| block_1 | BlockNode | B1 | 0x41c17c | — |
| block_2 | BlockNode | B2 | 0x41c174 | — |
| block_3 | BlockNode | B3 | 0x41c180 | — |
| stmt_0 | StmtNode | load | 0x41c164 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c164 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c168 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x10000027, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41c168 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c168 | 4 |
| expr_9 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41c168 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c16c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x41c170 | 7 |
| expr_15 | ExprNode | None (ram, 0x41c17c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x41c174 | 8 |
| expr_17 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x41c178 | 9 |
| expr_19 | ExprNode | None (ram, 0x41c180, 1) | — | — |
| stmt_20 | StmtNode | call | 0x41c17c | 10 |
| expr_21 | ExprNode | None (ram, 0x31c790, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41c18c | 11 |
| expr_23 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x41c18c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 1 | 0x41c164 | (unique, 0x1000001f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x41c168 | (unique, 0x1000002f, 8) = (unique, 0x10000027, 8) + (const, 0x8, 8) | (unique, 0x1000002f, 8) | (unique, 0x10000027, 8), (const, 0x8, 8) | exact |
| 3 | 0x41c168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x41c168 | (unique, 0x10000027, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x41c168 | (unique, 0xc200, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8) | inferred |
| 6 | 0x41c16c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x41c170 | if ((register, 0x108, 1)) goto (ram, 0x41c17c, 1) |  | (ram, 0x41c17c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x41c174 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x41c178 | branch((ram, 0x41c180, 1)) |  | (ram, 0x41c180, 1) | inferred |
| 10 | 0x41c17c | (ram, 0x31c790, 8)() |  | (ram, 0x31c790, 8) | inferred |
| 11 | 0x41c18c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x41c18c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41c154\n0x41c170"]
    BB1["Block 1\n0x41c17c\n0x41c17c"]
    BB2["Block 2\n0x41c174\n0x41c178"]
    BB3["Block 3\n0x41c180\n0x41c18c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c154 | 0x41c170 | 0 | 2 |
| 1 | 0x41c17c | 0x41c17c | 1 | 1 |
| 2 | 0x41c174 | 0x41c178 | 1 | 1 |
| 3 | 0x41c180 | 0x41c18c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x41c154\n0x41c173"]
    BB1["Block 1\n0x41c174\n0x41c17b"]
    BB2["Block 2\n0x41c17c\n0x41c17f"]
    BB3["Block 3\n0x41c180\n0x41c18f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c154 | 0x41c173 | 8 |
| 1 | 0x41c174 | 0x41c17b | 2 |
| 2 | 0x41c17c | 0x41c17f | 1 |
| 3 | 0x41c180 | 0x41c18f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | NvFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x31c790, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvFClose["NvFClose"]
    fclose_callee["fclose"]
    NvFClose -->|"call"| fclose_callee
    AAsset_close_callee["AAsset_close"]
    NvFClose -->|"call"| AAsset_close_callee
    free_callee["free"]
    NvFClose -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x41c174` | No | Yes | fclose |
| `AAsset_close` | `<EXTERNAL>` | `0x31c790` | `0x41c17c` | No | Yes | AAsset_close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41c18c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cee0` | — | — | INDIRECTION | No | Yes |
| `0x8a0ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NvFClose | — | WRITE | Yes | Yes |
