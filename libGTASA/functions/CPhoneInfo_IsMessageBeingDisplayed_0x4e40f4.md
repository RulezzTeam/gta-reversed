# Function: `IsMessageBeingDisplayed`

> **Qualified Name:** `CPhoneInfo::IsMessageBeingDisplayed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e40f4` |
| **Signature** | `bool IsMessageBeingDisplayed(CPhoneInfo * this, Int32 Index)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhoneInfo` |
| **Class** | `CPhoneInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x4e40f4` .. `0x4e4113` |

## Function Metadata

**Comment:**

phones.cpp:656
DWARF DIE: 5ab16c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsMessageBeingDisplayed(CPhoneInfo * this, Int32 Index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e40f4
 * Qualified namespace: CPhoneInfo
 * Class / struct (namespace): CPhoneInfo
 * Signature: bool IsMessageBeingDisplayed(CPhoneInfo * this, Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPhoneInfo * | CPhoneInfo
 */

/* phones.cpp:656
   DWARF DIE: 5ab16c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsMessageBeingDisplayed(CPhoneInfo * this, Int32 Index) */

bool __thiscall CPhoneInfo::IsMessageBeingDisplayed(CPhoneInfo *this,Int32 Index)

{
  return pPhoneDisplayingMessages == this->ms_aPhone + Index;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4100` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e4104` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e4104` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000018, 8), (unique, 0x6db00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4e4108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa90ae8, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 4 | `0x4e4110` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x4e4110` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 6 | `0x4e4110` | **COPY** | `(ram, 0xa90ae8, 8)` | `(ram, 0xa90ae8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Index | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |
| this | CPhoneInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e40f4 | — |
| stmt_0 | StmtNode | assignment | 0x4e4100 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e4104 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e4104 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000018, 8), (unique, 0x6db00, 8), (const, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x4e4108 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xa90ae8, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4e4110 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e4110 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e4110 | 6 |
| expr_13 | ExprNode | (ram, 0xa90ae8, 8) (ram, 0xa90ae8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e4100 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x4e4104 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4e4104 | (unique, 0x23700, 8) = ptradd((unique, 0x10000018, 8), (unique, 0x6db00, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000018, 8), (unique, 0x6db00, 8), (const, 0x50, 8) | inferred |
| 3 | 0x4e4108 | (register, 0x108, 1) = int_equal((ram, 0xa90ae8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (ram, 0xa90ae8, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4e4110 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x4e4110 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 6 | 0x4e4110 | (ram, 0xa90ae8, 8) = copy((ram, 0xa90ae8, 8)) | (ram, 0xa90ae8, 8) | (ram, 0xa90ae8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e40f4\n0x4e4110"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e40f4 | 0x4e4110 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e40f4\n0x4e4113"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e40f4 | 0x4e4113 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |
| parameter | this | CPhoneInfo * |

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
| `0x872518` | — | — | INDIRECTION | No | Yes |
| `0x8b74e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa90000` | — | CPhoneInfo::IsMessageBeingDisplayed | CPhoneInfo | DATA | Yes | Yes |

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

