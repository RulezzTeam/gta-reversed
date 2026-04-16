# Function: `TxdStoreLoadCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8c70` |
| **Signature** | `RwTexture * TxdStoreLoadCB(char * pTexname, char * pMaskName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x7f8c70` .. `0x7f8c77` |

## Function Metadata

**Comment:**

TxdStore.cpp:613
DWARF DIE: 12e5555
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8c70
 * Signature: RwTexture * TxdStoreLoadCB(char * pTexname, char * pMaskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 */

/* TxdStore.cpp:613
   DWARF DIE: 12e5555
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * TxdStoreLoadCB(char *pTexname,char *pMaskName)

{
  return (RwTexture *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8c70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7f8c74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTexname | (register, 0x4000, 8) | ? | — | — | — | — |
| pMaskName | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexname | char * | 1 |
| pMaskName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTexname | char * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8c70 | — |
| stmt_0 | StmtNode | assignment | 0x7f8c70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x7f8c74 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8c70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7f8c74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8c70\n0x7f8c74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8c70 | 0x7f8c74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8c70\n0x7f8c77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8c70 | 0x7f8c77 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexname | char * |
| parameter | pMaskName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ce40` | — | — | DATA | No | Yes |
| `0x887600` | — | — | INDIRECTION | No | Yes |
| `0x90ecf8` | — | — | DATA | No | Yes |
| `0x7f8a54` | CTxdStore::Initialise | CTxdStore | PARAM | No | Yes |
