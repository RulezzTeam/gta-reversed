# Function: `psPathGetSeparator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a91c` |
| **Signature** | `RwChar psPathGetSeparator(void)` |
| **Return Type** | `typedef RwChar uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x80a91c` .. `0x80a923` |

## Function Metadata

**Comment:**

osw.cpp:481
DWARF DIE: 13509b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a91c
 * Signature: RwChar psPathGetSeparator(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:481
   DWARF DIE: 13509b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwChar psPathGetSeparator(void)

{
  return '\\';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a920` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x80a920` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a91c | — |
| stmt_0 | StmtNode | return | 0x80a920 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x80a920 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x5c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a920 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x80a920 | (register, 0x4000, 1) = copy((const, 0x5c, 1)) | (register, 0x4000, 1) | (const, 0x5c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a91c\n0x80a920"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a91c | 0x80a920 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a91c\n0x80a923"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a91c | 0x80a923 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psPathGetSeparator["psPathGetSeparator"]
    psPathGetSeparator_caller["psPathGetSeparator"]
    psPathGetSeparator_caller --> psPathGetSeparator
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psPathGetSeparator` | `—` | `0x325480` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943af0` | — | — | DATA | No | Yes |
| `0x32548c` | psPathGetSeparator | — | COMPUTED_CALL | Yes | Yes |
| `0x887d30` | — | — | INDIRECTION | No | Yes |
| `0x910b28` | — | — | DATA | No | Yes |
