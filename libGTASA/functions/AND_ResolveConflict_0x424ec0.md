# Function: `AND_ResolveConflict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424ec0` |
| **Signature** | `void AND_ResolveConflict(uchar * latestbuffer, int latestsize, uchar * conflictbuffer, int conflictsize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x424ec0` .. `0x424ec3` |

## Function Metadata

**Comment:**

ANDGameService.cpp:472
DWARF DIE: 241d36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424ec0
 * Signature: void AND_ResolveConflict(uchar * latestbuffer, int latestsize, uchar * conflictbuffer, int conflictsize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* ANDGameService.cpp:472
   DWARF DIE: 241d36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AND_ResolveConflict(uchar *latestbuffer,int latestsize,uchar *conflictbuffer,int conflictsize)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| latestbuffer | (register, 0x4000, 8) | ? | — | — | — | — |
| latestsize | (register, 0x4008, 4) | ? | — | — | — | — |
| conflictbuffer | (register, 0x4010, 8) | ? | — | — | — | — |
| conflictsize | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| latestbuffer | uchar * | 1 |
| latestsize | int | 1 |
| conflictbuffer | uchar * | 1 |
| conflictsize | int | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424ec0 | — |
| stmt_0 | StmtNode | return | 0x424ec0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424ec0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424ec0\n0x424ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424ec0 | 0x424ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x424ec0\n0x424ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424ec0 | 0x424ec3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | latestbuffer | uchar * |
| parameter | latestsize | int |
| parameter | conflictbuffer | uchar * |
| parameter | conflictsize | int |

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
| `0x86d5d8` | — | — | INDIRECTION | No | Yes |
| `0x8a2878` | — | — | DATA | No | Yes |
