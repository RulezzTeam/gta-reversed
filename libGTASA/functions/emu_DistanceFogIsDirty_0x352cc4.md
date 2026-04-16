# Function: `emu_DistanceFogIsDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352cc4` |
| **Signature** | `GLboolean emu_DistanceFogIsDirty(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x352cc4` .. `0x352cd3` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:129
DWARF DIE: 5bd6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352cc4
 * Signature: GLboolean emu_DistanceFogIsDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:129
   DWARF DIE: 5bd6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLboolean emu_DistanceFogIsDirty(void)

{
  return emu_fogdirty;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x352cd0` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x9521d0, 1)` | Direct copy/assignment of a value |
| 2 | `0x352cd0` | **COPY** | `(ram, 0x9521d0, 1)` | `(ram, 0x9521d0, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x352cc4 | — |
| stmt_0 | StmtNode | return | 0x352cd0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x352cd0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x9521d0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x352cd0 | 2 |
| expr_5 | ExprNode | (ram, 0x9521d0, 1) (ram, 0x9521d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352cd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x352cd0 | (register, 0x4000, 1) = copy((ram, 0x9521d0, 1)) | (register, 0x4000, 1) | (ram, 0x9521d0, 1) | inferred |
| 2 | 0x352cd0 | (ram, 0x9521d0, 1) = copy((ram, 0x9521d0, 1)) | (ram, 0x9521d0, 1) | (ram, 0x9521d0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352cc4\n0x352cd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352cc4 | 0x352cd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352cc4\n0x352cd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352cc4 | 0x352cd3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogIsDirty["emu_DistanceFogIsDirty"]
    emu_DistanceFogIsDirty_caller["emu_DistanceFogIsDirty"]
    emu_DistanceFogIsDirty_caller --> emu_DistanceFogIsDirty
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DistanceFogIsDirty` | `—` | `0x320e10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417b8` | — | — | DATA | No | Yes |
| `0x320e1c` | emu_DistanceFogIsDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x8678f8` | — | — | INDIRECTION | No | Yes |
| `0x88af98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_DistanceFogIsDirty | — | DATA | Yes | Yes |
