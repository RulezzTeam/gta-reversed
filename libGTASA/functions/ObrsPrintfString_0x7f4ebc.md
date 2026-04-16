# Function: `ObrsPrintfString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4ebc` |
| **Signature** | `void ObrsPrintfString(char * pString, short X, short Y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7f4ebc` .. `0x7f4ebf` |

## Function Metadata

**Comment:**

handy.cpp:99
DWARF DIE: 12cb3b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f4ebc
 * Signature: void ObrsPrintfString(char * pString, short X, short Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: short | short
 */

/* handy.cpp:99
   DWARF DIE: 12cb3b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ObrsPrintfString(char *pString,short X,short Y)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f4ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | — | — | — |
| Y | (register, 0x4010, 2) | ? | — | — | — | — |
| X | (register, 0x4008, 2) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |
| Y | short | 1 |
| X | short | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f4ebc | — |
| stmt_0 | StmtNode | return | 0x7f4ebc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f4ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ebc\n0x7f4ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4ebc | 0x7f4ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4ebc\n0x7f4ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f4ebc | 0x7f4ebf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |
| parameter | Y | short |
| parameter | X | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887160` | — | — | INDIRECTION | No | Yes |
| `0x90dba8` | — | — | DATA | No | Yes |
