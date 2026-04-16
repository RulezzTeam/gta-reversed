# Function: `_rpMatFXPipelineAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357874` |
| **Signature** | `RpAtomic * _rpMatFXPipelineAtomicSetup(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x357874` .. `0x357883` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:259
DWARF DIE: 75938
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357874
 * Signature: RpAtomic * _rpMatFXPipelineAtomicSetup(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 */

/* effectPipesMBR.cpp:259
   DWARF DIE: 75938
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * _rpMatFXPipelineAtomicSetup(RpAtomic *atomic)

{
  atomic->pipeline = openglMatFXAtomicPipeline;
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35787c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x994518, 8)` | Store value to memory address |
| 1 | `0x35787c` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35787c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x357880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x357880` | **COPY** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 6 | 9 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357874 | — |
| stmt_0 | StmtNode | store | 0x35787c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x994518, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35787c | 1 |
| expr_3 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35787c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x357880 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357880 | 4 |
| expr_9 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35787c | *((unique, 0xc200, 8)) = (ram, 0x994518, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x994518, 8) | exact |
| 1 | 0x35787c | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x4, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x4, 4) | inferred |
| 2 | 0x35787c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 3 | 0x357880 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x357880 | (ram, 0x994518, 8) = copy((ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357874\n0x357880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357874 | 0x357880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357874\n0x357883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357874 | 0x357883 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelineAtomicSetup["_rpMatFXPipelineAtomicSetup"]
    _rpMatFXPipelineAtomicSetup_caller["_rpMatFXPipelineAtomicSetup"]
    _rpMatFXPipelineAtomicSetup_caller --> _rpMatFXPipelineAtomicSetup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXPipelineAtomicSetup` | `—` | `0x32b0f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946928` | — | — | DATA | No | Yes |
| `0x32b0fc` | _rpMatFXPipelineAtomicSetup | — | COMPUTED_CALL | Yes | Yes |
| `0x867b48` | — | — | INDIRECTION | No | Yes |
| `0x88b8d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | _rpMatFXPipelineAtomicSetup | — | DATA | Yes | Yes |
