# Function: `DoesPlayerControlThisZone`

> **Qualified Name:** `CGangWars::DoesPlayerControlThisZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3d20` |
| **Signature** | `bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4d3d20` .. `0x4d3d4b` |

## Function Metadata

**Comment:**

gangwars.cpp:1468
DWARF DIE: 574780
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3d20
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool DoesPlayerControlThisZone(CZoneInfo * pZoneInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CZoneInfo * | CZoneInfo
 */

/* gangwars.cpp:1468
   DWARF DIE: 574780
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::DoesPlayerControlThisZone(CZoneInfo *pZoneInfo)

{
  uint uVar1;
  byte bVar2;
  
                    /* Unresolved local var: Int32 PlayerStrength@[???]
                       Unresolved local var: Int32 TotalEnemyStrength@[???] */
  bVar2 = pZoneInfo->aGangStrengths[1];
  if ((bVar2 != 0) &&
     (uVar1 = (uint)pZoneInfo->aGangStrengths[2] + (uint)pZoneInfo->aGangStrengths[0],
     uVar1 < bVar2 || uVar1 == bVar2)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d3d20` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d3d20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000005, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d3d24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4d3d24` | **CBRANCH** | `` | `(ram, 0x4d3d3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d3d24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d3d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x4d3d28` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d3d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x4d3d2c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d3d2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001d, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d3d30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 12 | `0x4d3d30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4d3d30` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4d3d34` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 15 | `0x4d3d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 16 | `0x4d3d34` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4d3d38` | **BOOL_OR** | `(unique, 0x2000, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 18 | `0x4d3d38` | **CBRANCH** | `` | `(ram, 0x4d3d44, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4d3d40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x4d3d40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x4d3d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x4d3d48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1 | 58 | 57 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 14 | 22 | 8 |
| pZoneInfo | (register, 0x4000, 8) | ? | — | 72 | 75 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pZoneInfo | CZoneInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3d20 | — |
| block_1 | BlockNode | B1 | 0x4d3d28 | — |
| block_2 | BlockNode | B2 | 0x4d3d44 | — |
| block_3 | BlockNode | B3 | 0x4d3d3c | — |
| stmt_0 | StmtNode | load | 0x4d3d20 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3d20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3d20 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000005, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3d24 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4d3d24 | 4 |
| expr_9 | ExprNode | None (ram, 0x4d3d3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3d24 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4d3d28 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3d28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4d3d2c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3d2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3d2c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001d, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3d30 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3d30 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3d30 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3d34 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3d34 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3d34 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3d38 | 17 |
| expr_35 | ExprNode | (unique, 0x2000, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4d3d38 | 18 |
| expr_37 | ExprNode | None (ram, 0x4d3d44, 1), (unique, 0x2000, 1) | — | — |
| stmt_38 | StmtNode | return | 0x4d3d40 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3d40 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4d3d48 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3d48 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d3d20 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d3d20 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000005, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000005, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x4d3d24 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4d3d24 | if ((unique, 0x31500, 1)) goto (ram, 0x4d3d3c, 1) |  | (ram, 0x4d3d3c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4d3d24 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x4d3d28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x4d3d28 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4d3d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x4d3d2c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4d3d2c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000001d, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001d, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4d3d30 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 12 | 0x4d3d30 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x4d3d30 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4d3d34 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x4d3d34 | (register, 0x108, 1) = int_equal((unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 16 | 0x4d3d34 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x4d3d38 | (unique, 0x2000, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x2000, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4d3d38 | if ((unique, 0x2000, 1)) goto (ram, 0x4d3d44, 1) |  | (ram, 0x4d3d44, 1), (unique, 0x2000, 1) | inferred |
| 19 | 0x4d3d40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x4d3d40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x4d3d48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x4d3d48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3d20\n0x4d3d24"]
    BB1["Block 1\n0x4d3d28\n0x4d3d38"]
    BB2["Block 2\n0x4d3d44\n0x4d3d48"]
    BB3["Block 3\n0x4d3d3c\n0x4d3d40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3d20 | 0x4d3d24 | 0 | 2 |
| 1 | 0x4d3d28 | 0x4d3d38 | 1 | 2 |
| 2 | 0x4d3d44 | 0x4d3d48 | 1 | 0 |
| 3 | 0x4d3d3c | 0x4d3d40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3d20\n0x4d3d27"]
    BB1["Block 1\n0x4d3d28\n0x4d3d3b"]
    BB2["Block 2\n0x4d3d3c\n0x4d3d43"]
    BB3["Block 3\n0x4d3d44\n0x4d3d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3d20 | 0x4d3d27 | 2 |
| 1 | 0x4d3d28 | 0x4d3d3b | 5 |
| 2 | 0x4d3d3c | 0x4d3d43 | 2 |
| 3 | 0x4d3d44 | 0x4d3d4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pZoneInfo | CZoneInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ec0` | — | — | INDIRECTION | No | Yes |
| `0x8b5b00` | — | — | DATA | No | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

