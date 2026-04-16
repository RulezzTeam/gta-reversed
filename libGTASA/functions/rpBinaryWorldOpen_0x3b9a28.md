# Function: `_rpBinaryWorldOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9a28` |
| **Signature** | `void * _rpBinaryWorldOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3b9a28` .. `0x3b9a3b` |

## Function Metadata

**Comment:**

babinwor.cpp:2009
DWARF DIE: 1a754c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9a28
 * Signature: void * _rpBinaryWorldOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* babinwor.cpp:2009
   DWARF DIE: 1a754c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rpBinaryWorldOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  _ZL14binWorldModule_1 = _ZL14binWorldModule_1 + 1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9a30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b094, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x3b9a34` | **COPY** | `(ram, 0x99b094, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 2 | `0x3b9a38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x3b9a38` | **COPY** | `(ram, 0x99b094, 4)` | `(ram, 0x99b094, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9a28 | — |
| stmt_0 | StmtNode | assignment | 0x3b9a30 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b094, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9a34 | 1 |
| expr_3 | ExprNode | (ram, 0x99b094, 4) (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | return | 0x3b9a38 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9a38 | 3 |
| expr_7 | ExprNode | (ram, 0x99b094, 4) (ram, 0x99b094, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9a30 | (unique, 0x22f00, 4) = (ram, 0x99b094, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b094, 4), (const, 0x1, 4) | exact |
| 1 | 0x3b9a34 | (ram, 0x99b094, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99b094, 4) | (unique, 0x22f00, 4) | inferred |
| 2 | 0x3b9a38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3b9a38 | (ram, 0x99b094, 4) = copy((ram, 0x99b094, 4)) | (ram, 0x99b094, 4) | (ram, 0x99b094, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9a28\n0x3b9a38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9a28 | 0x3b9a38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9a28\n0x3b9a3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9a28 | 0x3b9a3b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a898` | — | — | DATA | No | Yes |
| `0x86acc0` | — | — | INDIRECTION | No | Yes |
| `0x897e38` | — | — | DATA | No | Yes |
| `0x3c6d38` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | _rpBinaryWorldOpen | — | DATA | Yes | Yes |
