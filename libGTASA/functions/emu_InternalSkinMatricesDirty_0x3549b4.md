# Function: `emu_InternalSkinMatricesDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3549b4` |
| **Signature** | `bool emu_InternalSkinMatricesDirty(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3549b4` .. `0x3549c3` |

## Function Metadata

**Comment:**

ImplSkinning.cpp:23
DWARF DIE: 67397
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3549b4
 * Signature: bool emu_InternalSkinMatricesDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplSkinning.cpp:23
   DWARF DIE: 67397
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool emu_InternalSkinMatricesDirty(void)

{
  return skin_dirty;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3549c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x3549c0` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x9944a4, 1)` | Direct copy/assignment of a value |
| 2 | `0x3549c0` | **COPY** | `(ram, 0x9944a4, 1)` | `(ram, 0x9944a4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3549b4 | — |
| stmt_0 | StmtNode | return | 0x3549c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3549c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x9944a4, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3549c0 | 2 |
| expr_5 | ExprNode | (ram, 0x9944a4, 1) (ram, 0x9944a4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3549c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3549c0 | (register, 0x4000, 1) = copy((ram, 0x9944a4, 1)) | (register, 0x4000, 1) | (ram, 0x9944a4, 1) | inferred |
| 2 | 0x3549c0 | (ram, 0x9944a4, 1) = copy((ram, 0x9944a4, 1)) | (ram, 0x9944a4, 1) | (ram, 0x9944a4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549b4\n0x3549c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3549b4 | 0x3549c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549b4\n0x3549c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3549b4 | 0x3549c3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_InternalSkinMatricesDirty["emu_InternalSkinMatricesDirty"]
    emu_InternalSkinMatricesDirty_caller["emu_InternalSkinMatricesDirty"]
    emu_InternalSkinMatricesDirty_caller --> emu_InternalSkinMatricesDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_InternalSkinMatricesDirty` | `—` | `0x3208c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941510` | — | — | DATA | No | Yes |
| `0x3208cc` | emu_InternalSkinMatricesDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x8679c0` | — | — | INDIRECTION | No | Yes |
| `0x88b2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | emu_InternalSkinMatricesDirty | — | DATA | Yes | Yes |
