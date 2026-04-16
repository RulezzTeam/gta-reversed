# Function: `_rwFreeListEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37f2c0` |
| **Signature** | `void _rwFreeListEnable(RwBool enabled)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x37f2c0` .. `0x37f2cb` |

## Function Metadata

**Comment:**

bamemory.cpp:137
DWARF DIE: 13229f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37f2c0
 * Signature: void _rwFreeListEnable(RwBool enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* bamemory.cpp:137
   DWARF DIE: 13229f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwFreeListEnable(RwBool enabled)

{
  FreeListsEnabled = enabled;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37f2c4` | **COPY** | `(ram, 0x95ac60, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1 | `0x37f2c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x37f2c8` | **COPY** | `(ram, 0x95ac60, 4)` | `(ram, 0x95ac60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4000, 4) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | typedef RwBool RwInt32 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37f2c0 | — |
| stmt_0 | StmtNode | assignment | 0x37f2c4 | 0 |
| expr_1 | ExprNode | (ram, 0x95ac60, 4) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x37f2c8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37f2c8 | 2 |
| expr_5 | ExprNode | (ram, 0x95ac60, 4) (ram, 0x95ac60, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37f2c4 | (ram, 0x95ac60, 4) = copy((register, 0x4000, 4)) | (ram, 0x95ac60, 4) | (register, 0x4000, 4) | inferred |
| 1 | 0x37f2c8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x37f2c8 | (ram, 0x95ac60, 4) = copy((ram, 0x95ac60, 4)) | (ram, 0x95ac60, 4) | (ram, 0x95ac60, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f2c0\n0x37f2c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37f2c0 | 0x37f2c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37f2c0\n0x37f2cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37f2c0 | 0x37f2cb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwFreeListEnable["_rwFreeListEnable"]
    _rwFreeListEnable_caller["_rwFreeListEnable"]
    _rwFreeListEnable_caller --> _rwFreeListEnable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFreeListEnable` | `—` | `0x3234c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b10` | — | — | DATA | No | Yes |
| `0x3234cc` | _rwFreeListEnable | — | COMPUTED_CALL | Yes | Yes |
| `0x8694b8` | — | — | INDIRECTION | No | Yes |
| `0x891c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x95a000` | — | _rwFreeListEnable | — | DATA | Yes | Yes |
