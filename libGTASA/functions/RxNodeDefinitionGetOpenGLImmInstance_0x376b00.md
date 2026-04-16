# Function: `RxNodeDefinitionGetOpenGLImmInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376b00` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLImmInstance(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x376b00` .. `0x376b0b` |

## Function Metadata

**Comment:**

nodeOpenGLSubmitNoLight.cpp:82
DWARF DIE: fc061
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376b00
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLImmInstance(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nodeOpenGLSubmitNoLight.cpp:82
   DWARF DIE: fc061
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxNodeDefinition * RxNodeDefinitionGetOpenGLImmInstance(void)

{
  return &RxNodeDefinitionGetOpenGLImmInstance::nodeOpenGLImmInstanceCSL;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376b04` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x95a710, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x376b08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x376b00 | — |
| stmt_0 | StmtNode | assignment | 0x376b04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x95a710, 8) | — | — |
| stmt_2 | StmtNode | return | 0x376b08 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376b04 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x95a710, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x95a710, 8) | inferred |
| 1 | 0x376b08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376b00\n0x376b08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376b00 | 0x376b08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376b00\n0x376b0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376b00 | 0x376b0b | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLImmInstance["RxNodeDefinitionGetOpenGLImmInstance"]
    RxNodeDefinitionGetOpenGLImmInstance_caller["RxNodeDefinitionGetOpenGLImmInstance"]
    RxNodeDefinitionGetOpenGLImmInstance_caller --> RxNodeDefinitionGetOpenGLImmInstance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxNodeDefinitionGetOpenGLImmInstance` | `—` | `0x319e00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfb0` | — | — | DATA | No | Yes |
| `0x319e0c` | RxNodeDefinitionGetOpenGLImmInstance | — | COMPUTED_CALL | Yes | Yes |
| `0x868f78` | — | — | INDIRECTION | No | Yes |
| `0x8907d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95a000` | — | RxNodeDefinitionGetOpenGLImmInstance | — | DATA | Yes | Yes |
