# Function: `_rwColorClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d20c` |
| **Signature** | `void * _rwColorClose(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d20c` .. `0x37d21f` |

## Function Metadata

**Comment:**

bacolor.cpp:100
DWARF DIE: 12054e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d20c
 * Signature: void * _rwColorClose(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bacolor.cpp:100
   DWARF DIE: 12054e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rwColorClose(void *instance,RwInt32 offset,RwInt32 size)

{
  _ZL11colorModule_1 = _ZL11colorModule_1 + -1;
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d214` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x99a828, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1 | `0x37d218` | **COPY** | `(ram, 0x99a828, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2 | `0x37d21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x37d21c` | **COPY** | `(ram, 0x99a828, 4)` | `(ram, 0x99a828, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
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
| block_0 | BlockNode | B0 | 0x37d20c | — |
| stmt_0 | StmtNode | assignment | 0x37d214 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (ram, 0x99a828, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37d218 | 1 |
| expr_3 | ExprNode | (ram, 0x99a828, 4) (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | return | 0x37d21c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d21c | 3 |
| expr_7 | ExprNode | (ram, 0x99a828, 4) (ram, 0x99a828, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d214 | (unique, 0x78c00, 4) = (ram, 0x99a828, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x99a828, 4), (const, 0xffffffff, 4) | exact |
| 1 | 0x37d218 | (ram, 0x99a828, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x99a828, 4) | (unique, 0x78c00, 4) | inferred |
| 2 | 0x37d21c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x37d21c | (ram, 0x99a828, 4) = copy((ram, 0x99a828, 4)) | (ram, 0x99a828, 4) | (ram, 0x99a828, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d20c\n0x37d21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d20c | 0x37d21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d20c\n0x37d21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d20c | 0x37d21f | 5 |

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
| `0x94cea0` | — | — | DATA | No | Yes |
| `0x869290` | — | — | INDIRECTION | No | Yes |
| `0x891478` | — | — | DATA | No | Yes |
| `0x36f2a0` | RwEngineInit | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | _rwColorClose | — | DATA | Yes | Yes |
