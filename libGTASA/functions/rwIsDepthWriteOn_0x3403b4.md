# Function: `rwIsDepthWriteOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3403b4` |
| **Signature** | `bool rwIsDepthWriteOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3403b4` .. `0x3403cb` |

## Function Metadata

**Comment:**

barstate.cpp:120
DWARF DIE: 1cbef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3403b4
 * Signature: bool rwIsDepthWriteOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:120
   DWARF DIE: 1cbef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool rwIsDepthWriteOn(void)

{
  return RenderState.depthWriteOn != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3403c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x990150, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x3403c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3403c8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x3403c8` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3403b4 | — |
| stmt_0 | StmtNode | assignment | 0x3403c0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x990150, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3403c8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3403c8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3403c8 | 3 |
| expr_7 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3403c0 | (register, 0x108, 1) = int_notequal((ram, 0x990150, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x990150, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3403c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3403c8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x3403c8 | (ram, 0x990150, 4) = copy((ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3403b4\n0x3403c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3403b4 | 0x3403c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3403b4\n0x3403cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3403b4 | 0x3403cb | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    rwIsDepthWriteOn["rwIsDepthWriteOn"]
    rwIsDepthWriteOn_caller["rwIsDepthWriteOn"]
    rwIsDepthWriteOn_caller --> rwIsDepthWriteOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `rwIsDepthWriteOn` | `—` | `0x326640` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443d0` | — | — | DATA | No | Yes |
| `0x32664c` | rwIsDepthWriteOn | — | COMPUTED_CALL | Yes | Yes |
| `0x866f90` | — | — | INDIRECTION | No | Yes |
| `0x888808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x990000` | — | rwIsDepthWriteOn | — | DATA | Yes | Yes |
