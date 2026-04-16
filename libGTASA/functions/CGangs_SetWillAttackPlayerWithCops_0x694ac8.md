# Function: `SetWillAttackPlayerWithCops`

> **Qualified Name:** `CGangs::SetWillAttackPlayerWithCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694ac8` |
| **Signature** | `void SetWillAttackPlayerWithCops(ePedType pedType, bool b)` |
| **Return Type** | `void` |
| **Namespace** | `CGangs` |
| **Class** | `CGangs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x694ac8` .. `0x694ae7` |

## Function Metadata

**Comment:**

Gangs.cpp:34
DWARF DIE: d2ed12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694ac8
 * Qualified namespace: CGangs
 * Class / struct (namespace): CGangs
 * Signature: void SetWillAttackPlayerWithCops(ePedType pedType, bool b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: ePedType | ePedType
 */

/* Gangs.cpp:34
   DWARF DIE: d2ed12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangs::SetWillAttackPlayerWithCops(ePedType pedType,bool b)

{
  if (pedType - PEDTYPE_GANG1 < 10) {
    GangAttackWithCops[(int)(pedType - PEDTYPE_GANG1)] = b;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694ac8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer subtraction |
| 1 | `0x694ad0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2 | `0x694ad0` | **CBRANCH** | `` | `(ram, 0x694ae4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x694ae0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000011, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x694ae0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x694ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1)` | Store value to memory address |
| 6 | `0x694ae0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd887e4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694ae0` | **CAST** | `(unique, 0x10000011, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 8 | `0x694ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| b | (register, 0x4008, 1) | ? | — | 25 | 25 | 0 |
| pedType | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| b | bool | 1 |
| pedType | ePedType | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694ac8 | — |
| block_1 | BlockNode | B1 | 0x694ad4 | — |
| block_2 | BlockNode | B2 | 0x694ae4 | — |
| stmt_0 | StmtNode | assignment | 0x694ac8 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x694ad0 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x694ad0 | 2 |
| expr_5 | ExprNode | None (ram, 0x694ae4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x694ae0 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000011, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x694ae0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | store | 0x694ae0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x694ae0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd887e4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694ae0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 4) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | return | 0x694ae4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694ac8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 1 | 0x694ad0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 2 | 0x694ad0 | if ((unique, 0x1d00, 1)) goto (ram, 0x694ae4, 1) |  | (ram, 0x694ae4, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x694ae0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000011, 4)) | (unique, 0xb700, 8) | (unique, 0x10000011, 4) | inferred |
| 4 | 0x694ae0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 5 | 0x694ae0 | *((unique, 0xe300, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | exact |
| 6 | 0x694ae0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd887e4, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd887e4, 8) | inferred |
| 7 | 0x694ae0 | (unique, 0x10000011, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000011, 4) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x694ae4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x694ac8\n0x694ad0"]
    BB1["Block 1\n0x694ad4\n0x694ae0"]
    BB2["Block 2\n0x694ae4\n0x694ae4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694ac8 | 0x694ad0 | 0 | 2 |
| 1 | 0x694ad4 | 0x694ae0 | 1 | 1 |
| 2 | 0x694ae4 | 0x694ae4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x694ac8\n0x694ad3"]
    BB1["Block 1\n0x694ad4\n0x694ae3"]
    BB2["Block 2\n0x694ae4\n0x694ae7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694ac8 | 0x694ad3 | 3 |
| 1 | 0x694ad4 | 0x694ae3 | 4 |
| 2 | 0x694ae4 | 0x694ae7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | b | bool |
| parameter | pedType | ePedType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca40` | — | — | INDIRECTION | No | Yes |
| `0x8e1df8` | — | — | DATA | No | Yes |

## Class Context: `CGangs`

```mermaid
classDiagram
    class CGangs {
        undefined ?
        Save()
        ChooseGangPedModel()
        Initialise()
        SetGangWeapons()
        Load()
    }
    note "No inheritance relations found"
```

