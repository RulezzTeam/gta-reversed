# Function: `GetAcquaintances`

> **Qualified Name:** `CAcquaintance::GetAcquaintances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0940` |
| **Signature** | `uint32 GetAcquaintances(CAcquaintance * this, int32 AcquaintanceType)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6c0940` .. `0x6c0947` |

## Function Metadata

**Comment:**

PedType.cpp:498
DWARF DIE: dfc62e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetAcquaintances(CAcquaintance * this, int32 AcquaintanceType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0940
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: uint32 GetAcquaintances(CAcquaintance * this, int32 AcquaintanceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedType.cpp:498
   DWARF DIE: dfc62e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetAcquaintances(CAcquaintance * this, int32 AcquaintanceType)
    */

uint32 __thiscall CAcquaintance::GetAcquaintances(CAcquaintance *this,int32 AcquaintanceType)

{
  return this->m_nAcquaintances[AcquaintanceType];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0940` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0940` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6c0940` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c0940` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c0944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x6c0944` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAcquaintance * | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0940 | — |
| stmt_0 | StmtNode | assignment | 0x6c0940 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6c0940 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0940 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0940 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | return | 0x6c0944 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0944 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0940 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c0940 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6c0940 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c0940 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6c0944 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x6c0944 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0940\n0x6c0944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0940 | 0x6c0944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0940\n0x6c0947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0940 | 0x6c0947 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAcquaintance * |
| parameter | AcquaintanceType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAcquaintances["GetAcquaintances"]
    GetAcquaintances_caller["GetAcquaintances"]
    GetAcquaintances_caller --> GetAcquaintances
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f40` | — | — | DATA | No | Yes |
| `0x323d2c` | CAcquaintance::GetAcquaintances | CAcquaintance | COMPUTED_CALL | Yes | Yes |
| `0x87df80` | — | — | INDIRECTION | No | Yes |
| `0x8e74a0` | — | — | DATA | No | Yes |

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

