# Function: `emu_GetEnvMapCoefficient`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352a40` |
| **Signature** | `GLfloat emu_GetEnvMapCoefficient(void)` |
| **Return Type** | `typedef GLfloat float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x352a40` .. `0x352a4f` |

## Function Metadata

**Comment:**

ImplEnvMap.cpp:20
DWARF DIE: 5ba9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352a40
 * Signature: GLfloat emu_GetEnvMapCoefficient(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplEnvMap.cpp:20
   DWARF DIE: 5ba9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLfloat emu_GetEnvMapCoefficient(void)

{
  return envMapCoefficient;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352a48` | **COPY** | `(register, 0x5000, 4)` | `(ram, 0x9521b0, 4)` | Direct copy/assignment of a value |
| 1 | `0x352a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 2 | `0x352a4c` | **COPY** | `(ram, 0x9521b0, 4)` | `(ram, 0x9521b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352a40 | — |
| stmt_0 | StmtNode | assignment | 0x352a48 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x9521b0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x352a4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x352a4c | 2 |
| expr_5 | ExprNode | (ram, 0x9521b0, 4) (ram, 0x9521b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352a48 | (register, 0x5000, 4) = copy((ram, 0x9521b0, 4)) | (register, 0x5000, 4) | (ram, 0x9521b0, 4) | inferred |
| 1 | 0x352a4c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x352a4c | (ram, 0x9521b0, 4) = copy((ram, 0x9521b0, 4)) | (ram, 0x9521b0, 4) | (ram, 0x9521b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352a40\n0x352a4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352a40 | 0x352a4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352a40\n0x352a4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352a40 | 0x352a4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    emu_GetEnvMapCoefficient["emu_GetEnvMapCoefficient"]
    emu_GetEnvMapCoefficient_caller["emu_GetEnvMapCoefficient"]
    emu_GetEnvMapCoefficient_caller --> emu_GetEnvMapCoefficient
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_GetEnvMapCoefficient` | `—` | `0x31a470` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2e8` | — | — | DATA | No | Yes |
| `0x31a47c` | emu_GetEnvMapCoefficient | — | COMPUTED_CALL | Yes | Yes |
| `0x867890` | — | — | INDIRECTION | No | Yes |
| `0x88ae58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_GetEnvMapCoefficient | — | DATA | Yes | Yes |
