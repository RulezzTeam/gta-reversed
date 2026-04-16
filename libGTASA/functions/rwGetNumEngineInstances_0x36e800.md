# Function: `_rwGetNumEngineInstances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e800` |
| **Signature** | `RwUInt32 _rwGetNumEngineInstances(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x36e800` .. `0x36e80b` |

## Function Metadata

**Comment:**

badevice.cpp:486
DWARF DIE: d9983
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e800
 * Signature: RwUInt32 _rwGetNumEngineInstances(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* badevice.cpp:486
   DWARF DIE: d9983
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 _rwGetNumEngineInstances(void)

{
  return engineInstancesOpened;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x36e808` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 2 | `0x36e808` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x36e800 | — |
| stmt_0 | StmtNode | return | 0x36e808 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e808 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x99a360, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36e808 | 2 |
| expr_5 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e808 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x36e808 | (register, 0x4000, 4) = copy((ram, 0x99a360, 4)) | (register, 0x4000, 4) | (ram, 0x99a360, 4) | inferred |
| 2 | 0x36e808 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36e800\n0x36e808"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e800 | 0x36e808 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36e800\n0x36e80b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e800 | 0x36e80b | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwGetNumEngineInstances["_rwGetNumEngineInstances"]
    _rwGetNumEngineInstances_caller["_rwGetNumEngineInstances"]
    _rwGetNumEngineInstances_caller --> _rwGetNumEngineInstances
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwGetNumEngineInstances` | `—` | `0x31e810` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404b8` | — | — | DATA | No | Yes |
| `0x31e81c` | _rwGetNumEngineInstances | — | COMPUTED_CALL | Yes | Yes |
| `0x8688f8` | — | — | INDIRECTION | No | Yes |
| `0x88ee50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | _rwGetNumEngineInstances | — | DATA | Yes | Yes |
