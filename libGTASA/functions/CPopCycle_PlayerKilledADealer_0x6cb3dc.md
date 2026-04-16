# Function: `PlayerKilledADealer`

> **Qualified Name:** `CPopCycle::PlayerKilledADealer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb3dc` |
| **Signature** | `void PlayerKilledADealer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6cb3dc` .. `0x6cb3ff` |

## Function Metadata

**Comment:**

PopCycle.cpp:1058
DWARF DIE: e28c85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb3dc
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void PlayerKilledADealer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PopCycle.cpp:1058
   DWARF DIE: e28c85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPopCycle::PlayerKilledADealer(void)

{
  if ((m_pCurrZoneInfo != (CZoneInfo *)0x0) && (m_pCurrZoneInfo->DealerStrength != '\0')) {
    m_pCurrZoneInfo->DealerStrength = m_pCurrZoneInfo->DealerStrength + 0xff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb3e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6cb3e8` | **CBRANCH** | `` | `(ram, 0x6cb3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6cb3ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6cb3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6cb3f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x6cb3f0` | **CBRANCH** | `` | `(ram, 0x6cb3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6cb3f4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 7 | `0x6cb3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 8 | `0x6cb3f8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6cb3f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6cb3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6cb3fc` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 12 | `0x6cb3fc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb3dc | — |
| block_1 | BlockNode | B1 | 0x6cb3ec | — |
| block_2 | BlockNode | B2 | 0x6cb3f4 | — |
| block_3 | BlockNode | B3 | 0x6cb3fc | — |
| stmt_0 | StmtNode | assignment | 0x6cb3e8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6cb3e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6cb3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6cb3ec | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb3ec | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd90a08, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb3f0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6cb3f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6cb3fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cb3f4 | 6 |
| expr_13 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | store | 0x6cb3f8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb3f8 | 8 |
| expr_17 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb3f8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd90a08, 8), (const, 0xa, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6cb3fc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb3fc | 11 |
| expr_23 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb3fc | 12 |
| expr_25 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb3e8 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6cb3e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6cb3fc, 1) |  | (ram, 0x6cb3fc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6cb3ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6cb3ec | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0xa, 8) | inferred |
| 4 | 0x6cb3f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6cb3f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6cb3fc, 1) |  | (ram, 0x6cb3fc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6cb3f4 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 7 | 0x6cb3f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 8 | 0x6cb3f8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x10, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x10, 4) | inferred |
| 9 | 0x6cb3f8 | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0xa, 8) | inferred |
| 10 | 0x6cb3fc | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6cb3fc | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 12 | 0x6cb3fc | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb3dc\n0x6cb3e8"]
    BB1["Block 1\n0x6cb3ec\n0x6cb3f0"]
    BB2["Block 2\n0x6cb3f4\n0x6cb3f8"]
    BB3["Block 3\n0x6cb3fc\n0x6cb3fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb3dc | 0x6cb3e8 | 0 | 2 |
| 1 | 0x6cb3ec | 0x6cb3f0 | 1 | 2 |
| 2 | 0x6cb3f4 | 0x6cb3f8 | 1 | 1 |
| 3 | 0x6cb3fc | 0x6cb3fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb3dc\n0x6cb3eb"]
    BB1["Block 1\n0x6cb3ec\n0x6cb3f3"]
    BB2["Block 2\n0x6cb3f4\n0x6cb3fb"]
    BB3["Block 3\n0x6cb3fc\n0x6cb3ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb3dc | 0x6cb3eb | 4 |
| 1 | 0x6cb3ec | 0x6cb3f3 | 2 |
| 2 | 0x6cb3f4 | 0x6cb3fb | 2 |
| 3 | 0x6cb3fc | 0x6cb3ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerKilledADealer["PlayerKilledADealer"]
    PlayerKilledADealer_caller["PlayerKilledADealer"]
    PlayerKilledADealer_caller --> PlayerKilledADealer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerKilledADealer` | `CPopCycle` | `0x3251f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439a8` | — | — | DATA | No | Yes |
| `0x3251fc` | CPopCycle::PlayerKilledADealer | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e340` | — | — | INDIRECTION | No | Yes |
| `0x8e8470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::PlayerKilledADealer | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

