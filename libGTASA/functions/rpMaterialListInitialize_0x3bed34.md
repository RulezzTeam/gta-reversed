# Function: `_rpMaterialListInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bed34` |
| **Signature** | `RpMaterialList * _rpMaterialListInitialize(RpMaterialList * matList)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3bed34` .. `0x3bed3b` |

## Function Metadata

**Comment:**

bamatlst.cpp:98
DWARF DIE: 1bb140
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bed34
 * Signature: RpMaterialList * _rpMaterialListInitialize(RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* bamatlst.cpp:98
   DWARF DIE: 1bb140
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterialList * _rpMaterialListInitialize(RpMaterialList *matList)

{
  matList->materials = (RpMaterial **)0x0;
  matList->numMaterials = 0;
  matList->space = 0;
  return matList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3bed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x3bed34` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3bed34` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bed34` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3bed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3bed38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matList | (register, 0x4000, 8) | ? | — | 9 | 13 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matList | RpMaterialList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bed34 | — |
| stmt_0 | StmtNode | store | 0x3bed34 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3bed34 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bed34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bed34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bed34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3bed34 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x3bed38 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bed34 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x3bed34 | *((unique, 0x10000010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | exact |
| 2 | 0x3bed34 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3bed34 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3bed34 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x3bed34 | *((unique, 0x10000018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 4) | exact |
| 6 | 0x3bed38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bed34\n0x3bed38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bed34 | 0x3bed38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bed34\n0x3bed3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bed34 | 0x3bed3b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListInitialize["_rpMaterialListInitialize"]
    _rpMaterialListInitialize_caller["_rpMaterialListInitialize"]
    _rpMaterialListInitialize_caller --> _rpMaterialListInitialize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListInitialize` | `—` | `0x31cec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f810` | — | — | DATA | No | Yes |
| `0x31cecc` | _rpMaterialListInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b100` | — | — | INDIRECTION | No | Yes |
| `0x898e48` | — | — | DATA | No | Yes |
