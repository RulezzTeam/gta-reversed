# Function: `GetPedStatType`

> **Qualified Name:** `CPedStats::GetPedStatType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c08a4` |
| **Signature** | `ePedStats GetPedStatType(char * pString)` |
| **Return Type** | `ePedStats` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6c08a4` .. `0x6c0903` |

## Function Metadata

**Comment:**

PedType.cpp:464
DWARF DIE: dfc594
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c08a4
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: ePedStats GetPedStatType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: int | int
 */

/* PedType.cpp:464
   DWARF DIE: dfc594
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ePedStats CPedStats::GetPedStatType(char *pString)

{
  int iVar1;
  ulong uVar2;
  char *__s1;
  
  uVar2 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 i@[???] */
  __s1 = ms_apPedStats->m_sPedStatName;
  do {
                    /* Begin: inline int faststrcmp(char * pString1, char * pString2) */
    iVar1 = strcmp(__s1,pString);
    if (iVar1 == 0) goto LAB_006c08f0;
    uVar2 = uVar2 + 1;
    __s1 = __s1 + 0x34;
  } while (uVar2 < 0x2b);
  uVar2 = 0x10;
LAB_006c08f0:
  return (ePedStats)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c08c0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c08c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c08cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6c08cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c08cc` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6c08d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6c08d4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c08d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x6c08d8` | **CBRANCH** | `` | `(ram, 0x6c08f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6c08dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x6c08e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6c08e8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x2b, 8)` | Unsigned integer less-than (<) |
| 12 | `0x6c08e8` | **CBRANCH** | `` | `(ram, 0x6c08cc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c08ec` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 14 | `0x6c08f0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000011, 4)` | Direct copy/assignment of a value |
| 15 | `0x6c08f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6c0900` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x6c0900` | **SUBPIECE** | `(unique, 0x10000011, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6c0900` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x23700, 8) | ? | — | 45 | 143 | 98 |
| uVar2 | (register, 0x4098, 8) | ? | — | 142 | 150 | 8 |
| uVar2 | (register, 0x4098, 8) | ? | — | 45 | 143 | 98 |
| uVar2 | (register, 0x4098, 8) | ? | — | 69 | 142 | 73 |
| uVar2 | (register, 0x4098, 8) | ? | — | 26 | 143 | 117 |
| __s1 | (unique, 0x23700, 8) | ? | — | 144 | 165 | 21 |
| __s1 | (unique, 0x23700, 8) | ? | — | 62 | 144 | 82 |
| __s1 | (register, 0x40a8, 8) | ? | — | 39 | 144 | 105 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| pString | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4098, 8) | 0x6c08f0 | SUBPIECE@0x6c0900 |
| uVar2 | (register, 0x4098, 8) | 0x6c08cc | INT_ADD@0x6c08dc, MULTIEQUAL@0x6c08f0 |
| __s1 | (register, 0x40a8, 8) | 0x6c08cc | CALL@0x6c08d4, PTRADD@0x6c08e4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c08a4 | — |
| block_1 | BlockNode | B1 | 0x6c08cc | — |
| block_2 | BlockNode | B2 | 0x6c08dc | — |
| block_3 | BlockNode | B3 | 0x6c08ec | — |
| block_4 | BlockNode | B4 | 0x6c08f0 | — |
| stmt_0 | StmtNode | assignment | 0x6c08c0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c08c8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (ram, 0xd8dce0, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c08cc | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c08cc | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c08cc | 4 |
| expr_9 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6c08d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6c08d4 | 6 |
| expr_13 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c08d8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6c08d8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6c08f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c08dc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c08e4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c08e8 | 11 |
| expr_23 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x2b, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6c08e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x6c08cc, 1), (unique, 0x2000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c08ec | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c08f0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x10000011, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c08f0 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6c0900 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c0900 | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0900 | 18 |
| expr_37 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c08c0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6c08c8 | (unique, 0x23700, 8) = ptrsub((ram, 0xd8dce0, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (ram, 0xd8dce0, 8), (const, 0x4, 8) | inferred |
| 2 | 0x6c08cc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x6c08cc | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6c08cc | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 5 | 0x6c08d4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6c08d4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x27, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x27, 4) | inferred |
| 7 | 0x6c08d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x6c08d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c08f0, 1) |  | (ram, 0x6c08f0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x6c08dc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 10 | 0x6c08e4 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 11 | 0x6c08e8 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x2b, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x2b, 8) | inferred |
| 12 | 0x6c08e8 | if ((unique, 0x2000, 1)) goto (ram, 0x6c08cc, 1) |  | (ram, 0x6c08cc, 1), (unique, 0x2000, 1) | inferred |
| 13 | 0x6c08ec | (register, 0x4098, 8) = copy((const, 0x10, 8)) | (register, 0x4098, 8) | (const, 0x10, 8) | inferred |
| 14 | 0x6c08f0 | (register, 0x4000, 4) = copy((unique, 0x10000011, 4)) | (register, 0x4000, 4) | (unique, 0x10000011, 4) | inferred |
| 15 | 0x6c08f0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x6c0900 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x6c0900 | (unique, 0x10000011, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000011, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6c0900 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |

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
    BB0["Block 0\n0x6c08a4\n0x6c08c8"]
    BB1["Block 1\n0x6c08cc\n0x6c08d8"]
    BB2["Block 2\n0x6c08dc\n0x6c08e8"]
    BB3["Block 3\n0x6c08ec\n0x6c08ec"]
    BB4["Block 4\n0x6c08f0\n0x6c0900"]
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
| 0 | 0x6c08a4 | 0x6c08c8 | 0 | 1 |
| 1 | 0x6c08cc | 0x6c08d8 | 2 | 2 |
| 2 | 0x6c08dc | 0x6c08e8 | 1 | 2 |
| 3 | 0x6c08ec | 0x6c08ec | 1 | 1 |
| 4 | 0x6c08f0 | 0x6c0900 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c08a4\n0x6c08cb"]
    BB1["Block 1\n0x6c08cc\n0x6c08db"]
    BB2["Block 2\n0x6c08dc\n0x6c08eb"]
    BB3["Block 3\n0x6c08ec\n0x6c08ef"]
    BB4["Block 4\n0x6c08f0\n0x6c0903"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c08a4 | 0x6c08cb | 10 |
| 1 | 0x6c08cc | 0x6c08db | 4 |
| 2 | 0x6c08dc | 0x6c08eb | 4 |
| 3 | 0x6c08ec | 0x6c08ef | 1 |
| 4 | 0x6c08f0 | 0x6c0903 | 5 |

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
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedStatType["GetPedStatType"]
    GetPedStatType_caller["GetPedStatType"]
    GetPedStatType_caller --> GetPedStatType
    strcmp_callee["strcmp"]
    GetPedStatType -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedStatType` | `CPedStats` | `0x32b090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6c08d4` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9468f8` | — | — | DATA | No | Yes |
| `0x32b09c` | CPedStats::GetPedStatType | CPedStats | COMPUTED_CALL | Yes | Yes |
| `0x87df70` | — | — | INDIRECTION | No | Yes |
| `0x8e7468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedStats::GetPedStatType | CPedStats | WRITE | Yes | Yes |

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

