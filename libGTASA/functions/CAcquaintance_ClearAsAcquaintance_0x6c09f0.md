# Function: `ClearAsAcquaintance`

> **Qualified Name:** `CAcquaintance::ClearAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c09f0` |
| **Signature** | `void ClearAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6c09f0` .. `0x6c0a0b` |

## Function Metadata

**Comment:**

PedType.cpp:519
DWARF DIE: dfc6e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c09f0
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void ClearAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* PedType.cpp:519
   DWARF DIE: dfc6e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType,
   uint32 AcquaintancePedTypeFlag) */

void __thiscall
CAcquaintance::ClearAsAcquaintance
          (CAcquaintance *this,int32 AcquaintanceType,uint32 AcquaintancePedTypeFlag)

{
  if ((this->m_nAcquaintances[AcquaintanceType] & AcquaintancePedTypeFlag) != 0) {
    this->m_nAcquaintances[AcquaintanceType] =
         this->m_nAcquaintances[AcquaintanceType] & (AcquaintancePedTypeFlag ^ 0xffffffff);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c09f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c09f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6c09f0` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c09f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c09f4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 5 | `0x6c09f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6c09f8` | **CBRANCH** | `` | `(ram, 0x6c0a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c09fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6c0a00` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 9 | `0x6c0a00` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x49a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 10 | `0x6c0a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 11 | `0x6c0a04` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c0a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6c0a08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 50 | 52 | 2 |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 0 | 10 | 10 |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 6 | 12 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAcquaintance * | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c09f0 | — |
| block_1 | BlockNode | B1 | 0x6c09fc | — |
| block_2 | BlockNode | B2 | 0x6c0a08 | — |
| stmt_0 | StmtNode | assignment | 0x6c09f0 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6c09f0 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c09f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c09f0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | assignment | 0x6c09f4 | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c09f8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6c09f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c0a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c09fc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0a00 | 8 |
| expr_17 | ExprNode | (unique, 0x2b700, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0a00 | 9 |
| expr_19 | ExprNode | (unique, 0x2b900, 4) (unique, 0x49a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6c0a04 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x2b900, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0a04 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c0a04 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | return | 0x6c0a08 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c09f0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c09f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6c09f0 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c09f0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6c09f4 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x6c09f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6c09f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0a08, 1) |  | (ram, 0x6c0a08, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6c09fc | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x6c0a00 | (unique, 0x2b700, 4) = int_xor((register, 0x4010, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x6c0a00 | (unique, 0x2b900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x49a00, 4), (unique, 0x2b700, 4) | inferred |
| 10 | 0x6c0a04 | *((unique, 0xe300, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x2b900, 4) | exact |
| 11 | 0x6c0a04 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c0a04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 13 | 0x6c0a08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c09f0\n0x6c09f8"]
    BB1["Block 1\n0x6c09fc\n0x6c0a04"]
    BB2["Block 2\n0x6c0a08\n0x6c0a08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c09f0 | 0x6c09f8 | 0 | 2 |
| 1 | 0x6c09fc | 0x6c0a04 | 1 | 1 |
| 2 | 0x6c0a08 | 0x6c0a08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c09f0\n0x6c09fb"]
    BB1["Block 1\n0x6c09fc\n0x6c0a07"]
    BB2["Block 2\n0x6c0a08\n0x6c0a0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c09f0 | 0x6c09fb | 3 |
| 1 | 0x6c09fc | 0x6c0a07 | 3 |
| 2 | 0x6c0a08 | 0x6c0a0b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAcquaintance * |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAsAcquaintance["ClearAsAcquaintance"]
    ClearAsAcquaintance_caller["ClearAsAcquaintance"]
    ClearAsAcquaintance_caller --> ClearAsAcquaintance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAsAcquaintance` | `CAcquaintance` | `0x324810` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434b8` | — | — | DATA | No | Yes |
| `0x32481c` | CAcquaintance::ClearAsAcquaintance | CAcquaintance | COMPUTED_CALL | Yes | Yes |
| `0x87df90` | — | — | INDIRECTION | No | Yes |
| `0x8e74d0` | — | — | DATA | No | Yes |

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

