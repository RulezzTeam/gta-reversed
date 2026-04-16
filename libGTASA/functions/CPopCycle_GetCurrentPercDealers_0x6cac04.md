# Function: `GetCurrentPercDealers`

> **Qualified Name:** `CPopCycle::GetCurrentPercDealers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cac04` |
| **Signature** | `Int32 GetCurrentPercDealers(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6cac04` .. `0x6cac47` |

## Function Metadata

**Comment:**

PopCycle.cpp:960
DWARF DIE: e2884e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cac04
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: Int32 GetCurrentPercDealers(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* PopCycle.cpp:960
   DWARF DIE: e2884e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CPopCycle::GetCurrentPercDealers(void)

{
  return (Int32)m_nPercDealers[m_nCurrentTimeIndex][m_nCurrentTimeOfWeek][m_nCurrentZoneType];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cac20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd909f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6cac24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd909fc, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6cac28` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd90a00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6cac38` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd8e0b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6cac40` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6cac40` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6cac40` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6cac40` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6cac40` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6cac40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6cac44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x6cac44` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6cac44` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 13 | `0x6cac44` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 14 | `0x6cac44` | **COPY** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4)` | Direct copy/assignment of a value |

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

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cac04 | — |
| stmt_0 | StmtNode | assignment | 0x6cac20 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xd909f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6cac24 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xd909fc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cac28 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (ram, 0xd90a00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6cac38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd8e0b8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6cac40 | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cac40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x6cac40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cac40 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x6cac40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cac40 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | return | 0x6cac44 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cac44 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x4a300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cac44 | 12 |
| expr_25 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cac44 | 13 |
| expr_27 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cac44 | 14 |
| expr_29 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cac20 | (register, 0x4040, 8) = int_sext((ram, 0xd909f8, 4)) | (register, 0x4040, 8) | (ram, 0xd909f8, 4) | inferred |
| 1 | 0x6cac24 | (register, 0x4048, 8) = int_sext((ram, 0xd909fc, 4)) | (register, 0x4048, 8) | (ram, 0xd909fc, 4) | inferred |
| 2 | 0x6cac28 | (register, 0x4050, 8) = int_sext((ram, 0xd90a00, 4)) | (register, 0x4050, 8) | (ram, 0xd90a00, 4) | inferred |
| 3 | 0x6cac38 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e0b8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd8e0b8, 8) | inferred |
| 4 | 0x6cac40 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6cac40 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6cac40 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6cac40 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 8 | 0x6cac40 | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6cac40 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 10 | 0x6cac44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x6cac44 | (register, 0x4000, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4000, 4) | (unique, 0x4a300, 1) | inferred |
| 12 | 0x6cac44 | (ram, 0xd909f8, 4) = copy((ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4) | inferred |
| 13 | 0x6cac44 | (ram, 0xd909fc, 4) = copy((ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4) | inferred |
| 14 | 0x6cac44 | (ram, 0xd90a00, 4) = copy((ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cac04\n0x6cac44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cac04 | 0x6cac44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6cac04\n0x6cac47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cac04 | 0x6cac47 | 17 |

## Data Flow Graph (DFG)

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
| `0x87e2e0` | — | — | INDIRECTION | No | Yes |
| `0x8e8318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::GetCurrentPercDealers | CPopCycle | DATA | Yes | Yes |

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

