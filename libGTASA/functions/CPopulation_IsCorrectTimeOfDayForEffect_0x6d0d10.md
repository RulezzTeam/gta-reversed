# Function: `IsCorrectTimeOfDayForEffect`

> **Qualified Name:** `CPopulation::IsCorrectTimeOfDayForEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0d10` |
| **Signature** | `bool IsCorrectTimeOfDayForEffect(C2dEffect * pEffect)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6d0d10` .. `0x6d0d4b` |

## Function Metadata

**Comment:**

Population.cpp:4682
DWARF DIE: e47875
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0d10
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: bool IsCorrectTimeOfDayForEffect(C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

/* Population.cpp:4682
   DWARF DIE: e47875
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPopulation::IsCorrectTimeOfDayForEffect(C2dEffect *pEffect)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = (pEffect->attr).q.m_type;
  bVar2 = true;
  if ((bVar1 < 9) && ((1 << (ulong)(bVar1 & 0x1f) & 0x107U) != 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int iTime@[???]
                       Begin: inline uint8 GetGameClockHours(void) */
    bVar2 = CClock::ms_nGameClockHours - 9 < 0xb;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d0d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d0d10` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d0d10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d0d10` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d0d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x6d0d1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 6 | `0x6d0d1c` | **CBRANCH** | `` | `(ram, 0x6d0d48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d0d20` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x6d0d20` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6d0d20` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 10 | `0x6d0d20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6d0d28` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x107, 4)` | Bitwise AND |
| 12 | `0x6d0d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6d0d2c` | **CBRANCH** | `` | `(ram, 0x6d0d48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6d0d3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer subtraction |
| 15 | `0x6d0d3c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6d0d40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 17 | `0x6d0d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6d0d48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x6d0d48` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d0d48` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4000, 8) | ? | — | 95 | 95 | 0 |
| bVar2 | (register, 0x105, 1) | ? | — | 35 | 92 | 57 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 92 | 24 |
| bVar2 | (register, 0x4000, 1) | ? | — | 92 | 93 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 74 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x6d0d48 | COPY@0x6d0d48 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0d10 | — |
| block_1 | BlockNode | B1 | 0x6d0d20 | — |
| block_2 | BlockNode | B2 | 0x6d0d30 | — |
| block_3 | BlockNode | B3 | 0x6d0d48 | — |
| stmt_0 | StmtNode | load | 0x6d0d10 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d0d10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d0d10 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d0d10 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000000a, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d0d14 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d0d1c | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6d0d1c | 6 |
| expr_13 | ExprNode | None (ram, 0x6d0d48, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d0d20 | 7 |
| expr_15 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d0d20 | 8 |
| expr_17 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0d20 | 9 |
| expr_19 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d0d20 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d0d28 | 11 |
| expr_23 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x107, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d0d2c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6d0d2c | 13 |
| expr_27 | ExprNode | None (ram, 0x6d0d48, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d0d3c | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d0d3c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d0d40 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6d0d48 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d0d48 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d0d48 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d0d48 | 20 |
| expr_41 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d0d10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d0d10 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d0d10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x24, 8) | inferred |
| 3 | 0x6d0d10 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 4)) | (unique, 0x10000022, 8) | (unique, 0x1000000a, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6d0d14 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x6d0d1c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x9, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 6 | 0x6d0d1c | if ((unique, 0x1d00, 1)) goto (ram, 0x6d0d48, 1) |  | (ram, 0x6d0d48, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x6d0d20 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x6d0d20 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 9 | 0x6d0d20 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 10 | 0x6d0d20 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x6d0d28 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x107, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x107, 4) | inferred |
| 12 | 0x6d0d2c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6d0d2c | if ((unique, 0x31500, 1)) goto (ram, 0x6d0d48, 1) |  | (ram, 0x6d0d48, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x6d0d3c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x9, 4) | exact |
| 15 | 0x6d0d3c | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 16 | 0x6d0d40 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 17 | 0x6d0d48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6d0d48 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x6d0d48 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x105, 1) | inferred |
| 20 | 0x6d0d48 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0d10\n0x6d0d1c"]
    BB1["Block 1\n0x6d0d20\n0x6d0d2c"]
    BB2["Block 2\n0x6d0d30\n0x6d0d44"]
    BB3["Block 3\n0x6d0d48\n0x6d0d48"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0d10 | 0x6d0d1c | 0 | 2 |
| 1 | 0x6d0d20 | 0x6d0d2c | 1 | 2 |
| 2 | 0x6d0d30 | 0x6d0d44 | 1 | 1 |
| 3 | 0x6d0d48 | 0x6d0d48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0d10\n0x6d0d1f"]
    BB1["Block 1\n0x6d0d20\n0x6d0d2f"]
    BB2["Block 2\n0x6d0d30\n0x6d0d47"]
    BB3["Block 3\n0x6d0d48\n0x6d0d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0d10 | 0x6d0d1f | 4 |
| 1 | 0x6d0d20 | 0x6d0d2f | 4 |
| 2 | 0x6d0d30 | 0x6d0d47 | 6 |
| 3 | 0x6d0d48 | 0x6d0d4b | 1 |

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
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e518` | — | — | INDIRECTION | No | Yes |
| `0x8e8cd8` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

