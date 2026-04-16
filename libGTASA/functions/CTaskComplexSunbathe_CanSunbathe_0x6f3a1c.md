# Function: `CanSunbathe`

> **Qualified Name:** `CTaskComplexSunbathe::CanSunbathe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3a1c` |
| **Signature** | `bool CanSunbathe(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6f3a1c` .. `0x6f3a63` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2975
DWARF DIE: edbd55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3a1c
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: bool CanSunbathe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* TaskBasic.cpp:2975
   DWARF DIE: edbd55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CTaskComplexSunbathe::CanSunbathe(void)

{
                    /* Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
  if ((CClock::ms_nGameClockHours - 10 < 8) && ((ushort)CWeather::NewWeatherType < 0x13)) {
    return (bool)((byte)(0x66c6f >> (ulong)((ushort)CWeather::NewWeatherType & 0x1f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3a28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer subtraction |
| 1 | `0x6f3a28` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6f3a30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 3 | `0x6f3a30` | **CBRANCH** | `` | `(ram, 0x6f3a5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f3a44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000010, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 5 | `0x6f3a44` | **CBRANCH** | `` | `(ram, 0x6f3a5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f3a44` | **CAST** | `(unique, 0x10000010, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 7 | `0x6f3a50` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x6f3a50` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6f3a50` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x66c6f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 10 | `0x6f3a50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000012, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6f3a50` | **CAST** | `(unique, 0x10000012, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 12 | `0x6f3a54` | **INT_AND** | `(unique, 0x10000014, 1)` | `(unique, 0x1000000c, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x6f3a54` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000014, 1)` | Type cast without changing bit representation |
| 14 | `0x6f3a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6f3a58` | **SUBPIECE** | `(unique, 0x1000000c, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x6f3a58` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 17 | `0x6f3a58` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 18 | `0x6f3a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x6f3a60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x6f3a60` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 21 | `0x6f3a60` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3a1c | — |
| block_1 | BlockNode | B1 | 0x6f3a34 | — |
| block_2 | BlockNode | B2 | 0x6f3a5c | — |
| block_3 | BlockNode | B3 | 0x6f3a48 | — |
| stmt_0 | StmtNode | assignment | 0x6f3a28 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f3a28 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f3a30 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f3a30 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f3a5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f3a44 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000010, 2), (const, 0x13, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x6f3a44 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f3a5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3a44 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f3a50 | 7 |
| expr_15 | ExprNode | (unique, 0x50000, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f3a50 | 8 |
| expr_17 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f3a50 | 9 |
| expr_19 | ExprNode | (unique, 0x50400, 4) (const, 0x66c6f, 4), (unique, 0x50200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f3a50 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x10000012, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f3a50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f3a54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 1) (unique, 0x1000000c, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f3a54 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (unique, 0x10000014, 1) | — | — |
| stmt_28 | StmtNode | return | 0x6f3a58 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f3a58 | 15 |
| expr_31 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f3a58 | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f3a58 | 17 |
| expr_35 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_36 | StmtNode | return | 0x6f3a60 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f3a60 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f3a60 | 20 |
| expr_41 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f3a60 | 21 |
| expr_43 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f3a28 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | exact |
| 1 | 0x6f3a28 | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 2 | 0x6f3a30 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 3 | 0x6f3a30 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f3a5c, 1) |  | (ram, 0x6f3a5c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x6f3a44 | (unique, 0x1d00, 1) = int_less((unique, 0x10000010, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000010, 2), (const, 0x13, 2) | inferred |
| 5 | 0x6f3a44 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f3a5c, 1) |  | (ram, 0x6f3a5c, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x6f3a44 | (unique, 0x10000010, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x10000010, 2) | (ram, 0xe216f2, 2) | inferred |
| 7 | 0x6f3a50 | (unique, 0x50000, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x6f3a50 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 9 | 0x6f3a50 | (unique, 0x50400, 4) = int_right((const, 0x66c6f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x66c6f, 4), (unique, 0x50200, 8) | inferred |
| 10 | 0x6f3a50 | (register, 0x4040, 4) = int_zext((unique, 0x10000012, 2)) | (register, 0x4040, 4) | (unique, 0x10000012, 2) | inferred |
| 11 | 0x6f3a50 | (unique, 0x10000012, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x10000012, 2) | (ram, 0xe216f2, 2) | inferred |
| 12 | 0x6f3a54 | (unique, 0x10000014, 1) = int_and((unique, 0x1000000c, 1), (const, 0x1, 1)) | (unique, 0x10000014, 1) | (unique, 0x1000000c, 1), (const, 0x1, 1) | inferred |
| 13 | 0x6f3a54 | (register, 0x4000, 1) = cast((unique, 0x10000014, 1)) | (register, 0x4000, 1) | (unique, 0x10000014, 1) | inferred |
| 14 | 0x6f3a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6f3a58 | (unique, 0x1000000c, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x1000000c, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6f3a58 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 17 | 0x6f3a58 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 18 | 0x6f3a60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x6f3a60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x6f3a60 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 21 | 0x6f3a60 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3a1c\n0x6f3a30"]
    BB1["Block 1\n0x6f3a34\n0x6f3a44"]
    BB2["Block 2\n0x6f3a5c\n0x6f3a60"]
    BB3["Block 3\n0x6f3a48\n0x6f3a58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3a1c | 0x6f3a30 | 0 | 2 |
| 1 | 0x6f3a34 | 0x6f3a44 | 1 | 2 |
| 2 | 0x6f3a5c | 0x6f3a60 | 2 | 0 |
| 3 | 0x6f3a48 | 0x6f3a58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3a1c\n0x6f3a33"]
    BB1["Block 1\n0x6f3a34\n0x6f3a47"]
    BB2["Block 2\n0x6f3a48\n0x6f3a5b"]
    BB3["Block 3\n0x6f3a5c\n0x6f3a63"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3a1c | 0x6f3a33 | 6 |
| 1 | 0x6f3a34 | 0x6f3a47 | 5 |
| 2 | 0x6f3a48 | 0x6f3a5b | 5 |
| 3 | 0x6f3a5c | 0x6f3a63 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanSunbathe["CanSunbathe"]
    CanSunbathe_caller["CanSunbathe"]
    CanSunbathe_caller --> CanSunbathe
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSunbathe` | `CTaskComplexSunbathe` | `0x31d3b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa88` | — | — | DATA | No | Yes |
| `0x31d3bc` | CTaskComplexSunbathe::CanSunbathe | CTaskComplexSunbathe | COMPUTED_CALL | Yes | Yes |
| `0x87f958` | — | — | INDIRECTION | No | Yes |
| `0x8ee0c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTaskComplexSunbathe::CanSunbathe | CTaskComplexSunbathe | DATA | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
