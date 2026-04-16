# Function: `Initialise`

> **Qualified Name:** `CPedType::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0294` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6c0294` .. `0x6c02cb` |

## Function Metadata

**Comment:**

PedType.cpp:65
DWARF DIE: dfc00f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0294
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: LoadPedData @ 0x6c02cc | CPedType
 * TYPE: undefined8 * | undefined8
 */

/* PedType.cpp:65
   DWARF DIE: dfc00f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedType::Initialise(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new__(0x288);
  ms_apPedTypes = (CPedType *)(puVar1 + 1);
  *puVar1 = 0x20;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline void Initialise(CAcquaintance * this) */
  memset(ms_apPedTypes,0,0x280);
  LoadPedData();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c02a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x288, 8)` | Direct function call |
| 1 | `0x6c02a0` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6c02a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x20, 8)` | Store value to memory address |
| 3 | `0x6c02a8` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c02a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 5 | `0x6c02c0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x6c02c0` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(register, 0x4000, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6c02c8` | **CALL** | `` | `(ram, 0x6c02cc, 8)` | Direct function call |
| 8 | `0x6c02c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x6c02c8` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6c02c8` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4000, 8) | ? | — | 9 | 63 | 54 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0294 | — |
| stmt_0 | StmtNode | call | 0x6c02a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x288, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c02a0 | 1 |
| expr_3 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6c02a8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c02a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c02a8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6c02c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x28... | — | — |
| stmt_12 | StmtNode | assignment | 0x6c02c0 | 6 |
| expr_13 | ExprNode | (ram, 0xd8dcd8, 8) (register, 0x4000, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6c02c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6c02cc, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6c02c8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c02c8 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c02c8 | 10 |
| expr_21 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c02a0 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x288, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x288, 8) | inferred |
| 1 | 0x6c02a0 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x9, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x9, 4) | inferred |
| 2 | 0x6c02a8 | *((register, 0x4000, 8)) = (const, 0x20, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x20, 8) | exact |
| 3 | 0x6c02a8 | (unique, 0x10000023, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6c02a8 | (register, 0x4000, 8) = cast((unique, 0x10000023, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8) | inferred |
| 5 | 0x6c02c0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x280, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x6c02c0 | (ram, 0xd8dcd8, 8) = indirect((register, 0x4000, 8), (const, 0x18, 4)) | (ram, 0xd8dcd8, 8) | (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 7 | 0x6c02c8 | (ram, 0x6c02cc, 8)() |  | (ram, 0x6c02cc, 8) | inferred |
| 8 | 0x6c02c8 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x6c02c8 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x20, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x20, 4) | inferred |
| 10 | 0x6c02c8 | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0294\n0x6c02c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0294 | 0x6c02c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0294\n0x6c02cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0294 | 0x6c02cb | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x6c02cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    LoadPedData_callee["LoadPedData"]
    Initialise -->|"call"| LoadPedData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPedType` | `0x328090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x6c02a0` | No | Yes | operator.new[] |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6c02c0` | No | Yes | memset |
| `LoadPedData` | `CPedType` | `0x6c02cc` | `0x6c02c8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450f8` | — | — | DATA | No | Yes |
| `0x32809c` | CPedType::Initialise | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87df30` | — | — | INDIRECTION | No | Yes |
| `0x8e7378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPedType::Initialise | CPedType | WRITE | Yes | Yes |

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

