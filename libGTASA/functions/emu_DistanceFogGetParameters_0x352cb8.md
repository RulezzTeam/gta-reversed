# Function: `emu_DistanceFogGetParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352cb8` |
| **Signature** | `GLfloat * emu_DistanceFogGetParameters(void)` |
| **Return Type** | `GLfloat *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x352cb8` .. `0x352cc3` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:125
DWARF DIE: 5bd51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352cb8
 * Signature: GLfloat * emu_DistanceFogGetParameters(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:125
   DWARF DIE: 5bd51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat * emu_DistanceFogGetParameters(void)

{
  return emu_fogdistances;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352cbc` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9521b8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x352cc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x352cb8 | — |
| stmt_0 | StmtNode | assignment | 0x352cbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9521b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x352cc0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352cbc | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9521b8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9521b8, 8) | inferred |
| 1 | 0x352cc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352cb8\n0x352cc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352cb8 | 0x352cc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352cb8\n0x352cc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352cb8 | 0x352cc3 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_DistanceFogGetParameters["emu_DistanceFogGetParameters"]
    emu_DistanceFogGetParameters_caller["emu_DistanceFogGetParameters"]
    emu_DistanceFogGetParameters_caller --> emu_DistanceFogGetParameters
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DistanceFogGetParameters` | `—` | `0x31f0d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940918` | — | — | DATA | No | Yes |
| `0x31f0dc` | emu_DistanceFogGetParameters | — | COMPUTED_CALL | Yes | Yes |
| `0x8678f0` | — | — | INDIRECTION | No | Yes |
| `0x88af80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | emu_DistanceFogGetParameters | — | DATA | Yes | Yes |
