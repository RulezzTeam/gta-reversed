# Function: `psDebugMessageHandler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a940` |
| **Signature** | `void psDebugMessageHandler(RwDebugType type, RwChar * str)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x80a940` .. `0x80a943` |

## Function Metadata

**Comment:**

osw.cpp:528
DWARF DIE: 1350a0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a940
 * Signature: void psDebugMessageHandler(RwDebugType type, RwChar * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwChar * | RwChar
 * TYPE: RwDebugType | RwDebugType
 */

/* osw.cpp:528
   DWARF DIE: 1350a0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void psDebugMessageHandler(RwDebugType type,RwChar *str)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a940` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| str | (register, 0x4008, 8) | ? | — | — | — | — |
| type | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| str | RwChar * | 1 |
| type | RwDebugType | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a940 | — |
| stmt_0 | StmtNode | return | 0x80a940 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a940 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a940\n0x80a940"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a940 | 0x80a940 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a940\n0x80a943"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a940 | 0x80a943 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | str | RwChar * |
| parameter | type | RwDebugType |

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
| `0x887d50` | — | — | INDIRECTION | No | Yes |
| `0x910b88` | — | — | DATA | No | Yes |
