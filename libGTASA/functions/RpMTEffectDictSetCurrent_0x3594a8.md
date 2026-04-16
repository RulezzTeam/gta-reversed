# Function: `RpMTEffectDictSetCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3594a8` |
| **Signature** | `RpMTEffectDict * RpMTEffectDictSetCurrent(RpMTEffectDict * dict)` |
| **Return Type** | `RpMTEffectDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x3594a8` .. `0x3594cb` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:794
DWARF DIE: 7cd41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3594a8
 * Signature: RpMTEffectDict * RpMTEffectDictSetCurrent(RpMTEffectDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMTEffectDict * | RpMTEffectDict
 */

/* multiTexEffect.cpp:794
   DWARF DIE: 7cd41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMTEffectDict * RpMTEffectDictSetCurrent(RpMTEffectDict *dict)

{
  *(RpMTEffectDict **)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x10) =
       dict;
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3594bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3594c4` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000000, 8)` | Integer addition |
| 2 | `0x3594c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3 | `0x3594c4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3594c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3594c4` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 6 | `0x3594c4` | **CAST** | `(unique, 0x10000008, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x3594c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 8 | `0x3594c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x3594c8` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 10 | `0x3594c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| dict | (register, 0x4000, 8) | ? | — | 19 | 21 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RpMTEffectDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RpMTEffectDict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3594a8 | — |
| stmt_0 | StmtNode | assignment | 0x3594bc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3594c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3594c4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3594c4 | 3 |
| expr_7 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3594c4 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3594c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3594c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3594c4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3594c8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3594c8 | 9 |
| expr_19 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3594c8 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3594bc | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 1 | 0x3594c4 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (unique, 0x10000000, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (unique, 0x10000000, 8) | exact |
| 2 | 0x3594c4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 3 | 0x3594c4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x13, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x13, 4) | inferred |
| 4 | 0x3594c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13, 4) | inferred |
| 5 | 0x3594c4 | (unique, 0x10000000, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 6 | 0x3594c4 | (unique, 0x10000008, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000008, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x3594c4 | (unique, 0xc200, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8) | inferred |
| 8 | 0x3594c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3594c8 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 10 | 0x3594c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3594a8\n0x3594c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3594a8 | 0x3594c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3594a8\n0x3594cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3594a8 | 0x3594cb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RpMTEffectDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867cd8` | — | — | INDIRECTION | No | Yes |
| `0x88bf40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RpMTEffectDictSetCurrent | — | DATA | Yes | Yes |
