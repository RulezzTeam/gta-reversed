# Function: `GetMember`

> **Qualified Name:** `CLoadedCarGroup::GetMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1344` |
| **Signature** | `Int32 GetMember(CLoadedCarGroup * this, Int32 Member)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6d1344` .. `0x6d134b` |

## Function Metadata

**Comment:**

Population.cpp:5057
DWARF DIE: e47f8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 GetMember(CLoadedCarGroup * this, Int32 Member)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1344
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 GetMember(CLoadedCarGroup * this, Int32 Member)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

/* Population.cpp:5057
   DWARF DIE: e47f8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 GetMember(CLoadedCarGroup * this, Int32 Member) */

Int32 __thiscall CLoadedCarGroup::GetMember(CLoadedCarGroup *this,Int32 Member)

{
  return (Int32)this->aMembers[Member];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1344` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6d1344` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6d1344` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d1344` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6d1348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x6d1348` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Member | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| this | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Member | typedef Int32 sdword | 1 |
| this | CLoadedCarGroup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1344 | — |
| stmt_0 | StmtNode | assignment | 0x6d1344 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6d1344 | 1 |
| expr_3 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1344 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1344 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_8 | StmtNode | return | 0x6d1348 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d1348 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x4c700, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1344 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6d1344 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6d1344 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d1344 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 4 | 0x6d1348 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x6d1348 | (register, 0x4000, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4000, 4) | (unique, 0x4c700, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1344\n0x6d1348"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1344 | 0x6d1348 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1344\n0x6d134b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1344 | 0x6d134b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Member | typedef Int32 sdword |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMember["GetMember"]
    GetMember_caller["GetMember"]
    GetMember_caller --> GetMember
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMember` | `CLoadedCarGroup` | `0x32a610` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463b8` | — | — | DATA | No | Yes |
| `0x32a61c` | CLoadedCarGroup::GetMember | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e540` | — | — | INDIRECTION | No | Yes |
| `0x8e8d90` | — | — | DATA | No | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

