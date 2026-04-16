# Function: `RxNodeDefinitionGetOpenGLWorldSectorAllInOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cbfb8` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLWorldSectorAllInOne(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3cbfb8` .. `0x3cbfc3` |

## Function Metadata

**Comment:**

nodeOpenGLWorldSectorAllInOne.cpp:71
DWARF DIE: 1de891
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cbfb8
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLWorldSectorAllInOne(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nodeOpenGLWorldSectorAllInOne.cpp:71
   DWARF DIE: 1de891
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxNodeDefinition * RxNodeDefinitionGetOpenGLWorldSectorAllInOne(void)

{
  return &RxNodeDefinitionGetOpenGLWorldSectorAllInOne::nodeOpenGLWorldSectorAllInOneCSL;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cbfbc` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x95c080, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3cbfc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cbfb8 | — |
| stmt_0 | StmtNode | assignment | 0x3cbfbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x95c080, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3cbfc0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cbfbc | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x95c080, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x95c080, 8) | inferred |
| 1 | 0x3cbfc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbfb8\n0x3cbfc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cbfb8 | 0x3cbfc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbfb8\n0x3cbfc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cbfb8 | 0x3cbfc3 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne_caller["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne_caller --> RxNodeDefinitionGetOpenGLWorldSectorAllInOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxNodeDefinitionGetOpenGLWorldSectorAllInOne` | `—` | `0x330fc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949890` | — | — | DATA | No | Yes |
| `0x330fcc` | RxNodeDefinitionGetOpenGLWorldSectorAllInOne | — | COMPUTED_CALL | Yes | Yes |
| `0x86b6e8` | — | — | INDIRECTION | No | Yes |
| `0x89a638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95c000` | — | RxNodeDefinitionGetOpenGLWorldSectorAllInOne | — | DATA | Yes | Yes |
