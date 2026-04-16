# Function: `UnloadDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::UnloadDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba6b4` |
| **Signature** | `void UnloadDecisionMaker(int iDecisionMakerIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6ba6b4` .. `0x6ba703` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3145
DWARF DIE: de3b08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba6b4
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: void UnloadDecisionMaker(int iDecisionMakerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: RemoveDecisionMaker @ 0x6ba100 | CDecisionMakerTypes
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: int | int
 */

/* PedIntelligence.cpp:3145
   DWARF DIE: de3b08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDecisionMakerTypesFileLoader::UnloadDecisionMaker(int iDecisionMakerIndex)

{
  CDecisionMakerTypes *this;
  
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
  if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
    this = operator_new(0xf1c0);
    CDecisionMakerTypes::CDecisionMakerTypes(this);
    CDecisionMakerTypes::m_pPedDecisionTypes = this;
  }
  CDecisionMakerTypes::RemoveDecisionMaker
            (CDecisionMakerTypes::m_pPedDecisionTypes,iDecisionMakerIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba6d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6ba6d4` | **CBRANCH** | `` | `(ram, 0x6ba6ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ba6d4` | **COPY** | `(unique, 0x1000001c, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 3 | `0x6ba6dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 4 | `0x6ba6dc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6ba6e4` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6ba6e4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6ba6e8` | **COPY** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x6ba6ec` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x1000001c, 8), (unique, 0x10000024, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6ba700` | **CALL** | `` | `(ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x6ba700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6ba700` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ba700` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 122 | 90 |
| iDecisionMakerIndex | (register, 0x4000, 4) | ? | — | 55 | 55 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDecisionMakerIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba6b4 | — |
| block_1 | BlockNode | B1 | 0x6ba6d8 | — |
| block_2 | BlockNode | B2 | 0x6ba6ec | — |
| stmt_0 | StmtNode | assignment | 0x6ba6d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xd8c170, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ba6d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ba6ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba6d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6ba6dc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0xf1c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba6dc | 4 |
| expr_9 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | call | 0x6ba6e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x319620, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba6e4 | 6 |
| expr_13 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ba6e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba6ec | 8 |
| expr_17 | ExprNode | (ram, 0xd8c170, 8) (unique, 0x1000001c, 8), (unique, 0x10000024, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6ba700 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6ba700 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ba700 | 11 |
| expr_23 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ba700 | 12 |
| expr_25 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba6d4 | (unique, 0x31400, 1) = int_equal((ram, 0xd8c170, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd8c170, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ba6d4 | if ((unique, 0x31400, 1)) goto (ram, 0x6ba6ec, 1) |  | (ram, 0x6ba6ec, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x6ba6d4 | (unique, 0x1000001c, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x1000001c, 8) | (ram, 0xd8c170, 8) | inferred |
| 3 | 0x6ba6dc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0xf1c0, 8) | inferred |
| 4 | 0x6ba6dc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x20, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x20, 4) | inferred |
| 5 | 0x6ba6e4 | (ram, 0x319620, 8)((register, 0x4000, 8)) |  | (ram, 0x319620, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6ba6e4 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x23, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x23, 4) | inferred |
| 7 | 0x6ba6e8 | (unique, 0x10000024, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x6ba6ec | (ram, 0xd8c170, 8) = phi((unique, 0x1000001c, 8), (unique, 0x10000024, 8)) | (ram, 0xd8c170, 8) | (unique, 0x1000001c, 8), (unique, 0x10000024, 8) | inferred |
| 9 | 0x6ba700 | (ram, 0x6ba100, 8)((ram, 0xd8c170, 8), (register, 0x4000, 4)) |  | (ram, 0x6ba100, 8), (ram, 0xd8c170, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x6ba700 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6ba700 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x37, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x37, 4) | inferred |
| 12 | 0x6ba700 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba6b4\n0x6ba6d4"]
    BB1["Block 1\n0x6ba6d8\n0x6ba6e8"]
    BB2["Block 2\n0x6ba6ec\n0x6ba700"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba6b4 | 0x6ba6d4 | 0 | 2 |
| 1 | 0x6ba6d8 | 0x6ba6e8 | 1 | 1 |
| 2 | 0x6ba6ec | 0x6ba700 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba6b4\n0x6ba6d7"]
    BB1["Block 1\n0x6ba6d8\n0x6ba6eb"]
    BB2["Block 2\n0x6ba6ec\n0x6ba703"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba6b4 | 0x6ba6d7 | 9 |
| 1 | 0x6ba6d8 | 0x6ba6eb | 5 |
| 2 | 0x6ba6ec | 0x6ba703 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDecisionMakerIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319620, 8) |
| call_arg | callee: (ram, 0x6ba100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnloadDecisionMaker["UnloadDecisionMaker"]
    UnloadDecisionMaker_caller["UnloadDecisionMaker"]
    UnloadDecisionMaker_caller --> UnloadDecisionMaker
    operator_new_callee["operator.new"]
    UnloadDecisionMaker -->|"call"| operator_new_callee
    CDecisionMakerTypes_callee["CDecisionMakerTypes"]
    UnloadDecisionMaker -->|"call"| CDecisionMakerTypes_callee
    RemoveDecisionMaker_callee["RemoveDecisionMaker"]
    UnloadDecisionMaker -->|"call"| RemoveDecisionMaker_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnloadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x31e910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6ba6dc` | No | Yes | operator.new |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | `0x6ba6e4` | No | Yes | CDecisionMakerTypes |
| `RemoveDecisionMaker` | `CDecisionMakerTypes` | `0x6ba100` | `0x6ba700` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940538` | — | — | DATA | No | Yes |
| `0x31e91c` | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x87da98` | — | — | INDIRECTION | No | Yes |
| `0x8e6288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDecisionMakerTypesFileLoader::UnloadDecisionMaker | CDecisionMakerTypesFileLoader | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

