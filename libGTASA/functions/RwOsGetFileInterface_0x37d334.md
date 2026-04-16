# Function: `RwOsGetFileInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d334` |
| **Signature** | `RwFileFunctions * RwOsGetFileInterface(void)` |
| **Return Type** | `RwFileFunctions *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d334` .. `0x37d347` |

## Function Metadata

**Comment:**

bafsys.cpp:97
DWARF DIE: 12660d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d334
 * Signature: RwFileFunctions * RwOsGetFileInterface(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bafsys.cpp:97
   DWARF DIE: 12660d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwFileFunctions * RwOsGetFileInterface(void)

{
  return (RwFileFunctions *)((long)RwEngineInstance + 0x178);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d340` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x178, 8)` | Integer addition |
| 1 | `0x37d340` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2 | `0x37d340` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d340` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x37d344` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 5 | `0x37d344` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d334 | — |
| stmt_0 | StmtNode | assignment | 0x37d340 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x178, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d340 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d340 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d340 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x37d344 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d344 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d340 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x178, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x178, 8) | exact |
| 1 | 0x37d340 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 2 | 0x37d340 | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d340 | (unique, 0x23700, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x23700, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x37d344 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x37d344 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d334\n0x37d344"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d334 | 0x37d344 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d334\n0x37d347"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d334 | 0x37d347 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwOsGetFileInterface["RwOsGetFileInterface"]
    RwOsGetFileInterface_caller["RwOsGetFileInterface"]
    RwOsGetFileInterface_caller --> RwOsGetFileInterface
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwOsGetFileInterface` | `—` | `0x31ea00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9405b0` | — | — | DATA | No | Yes |
| `0x31ea0c` | RwOsGetFileInterface | — | COMPUTED_CALL | Yes | Yes |
| `0x8692c0` | — | — | INDIRECTION | No | Yes |
| `0x891508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwOsGetFileInterface | — | DATA | Yes | Yes |
