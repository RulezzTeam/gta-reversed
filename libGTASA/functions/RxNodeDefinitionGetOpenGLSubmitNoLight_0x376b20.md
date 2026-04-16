# Function: `RxNodeDefinitionGetOpenGLSubmitNoLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376b20` |
| **Signature** | `RxNodeDefinition * RxNodeDefinitionGetOpenGLSubmitNoLight(void)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x376b20` .. `0x376b2b` |

## Function Metadata

**Comment:**

nodeOpenGLSubmitNoLight.cpp:135
DWARF DIE: fc409
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376b20
 * Signature: RxNodeDefinition * RxNodeDefinitionGetOpenGLSubmitNoLight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nodeOpenGLSubmitNoLight.cpp:135
   DWARF DIE: fc409
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxNodeDefinition * RxNodeDefinitionGetOpenGLSubmitNoLight(void)

{
  return &RxNodeDefinitionGetOpenGLSubmitNoLight::nodeOpenGLSubmitNoLight;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376b24` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x95a7a0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x376b28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x376b20 | — |
| stmt_0 | StmtNode | assignment | 0x376b24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x95a7a0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x376b28 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376b24 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x95a7a0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x95a7a0, 8) | inferred |
| 1 | 0x376b28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376b20\n0x376b28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376b20 | 0x376b28 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x376b20\n0x376b2b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376b20 | 0x376b2b | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxNodeDefinitionGetOpenGLSubmitNoLight["RxNodeDefinitionGetOpenGLSubmitNoLight"]
    RxNodeDefinitionGetOpenGLSubmitNoLight_caller["RxNodeDefinitionGetOpenGLSubmitNoLight"]
    RxNodeDefinitionGetOpenGLSubmitNoLight_caller --> RxNodeDefinitionGetOpenGLSubmitNoLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxNodeDefinitionGetOpenGLSubmitNoLight` | `—` | `0x327700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c30` | — | — | DATA | No | Yes |
| `0x32770c` | RxNodeDefinitionGetOpenGLSubmitNoLight | — | COMPUTED_CALL | Yes | Yes |
| `0x868f88` | — | — | INDIRECTION | No | Yes |
| `0x890808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95a000` | — | RxNodeDefinitionGetOpenGLSubmitNoLight | — | DATA | Yes | Yes |
