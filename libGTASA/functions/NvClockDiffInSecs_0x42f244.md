# Function: `NvClockDiffInSecs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f244` |
| **Signature** | `GLfloat NvClockDiffInSecs(longlong newTime, longlong oldTime)` |
| **Return Type** | `typedef GLfloat khronos_float_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x42f244` .. `0x42f25b` |

## Function Metadata

**Comment:**

nv_math.cpp:40
DWARF DIE: 24b6e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f244
 * Signature: GLfloat NvClockDiffInSecs(longlong newTime, longlong oldTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: longlong | longlong
 */

/* nv_math.cpp:40
   DWARF DIE: 24b6e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat NvClockDiffInSecs(longlong newTime,longlong oldTime)

{
                    /* Unresolved local var: longlong diffTime@[???] */
  return (float)(newTime - oldTime) / (float)0x4e6e6b28;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f24c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer subtraction |
| 1 | `0x42f250` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 8)` | P-code operation |
| 2 | `0x42f254` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000008, 4)` | Floating-point division |
| 3 | `0x42f254` | **CAST** | `(unique, 0x10000008, 4)` | `(const, 0x4e6e6b28, 4)` | Type cast without changing bit representation |
| 4 | `0x42f258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| newTime | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |
| oldTime | (register, 0x4008, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newTime | longlong | 1 |
| oldTime | longlong | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f244 | — |
| stmt_0 | StmtNode | assignment | 0x42f24c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42f250 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f254 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x10000008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f254 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 4) (const, 0x4e6e6b28, 4) | — | — |
| stmt_8 | StmtNode | return | 0x42f258 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f24c | (register, 0x4040, 8) = (register, 0x4000, 8) - (register, 0x4008, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 1 | 0x42f250 | (register, 0x5020, 4) = int2float((register, 0x4040, 8)) | (register, 0x5020, 4) | (register, 0x4040, 8) | inferred |
| 2 | 0x42f254 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (unique, 0x10000008, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x10000008, 4) | inferred |
| 3 | 0x42f254 | (unique, 0x10000008, 4) = cast((const, 0x4e6e6b28, 4)) | (unique, 0x10000008, 4) | (const, 0x4e6e6b28, 4) | inferred |
| 4 | 0x42f258 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f244\n0x42f258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f244 | 0x42f258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42f244\n0x42f25b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f244 | 0x42f25b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newTime | longlong |
| parameter | oldTime | longlong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d988` | — | — | INDIRECTION | No | Yes |
| `0x8a38c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x837000` | — | NvClockDiffInSecs | — | DATA | Yes | Yes |
