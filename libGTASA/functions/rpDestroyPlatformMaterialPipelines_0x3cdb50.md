# Function: `_rpDestroyPlatformMaterialPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdb50` |
| **Signature** | `void _rpDestroyPlatformMaterialPipelines(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3cdb50` .. `0x3cdb53` |

## Function Metadata

**Comment:**

wrldpipe.cpp:70
DWARF DIE: 1eb014
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdb50
 * Signature: void _rpDestroyPlatformMaterialPipelines(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wrldpipe.cpp:70
   DWARF DIE: 1eb014
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rpDestroyPlatformMaterialPipelines(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdb50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdb50 | — |
| stmt_0 | StmtNode | return | 0x3cdb50 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdb50 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb50\n0x3cdb50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdb50 | 0x3cdb50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdb50\n0x3cdb53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdb50 | 0x3cdb53 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpDestroyPlatformMaterialPipelines["_rpDestroyPlatformMaterialPipelines"]
    _rpDestroyPlatformMaterialPipelines_caller["_rpDestroyPlatformMaterialPipelines"]
    _rpDestroyPlatformMaterialPipelines_caller --> _rpDestroyPlatformMaterialPipelines
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpDestroyPlatformMaterialPipelines` | `—` | `0x31f6e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c20` | — | — | DATA | No | Yes |
| `0x31f6ec` | _rpDestroyPlatformMaterialPipelines | — | COMPUTED_CALL | Yes | Yes |
| `0x86b840` | — | — | INDIRECTION | No | Yes |
| `0x89ab30` | — | — | DATA | No | Yes |
