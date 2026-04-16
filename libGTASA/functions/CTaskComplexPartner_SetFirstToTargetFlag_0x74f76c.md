# Function: `SetFirstToTargetFlag`

> **Qualified Name:** `CTaskComplexPartner::SetFirstToTargetFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f76c` |
| **Signature** | `void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8 val)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartner` |
| **Class** | `CTaskComplexPartner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x74f76c` .. `0x74f783` |

## Function Metadata

**Comment:**

TaskPartner.cpp:599
DWARF DIE: 1016aa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8 val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74f76c
 * Qualified namespace: CTaskComplexPartner
 * Class / struct (namespace): CTaskComplexPartner
 * Signature: void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8 val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPartner * | CTaskComplexPartner
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.cpp:599
   DWARF DIE: 1016aa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetFirstToTargetFlag(CTaskComplexPartner * this, bool8 val) */

void __thiscall CTaskComplexPartner::SetFirstToTargetFlag(CTaskComplexPartner *this,bool8 val)

{
  if (this->m_firstToTarget != -1) {
    return;
  }
  this->m_firstToTarget = val;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74f76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x74f76c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74f770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 3 | `0x74f774` | **CBRANCH** | `` | `(ram, 0x74f77c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x74f778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x74f77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 6 | `0x74f77c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74f780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (register, 0x4008, 1) | ? | — | 18 | 18 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | typedef bool8 uchar | 1 |
| this | CTaskComplexPartner * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74f76c | — |
| block_1 | BlockNode | B1 | 0x74f77c | — |
| block_2 | BlockNode | B2 | 0x74f778 | — |
| stmt_0 | StmtNode | load | 0x74f76c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74f76c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74f770 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x74f774 | 3 |
| expr_7 | ExprNode | None (ram, 0x74f77c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | return | 0x74f778 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x74f77c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x74f77c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_14 | StmtNode | return | 0x74f780 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74f76c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x74f76c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 2 | 0x74f770 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 3 | 0x74f774 | if ((register, 0x108, 1)) goto (ram, 0x74f77c, 1) |  | (ram, 0x74f77c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x74f778 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x74f77c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 6 | 0x74f77c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 7 | 0x74f780 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x74f76c\n0x74f774"]
    BB1["Block 1\n0x74f77c\n0x74f780"]
    BB2["Block 2\n0x74f778\n0x74f778"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f76c | 0x74f774 | 0 | 2 |
| 1 | 0x74f77c | 0x74f780 | 1 | 0 |
| 2 | 0x74f778 | 0x74f778 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x74f76c\n0x74f777"]
    BB1["Block 1\n0x74f778\n0x74f77b"]
    BB2["Block 2\n0x74f77c\n0x74f783"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74f76c | 0x74f777 | 3 |
| 1 | 0x74f778 | 0x74f77b | 1 |
| 2 | 0x74f77c | 0x74f783 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | typedef bool8 uchar |
| parameter | this | CTaskComplexPartner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883980` | — | — | INDIRECTION | No | Yes |
| `0x8fe640` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartner`

```mermaid
classDiagram
    class CTaskComplexPartner {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        anon_enum_32 PartnerState_e
        char[32] m_idString
        int32 m_taskType
        ~CTaskComplexPartner()
        ~CTaskComplexPartner()
        CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
        virtual ~CTaskComplexPartner()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a7f0`
