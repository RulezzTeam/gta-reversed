# Function: `AddMember`

> **Qualified Name:** `CPedList::AddMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76756c` |
| **Signature** | `void AddMember(CPedList * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedList` |
| **Class** | `CPedList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x76756c` .. `0x76758f` |

## Function Metadata

**Comment:**

formation.cpp:210
DWARF DIE: 10988f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddMember(CPedList * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76756c
 * Qualified namespace: CPedList
 * Class / struct (namespace): CPedList
 * Signature: void AddMember(CPedList * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CPedList * | CPedList
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:210
   DWARF DIE: 10988f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddMember(CPedList * this, CPed * pPed) */

void __thiscall CPedList::AddMember(CPedList *this,CPed *pPed)

{
  if (this->m_nMembers < 0x1e) {
    this->m_aMembers[this->m_nMembers] = pPed;
    this->m_nMembers = this->m_nMembers + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76756c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000005, 8)` | Load value from memory address |
| 1 | `0x76756c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x76756c` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x767574` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 4 | `0x767574` | **CBRANCH** | `` | `(ram, 0x76758c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76757c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 6 | `0x76757c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76757c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x767580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 9 | `0x767580` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x767584` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x767588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x767588` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76758c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| this | (register, 0x4000, 8) | ? | — | 65 | 71 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedList * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76756c | — |
| block_1 | BlockNode | B1 | 0x767578 | — |
| block_2 | BlockNode | B2 | 0x76758c | — |
| stmt_0 | StmtNode | load | 0x76756c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000005, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76756c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76756c | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x767574 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x767574 | 4 |
| expr_9 | ExprNode | None (ram, 0x76758c, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | store | 0x76757c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76757c | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76757c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x767580 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x767580 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x767584 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x767588 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x767588 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x76758c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76756c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000005, 8) | exact |
| 1 | 0x76756c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x76756c | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x767574 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1e, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x767574 | if ((unique, 0x2800, 1)) goto (ram, 0x76758c, 1) |  | (ram, 0x76758c, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x76757c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 6 | 0x76757c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x76757c | (unique, 0xc200, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x767580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 9 | 0x767580 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x767584 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 11 | 0x767588 | *((unique, 0x10000035, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x767588 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76758c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76756c\n0x767574"]
    BB1["Block 1\n0x767578\n0x767588"]
    BB2["Block 2\n0x76758c\n0x76758c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76756c | 0x767574 | 0 | 2 |
| 1 | 0x767578 | 0x767588 | 1 | 1 |
| 2 | 0x76758c | 0x76758c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76756c\n0x767577"]
    BB1["Block 1\n0x767578\n0x76758b"]
    BB2["Block 2\n0x76758c\n0x76758f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76756c | 0x767577 | 3 |
| 1 | 0x767578 | 0x76758b | 5 |
| 2 | 0x76758c | 0x76758f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8844c8` | — | — | INDIRECTION | No | Yes |
| `0x901610` | — | — | DATA | No | Yes |

## Class Context: `CPedList`

```mermaid
classDiagram
    class CPedList {
        Int32 m_nMembers
        CPed *[30] m_aMembers
        RemovePedsThatDontListenToPlayer()
        RemovePedsAttackingPedType()
        Empty()
        BuildListFromGroup_NoLeader()
        BuildListOfPedsOfPedType()
    }
    note "No inheritance relations found"
```

