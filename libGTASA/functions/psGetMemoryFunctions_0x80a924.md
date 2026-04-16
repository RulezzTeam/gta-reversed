# Function: `psGetMemoryFunctions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a924` |
| **Signature** | `RwMemoryFunctions * psGetMemoryFunctions(void)` |
| **Return Type** | `RwMemoryFunctions *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x80a924` .. `0x80a92f` |

## Function Metadata

**Comment:**

osw.cpp:491
DWARF DIE: 134c881
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a924
 * Signature: RwMemoryFunctions * psGetMemoryFunctions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:491
   DWARF DIE: 134c881
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwMemoryFunctions * psGetMemoryFunctions(void)

{
  return &psGetMemoryFunctions::memFuncs;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a928` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x98f870, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x80a92c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x80a924 | — |
| stmt_0 | StmtNode | assignment | 0x80a928 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x98f870, 8) | — | — |
| stmt_2 | StmtNode | return | 0x80a92c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a928 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x98f870, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x98f870, 8) | inferred |
| 1 | 0x80a92c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a924\n0x80a92c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a924 | 0x80a92c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a924\n0x80a92f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a924 | 0x80a92f | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psGetMemoryFunctions["psGetMemoryFunctions"]
    psGetMemoryFunctions_caller["psGetMemoryFunctions"]
    psGetMemoryFunctions_caller --> psGetMemoryFunctions
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psGetMemoryFunctions` | `—` | `0x3201d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941198` | — | — | DATA | No | Yes |
| `0x3201dc` | psGetMemoryFunctions | — | COMPUTED_CALL | Yes | Yes |
| `0x887d38` | — | — | INDIRECTION | No | Yes |
| `0x910b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x98f000` | — | psGetMemoryFunctions | — | DATA | Yes | Yes |
