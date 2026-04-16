# Function: `GetRegisteredShaderCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354990` |
| **Signature** | `int GetRegisteredShaderCount(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x354990` .. `0x35499f` |

## Function Metadata

**Comment:**

ImplShaderCache.cpp:100
DWARF DIE: 64a82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354990
 * Signature: int GetRegisteredShaderCount(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplShaderCache.cpp:100
   DWARF DIE: 64a82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GetRegisteredShaderCount(void)

{
  return curNumShaders;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35499c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x35499c` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |
| 2 | `0x35499c` | **COPY** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354990 | — |
| stmt_0 | StmtNode | return | 0x35499c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35499c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x992c9c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35499c | 2 |
| expr_5 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35499c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x35499c | (register, 0x4000, 4) = copy((ram, 0x992c9c, 4)) | (register, 0x4000, 4) | (ram, 0x992c9c, 4) | inferred |
| 2 | 0x35499c | (ram, 0x992c9c, 4) = copy((ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354990\n0x35499c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354990 | 0x35499c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354990\n0x35499f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354990 | 0x35499f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8679a8` | — | — | INDIRECTION | No | Yes |
| `0x88b278` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | GetRegisteredShaderCount | — | DATA | Yes | Yes |
