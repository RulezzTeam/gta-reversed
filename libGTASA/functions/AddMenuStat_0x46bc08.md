# Function: `AddMenuStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bc08` |
| **Signature** | `void AddMenuStat(MenuStat stat, int count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x46bc08` .. `0x46bc37` |

## Function Metadata

**Comment:**

Telemetry.cpp:368
DWARF DIE: 2f7608
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bc08
 * Signature: void AddMenuStat(MenuStat stat, int count)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: MenuStat | MenuStat
 */

/* Telemetry.cpp:368
   DWARF DIE: 2f7608
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void AddMenuStat(MenuStat stat,int count)

{
  isDirty = true;
  MenuCounts[stat] = MenuCounts[stat] + count;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bc10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x46bc10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x46bc1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x46bc1c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x46bc1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x46bc28` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer addition |
| 6 | `0x46bc2c` | **COPY** | `(ram, 0x9d2008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x46bc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 8 | `0x46bc30` | **INDIRECT** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46bc30` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x46bc30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x46bc34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x46bc34` | **COPY** | `(ram, 0x9d2008, 1)` | `(ram, 0x9d2008, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| count | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| stat | (register, 0x4000, 4) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| count | int | 1 |
| stat | MenuStat | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bc08 | — |
| stmt_0 | StmtNode | assignment | 0x46bc10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46bc10 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x46bc1c | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46bc1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46bc1c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x46bc28 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46bc2c | 6 |
| expr_13 | ExprNode | (ram, 0x9d2008, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | store | 0x46bc30 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46bc30 | 8 |
| expr_17 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46bc30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46bc30 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | return | 0x46bc34 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46bc34 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2008, 1) (ram, 0x9d2008, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bc10 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x46bc10 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x46bc1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x46bc1c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 4 | 0x46bc1c | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 5 | 0x46bc28 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (register, 0x4008, 4) | exact |
| 6 | 0x46bc2c | (ram, 0x9d2008, 1) = copy((const, 0x1, 1)) | (ram, 0x9d2008, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x46bc30 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 8 | 0x46bc30 | (ram, 0x9d2008, 1) = indirect((ram, 0x9d2008, 1), (const, 0x1e, 4)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1), (const, 0x1e, 4) | inferred |
| 9 | 0x46bc30 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |
| 10 | 0x46bc30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x46bc34 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x46bc34 | (ram, 0x9d2008, 1) = copy((ram, 0x9d2008, 1)) | (ram, 0x9d2008, 1) | (ram, 0x9d2008, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bc08\n0x46bc34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bc08 | 0x46bc34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bc08\n0x46bc37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bc08 | 0x46bc37 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | count | int |
| parameter | stat | MenuStat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMenuStat["AddMenuStat"]
    AddMenuStat_caller["AddMenuStat"]
    AddMenuStat_caller --> AddMenuStat
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945eb8` | — | — | DATA | No | Yes |
| `0x329c1c` | AddMenuStat | — | COMPUTED_CALL | Yes | Yes |
| `0x86f100` | — | — | INDIRECTION | No | Yes |
| `0x8a98d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | AddMenuStat | — | DATA | Yes | Yes |
