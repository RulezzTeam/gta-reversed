# Function: `ReferenceAnimBlock`

> **Qualified Name:** `CAnimBlendAssociation::ReferenceAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561ca4` |
| **Signature** | `void ReferenceAnimBlock(CAnimBlendAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x561ca4` .. `0x561cdf` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:395
DWARF DIE: 829803
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReferenceAnimBlock(CAnimBlendAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561ca4
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void ReferenceAnimBlock(CAnimBlendAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:395
   DWARF DIE: 829803
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReferenceAnimBlock(CAnimBlendAssociation * this) */

void __thiscall CAnimBlendAssociation::ReferenceAnimBlock(CAnimBlendAssociation *this)

{
  if ((*(byte *)((long)&this->m_bitsFlag + 1) >> 6 & 1) == 0) {
    CAnimManager::AddAnimBlockRef(this->m_pAnimBlendHierarchy->m_animBlock);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 0x4000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x561cb4` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561cb4` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x561cb4` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000000c, 8)` | Type cast without changing bit representation |
| 4 | `0x561cb4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 5 | `0x561cb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x561cb8` | **CBRANCH** | `` | `(ram, 0x561cd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x561cb8` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x561cb8` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x561cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x561cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x561cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x561cc4` | **CALL** | `` | `(ram, 0x31cba0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 14 | `0x561cc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x561cc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x561ccc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4000, 2)` | Bitwise OR |
| 17 | `0x561cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 18 | `0x561cd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x561cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 102 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561ca4 | — |
| block_1 | BlockNode | B1 | 0x561cbc | — |
| block_2 | BlockNode | B2 | 0x561cd4 | — |
| stmt_0 | StmtNode | load | 0x561cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561cb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x561cb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561cb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000000c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561cb4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561cb8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x561cb8 | 6 |
| expr_13 | ExprNode | None (ram, 0x561cd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x561cb8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x561cb8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x561cbc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561cbc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x561cc0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561cc0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | call | 0x561cc4 | 13 |
| expr_27 | ExprNode | None (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x561cc8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x561cc8 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x561ccc | 16 |
| expr_33 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4000, 2) | — | — |
| stmt_34 | StmtNode | store | 0x561cd0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x561cd0 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_38 | StmtNode | return | 0x561cdc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x561cb4 | (unique, 0x1000000c, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 2 | 0x561cb4 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x1, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x1, 8) | exact |
| 3 | 0x561cb4 | (unique, 0x1000003c, 8) = cast((unique, 0x1000000c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000000c, 8) | inferred |
| 4 | 0x561cb4 | (unique, 0xbc00, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8) | inferred |
| 5 | 0x561cb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 6 | 0x561cb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x561cd4, 1) |  | (ram, 0x561cd4, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x561cb8 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 8 | 0x561cb8 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 9 | 0x561cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x561cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x561cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x561cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 13 | 0x561cc4 | (ram, 0x31cba0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | inferred |
| 14 | 0x561cc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x561cc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 16 | 0x561ccc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4000, 2) | inferred |
| 17 | 0x561cd0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 18 | 0x561cd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 19 | 0x561cdc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x561ca4\n0x561cb8"]
    BB1["Block 1\n0x561cbc\n0x561cd0"]
    BB2["Block 2\n0x561cd4\n0x561cdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561ca4 | 0x561cb8 | 0 | 2 |
| 1 | 0x561cbc | 0x561cd0 | 1 | 1 |
| 2 | 0x561cd4 | 0x561cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x561ca4\n0x561cbb"]
    BB1["Block 1\n0x561cbc\n0x561cd3"]
    BB2["Block 2\n0x561cd4\n0x561cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561ca4 | 0x561cbb | 6 |
| 1 | 0x561cbc | 0x561cd3 | 6 |
| 2 | 0x561cd4 | 0x561cdf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReferenceAnimBlock["ReferenceAnimBlock"]
    ReferenceAnimBlock_caller["ReferenceAnimBlock"]
    ReferenceAnimBlock_caller --> ReferenceAnimBlock
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ReferenceAnimBlock -->|"call"| AddAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReferenceAnimBlock` | `CAnimBlendAssociation` | `0x32f990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x561cc4` | No | Yes | AddAnimBlockRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d78` | — | — | DATA | No | Yes |
| `0x32f99c` | CAnimBlendAssociation::ReferenceAnimBlock | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c48` | — | — | INDIRECTION | No | Yes |
| `0x8c4ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssociation::ReferenceAnimBlock | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
