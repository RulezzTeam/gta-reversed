# Function: `GetFirstObjectCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f50fc` |
| **Signature** | `RwObject * GetFirstObjectCallback(RwObject * pObject, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x7f50fc` .. `0x7f5107` |

## Function Metadata

**Comment:**

handy.cpp:216
DWARF DIE: 12cc51f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f50fc
 * Signature: RwObject * GetFirstObjectCallback(RwObject * pObject, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* handy.cpp:216
   DWARF DIE: 12cc51f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwObject * GetFirstObjectCallback(RwObject *pObject,void *pData)

{
  *(RwObject **)pData = pObject;
  return (RwObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f50fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1 | `0x7f50fc` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x7f5100` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f5104` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pObject | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f50fc | — |
| stmt_0 | StmtNode | store | 0x7f50fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f50fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5100 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7f5104 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f50fc | *((unique, 0x10000000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x4000, 8) | exact |
| 1 | 0x7f50fc | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x7f5100 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7f5104 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f50fc\n0x7f5104"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f50fc | 0x7f5104 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f50fc\n0x7f5107"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f50fc | 0x7f5107 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObject | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ad10` | — | — | DATA | No | Yes |
| `0x8871a0` | — | — | INDIRECTION | No | Yes |
| `0x90dc88` | — | — | DATA | No | Yes |
| `0x7f511c` | GetFirstObject | — | PARAM | No | Yes |
