# Function: `_rpSkinGetAlignedMatrixCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d3ec` |
| **Signature** | `RwMatrix * _rpSkinGetAlignedMatrixCache(void)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x35d3ec` .. `0x35d3fb` |

## Function Metadata

**Comment:**

rpskin.cpp:1296
DWARF DIE: 92e1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d3ec
 * Signature: RwMatrix * _rpSkinGetAlignedMatrixCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* rpskin.cpp:1296
   DWARF DIE: 92e1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMatrix * _rpSkinGetAlignedMatrixCache(void)

{
  return _rpSkinGlobals.matrixCache.aligned;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d3f4` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x35d3f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x35d3f8` | **COPY** | `(ram, 0x9947a8, 8)` | `(ram, 0x9947a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d3ec | — |
| stmt_0 | StmtNode | assignment | 0x35d3f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x9947a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x35d3f8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35d3f8 | 2 |
| expr_5 | ExprNode | (ram, 0x9947a8, 8) (ram, 0x9947a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d3f4 | (register, 0x4000, 8) = copy((ram, 0x9947a8, 8)) | (register, 0x4000, 8) | (ram, 0x9947a8, 8) | inferred |
| 1 | 0x35d3f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x35d3f8 | (ram, 0x9947a8, 8) = copy((ram, 0x9947a8, 8)) | (ram, 0x9947a8, 8) | (ram, 0x9947a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35d3ec\n0x35d3f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d3ec | 0x35d3f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35d3ec\n0x35d3fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d3ec | 0x35d3fb | 4 |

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
| `0x867fb8` | — | — | INDIRECTION | No | Yes |
| `0x88ca20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | _rpSkinGetAlignedMatrixCache | — | DATA | Yes | Yes |
