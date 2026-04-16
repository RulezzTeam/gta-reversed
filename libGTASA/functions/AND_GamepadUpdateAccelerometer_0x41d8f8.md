# Function: `AND_GamepadUpdateAccelerometer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d8f8` |
| **Signature** | `void AND_GamepadUpdateAccelerometer(float x, float y, float z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x41d8f8` .. `0x41d90b` |

## Function Metadata

**Comment:**

ANDGamepad.cpp:147
DWARF DIE: 239b91
DWARF signature update mode: STORAGE
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d8f8
 * Signature: void AND_GamepadUpdateAccelerometer(float x, float y, float z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */
/* ANDGamepad.cpp:147
   DWARF DIE: 239b91
   DWARF signature update mode: STORAGE
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AND_GamepadUpdateAccelerometer(float x,float y,float z)

{
  accelerometerValues[0] = SUB164((float16)x,0);
  accelerometerValues[1] = SUB164((float16)y,0);
  accelerometerValues[2] = SUB164((float16)z,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d8f8` | **FLOAT2FLOAT** | `(register, 0x5000, 16)` | `(VARIABLE, 0x0, 4)` | P-code operation |
| 1 | `0x41d8f8` | **FLOAT2FLOAT** | `(register, 0x5020, 16)` | `(VARIABLE, 0x10, 4)` | P-code operation |
| 2 | `0x41d8f8` | **FLOAT2FLOAT** | `(register, 0x5040, 16)` | `(VARIABLE, 0x20, 4)` | P-code operation |
| 3 | `0x41d900` | **COPY** | `(ram, 0x9b4918, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4 | `0x41d900` | **COPY** | `(ram, 0x9b491c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 5 | `0x41d900` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x41d900` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x41d904` | **COPY** | `(ram, 0x9b4920, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x41d904` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x41d908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x41d908` | **COPY** | `(ram, 0x9b4918, 4)` | `(ram, 0x9b4918, 4)` | Direct copy/assignment of a value |
| 11 | `0x41d908` | **COPY** | `(ram, 0x9b491c, 4)` | `(ram, 0x9b491c, 4)` | Direct copy/assignment of a value |
| 12 | `0x41d908` | **COPY** | `(ram, 0x9b4920, 4)` | `(ram, 0x9b4920, 4)` | Direct copy/assignment of a value |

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
| x | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |
| y | (VARIABLE, 0x10, 4) | ? | — | 12 | 12 | 0 |
| z | (VARIABLE, 0x20, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| y | float | 1 |
| z | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d8f8 | — |
| stmt_0 | StmtNode | assignment | 0x41d8f8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d8f8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 16) (VARIABLE, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41d8f8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 16) (VARIABLE, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41d900 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4918, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41d900 | 4 |
| expr_9 | ExprNode | (ram, 0x9b491c, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41d900 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d900 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41d904 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4920, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41d904 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | return | 0x41d908 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41d908 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4918, 4) (ram, 0x9b4918, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41d908 | 11 |
| expr_23 | ExprNode | (ram, 0x9b491c, 4) (ram, 0x9b491c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41d908 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4920, 4) (ram, 0x9b4920, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d8f8 | (register, 0x5000, 16) = float2float((VARIABLE, 0x0, 4)) | (register, 0x5000, 16) | (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x41d8f8 | (register, 0x5020, 16) = float2float((VARIABLE, 0x10, 4)) | (register, 0x5020, 16) | (VARIABLE, 0x10, 4) | inferred |
| 2 | 0x41d8f8 | (register, 0x5040, 16) = float2float((VARIABLE, 0x20, 4)) | (register, 0x5040, 16) | (VARIABLE, 0x20, 4) | inferred |
| 3 | 0x41d900 | (ram, 0x9b4918, 4) = copy((register, 0x5000, 4)) | (ram, 0x9b4918, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x41d900 | (ram, 0x9b491c, 4) = copy((register, 0x5020, 4)) | (ram, 0x9b491c, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x41d900 | (register, 0x5000, 4) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 6 | 0x41d900 | (register, 0x5020, 4) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 7 | 0x41d904 | (ram, 0x9b4920, 4) = copy((register, 0x5040, 4)) | (ram, 0x9b4920, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x41d904 | (register, 0x5040, 4) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 9 | 0x41d908 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x41d908 | (ram, 0x9b4918, 4) = copy((ram, 0x9b4918, 4)) | (ram, 0x9b4918, 4) | (ram, 0x9b4918, 4) | inferred |
| 11 | 0x41d908 | (ram, 0x9b491c, 4) = copy((ram, 0x9b491c, 4)) | (ram, 0x9b491c, 4) | (ram, 0x9b491c, 4) | inferred |
| 12 | 0x41d908 | (ram, 0x9b4920, 4) = copy((ram, 0x9b4920, 4)) | (ram, 0x9b4920, 4) | (ram, 0x9b4920, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d8f8\n0x41d908"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d8f8 | 0x41d908 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d8f8\n0x41d90b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d8f8 | 0x41d90b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | y | float |
| parameter | z | float |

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
| `0x86cfd8` | — | — | INDIRECTION | No | Yes |
| `0x8a0fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | AND_GamepadUpdateAccelerometer | — | DATA | Yes | Yes |
