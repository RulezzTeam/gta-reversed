# Function: `emu_InternalSkinGetMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3549d4` |
| **Signature** | `GLfloat * emu_InternalSkinGetMatrices(void)` |
| **Return Type** | `GLfloat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3549d4` .. `0x3549df` |

## Function Metadata

**Comment:**

ImplSkinning.cpp:31
DWARF DIE: 673cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3549d4
 * Signature: GLfloat * emu_InternalSkinGetMatrices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplSkinning.cpp:31
   DWARF DIE: 673cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat * emu_InternalSkinGetMatrices(void)

{
  return skin_map[0];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3549d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x992ca0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3549dc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000000, 8)` | Return from current function |
| 2 | `0x3549dc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3549d4 | — |
| stmt_0 | StmtNode | assignment | 0x3549d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x992ca0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3549dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3549dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3549d8 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x992ca0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x992ca0, 8) | inferred |
| 1 | 0x3549dc | return (unique, 0x10000000, 8) |  | (const, 0x0, 8), (unique, 0x10000000, 8) | inferred |
| 2 | 0x3549dc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549d4\n0x3549dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3549d4 | 0x3549dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3549d4\n0x3549df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3549d4 | 0x3549df | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000000 |

## Call Graph

```mermaid
flowchart LR
    emu_InternalSkinGetMatrices["emu_InternalSkinGetMatrices"]
    emu_InternalSkinGetMatrices_caller["emu_InternalSkinGetMatrices"]
    emu_InternalSkinGetMatrices_caller --> emu_InternalSkinGetMatrices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_InternalSkinGetMatrices` | `—` | `0x31ece0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940720` | — | — | DATA | No | Yes |
| `0x31ecec` | emu_InternalSkinGetMatrices | — | COMPUTED_CALL | Yes | Yes |
| `0x8679d0` | — | — | INDIRECTION | No | Yes |
| `0x88b2f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_InternalSkinGetMatrices | — | DATA | Yes | Yes |
