# Function: `GetZoneInfo`

> **Qualified Name:** `CTheZones::GetZoneInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613034` |
| **Signature** | `CZoneInfo * GetZoneInfo(CVector * pPoint, CZone * * ppZoneReturn)` |
| **Return Type** | `CZoneInfo *` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x613034` .. `0x613093` |

## Function Metadata

**Comment:**

zones.cpp:1216
DWARF DIE: ae2106
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x613034
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: CZoneInfo * GetZoneInfo(CVector * pPoint, CZone * * ppZoneReturn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindSmallestZoneForPosition @ 0x612f40 | CTheZones
 * TYPE: CZone * | CZone
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: CVector * | CVector
 */

/* zones.cpp:1216
   DWARF DIE: ae2106
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CZoneInfo * CTheZones::GetZoneInfo(CVector *pPoint,CZone **ppZoneReturn)

{
  CZone *pCVar1;
  CZoneInfo *pCVar2;
  
                    /* Unresolved local var: CZone * pZone@[???] */
  pCVar1 = FindSmallestZoneForPosition(pPoint,'\0');
  if (pCVar1 == (CZone *)0x0) {
    if (ppZoneReturn != (CZone **)0x0) {
      *ppZoneReturn = NavigationZoneArray;
    }
    pCVar2 = ZoneInfoArray;
  }
  else {
    if (ppZoneReturn != (CZone **)0x0) {
      *ppZoneReturn = pCVar1;
    }
    pCVar2 = ZoneInfoArray + pCVar1->ZoneInfoIndex;
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x613048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x612f40, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x61304c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x61304c` | **CBRANCH** | `` | `(ram, 0x613070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x613050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x613050` | **CBRANCH** | `` | `(ram, 0x613058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x613054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x613058` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x613058` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x613058` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x613068` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x613068` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x61306c` | **BRANCH** | `` | `(ram, 0x613088, 1)` | Unconditional jump to target address |
| 12 | `0x613070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x613070` | **CBRANCH** | `` | `(ram, 0x613080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x61307c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000013, 8)` | Store value to memory address |
| 15 | `0x61307c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x613084` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x613088` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x613090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 20 | 109 | 89 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 92 | 110 | 18 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 59 | 92 | 33 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 69 | 92 | 23 |
| pPoint | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| ppZoneReturn | (register, 0x4008, 8) | ? | — | 23 | 66 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPoint | CVector * | 1 |
| ppZoneReturn | CZone * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CZone * | (register, 0x4000, 8) |
| pCVar2 | CZoneInfo * | (register, 0x4000, 8) |
| pCVar2 | CZoneInfo * | (register, 0x4000, 8) |
| pPoint | CVector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x613088 | RETURN@0x613090 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x613034 | — |
| block_1 | BlockNode | B1 | 0x613070 | — |
| block_2 | BlockNode | B2 | 0x613074 | — |
| block_3 | BlockNode | B3 | 0x613080 | — |
| block_4 | BlockNode | B4 | 0x613050 | — |
| block_5 | BlockNode | B5 | 0x613054 | — |
| block_6 | BlockNode | B6 | 0x613058 | — |
| block_7 | BlockNode | B7 | 0x613088 | — |
| stmt_0 | StmtNode | call | 0x613048 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x612f40, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61304c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x61304c | 2 |
| expr_5 | ExprNode | None (ram, 0x613070, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x613050 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x613050 | 4 |
| expr_9 | ExprNode | None (ram, 0x613058, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | store | 0x613054 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x613058 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x613058 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x613058 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x613068 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x613068 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_22 | StmtNode | branch | 0x61306c | 11 |
| expr_23 | ExprNode | None (ram, 0x613088, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x613070 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x613070 | 13 |
| expr_27 | ExprNode | None (ram, 0x613080, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | store | 0x61307c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000013, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61307c | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x613084 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x613088 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x613090 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x613048 | (register, 0x4000, 8) = (ram, 0x612f40, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x612f40, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 1 | 0x61304c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61304c | if ((unique, 0x31600, 1)) goto (ram, 0x613070, 1) |  | (ram, 0x613070, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x613050 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x613050 | if ((unique, 0x31600, 1)) goto (ram, 0x613058, 1) |  | (ram, 0x613058, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x613054 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 6 | 0x613058 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x613058 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x613058 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x613068 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 10 | 0x613068 | (unique, 0x24100, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 11 | 0x61306c | branch((ram, 0x613088, 1)) |  | (ram, 0x613088, 1) | inferred |
| 12 | 0x613070 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x613070 | if ((unique, 0x31600, 1)) goto (ram, 0x613080, 1) |  | (ram, 0x613080, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x61307c | *((register, 0x4008, 8)) = (unique, 0x10000013, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000013, 8) | exact |
| 15 | 0x61307c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 16 | 0x613084 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 17 | 0x613088 | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x613090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x613034\n0x61304c"]
    BB1["Block 1\n0x613070\n0x613070"]
    BB2["Block 2\n0x613074\n0x61307c"]
    BB3["Block 3\n0x613080\n0x613084"]
    BB4["Block 4\n0x613050\n0x613050"]
    BB5["Block 5\n0x613054\n0x613054"]
    BB6["Block 6\n0x613058\n0x61306c"]
    BB7["Block 7\n0x613088\n0x613090"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613034 | 0x61304c | 0 | 2 |
| 1 | 0x613070 | 0x613070 | 1 | 2 |
| 2 | 0x613074 | 0x61307c | 1 | 1 |
| 3 | 0x613080 | 0x613084 | 2 | 1 |
| 4 | 0x613050 | 0x613050 | 1 | 2 |
| 5 | 0x613054 | 0x613054 | 1 | 1 |
| 6 | 0x613058 | 0x61306c | 2 | 1 |
| 7 | 0x613088 | 0x613090 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x613034\n0x61304f"]
    BB1["Block 1\n0x613050\n0x613053"]
    BB2["Block 2\n0x613054\n0x613057"]
    BB3["Block 3\n0x613058\n0x61306f"]
    BB4["Block 4\n0x613070\n0x613073"]
    BB5["Block 5\n0x613074\n0x61307f"]
    BB6["Block 6\n0x613080\n0x613087"]
    BB7["Block 7\n0x613088\n0x613093"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x613034 | 0x61304f | 7 |
| 1 | 0x613050 | 0x613053 | 1 |
| 2 | 0x613054 | 0x613057 | 1 |
| 3 | 0x613058 | 0x61306f | 6 |
| 4 | 0x613070 | 0x613073 | 1 |
| 5 | 0x613074 | 0x61307f | 3 |
| 6 | 0x613080 | 0x613087 | 2 |
| 7 | 0x613088 | 0x613093 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPoint | CVector * |
| parameter | ppZoneReturn | CZone * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612f40, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetZoneInfo["GetZoneInfo"]
    GetZoneInfo_caller["GetZoneInfo"]
    GetZoneInfo_caller --> GetZoneInfo
    FindSmallestZoneForPosition_callee["FindSmallestZoneForPosition"]
    GetZoneInfo -->|"call"| FindSmallestZoneForPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindSmallestZoneForPosition` | `CTheZones` | `0x612f40` | `0x613048` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9454a0` | — | — | DATA | No | Yes |
| `0x3287ec` | CTheZones::GetZoneInfo | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879ed0` | — | — | INDIRECTION | No | Yes |
| `0x8d6050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheZones::GetZoneInfo | CTheZones | WRITE | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

