# Function: `GetPedStatInfo`

> **Qualified Name:** `CPedStats::GetPedStatInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0848` |
| **Signature** | `CPedStats * GetPedStatInfo(char * pString)` |
| **Return Type** | `CPedStats *` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6c0848` .. `0x6c08a3` |

## Function Metadata

**Comment:**

PedType.cpp:451
DWARF DIE: dfc534
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0848
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: CPedStats * GetPedStatInfo(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CPedStats * | CPedStats
 * TYPE: ulong | ulong
 * TYPE: char * | char
 */

/* PedType.cpp:451
   DWARF DIE: dfc534
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPedStats * CPedStats::GetPedStatInfo(char *pString)

{
  int iVar1;
  CPedStats *pCVar2;
  ulong uVar3;
  
  uVar3 = 0;
  pCVar2 = ms_apPedStats;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 i@[???]
                       Begin: inline int faststrcmp(char * pString1, char * pString2) */
    iVar1 = strcmp(pCVar2->m_sPedStatName,pString);
    if (iVar1 == 0) {
      return pCVar2;
    }
    uVar3 = uVar3 + 1;
    pCVar2 = pCVar2 + 1;
  } while (uVar3 < 0x2b);
  return (CPedStats *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0864` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c0868` | **COPY** | `(unique, 0x10000021, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c086c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000021, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6c086c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c086c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6c086c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x6c0874` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6c0878` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x6c0878` | **CBRANCH** | `` | `(ram, 0x6c0890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c087c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x6c0884` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6c0888` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x2b, 8)` | Unsigned integer less-than (<) |
| 13 | `0x6c0888` | **CBRANCH** | `` | `(ram, 0x6c086c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6c0890` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x6c0890` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 16 | `0x6c08a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x6c08a0` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6c08a0` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6c08a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 39 | 1 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 140 | 165 | 25 |
| pCVar2 | (unique, 0x10000021, 8) | ? | — | 140 | 166 | 26 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 140 | 165 | 25 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 44 | 141 | 97 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 44 | 141 | 97 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 26 | 141 | 115 |
| pString | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pString | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4098, 8) | 0x6c086c | PTRSUB@0x6c086c, COPY@0x6c0890, PTRADD@0x6c0884 |
| uVar3 | (register, 0x40a8, 8) | 0x6c086c | INT_ADD@0x6c087c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0848 | — |
| block_1 | BlockNode | B1 | 0x6c086c | — |
| block_2 | BlockNode | B2 | 0x6c0890 | — |
| block_3 | BlockNode | B3 | 0x6c087c | — |
| block_4 | BlockNode | B4 | 0x6c088c | — |
| stmt_0 | StmtNode | assignment | 0x6c0864 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0868 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c086c | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (unique, 0x10000021, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c086c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c086c | 4 |
| expr_9 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c086c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6c0874 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0874 | 7 |
| expr_15 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0878 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6c0878 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c0890, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c087c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0884 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c0888 | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x2b, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6c0888 | 13 |
| expr_27 | ExprNode | None (ram, 0x6c086c, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0890 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0890 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6c08a0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c08a0 | 17 |
| expr_35 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c08a0 | 18 |
| expr_37 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6c08a0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0864 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6c0868 | (unique, 0x10000021, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x10000021, 8) | (ram, 0xd8dce0, 8) | inferred |
| 2 | 0x6c086c | (register, 0x4098, 8) = phi((unique, 0x10000021, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x10000021, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6c086c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6c086c | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 5 | 0x6c086c | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6c0874 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6c0874 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x26, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x26, 4) | inferred |
| 8 | 0x6c0878 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6c0878 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0890, 1) |  | (ram, 0x6c0890, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6c087c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 11 | 0x6c0884 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 12 | 0x6c0888 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x2b, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x2b, 8) | inferred |
| 13 | 0x6c0888 | if ((unique, 0x2000, 1)) goto (ram, 0x6c086c, 1) |  | (ram, 0x6c086c, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x6c0890 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x6c0890 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x6c08a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6c08a0 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 18 | 0x6c08a0 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 19 | 0x6c08a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0848\n0x6c0868"]
    BB1["Block 1\n0x6c086c\n0x6c0878"]
    BB2["Block 2\n0x6c0890\n0x6c08a0"]
    BB3["Block 3\n0x6c087c\n0x6c0888"]
    BB4["Block 4\n0x6c088c\n0x6c08a0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0848 | 0x6c0868 | 0 | 1 |
| 1 | 0x6c086c | 0x6c0878 | 2 | 2 |
| 2 | 0x6c0890 | 0x6c08a0 | 1 | 0 |
| 3 | 0x6c087c | 0x6c0888 | 1 | 2 |
| 4 | 0x6c088c | 0x6c08a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0848\n0x6c086b"]
    BB1["Block 1\n0x6c086c\n0x6c087b"]
    BB2["Block 2\n0x6c087c\n0x6c088b"]
    BB3["Block 3\n0x6c088c\n0x6c088f"]
    BB4["Block 4\n0x6c0890\n0x6c08a3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0848 | 0x6c086b | 9 |
| 1 | 0x6c086c | 0x6c087b | 4 |
| 2 | 0x6c087c | 0x6c088b | 4 |
| 3 | 0x6c088c | 0x6c088f | 1 |
| 4 | 0x6c0890 | 0x6c08a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedStatInfo["GetPedStatInfo"]
    strcmp_callee["strcmp"]
    GetPedStatInfo -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c0874` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87df68` | — | — | INDIRECTION | No | Yes |
| `0x8e7448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedStats::GetPedStatInfo | CPedStats | WRITE | Yes | Yes |

## Class Context: `CPedStats`

```mermaid
classDiagram
    class CPedStats {
        ePedStats m_ePedStatType
        char[24] m_sPedStatName
        float m_fFleeDistance
        float m_fMaxHeadingChange
        int8 m_nFear
        Shutdown()
        GetPedStatType()
        Initialise()
        LoadPedStats()
        Shutdown()
    }
    note "No inheritance relations found"
```

