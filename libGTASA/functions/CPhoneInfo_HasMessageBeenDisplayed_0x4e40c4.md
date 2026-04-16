# Function: `HasMessageBeenDisplayed`

> **Qualified Name:** `CPhoneInfo::HasMessageBeenDisplayed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e40c4` |
| **Signature** | `bool HasMessageBeenDisplayed(CPhoneInfo * this, Int32 Index)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4e40c4` .. `0x4e40f3` |

## Function Metadata

**Comment:**

phones.cpp:635
DWARF DIE: 5ab138
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasMessageBeenDisplayed(CPhoneInfo * this, Int32 Index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e40c4
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: bool HasMessageBeenDisplayed(CPhoneInfo * this, Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPhoneInfo * | CPhoneInfo
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* phones.cpp:635
   DWARF DIE: 5ab138
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasMessageBeenDisplayed(CPhoneInfo * this, Int32 Index) */

bool __thiscall CPhoneInfo::HasMessageBeenDisplayed(CPhoneInfo *this,Int32 Index)

{
  if ((bDisplayingPhoneMessage & 1) != 0) {
    return false;
  }
  return this->ms_aPhone[Index].nState - SCRIPT_RINGING_MESSAGEREPEATEDLY_ALREADY < 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e40cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4e40cc` | **CBRANCH** | `` | `(ram, 0x4e40d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e40cc` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(ram, 0xa90ae4, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x4e40d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4e40d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4e40d4` | **COPY** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1)` | Direct copy/assignment of a value |
| 6 | `0x4e40dc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4e40e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4e40e0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e40e0` | **PTRADD** | `(unique, 0x1000002e, 8)` | `(unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e40e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e40e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 12 | `0x4e40e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 13 | `0x4e40f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x4e40f0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x105, 1)` | Direct copy/assignment of a value |
| 15 | `0x4e40f0` | **COPY** | `(ram, 0xa90ae4, 1)` | `(ram, 0xa90ae4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 61 | 0 |
| Index | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhoneInfo * | 1 |
| Index | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e40c4 | — |
| block_1 | BlockNode | B1 | 0x4e40d8 | — |
| block_2 | BlockNode | B2 | 0x4e40d0 | — |
| stmt_0 | StmtNode | assignment | 0x4e40cc | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000c, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4e40cc | 1 |
| expr_3 | ExprNode | None (ram, 0x4e40d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e40cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000000c, 1) (ram, 0xa90ae4, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4e40d4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e40d4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e40d4 | 5 |
| expr_11 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e40dc | 6 |
| expr_13 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4e40e0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e40e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e40e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_20 | StmtNode | assignment | 0x4e40e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002e, 8), (const, 0x48, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e40e4 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e40e8 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | return | 0x4e40f0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e40f0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e40f0 | 15 |
| expr_31 | ExprNode | (ram, 0xa90ae4, 1) (ram, 0xa90ae4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e40cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000c, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4e40cc | if ((unique, 0x30c00, 1)) goto (ram, 0x4e40d8, 1) |  | (ram, 0x4e40d8, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4e40cc | (unique, 0x1000000c, 1) = int_and((ram, 0xa90ae4, 1), (const, 0x1, 1)) | (unique, 0x1000000c, 1) | (ram, 0xa90ae4, 1), (const, 0x1, 1) | inferred |
| 3 | 0x4e40d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4e40d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x4e40d4 | (ram, 0xa90ae4, 1) = copy((ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1) | inferred |
| 6 | 0x4e40dc | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x4e40e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4e40e0 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4e40e0 | (unique, 0x1000002e, 8) = ptradd((unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x50, 8)) | (unique, 0x1000002e, 8) | (unique, 0x1000001e, 8), (unique, 0x6db00, 8), (const, 0x50, 8) | inferred |
| 10 | 0x4e40e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002e, 8), (const, 0x48, 8) | inferred |
| 11 | 0x4e40e4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 12 | 0x4e40e8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x4e40f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x4e40f0 | (register, 0x4000, 1) = copy((register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x105, 1) | inferred |
| 15 | 0x4e40f0 | (ram, 0xa90ae4, 1) = copy((ram, 0xa90ae4, 1)) | (ram, 0xa90ae4, 1) | (ram, 0xa90ae4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e40c4\n0x4e40cc"]
    BB1["Block 1\n0x4e40d8\n0x4e40f0"]
    BB2["Block 2\n0x4e40d0\n0x4e40d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e40c4 | 0x4e40cc | 0 | 2 |
| 1 | 0x4e40d8 | 0x4e40f0 | 1 | 0 |
| 2 | 0x4e40d0 | 0x4e40d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e40c4\n0x4e40cf"]
    BB1["Block 1\n0x4e40d0\n0x4e40d7"]
    BB2["Block 2\n0x4e40d8\n0x4e40f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e40c4 | 0x4e40cf | 3 |
| 1 | 0x4e40d0 | 0x4e40d7 | 2 |
| 2 | 0x4e40d8 | 0x4e40f3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhoneInfo * |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872510` | — | — | INDIRECTION | No | Yes |
| `0x8b74c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa90000` | — | CPhoneInfo::HasMessageBeenDisplayed | CPhoneInfo | DATA | Yes | Yes |

## Class Context: `CPhoneInfo`

```mermaid
classDiagram
    class CPhoneInfo {
        Int32 nNumPhones
        Int32 nNumScriptPhones
        CPhone[50] ms_aPhone
        CPhoneInfo()
        ~CPhoneInfo()
        Initialise()
        Shutdown()
        FindNearestFreePhone()
    }
    note "No inheritance relations found"
```

