# Function: `emu_InternalSkinGetVectorCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3549e0` |
| **Signature** | `GLint emu_InternalSkinGetVectorCount(void)` |
| **Return Type** | `typedef GLint int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3549e0` .. `0x3549f3` |

## Function Metadata

**Comment:**

ImplSkinning.cpp:35
DWARF DIE: 673ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3549e0
 * Signature: GLint emu_InternalSkinGetVectorCount(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplSkinning.cpp:35
   DWARF DIE: 673ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLint emu_InternalSkinGetVectorCount(void)

{
  return skin_num * 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3549ec` | **INT_MULT** | `(unique, 0x10000000, 4)` | `(ram, 0x9944a0, 4), (const, 0x3, 4)` | Integer multiplication |
| 1 | `0x3549f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3549f0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000000, 4)` | Direct copy/assignment of a value |
| 3 | `0x3549f0` | **COPY** | `(ram, 0x9944a0, 4)` | `(ram, 0x9944a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3549e0 | — |
| stmt_0 | StmtNode | assignment | 0x3549ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 4) (ram, 0x9944a0, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3549f0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3549f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (unique, 0x10000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3549f0 | 3 |
| expr_7 | ExprNode | (ram, 0x9944a0, 4) (ram, 0x9944a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3549ec | (unique, 0x10000000, 4) = int_mult((ram, 0x9944a0, 4), (const, 0x3, 4)) | (unique, 0x10000000, 4) | (ram, 0x9944a0, 4), (const, 0x3, 4) | inferred |
| 1 | 0x3549f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3549f0 | (register, 0x4000, 4) = copy((unique, 0x10000000, 4)) | (register, 0x4000, 4) | (unique, 0x10000000, 4) | inferred |
| 3 | 0x3549f0 | (ram, 0x9944a0, 4) = copy((ram, 0x9944a0, 4)) | (ram, 0x9944a0, 4) | (ram, 0x9944a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549e0\n0x3549f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3549e0 | 0x3549f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549e0\n0x3549f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3549e0 | 0x3549f3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_InternalSkinGetVectorCount["emu_InternalSkinGetVectorCount"]
    emu_InternalSkinGetVectorCount_caller["emu_InternalSkinGetVectorCount"]
    emu_InternalSkinGetVectorCount_caller --> emu_InternalSkinGetVectorCount
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_InternalSkinGetVectorCount` | `—` | `0x32a6d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946418` | — | — | DATA | No | Yes |
| `0x32a6dc` | emu_InternalSkinGetVectorCount | — | COMPUTED_CALL | Yes | Yes |
| `0x8679d8` | — | — | INDIRECTION | No | Yes |
| `0x88b308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | emu_InternalSkinGetVectorCount | — | DATA | Yes | Yes |
