# Function: `RpGeometry2dEffectCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0e04` |
| **Signature** | `void * RpGeometry2dEffectCopy(void * pGeometry, void * pOtherGeometry, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7c0e04` .. `0x7c0e17` |

## Function Metadata

**Comment:**

2dEffect.cpp:339
DWARF DIE: 11f17ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0e04
 * Signature: void * RpGeometry2dEffectCopy(void * pGeometry, void * pOtherGeometry, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* 2dEffect.cpp:339
   DWARF DIE: 11f17ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * RpGeometry2dEffectCopy(void *pGeometry,void *pOtherGeometry,RwInt32 offset,RwInt32 size)

{
  *(undefined8 *)((long)pGeometry + (long)g2dEffectPluginOffset) = 0;
  return pGeometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0e0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7c0e10` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x7c0e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x7c0e10` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c0e10` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x7c0e10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x7c0e14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x7c0e14` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOtherGeometry | (register, 0x4008, 8) | ? | — | — | — | — |
| pGeometry | (register, 0x4000, 8) | ? | — | 14 | 21 | 7 |
| size | (register, 0x4018, 4) | ? | — | — | — | — |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOtherGeometry | void * | 1 |
| pGeometry | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGeometry | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0e04 | — |
| stmt_0 | StmtNode | assignment | 0x7c0e0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0e10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7c0e10 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0e10 | 3 |
| expr_7 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0e10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0e10 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | return | 0x7c0e14 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0e14 | 7 |
| expr_15 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0e0c | (register, 0x4040, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4040, 8) | (ram, 0xdc0a00, 4) | inferred |
| 1 | 0x7c0e10 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4040, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8) | exact |
| 2 | 0x7c0e10 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 3 | 0x7c0e10 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xc, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xc, 4) | inferred |
| 4 | 0x7c0e10 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7c0e10 | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x7c0e14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7c0e14 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0e04\n0x7c0e14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0e04 | 0x7c0e14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0e04\n0x7c0e17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0e04 | 0x7c0e17 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOtherGeometry | void * |
| parameter | pGeometry | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x885fe8` | — | — | INDIRECTION | No | Yes |
| `0x908c18` | — | — | DATA | No | Yes |
| `0x7c0c8c` | C2dEffect::PluginAttach | C2dEffect | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpGeometry2dEffectCopy | — | DATA | Yes | Yes |
