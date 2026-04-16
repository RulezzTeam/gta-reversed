# Function: `_rpMatFXPipelineWorldSectorSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357884` |
| **Signature** | `RpWorldSector * _rpMatFXPipelineWorldSectorSetup(RpWorldSector * worldSector)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x357884` .. `0x357893` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:280
DWARF DIE: 75965
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357884
 * Signature: RpWorldSector * _rpMatFXPipelineWorldSectorSetup(RpWorldSector * worldSector)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpWorldSector * | RpWorldSector
 */

/* effectPipesMBR.cpp:280
   DWARF DIE: 75965
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpWorldSector * _rpMatFXPipelineWorldSectorSetup(RpWorldSector *worldSector)

{
  worldSector->pipeline = openglMatFXWorldSectorPipeline;
  return worldSector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35788c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x994520, 8)` | Store value to memory address |
| 1 | `0x35788c` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35788c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x357890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x357890` | **COPY** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8)` | Direct copy/assignment of a value |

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
| worldSector | (register, 0x4000, 8) | ? | — | 6 | 9 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldSector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| worldSector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357884 | — |
| stmt_0 | StmtNode | store | 0x35788c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x994520, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35788c | 1 |
| expr_3 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35788c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_6 | StmtNode | return | 0x357890 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357890 | 4 |
| expr_9 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35788c | *((unique, 0xc200, 8)) = (ram, 0x994520, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x994520, 8) | exact |
| 1 | 0x35788c | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x4, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x4, 4) | inferred |
| 2 | 0x35788c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 3 | 0x357890 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x357890 | (ram, 0x994520, 8) = copy((ram, 0x994520, 8)) | (ram, 0x994520, 8) | (ram, 0x994520, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357884\n0x357890"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357884 | 0x357890 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357884\n0x357893"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357884 | 0x357893 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldSector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelineWorldSectorSetup["_rpMatFXPipelineWorldSectorSetup"]
    _rpMatFXPipelineWorldSectorSetup_caller["_rpMatFXPipelineWorldSectorSetup"]
    _rpMatFXPipelineWorldSectorSetup_caller --> _rpMatFXPipelineWorldSectorSetup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXPipelineWorldSectorSetup` | `—` | `0x3312c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a10` | — | — | DATA | No | Yes |
| `0x3312cc` | _rpMatFXPipelineWorldSectorSetup | — | COMPUTED_CALL | Yes | Yes |
| `0x867b50` | — | — | INDIRECTION | No | Yes |
| `0x88b8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x994000` | — | _rpMatFXPipelineWorldSectorSetup | — | DATA | Yes | Yes |
