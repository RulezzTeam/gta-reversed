# Function: `Shutdown`

> **Qualified Name:** `CPedType::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c076c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6c076c` .. `0x6c0787` |

## Function Metadata

**Comment:**

PedType.cpp:99
DWARF DIE: dfc297
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c076c
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 */

/* PedType.cpp:99
   DWARF DIE: dfc297
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedType::Shutdown(void)

{
  if (ms_apPedTypes != (CPedType *)0x0) {
    operator_delete__(ms_apPedTypes[-1].m_acquaintances.m_nAcquaintances + 3);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd8dcd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6c0778` | **CBRANCH** | `` | `(ram, 0x6c0784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6c077c` | **PTRADD** | `(unique, 0x10000012, 8)` | `(ram, 0xd8dcd8, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6c077c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c077c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c077c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6c0780` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x6c0780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x6c0780` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6c0780` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 10 | `0x6c0784` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6c0784` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c076c | — |
| block_1 | BlockNode | B1 | 0x6c0784 | — |
| block_2 | BlockNode | B2 | 0x6c077c | — |
| stmt_0 | StmtNode | assignment | 0x6c0778 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd8dcd8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6c0778 | 1 |
| expr_3 | ExprNode | None (ram, 0x6c0784, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c077c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (ram, 0xd8dcd8, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_6 | StmtNode | assignment | 0x6c077c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c077c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c077c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6c0780 | 6 |
| expr_13 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x6c0780 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0780 | 8 |
| expr_17 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0780 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_20 | StmtNode | return | 0x6c0784 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0784 | 11 |
| expr_23 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0778 | (unique, 0x31600, 1) = int_notequal((ram, 0xd8dcd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd8dcd8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6c0778 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0784, 1) |  | (ram, 0x6c0784, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6c077c | (unique, 0x10000012, 8) = ptradd((ram, 0xd8dcd8, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8)) | (unique, 0x10000012, 8) | (ram, 0xd8dcd8, 8), (const, 0xffffffffffffffff, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6c077c | (unique, 0x1000001a, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c077c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c077c | (register, 0x4000, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x1000002a, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6c0780 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6c0780 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x6c0780 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x8, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x8, 4) | inferred |
| 9 | 0x6c0780 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 10 | 0x6c0784 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6c0784 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c076c\n0x6c0778"]
    BB1["Block 1\n0x6c0784\n0x6c0784"]
    BB2["Block 2\n0x6c077c\n0x6c0780"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c076c | 0x6c0778 | 0 | 2 |
| 1 | 0x6c0784 | 0x6c0784 | 1 | 0 |
| 2 | 0x6c077c | 0x6c0780 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c076c\n0x6c077b"]
    BB1["Block 1\n0x6c077c\n0x6c0783"]
    BB2["Block 2\n0x6c0784\n0x6c0787"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c076c | 0x6c077b | 4 |
| 1 | 0x6c077c | 0x6c0783 | 2 |
| 2 | 0x6c0784 | 0x6c0787 | 1 |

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
| `Shutdown` | `CPedType` | `0x3261e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6c0780` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441a0` | — | — | DATA | No | Yes |
| `0x3261ec` | CPedType::Shutdown | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87df40` | — | — | INDIRECTION | No | Yes |
| `0x8e73c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPedType::Shutdown | CPedType | DATA | Yes | Yes |

## Class Context: `CPedType`

```mermaid
classDiagram
    class CPedType {
        CAcquaintance m_acquaintances
        Save()
        PoliceDontCareAboutCrimesAgainstPedType()
        FindPedType()
        SetPedTypeAsAcquaintance()
        Shutdown()
    }
    note "No inheritance relations found"
```

