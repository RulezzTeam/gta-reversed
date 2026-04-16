# Function: `_rwErrorClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d260` |
| **Signature** | `void * _rwErrorClose(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d260` .. `0x37d273` |

## Function Metadata

**Comment:**

baerr.cpp:111
DWARF DIE: 123eca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d260
 * Signature: void * _rwErrorClose(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baerr.cpp:111
   DWARF DIE: 123eca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rwErrorClose(void *object,RwInt32 offset,RwInt32 size)

{
  _ZL11errorModule_1 = _ZL11errorModule_1 + -1;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d268` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a830, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x37d26c` | **COPY** | `(ram, 0x99a830, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2 | `0x37d270` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x37d270` | **COPY** | `(ram, 0x99a830, 4)` | `(ram, 0x99a830, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| object | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d260 | — |
| stmt_0 | StmtNode | assignment | 0x37d268 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a830, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d26c | 1 |
| expr_3 | ExprNode | (ram, 0x99a830, 4) (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | return | 0x37d270 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d270 | 3 |
| expr_7 | ExprNode | (ram, 0x99a830, 4) (ram, 0x99a830, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d268 | (unique, 0x78c00, 4) = (ram, 0x99a830, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a830, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x37d26c | (ram, 0x99a830, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a830, 4) | (unique, 0x78c00, 4) | inferred |
| 2 | 0x37d270 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x37d270 | (ram, 0x99a830, 4) = copy((ram, 0x99a830, 4)) | (ram, 0x99a830, 4) | (ram, 0x99a830, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d260\n0x37d270"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d260 | 0x37d270 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d260\n0x37d273"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d260 | 0x37d273 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |
| parameter | object | void * |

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
| `0x94de40` | — | — | DATA | No | Yes |
| `0x8692a0` | — | — | INDIRECTION | No | Yes |
| `0x8914a8` | — | — | DATA | No | Yes |
| `0x36f24c` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | _rwErrorClose | — | DATA | Yes | Yes |
