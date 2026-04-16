# Function: `RwTextureGetMipmapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373b6c` |
| **Signature** | `RwBool RwTextureGetMipmapping(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x373b6c` .. `0x373b8b` |

## Function Metadata

**Comment:**

batextur.cpp:1427
DWARF DIE: f2014
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373b6c
 * Signature: RwBool RwTextureGetMipmapping(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* batextur.cpp:1427
   DWARF DIE: f2014
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RwTextureGetMipmapping(void)

{
  return *(RwBool *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x38);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373b78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373b84` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x373b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x373b84` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 4 | `0x373b84` | **CAST** | `(unique, 0x10000008, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x373b84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x373b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x373b88` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 8 | `0x373b88` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 9 | `0x373b88` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373b6c | — |
| stmt_0 | StmtNode | assignment | 0x373b78 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373b84 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x373b84 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373b84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373b84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373b84 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | return | 0x373b88 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x373b88 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x373b88 | 8 |
| expr_17 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x373b88 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373b78 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373b84 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (unique, 0x10000000, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x373b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x373b84 | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 4 | 0x373b84 | (unique, 0x10000008, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000008, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x373b84 | (unique, 0xc000, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x373b88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x373b88 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x373b88 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 9 | 0x373b88 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373b6c\n0x373b88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373b6c | 0x373b88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x373b6c\n0x373b8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373b6c | 0x373b8b | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureGetMipmapping["RwTextureGetMipmapping"]
    RwTextureGetMipmapping_caller["RwTextureGetMipmapping"]
    RwTextureGetMipmapping_caller --> RwTextureGetMipmapping
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureGetMipmapping` | `—` | `0x323b10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e38` | — | — | DATA | No | Yes |
| `0x323b1c` | RwTextureGetMipmapping | — | COMPUTED_CALL | Yes | Yes |
| `0x868d58` | — | — | INDIRECTION | No | Yes |
| `0x88ffc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RwTextureGetMipmapping | — | DATA | Yes | Yes |
