# Function: `ClearPedTypeAsAcquaintance`

> **Qualified Name:** `CPedType::ClearPedTypeAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0b3c` |
| **Signature** | `void ClearPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CPedType` |
| **Class** | `CPedType` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c0b3c` .. `0x6c0b6f` |

## Function Metadata

**Comment:**

PedType.cpp:567
DWARF DIE: dfc8c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0b3c
 * Qualified namespace: CPedType
 * Class / struct (namespace): CPedType
 * Signature: void ClearPedTypeAsAcquaintance(int32 AcquaintanceType, int32 PedType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint32 * | uint32
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* PedType.cpp:567
   DWARF DIE: dfc8c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPedType::ClearPedTypeAsAcquaintance
               (int32 AcquaintanceType,int32 PedType,uint32 AcquaintancePedTypeFlag)

{
  uint32 *puVar1;
  uint uVar2;
  
                    /* Unresolved local var: CAcquaintance * a@[???] */
                    /* Begin: inline void ClearAsAcquaintance(CAcquaintance * this, int32
                       AcquaintanceType, uint32 AcquaintancePedTypeFlag) */
  puVar1 = ms_apPedTypes[PedType].m_acquaintances.m_nAcquaintances + AcquaintanceType;
  uVar2 = *puVar1;
  if ((uVar2 & AcquaintancePedTypeFlag) != 0) {
    *puVar1 = uVar2 & (AcquaintancePedTypeFlag ^ 0xffffffff);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0b50` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0b54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c0b54` | **PTRADD** | `(unique, 0x10000009, 8)` | `(ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6c0b54` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c0b54` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c0b54` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6c0b58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 7 | `0x6c0b5c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 8 | `0x6c0b60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6c0b60` | **CBRANCH** | `` | `(ram, 0x6c0b6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6c0b64` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 11 | `0x6c0b64` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 12 | `0x6c0b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 13 | `0x6c0b68` | **INDIRECT** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c0b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6c0b6c` | **COPY** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8)` | Direct copy/assignment of a value |
| 16 | `0x6c0b6c` | **MULTIEQUAL** | `(ram, 0xd8dcd8, 8)` | `(ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 23 | 28 | 5 |
| puVar1 | (unique, 0x22800, 8) | ? | — | 21 | 71 | 50 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 21 | 29 | 8 |
| PedType | (register, 0x4008, 4) | ? | — | 6 | 6 | 0 |
| AcquaintanceType | (register, 0x4000, 4) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |
| PedType | typedef int32 sdword | 1 |
| AcquaintanceType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0b3c | — |
| block_1 | BlockNode | B1 | 0x6c0b64 | — |
| block_2 | BlockNode | B2 | 0x6c0b6c | — |
| stmt_0 | StmtNode | assignment | 0x6c0b50 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0b54 | 1 |
| expr_3 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0b54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0b54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0b54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0b54 | 5 |
| expr_11 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | load | 0x6c0b58 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0b5c | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0b60 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6c0b60 | 9 |
| expr_19 | ExprNode | None (ram, 0x6c0b6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0b64 | 10 |
| expr_21 | ExprNode | (unique, 0x2b700, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0b64 | 11 |
| expr_23 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6c0b68 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x2b900, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0b68 | 13 |
| expr_27 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6c0b6c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0b6c | 15 |
| expr_31 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c0b6c | 16 |
| expr_33 | ExprNode | (ram, 0xd8dcd8, 8) (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0b50 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c0b54 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x6c0b54 | (unique, 0x10000009, 8) = ptradd((ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000009, 8) | (ram, 0xd8dcd8, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6c0b54 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c0b54 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c0b54 | (unique, 0x22800, 8) = ptradd((unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6c0b58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 7 | 0x6c0b5c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 8 | 0x6c0b60 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6c0b60 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0b6c, 1) |  | (ram, 0x6c0b6c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6c0b64 | (unique, 0x2b700, 4) = int_xor((register, 0x4010, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x6c0b64 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 12 | 0x6c0b68 | *((unique, 0x22800, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x2b900, 4) | exact |
| 13 | 0x6c0b68 | (ram, 0xd8dcd8, 8) = indirect((ram, 0xd8dcd8, 8), (const, 0x20, 4)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (const, 0x20, 4) | inferred |
| 14 | 0x6c0b6c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6c0b6c | (ram, 0xd8dcd8, 8) = copy((ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8) | inferred |
| 16 | 0x6c0b6c | (ram, 0xd8dcd8, 8) = phi((ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8)) | (ram, 0xd8dcd8, 8) | (ram, 0xd8dcd8, 8), (ram, 0xd8dcd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0b3c\n0x6c0b60"]
    BB1["Block 1\n0x6c0b64\n0x6c0b68"]
    BB2["Block 2\n0x6c0b6c\n0x6c0b6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0b3c | 0x6c0b60 | 0 | 2 |
| 1 | 0x6c0b64 | 0x6c0b68 | 1 | 1 |
| 2 | 0x6c0b6c | 0x6c0b6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0b3c\n0x6c0b63"]
    BB1["Block 1\n0x6c0b64\n0x6c0b6b"]
    BB2["Block 2\n0x6c0b6c\n0x6c0b6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0b3c | 0x6c0b63 | 10 |
| 1 | 0x6c0b64 | 0x6c0b6b | 2 |
| 2 | 0x6c0b6c | 0x6c0b6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |
| parameter | PedType | typedef int32 sdword |
| parameter | AcquaintanceType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x22800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPedTypeAsAcquaintance["ClearPedTypeAsAcquaintance"]
    ClearPedTypeAsAcquaintance_caller["ClearPedTypeAsAcquaintance"]
    ClearPedTypeAsAcquaintance_caller --> ClearPedTypeAsAcquaintance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearPedTypeAsAcquaintance` | `CPedType` | `0x328d20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945740` | — | — | DATA | No | Yes |
| `0x328d2c` | CPedType::ClearPedTypeAsAcquaintance | CPedType | COMPUTED_CALL | Yes | Yes |
| `0x87dfb8` | — | — | INDIRECTION | No | Yes |
| `0x8e7548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPedType::ClearPedTypeAsAcquaintance | CPedType | DATA | Yes | Yes |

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

