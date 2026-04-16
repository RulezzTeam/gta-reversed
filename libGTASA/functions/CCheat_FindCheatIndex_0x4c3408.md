# Function: `FindCheatIndex`

> **Qualified Name:** `CCheat::FindCheatIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3408` |
| **Signature** | `int FindCheatIndex(char * label)` |
| **Return Type** | `int` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4c3408` .. `0x4c345b` |

## Function Metadata

**Comment:**

cheat.cpp:320
DWARF DIE: 51a7dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3408
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: int FindCheatIndex(char * label)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 */

/* cheat.cpp:320
   DWARF DIE: 51a7dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CCheat::FindCheatIndex(char *label)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    iVar2 = strcmp(label,CheatLabel[lVar3]);
    if (iVar2 == 0) goto LAB_004c3448;
    bVar1 = lVar3 < 0x6e;
    lVar3 = lVar3 + 1;
  } while (bVar1);
  lVar3 = 0xffffffff;
LAB_004c3448:
  return (int)lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3424` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c3424` | **COPY** | `(unique, 0x10000029, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 2 | `0x4c3428` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x4c3428` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000031, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4c3428` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x95ec00, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c3428` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4c3430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x4c3434` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4c3434` | **CBRANCH** | `` | `(ram, 0x4c3448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c343c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x4c3440` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 8), (const, 0x6e, 8)` | Signed integer less-than (<) |
| 11 | `0x4c3440` | **CBRANCH** | `` | `(ram, 0x4c3428, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c3440` | **COPY** | `(unique, 0x10000031, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x4c3444` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 14 | `0x4c3448` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000011, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c3448` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4c3458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x4c3458` | **SUBPIECE** | `(unique, 0x10000011, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| label | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 54 | 55 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |
| lVar3 | (unique, 0x10000029, 8) | ? | — | 129 | 148 | 19 |
| lVar3 | (unique, 0x10000031, 8) | ? | — | 129 | 149 | 20 |
| lVar3 | (register, 0x4098, 8) | ? | — | 128 | 134 | 6 |
| lVar3 | (register, 0x4098, 8) | ? | — | 50 | 147 | 97 |
| lVar3 | (register, 0x4098, 8) | ? | — | 56 | 128 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| label | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4098, 8) | 0x4c3448 | SUBPIECE@0x4c3458 |
| lVar3 | (register, 0x4098, 8) | 0x4c3428 | PTRADD@0x4c3428, INT_ADD@0x4c343c, INT_SLESS@0x4c3440, MULTIEQUAL@0x4c3448 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3408 | — |
| block_1 | BlockNode | B1 | 0x4c3428 | — |
| block_2 | BlockNode | B2 | 0x4c3438 | — |
| block_3 | BlockNode | B3 | 0x4c3444 | — |
| block_4 | BlockNode | B4 | 0x4c3448 | — |
| stmt_0 | StmtNode | assignment | 0x4c3424 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c3424 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4c3428 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c3428 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000029, 8), (unique, 0x10000031, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c3428 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x95ec00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c3428 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | call | 0x4c3430 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4c3434 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4c3434 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c3448, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c343c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3440 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 8), (const, 0x6e, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c3440 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c3428, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c3440 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3444 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0xffffffff, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c3448 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x10000011, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c3448 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | return | 0x4c3458 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c3458 | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3424 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4c3424 | (unique, 0x10000029, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000029, 8) | (register, 0x4098, 8) | inferred |
| 2 | 0x4c3428 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x4c3428 | (register, 0x4098, 8) = phi((unique, 0x10000029, 8), (unique, 0x10000031, 8)) | (register, 0x4098, 8) | (unique, 0x10000029, 8), (unique, 0x10000031, 8) | inferred |
| 4 | 0x4c3428 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x95ec00, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x95ec00, 8) | inferred |
| 5 | 0x4c3428 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4c3430 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x4c3434 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4c3434 | if ((unique, 0x31500, 1)) goto (ram, 0x4c3448, 1) |  | (ram, 0x4c3448, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4c343c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 10 | 0x4c3440 | (unique, 0x2400, 1) = int_sless((register, 0x4098, 8), (const, 0x6e, 8)) | (unique, 0x2400, 1) | (register, 0x4098, 8), (const, 0x6e, 8) | inferred |
| 11 | 0x4c3440 | if ((unique, 0x2400, 1)) goto (ram, 0x4c3428, 1) |  | (ram, 0x4c3428, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x4c3440 | (unique, 0x10000031, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000031, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x4c3444 | (register, 0x4098, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffff, 8) | inferred |
| 14 | 0x4c3448 | (register, 0x4000, 4) = copy((unique, 0x10000011, 4)) | (register, 0x4000, 4) | (unique, 0x10000011, 4) | inferred |
| 15 | 0x4c3448 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x4c3458 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x4c3458 | (unique, 0x10000011, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000011, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3408\n0x4c3424"]
    BB1["Block 1\n0x4c3428\n0x4c3434"]
    BB2["Block 2\n0x4c3438\n0x4c3440"]
    BB3["Block 3\n0x4c3444\n0x4c3444"]
    BB4["Block 4\n0x4c3448\n0x4c3458"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3408 | 0x4c3424 | 0 | 1 |
| 1 | 0x4c3428 | 0x4c3434 | 2 | 2 |
| 2 | 0x4c3438 | 0x4c3440 | 1 | 2 |
| 3 | 0x4c3444 | 0x4c3444 | 1 | 1 |
| 4 | 0x4c3448 | 0x4c3458 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3408\n0x4c3427"]
    BB1["Block 1\n0x4c3428\n0x4c3437"]
    BB2["Block 2\n0x4c3438\n0x4c3443"]
    BB3["Block 3\n0x4c3444\n0x4c3447"]
    BB4["Block 4\n0x4c3448\n0x4c345b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3408 | 0x4c3427 | 8 |
| 1 | 0x4c3428 | 0x4c3437 | 4 |
| 2 | 0x4c3438 | 0x4c3443 | 3 |
| 3 | 0x4c3444 | 0x4c3447 | 1 |
| 4 | 0x4c3448 | 0x4c345b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | label | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCheatIndex["FindCheatIndex"]
    strcmp_callee["strcmp"]
    FindCheatIndex -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4c3430` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8718f8` | — | — | INDIRECTION | No | Yes |
| `0x8b41b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCheat::FindCheatIndex | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

