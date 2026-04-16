# Function: `ResetBlend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3406e8` |
| **Signature** | `void ResetBlend(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3406e8` .. `0x3406fb` |

## Function Metadata

**Comment:**

barstate.cpp:468
DWARF DIE: 1d54d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3406e8
 * Signature: void ResetBlend(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:468
   DWARF DIE: 1d54d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ResetBlend(void)

{
  RenderState.srcBlend = rwBLENDZERO;
  RenderState.destBlend = rwBLENDZERO;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3406f4` | **PIECE** | `(ram, 0x990154, 8)` | `(ram, 0x990158, 4), (ram, 0x990154, 4)` | Concatenate two values into a larger one |
| 1 | `0x3406f4` | **COPY** | `(ram, 0x990154, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2 | `0x3406f4` | **COPY** | `(ram, 0x990158, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x3406f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x3406f8` | **COPY** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3406e8 | — |
| stmt_0 | StmtNode | assignment | 0x3406f4 | 0 |
| expr_1 | ExprNode | (ram, 0x990154, 8) (ram, 0x990158, 4), (ram, 0x990154, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3406f4 | 1 |
| expr_3 | ExprNode | (ram, 0x990154, 4) (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3406f4 | 2 |
| expr_5 | ExprNode | (ram, 0x990158, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | return | 0x3406f8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3406f8 | 4 |
| expr_9 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3406f4 | (ram, 0x990154, 8) = piece((ram, 0x990158, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 8) | (ram, 0x990158, 4), (ram, 0x990154, 4) | inferred |
| 1 | 0x3406f4 | (ram, 0x990154, 4) = copy((const, 0x1, 4)) | (ram, 0x990154, 4) | (const, 0x1, 4) | inferred |
| 2 | 0x3406f4 | (ram, 0x990158, 4) = copy((const, 0x1, 4)) | (ram, 0x990158, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x3406f8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x3406f8 | (ram, 0x990154, 8) = copy((ram, 0x990154, 8)) | (ram, 0x990154, 8) | (ram, 0x990154, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3406e8\n0x3406f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3406e8 | 0x3406f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3406e8\n0x3406fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3406e8 | 0x3406fb | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetBlend["ResetBlend"]
    ResetBlend_caller["ResetBlend"]
    ResetBlend_caller --> ResetBlend
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetBlend` | `—` | `0x320b00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941630` | — | — | DATA | No | Yes |
| `0x320b0c` | ResetBlend | — | COMPUTED_CALL | Yes | Yes |
| `0x866fd0` | — | — | INDIRECTION | No | Yes |
| `0x888900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | ResetBlend | — | DATA | Yes | Yes |
