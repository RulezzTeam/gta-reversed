# Function: `Shutdown`

> **Qualified Name:** `CPedStats::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0830` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedStats` |
| **Class** | `CPedStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6c0830` .. `0x6c0847` |

## Function Metadata

**Comment:**

PedType.cpp:440
DWARF DIE: dfc327
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0830
 * Qualified namespace: CPedStats
 * Class / struct (namespace): CPedStats
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 */

/* PedType.cpp:440
   DWARF DIE: dfc327
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedStats::Shutdown(void)

{
  if (ms_apPedStats != (CPedStats *)0x0) {
    operator_delete__(ms_apPedStats);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c083c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd8dce0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6c083c` | **CBRANCH** | `` | `(ram, 0x6c0844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6c0840` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd8dce0, 8)` | Direct function call |
| 3 | `0x6c0840` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x6c0840` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6c0840` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6c0844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x6c0844` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0830 | — |
| block_1 | BlockNode | B1 | 0x6c0844 | — |
| block_2 | BlockNode | B2 | 0x6c0840 | — |
| stmt_0 | StmtNode | assignment | 0x6c083c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd8dce0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6c083c | 1 |
| expr_3 | ExprNode | None (ram, 0x6c0844, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6c0840 | 2 |
| expr_5 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6c0840 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0840 | 4 |
| expr_9 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x7, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0840 | 5 |
| expr_11 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6c0844 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0844 | 7 |
| expr_15 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c083c | (unique, 0x31600, 1) = int_notequal((ram, 0xd8dce0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd8dce0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6c083c | if ((unique, 0x31600, 1)) goto (ram, 0x6c0844, 1) |  | (ram, 0x6c0844, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6c0840 | (ram, 0x31de60, 8)((ram, 0xd8dce0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd8dce0, 8) | inferred |
| 3 | 0x6c0840 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x6c0840 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x7, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x7, 4) | inferred |
| 5 | 0x6c0840 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 6 | 0x6c0844 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x6c0844 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0830\n0x6c083c"]
    BB1["Block 1\n0x6c0844\n0x6c0844"]
    BB2["Block 2\n0x6c0840\n0x6c0840"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0830 | 0x6c083c | 0 | 2 |
| 1 | 0x6c0844 | 0x6c0844 | 1 | 0 |
| 2 | 0x6c0840 | 0x6c0840 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0830\n0x6c083f"]
    BB1["Block 1\n0x6c0840\n0x6c0843"]
    BB2["Block 2\n0x6c0844\n0x6c0847"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0830 | 0x6c083f | 4 |
| 1 | 0x6c0840 | 0x6c0843 | 1 |
| 2 | 0x6c0844 | 0x6c0847 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPedStats` | `0x321430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6c0840` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ac8` | — | — | DATA | No | Yes |
| `0x32143c` | CPedStats::Shutdown | CPedStats | COMPUTED_CALL | Yes | Yes |
| `0x87df60` | — | — | INDIRECTION | No | Yes |
| `0x8e7430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPedStats::Shutdown | CPedStats | DATA | Yes | Yes |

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

