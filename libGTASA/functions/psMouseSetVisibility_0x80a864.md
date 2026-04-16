# Function: `psMouseSetVisibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a864` |
| **Signature** | `void psMouseSetVisibility(RwBool visible)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x80a864` .. `0x80a867` |

## Function Metadata

**Comment:**

osw.cpp:417
DWARF DIE: 1350911
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a864
 * Signature: void psMouseSetVisibility(RwBool visible)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* osw.cpp:417
   DWARF DIE: 1350911
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void psMouseSetVisibility(RwBool visible)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| visible | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| visible | typedef RwBool RwInt32 | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a864 | — |
| stmt_0 | StmtNode | return | 0x80a864 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a864 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a864\n0x80a864"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a864 | 0x80a864 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a864\n0x80a867"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a864 | 0x80a867 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | visible | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    psMouseSetVisibility["psMouseSetVisibility"]
    psMouseSetVisibility_caller["psMouseSetVisibility"]
    psMouseSetVisibility_caller --> psMouseSetVisibility
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psMouseSetVisibility` | `—` | `0x324ff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438a8` | — | — | DATA | No | Yes |
| `0x324ffc` | psMouseSetVisibility | — | COMPUTED_CALL | Yes | Yes |
| `0x887d18` | — | — | INDIRECTION | No | Yes |
| `0x910ad8` | — | — | DATA | No | Yes |
