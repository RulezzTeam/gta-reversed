# Function: `RwIm2DGetNearScreenZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d640` |
| **Signature** | `RwReal RwIm2DGetNearScreenZ(void)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d640` .. `0x37d653` |

## Function Metadata

**Comment:**

baimmedi.cpp:169
DWARF DIE: 129187
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d640
 * Signature: RwReal RwIm2DGetNearScreenZ(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baimmedi.cpp:169
   DWARF DIE: 129187
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal RwIm2DGetNearScreenZ(void)

{
  return *(RwReal *)((long)RwEngineInstance + 0x28);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d64c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x28, 8)` | Integer addition |
| 1 | `0x37d64c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x37d64c` | **CAST** | `(unique, 0x10000000, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37d64c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x37d650` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 5 | `0x37d650` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d640 | — |
| stmt_0 | StmtNode | assignment | 0x37d64c | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d64c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d64c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d64c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | return | 0x37d650 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d650 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d64c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x28, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x28, 8) | exact |
| 1 | 0x37d64c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x37d64c | (unique, 0x10000000, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000000, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37d64c | (unique, 0xc000, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x37d650 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 5 | 0x37d650 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d640\n0x37d650"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d640 | 0x37d650 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d640\n0x37d653"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d640 | 0x37d653 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm2DGetNearScreenZ["RwIm2DGetNearScreenZ"]
    RwIm2DGetNearScreenZ_caller["RwIm2DGetNearScreenZ"]
    RwIm2DGetNearScreenZ_caller --> RwIm2DGetNearScreenZ
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941230` | — | — | DATA | No | Yes |
| `0x32030c` | RwIm2DGetNearScreenZ | — | COMPUTED_CALL | Yes | Yes |
| `0x869330` | — | — | INDIRECTION | No | Yes |
| `0x891698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwIm2DGetNearScreenZ | — | DATA | Yes | Yes |
