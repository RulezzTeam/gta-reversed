# Function: `emu_ResetEnvMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352b08` |
| **Signature** | `void emu_ResetEnvMap(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x352b08` .. `0x352b27` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:48
DWARF DIE: 5bbaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352b08
 * Signature: void emu_ResetEnvMap(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:48
   DWARF DIE: 5bbaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_ResetEnvMap(void)

{
  curShaderStateFlags = curShaderStateFlags & 0xfeffffbf;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352b1c` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0x9944a8, 4), (const, 0xfeffffbf, 4)` | Bitwise AND |
| 1 | `0x352b20` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 2 | `0x352b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x352b24` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352b08 | — |
| stmt_0 | StmtNode | assignment | 0x352b1c | 0 |
| expr_1 | ExprNode | (unique, 0x24900, 4) (ram, 0x9944a8, 4), (const, 0xfeffffbf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x352b20 | 1 |
| expr_3 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x24900, 4) | — | — |
| stmt_4 | StmtNode | return | 0x352b24 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x352b24 | 3 |
| expr_7 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352b1c | (unique, 0x24900, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfeffffbf, 4)) | (unique, 0x24900, 4) | (ram, 0x9944a8, 4), (const, 0xfeffffbf, 4) | inferred |
| 1 | 0x352b20 | (ram, 0x9944a8, 4) = copy((unique, 0x24900, 4)) | (ram, 0x9944a8, 4) | (unique, 0x24900, 4) | inferred |
| 2 | 0x352b24 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x352b24 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352b08\n0x352b24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352b08 | 0x352b24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352b08\n0x352b27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352b08 | 0x352b27 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ResetEnvMap["emu_ResetEnvMap"]
    emu_ResetEnvMap_caller["emu_ResetEnvMap"]
    emu_ResetEnvMap_caller --> emu_ResetEnvMap
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResetEnvMap` | `—` | `0x3280b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945108` | — | — | DATA | No | Yes |
| `0x3280bc` | emu_ResetEnvMap | — | COMPUTED_CALL | Yes | Yes |
| `0x8678a0` | — | — | INDIRECTION | No | Yes |
| `0x88ae90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | emu_ResetEnvMap | — | DATA | Yes | Yes |
