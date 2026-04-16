# Function: `SetAcquaintances`

> **Qualified Name:** `CAcquaintance::SetAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0788` |
| **Signature** | `void SetAcquaintances(CAcquaintance * this, int32 AcquaintanceType, uint32 acquaintances)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6c0788` .. `0x6c078f` |

## Function Metadata

**Comment:**

PedType.cpp:493
DWARF DIE: dfc2ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetAcquaintances(CAcquaintance * this, int32 AcquaintanceType, uint32 acquaintances)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0788
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void SetAcquaintances(CAcquaintance * this, int32 AcquaintanceType, uint32 acquaintances)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedType.cpp:493
   DWARF DIE: dfc2ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetAcquaintances(CAcquaintance * this, int32 AcquaintanceType,
   uint32 acquaintances) */

void __thiscall
CAcquaintance::SetAcquaintances(CAcquaintance *this,int32 AcquaintanceType,uint32 acquaintances)

{
  this->m_nAcquaintances[AcquaintanceType] = acquaintances;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0788` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4)` | Store value to memory address |
| 2 | `0x6c0788` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c0788` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c078c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| acquaintances | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| acquaintances | typedef uint32 dword | 1 |
| this | CAcquaintance * | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0788 | — |
| stmt_0 | StmtNode | assignment | 0x6c0788 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6c0788 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0788 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0788 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | return | 0x6c078c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0788 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c0788 | *((unique, 0xe300, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | exact |
| 2 | 0x6c0788 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c0788 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6c078c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0788\n0x6c078c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0788 | 0x6c078c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0788\n0x6c078f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0788 | 0x6c078f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | acquaintances | typedef uint32 dword |
| parameter | this | CAcquaintance * |
| parameter | AcquaintanceType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAcquaintances["SetAcquaintances"]
    SetAcquaintances_caller["SetAcquaintances"]
    SetAcquaintances_caller --> SetAcquaintances
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAcquaintances` | `CAcquaintance` | `0x31c0c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f110` | — | — | DATA | No | Yes |
| `0x31c0cc` | CAcquaintance::SetAcquaintances | CAcquaintance | COMPUTED_CALL | Yes | Yes |
| `0x87df48` | — | — | INDIRECTION | No | Yes |
| `0x8e73e0` | — | — | DATA | No | Yes |

## Class Context: `CAcquaintance`

```mermaid
classDiagram
    class CAcquaintance {
        uint32[5] m_nAcquaintances
        SetAcquaintances()
        GetAcquaintances()
        ClearAsAcquaintance()
        ClearAcquaintances()
        SetAsAcquaintance()
    }
    note "No inheritance relations found"
```

