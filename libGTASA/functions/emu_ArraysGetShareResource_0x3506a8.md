# Function: `emu_ArraysGetShareResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3506a8` |
| **Signature** | `GLboolean emu_ArraysGetShareResource(void)` |
| **Return Type** | `typedef GLboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3506a8` .. `0x3506b7` |

## Function Metadata

**Comment:**

ImplArrays.cpp:441
DWARF DIE: 56ff1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3506a8
 * Signature: GLboolean emu_ArraysGetShareResource(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplArrays.cpp:441
   DWARF DIE: 56ff1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLboolean emu_ArraysGetShareResource(void)

{
  return sharingGPUResource;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3506b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x3506b4` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |
| 2 | `0x3506b4` | **COPY** | `(ram, 0x991169, 1)` | `(ram, 0x991169, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3506a8 | — |
| stmt_0 | StmtNode | return | 0x3506b4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3506b4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x991169, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3506b4 | 2 |
| expr_5 | ExprNode | (ram, 0x991169, 1) (ram, 0x991169, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3506b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3506b4 | (register, 0x4000, 1) = copy((ram, 0x991169, 1)) | (register, 0x4000, 1) | (ram, 0x991169, 1) | inferred |
| 2 | 0x3506b4 | (ram, 0x991169, 1) = copy((ram, 0x991169, 1)) | (ram, 0x991169, 1) | (ram, 0x991169, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3506a8\n0x3506b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3506a8 | 0x3506b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3506a8\n0x3506b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3506a8 | 0x3506b7 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_ArraysGetShareResource["emu_ArraysGetShareResource"]
    emu_ArraysGetShareResource_caller["emu_ArraysGetShareResource"]
    emu_ArraysGetShareResource_caller --> emu_ArraysGetShareResource
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ArraysGetShareResource` | `—` | `0x3301d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949198` | — | — | DATA | No | Yes |
| `0x3301dc` | emu_ArraysGetShareResource | — | COMPUTED_CALL | Yes | Yes |
| `0x867820` | — | — | INDIRECTION | No | Yes |
| `0x88aca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_ArraysGetShareResource | — | DATA | Yes | Yes |
