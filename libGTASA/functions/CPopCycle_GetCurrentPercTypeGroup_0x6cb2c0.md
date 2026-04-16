# Function: `GetCurrentPercTypeGroup`

> **Qualified Name:** `CPopCycle::GetCurrentPercTypeGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb2c0` |
| **Signature** | `Int32 GetCurrentPercTypeGroup(Int32 TypeGroup)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6cb2c0` .. `0x6cb30b` |

## Function Metadata

**Comment:**

PopCycle.cpp:1029
DWARF DIE: e28bfc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb2c0
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 GetCurrentPercTypeGroup(Int32 TypeGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* PopCycle.cpp:1029
   DWARF DIE: e28bfc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CPopCycle::GetCurrentPercTypeGroup(Int32 TypeGroup)

{
  return (Int32)m_nPercTypeGroup[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][m_nCurrentZoneType]
                [TypeGroup];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb2dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cb2e0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6cb2e8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd90a00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6cb2f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd8e838, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6cb304` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6cb304` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x6cb304` | **PTRADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x2d0, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6cb304` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6cb304` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x168, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6cb304` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6cb304` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6cb304` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6cb304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000070, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6cb308` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x6cb308` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6cb308` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 16 | `0x6cb308` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 17 | `0x6cb308` | **COPY** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TypeGroup | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TypeGroup | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| TypeGroup | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb2c0 | — |
| stmt_0 | StmtNode | assignment | 0x6cb2dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cb2e0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb2e8 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (ram, 0xd90a00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cb2f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd8e838, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb304 | 4 |
| expr_9 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6cb304 | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cb304 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb304 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb304 | 8 |
| expr_17 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000038, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb304 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb304 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000058, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb304 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb304 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000070, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | return | 0x6cb308 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb308 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cb308 | 15 |
| expr_31 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb308 | 16 |
| expr_33 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb308 | 17 |
| expr_35 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb2dc | (register, 0x4040, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4040, 8) | (ram, 0xd909f8, 4) | inferred |
| 1 | 0x6cb2e0 | (register, 0x4048, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4048, 8) | (ram, 0xd909fc, 4) | inferred |
| 2 | 0x6cb2e8 | (register, 0x4050, 8) = int_sext((ram, 0xd90a00, 4)) | (register, 0x4050, 8) | (ram, 0xd90a00, 4) | inferred |
| 3 | 0x6cb2f4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e838, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd8e838, 8) | inferred |
| 4 | 0x6cb304 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x6cb304 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x6cb304 | (unique, 0x10000030, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x2d0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x2d0, 8) | inferred |
| 7 | 0x6cb304 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6cb304 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x168, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x168, 8) | inferred |
| 9 | 0x6cb304 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6cb304 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x12, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x12, 8) | inferred |
| 11 | 0x6cb304 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6cb304 | (unique, 0xe300, 8) = ptradd((unique, 0x10000070, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000070, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6cb308 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x6cb308 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 15 | 0x6cb308 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 16 | 0x6cb308 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 17 | 0x6cb308 | (ram, 0xd90a00, 4) = copy((ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb2c0\n0x6cb308"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb2c0 | 0x6cb308 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb2c0\n0x6cb30b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb2c0 | 0x6cb30b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TypeGroup | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e330` | — | — | INDIRECTION | No | Yes |
| `0x8e8438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::GetCurrentPercTypeGroup | CPopCycle | DATA | Yes | Yes |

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

